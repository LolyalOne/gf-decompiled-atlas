// === GrandFantasia.exe FULL DECOMPILE batch_0387.c (funcs 15441..15480 / 52225) ===

// --- FUN_007d05e0 @ 007d05e0 (573 bytes) ---

void FUN_007d05e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00604210();
  local_8 = 0;
  local_c = 6;
  FUN_006823b0(&local_18,&local_c);
  iVar4 = *(int *)(iVar1 + 0x43c);
  if ((local_18 == 0) || (local_18 != iVar1 + 0x438)) {
    FUN_004dd294();
  }
  if (local_14 != iVar4) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (local_14 == *(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    local_8 = *(undefined4 *)(local_14 + 0x14);
  }
  if (*(int *)(local_10 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x9c6);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0x9c6);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x237e);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80("%ld %s",*(uint *)(local_10 + 0x160) / 10000,iVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(local_10 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x9c9);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0x9c9);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afa);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80("%ld %s",local_8,iVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(local_10 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x9ca);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0x9ca);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x237e);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80("%ld %s",*(uint *)(local_10 + 0x164) / 10000,iVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_007d0820 @ 007d0820 (147 bytes) ---

void __fastcall FUN_007d0820(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = **(int **)(param_1 + 0x11c);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x11c);
    if (param_1 == -0x118) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (param_1 == -0x118) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_1 + 0x11c)) {
      FUN_004dd294();
    }
    uVar1 = *(ushort *)(iVar2 + 0xc);
    if (iVar2 == *(int *)(param_1 + 0x11c)) {
      FUN_004dd294();
    }
    iVar3 = uVar1 - 1;
    FUN_007cff80(iVar3,*(undefined2 *)(iVar2 + 0xe));
    FUN_007cfe50(iVar3);
    FUN_006293d0();
  }
  return;
}



// --- FUN_007d08c0 @ 007d08c0 (37 bytes) ---

void __fastcall FUN_007d08c0(int param_1)

{
  FUN_007d05e0();
  if (*(char *)(param_1 + 0xd0) != '\0') {
    FUN_007d00d0(1);
    return;
  }
  FUN_007d00d0(0);
  return;
}



// --- FUN_007d08f0 @ 007d08f0 (1227 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007d0d81) */
/* WARNING: Removing unreachable block (ram,0x007d0db7) */

undefined4 __thiscall FUN_007d08f0(int param_1,ushort param_2)

{
  short sVar1;
  uint3 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  int *piVar12;
  undefined **local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined4 local_c8;
  undefined4 local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined1 local_9c;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_80 [4];
  undefined4 local_7c;
  uint local_68;
  uint local_60;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09216;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_007cfdd0();
  if (0x17 < param_2) {
    ExceptionList = local_10;
    return 0;
  }
  sVar1 = *(short *)(&DAT_00d40578 + (uint)param_2 * 4);
  local_8 = 0;
  FUN_00791c60();
  iVar4 = FUN_00401370(0x10c);
  local_8._0_1_ = 1;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00b8f990(0);
  }
  uVar2 = local_8._1_3_;
  local_8 = (uint)local_8._1_3_ << 8;
  *(int *)(param_1 + 0xc4) = iVar4;
  if (iVar4 != 0) {
    local_100 = 0;
    local_fc = 0;
    local_104 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_a8 = 0;
    local_88 = 0xf;
    local_8c = 0;
    local_9c = 0;
    local_8._0_1_ = 2;
    local_8._1_3_ = uVar2;
    FUN_00791c60();
    puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x90))((int)sVar1);
    uVar6 = FUN_004fea80(&DAT_00c89c54,puVar5[1]);
    FUN_00409840(uVar6);
    local_8._0_1_ = 3;
    iVar4 = FUN_006030b0(local_80,0,1);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar4 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar4 + 4);
    }
    lVar7 = _atol(pcVar9);
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    iVar4 = FUN_006030b0(local_80,3,1);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar4 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar4 + 4);
    }
    local_40 = _atol(pcVar9);
    local_40 = local_40 & 0xffff;
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    iVar4 = FUN_006030b0(local_80,1,2);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar4 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar4 + 4);
    }
    uVar8 = _atol(pcVar9);
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    local_44 = (uVar8 & 0xffff) - 1;
    iVar4 = FUN_0067d2f0(DAT_00d7c554 + 0x58,puVar5[1]);
    FUN_00409840(*(undefined4 *)(iVar4 + 0x10));
    local_8._0_1_ = 4;
    if (8 < local_50) {
      iVar4 = FUN_006030b0(local_80,6,2);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar4 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar4 + 4);
      }
      lVar10 = _atol(pcVar9);
      local_48 = lVar10 - 0x32U & 0xffff;
      if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_7c);
      }
    }
    if ((uint)puVar5[10] < 0x10) {
      pcVar9 = (char *)(puVar5 + 5);
    }
    else {
      pcVar9 = (char *)puVar5[5];
    }
    pcVar11 = pcVar9;
    do {
      cVar3 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar3 != '\0');
    FUN_004096a0(pcVar9,(int)pcVar11 - (int)(pcVar9 + 1));
    iVar4 = local_14;
    local_c8 = *puVar5;
    param_2 = (ushort)lVar7;
    local_b0 = (((int)(short)param_2 << 8 | (int)(short)local_40) << 8 | (int)(short)local_48) << 8
               | (int)(short)local_44;
    local_b8 = 0;
    cVar3 = (**(code **)(**(int **)(local_14 + 0xc4) + 0xc))(&local_104);
    if (cVar3 == '\0') {
      puVar5 = *(undefined4 **)(iVar4 + 0xc4);
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(1);
        *(undefined4 *)(iVar4 + 0xc4) = 0;
      }
      if (local_4c < 0x10) {
        local_4c = 0xf;
        local_50 = 0;
        local_60 = local_60 & 0xffffff00;
        if (local_24 < 0x10) {
          local_24 = 0xf;
          local_28 = 0;
          local_38 = local_38 & 0xffffff00;
          FUN_00791bd0();
          FUN_00791bd0();
          ExceptionList = local_10;
          return 0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00791bd0();
    param_1 = local_14;
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar12 = (int *)FUN_0062ec60();
  (**(code **)(*piVar12 + 0x1c))(0);
  piVar12 = *(int **)(*(int *)(param_1 + 0xc4) + 0xc);
  if (piVar12 != (int *)0x0) {
    FUN_006337d0(3);
    iVar4 = piVar12[2];
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    *(undefined4 *)(iVar4 + 0x54) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined4 *)(iVar4 + 0x5c) = 0;
    FUN_00633a70(0);
    FUN_005f91e0(0x3f800000);
    (**(code **)(*piVar12 + 8))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x88))(piVar12[2],0);
  }
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007d0de0 @ 007d0de0 (44 bytes) ---

void FUN_007d0de0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_007d08f0(param_1);
  if (cVar1 != '\0') {
    FUN_0099b670();
    FUN_0099b980(0,0x5a,0xffffff9c);
  }
  return;
}



// --- FUN_007d0e10 @ 007d0e10 (586 bytes) ---

void __fastcall FUN_007d0e10(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x34) = 0;
  uVar7 = param_1[0x3d];
  if (uVar7 < (uint)param_1[0x3c]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x3c];
  if ((uint)param_1[0x3d] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_18,param_1 + 0x3b,local_14,param_1 + 0x3b,uVar7);
  param_1[0x36] = 0;
  if (param_1[1] != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(5000);
    iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",5000);
    }
    else {
      pcVar4 = (char *)FUN_004fea80(&DAT_00c9746c,(int)(short)param_1[0x40]);
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
      local_24 = 0xf;
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
      local_8 = 0;
      FUN_009c98d0(local_3c);
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_24 = 0xf;
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
    }
  }
  for (uVar7 = 0;
      (iVar3 = param_1[0x55], iVar3 != 0 && (uVar7 < (uint)(param_1[0x56] - iVar3 >> 2)));
      uVar7 = uVar7 + 1) {
    if ((iVar3 == 0) || ((uint)(param_1[0x56] - iVar3 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    *(undefined1 *)(*(int *)(param_1[0x55] + uVar7 * 4) + 0x15) = 1;
    if ((param_1[0x55] == 0) || ((uint)(param_1[0x56] - param_1[0x55] >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    *(undefined4 *)(*(int *)(param_1[0x55] + uVar7 * 4) + 0x10) = 0;
  }
  iVar3 = 0xfa1;
  local_14 = 0x12;
  do {
    if (param_1[1] != 0) {
      uVar11 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(iVar3);
      piVar5 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\LuckyBarElfWnd.cpp",iVar3);
      }
      else {
        FUN_009c1a10(0);
        (**(code **)(*piVar5 + 0x20))(&DAT_00c9eaf0);
      }
    }
    iVar3 = iVar3 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
  local_20 = DAT_00d40658 + *piVar5;
  local_1c = DAT_00d4065c + piVar5[1];
  (**(code **)(*(int *)param_1[0x35] + 0x10))(&local_20);
  ExceptionList = local_10;
  return;
}



// --- FUN_007d1060 @ 007d1060 (539 bytes) ---

void __thiscall FUN_007d1060(int param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char ****_Str;
  long lVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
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
  puStack_c = &LAB_00c09242;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(5000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",5000);
    }
    else {
      FUN_009c6840(local_2c,0);
      local_8 = 0;
      _Str = (char ****)local_28[0];
      if (local_14 < 0x10) {
        _Str = local_28;
      }
      lVar4 = _atol((char *)_Str);
      sVar1 = (short)lVar4 + param_2;
      *(short *)(param_1 + 0x100) = sVar1;
      if (99 < sVar1) {
        *(undefined2 *)(param_1 + 0x100) = 99;
      }
      if (*(short *)(param_1 + 0x100) < 0) {
        *(undefined2 *)(param_1 + 0x100) = 0;
      }
      if (param_2 != 0) {
        uVar2 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x100));
        FUN_00409840(uVar2);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_009c98d0(local_48);
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44);
        }
        local_30 = 0xf;
        local_34 = 0;
        local_44 = local_44 & 0xffffff00;
      }
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (char ***)((uint)local_28[0] & 0xffffff00);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc21);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xc21);
    }
    else {
      FUN_009c0f00((-(uint)(*(short *)(param_1 + 0x100) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc85);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xc85);
    }
    else {
      FUN_009c0f00((*(short *)(param_1 + 0x100) != 99) - 1U & 3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d1290 @ 007d1290 (69 bytes) ---

void __fastcall FUN_007d1290(int *param_1)

{
  int *local_8;
  
  local_8 = param_1;
  FUN_007cfdd0();
  FUN_00637760();
  FUN_007d0e10();
  local_8 = (int *)0x132;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x87,&local_8);
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_007d12e0 @ 007d12e0 (286 bytes) ---

void __fastcall FUN_007d12e0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  for (uVar4 = 0;
      (iVar3 = *(int *)(param_1 + 0x10c), iVar3 != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 0x110) - iVar3 >> 1))); uVar4 = uVar4 + 1) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x110) - iVar3 >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    *(undefined2 *)(*(int *)(param_1 + 0x10c) + uVar4 * 2) = 0;
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(uVar4 + 0x899);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\LuckyBarElfWnd.cpp",uVar4 + 0x899);
      }
      else {
        (**(code **)(*piVar2 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
        FUN_007cfe50(uVar4);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xbbb);
    iVar3 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xbbb);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  FUN_007d1060(0);
  return;
}



// --- FUN_007d1410 @ 007d1410 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d1410(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((0 < *(short *)(param_1 + 0x100)) && (*(char *)(param_1 + 0xfc) == '\0')) {
    bVar1 = true;
  }
  FUN_007d05e0();
  if (bVar1) {
    *(float *)(param_1 + 0x104) = _DAT_00d71370 + _DAT_00c468a4;
    FUN_007d12e0();
    FUN_007d0820();
    return;
  }
  FUN_007d00d0(0);
  FUN_007d12e0();
  FUN_007d0820();
  return;
}



// --- FUN_007d1470 @ 007d1470 (566 bytes) ---

undefined4 __fastcall FUN_007d1470(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_24 [12];
  int local_18;
  uint local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = FUN_00604210();
  local_c = 6;
  FUN_006823b0(&local_18,&local_c);
  local_c = *(uint *)(iVar2 + 0x43c);
  if ((local_18 == 0) || (local_18 != iVar2 + 0x438)) {
    FUN_004dd294();
  }
  uVar5 = local_14;
  if (local_14 != local_c) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (uVar5 == *(uint *)(local_18 + 4)) {
      FUN_004dd294();
    }
    local_8 = *(int *)(uVar5 + 0x14);
  }
  if (*(uint *)(param_1 + 0x164) < 300000000) {
    local_c = 0;
    sVar4 = 0;
    for (uVar5 = 0;
        (iVar2 = *(int *)(param_1 + 0x10c), iVar2 != 0 &&
        (uVar5 < (uint)(*(int *)(param_1 + 0x110) - iVar2 >> 1))); uVar5 = uVar5 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x110) - iVar2 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      sVar4 = sVar4 + *(short *)(*(int *)(param_1 + 0x10c) + uVar5 * 2) * 10;
    }
    if ((int)sVar4 <= (int)local_8) {
      FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x11c) + 4));
      *(int *)(*(int *)(param_1 + 0x11c) + 4) = *(int *)(param_1 + 0x11c);
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
      *(int *)(*(int *)(param_1 + 0x11c) + 8) = *(int *)(param_1 + 0x11c);
      for (uVar5 = 0;
          (iVar2 = *(int *)(param_1 + 0x10c), local_8 = uVar5, iVar2 != 0 &&
          (uVar5 < (uint)(*(int *)(param_1 + 0x110) - iVar2 >> 1))); uVar5 = uVar5 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x110) - iVar2 >> 1) <= uVar5)) {
          FUN_004dd294();
        }
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x10c) + uVar5 * 2);
        local_14 = (uint)uVar1;
        if ((uVar1 != 0) && (*(int *)(param_1 + 4) != 0)) {
          uVar9 = 0;
          pTVar8 = &CText::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar3 = FUN_009c0700(uVar5 + 0x899);
          iVar2 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
          if (iVar2 == 0) {
            FUN_009bfc70("..\\LuckyBarElfWnd.cpp",uVar5 + 0x899);
            uVar5 = local_8;
          }
          else {
            local_c = CONCAT22((undefined2)local_14,*(undefined2 *)(iVar2 + 0x1c));
            FUN_006f27a0(local_24,&local_c);
            uVar5 = local_8;
          }
        }
      }
      if (*(int *)(param_1 + 0x120) != 0) {
        FUN_0063da20(param_1 + 0x118);
        FUN_007d00d0(1);
      }
      return 1;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f7b);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_14 = iVar2 + 4;
    }
    else {
      local_14 = *(int *)(iVar2 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    FUN_007d00d0(0);
  }
  return 0;
}



// --- FUN_007d16b0 @ 007d16b0 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_007d16b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, 0 < iVar3)) {
    iVar1 = _rand();
    uVar2 = iVar1 % iVar3;
    FUN_009cd680((int)(short)uVar2);
    *param_2 = _DAT_00c468a4;
    return uVar2 & 0xffff;
  }
  return 0xffff;
}



// --- FUN_007d1700 @ 007d1700 (48 bytes) ---

void __fastcall FUN_007d1700(int param_1)

{
  char cVar1;
  
  if (0 < *(short *)(param_1 + 0x100)) {
    *(undefined1 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    cVar1 = FUN_007d1470();
    if (cVar1 != '\0') {
      FUN_007d1060(0xffffffff);
    }
  }
  return;
}



// --- FUN_007d1730 @ 007d1730 (676 bytes) ---

undefined4 * __fastcall FUN_007d1730(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c092c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  *param_1 = CLuckyBarElfWnd::vftable;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  iVar2 = FUN_006ced20();
  param_1[0x47] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(undefined4 *)(param_1[0x47] + 4) = param_1[0x47];
  *(undefined4 *)param_1[0x47] = param_1[0x47];
  *(undefined4 *)(param_1[0x47] + 8) = param_1[0x47];
  param_1[0x48] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  local_8 = CONCAT31(local_8._1_3_,8);
  FUN_009c0290(0x88);
  FUN_005f9fb0();
  param_1[0x3a] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined2 *)((int)param_1 + 0xfe) = 0;
  param_1[0x33] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)((int)param_1 + 0xd1) = 0;
  param_1[0x49] = 1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined2 *)((int)param_1 + 0xe6) = 0xffff;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  piVar5 = (int *)param_1[0x4c];
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar2 = piVar5[1] + -1;
    piVar5[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    param_1[0x4c] = 0;
  }
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x5a] = 0;
  piVar3 = (int *)FUN_009f3360(0x20,0x100,1);
  piVar5 = (int *)param_1[0x4c];
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar2 = piVar5[1] + -1;
      piVar5[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    param_1[0x4c] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  if ((**(int **)(param_1[0x4c] + 0x24) == 0) ||
     (piVar5 = *(int **)(**(int **)(param_1[0x4c] + 0x24) + 8), piVar5 == (int *)0x0)) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fb84) {
        bVar1 = 1;
        goto LAB_007d1934;
      }
    }
    bVar1 = 0;
LAB_007d1934:
    piVar5 = (int *)(-(uint)bVar1 & (uint)piVar5);
  }
  piVar3 = (int *)param_1[0x4d];
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x4d] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = *(int **)(param_1[0x4d] + 0x44);
  piVar3 = (int *)param_1[0x4e];
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x4e] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007d19e0 @ 007d19e0 (461 bytes) ---

void __fastcall FUN_007d19e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c09346;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CLuckyBarElfWnd::vftable;
  piVar1 = (int *)param_1[0x4e];
  local_8 = 8;
  local_14 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x4e] = 0;
  }
  piVar1 = (int *)param_1[0x4c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x4c] = 0;
  }
  piVar1 = (int *)param_1[0x4d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x4d] = 0;
  }
  for (uVar3 = 0;
      (iVar2 = param_1[0x55], iVar2 != 0 && (uVar3 < (uint)(param_1[0x56] - iVar2 >> 2)));
      uVar3 = uVar3 + 1) {
    if ((iVar2 == 0) || ((uint)(param_1[0x56] - iVar2 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1[0x55] + uVar3 * 4);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
  }
  FUN_007cfdd0();
  if (param_1[0x55] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x55]);
  }
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  if (param_1[0x50] != 0) {
    FUN_004fd590(param_1[0x50],param_1[0x51],param_1 + 0x4f,local_14);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  piVar1 = (int *)param_1[0x4e];
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x4d];
  local_8._0_1_ = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x4c];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0062b4d0(local_1c,param_1 + 0x46,*(undefined4 *)param_1[0x47],param_1 + 0x46,
               (undefined4 *)param_1[0x47]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x47]);
}



// --- FUN_007d1c30 @ 007d1c30 (289 bytes) ---

uint __thiscall FUN_007d1c30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  uVar2 = FUN_007d0580(iVar1);
  if ((char)uVar2 == '\0') {
    uVar2 = iVar1 - 0xbb9;
    switch(iVar1) {
    case 0xbb9:
      local_c = 0x3ea;
      local_8 = 1;
      uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_c);
      return uVar2 & 0xffffff00;
    case 0xbba:
      local_18 = 0xd8;
      local_14 = 0x88;
      local_10 = 0x2f7a;
      uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return uVar2 & 0xffffff00;
    case 0xbbb:
      *(undefined1 *)(param_1 + 0xfc) = 0;
      uVar2 = FUN_007d1470();
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_007d1060(0xffffffff);
        return uVar2 & 0xffffff00;
      }
      break;
    case 0xbbc:
      *(undefined1 *)(param_1 + 0xfc) = 1;
      break;
    case 0xbbd:
      uVar2 = FUN_00637850();
      return uVar2 & 0xffffff00;
    case 0xc21:
      if (0 < *(short *)(param_1 + 0x100)) {
        uVar2 = FUN_007d1060(0xffffffff);
        return uVar2 & 0xffffff00;
      }
      break;
    case 0xc85:
      if (*(short *)(param_1 + 0x100) < 99) {
        uVar2 = FUN_007d1060(1);
        return uVar2 & 0xffffff00;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_007d1e50 @ 007d1e50 (819 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007d1e50(int param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09368;
  local_10 = ExceptionList;
  if (0x12 < param_2) {
    ExceptionList = &local_10;
    OutputDebugStringA("_nIndex > X_SLOT_SIZE\n");
    ExceptionList = local_10;
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0xe0);
  uVar3 = param_2 - 1;
  ExceptionList = &local_10;
  *(ushort *)(param_1 + 0xe2) = uVar3;
  if (uVar3 < uVar1) {
    uVar3 = (uVar3 - uVar1) + 0x36;
  }
  else {
    uVar3 = (uVar3 - uVar1) + 0x24;
  }
  local_14 = (uint)uVar3;
  *(ushort *)(param_1 + 0xe4) = uVar1;
  uVar4 = *(uint *)(param_1 + 0xf4);
  if (uVar4 < *(uint *)(param_1 + 0xf0)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0xf0);
  if (*(uint *)(param_1 + 0xf4) < local_18) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0xec,local_18,param_1 + 0xec,uVar4);
  if (-1 < (int)((local_14 & 0xffff) - 8)) {
    local_14 = (local_14 & 0xffff) - 7;
    local_18 = _DAT_00c60a30;
    do {
      FUN_00507390(&local_18);
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  local_18 = _DAT_00c8d770;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c9ebc8;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c9ebc8;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c4a120;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c46f4c;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c916e8;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c6044c;
  FUN_00507390(&local_18);
  local_18 = _DAT_00c60428;
  FUN_00507390(&local_18);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  FUN_007d05e0();
  if (*(int *)(param_1 + 0xc4) != 0) {
    uVar4 = _rand();
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    if (*(char *)(param_1 + 300) == '\0') {
      if ((short)uVar4 != 0) {
        local_8 = 2;
        local_18 = 0xbc0;
        FUN_00935d60(&local_18);
        local_18 = 0xbc6;
        FUN_00935d60(&local_18);
        FUN_007d16b0(local_2c,&local_18);
        local_8 = 0xffffffff;
        if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        goto LAB_007d2111;
      }
      local_8 = 1;
      local_18 = 0xbba;
      FUN_00935d60(&local_18);
      local_18 = 0xbbd;
      FUN_00935d60(&local_18);
      FUN_007d16b0(local_2c,&local_18);
    }
    else {
      local_8 = 0;
      local_18 = 0xbcc;
      FUN_00935d60(&local_18);
      if ((local_28 != 0) && (iVar6 = local_24 - local_28 >> 2, 0 < iVar6)) {
        iVar5 = _rand();
        FUN_009cd680((int)(short)(iVar5 % iVar6));
      }
      *(undefined1 *)(param_1 + 300) = 0;
    }
    local_8 = 0xffffffff;
    if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
LAB_007d2111:
  *(undefined4 *)(param_1 + 0x124) = 3;
  *(undefined1 *)(param_1 + 0xd0) = 1;
  *(undefined4 *)(param_1 + 0xe8) = _DAT_00d71370;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 200))(param_2);
  if (iVar6 != 0) {
    sVar2 = *(short *)(iVar6 + 0x20);
    if ((sVar2 != 9) && (sVar2 != 10)) {
      *(short *)(param_1 + 0xe6) = sVar2 + -1;
      ExceptionList = local_10;
      return;
    }
    *(undefined2 *)(param_1 + 0xe6) = 0xffff;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d2190 @ 007d2190 (678 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d2190(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0937a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(param_1 + 0xe2);
  *(undefined1 *)(param_1 + 0xd0) = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  switch(*(undefined2 *)(param_1 + 0xfe)) {
  case 1:
    if (*(int *)(param_1 + 0xdc) < 1) {
      local_18 = (int *)0xc81;
    }
    else {
      local_18 = (int *)0xbbc;
      FUN_00935d60(&local_18);
      local_18 = (int *)0xbbf;
      FUN_00935d60(&local_18);
      local_18 = (int *)0xced;
      FUN_00935d60(&local_18);
      local_18 = (int *)0xc21;
    }
    FUN_00935d60(&local_18);
    FUN_007d16b0(local_28,&local_14);
    uVar3 = 0x36;
    break;
  case 2:
    local_18 = (int *)0xce6;
    FUN_00935d60(&local_18);
    local_18 = (int *)0xbc5;
    goto LAB_007d2370;
  case 3:
    local_18 = (int *)0xbc2;
    FUN_00935d60(&local_18);
    *(undefined1 *)(param_1 + 300) = 1;
    FUN_007d16b0(local_28,&local_14);
    uVar3 = 0x36;
    break;
  case 4:
    local_18 = (int *)0xcec;
    FUN_00935d60(&local_18);
    local_18 = (int *)0xcf1;
    FUN_00935d60(&local_18);
    local_18 = (int *)0xc28;
LAB_007d2370:
    FUN_00935d60(&local_18);
LAB_007d2384:
    FUN_007d16b0(local_28,&local_14);
    uVar3 = 0x37;
    break;
  case 5:
    iVar1 = *(int *)(param_1 + 0xdc);
    if (iVar1 == 1) {
      local_18 = (int *)0xce5;
    }
    else if (iVar1 == 10) {
      local_18 = (int *)0xceb;
    }
    else if (iVar1 == 100) {
      local_18 = (int *)0xcea;
    }
    else {
      local_18 = (int *)0xc81;
    }
    FUN_00935d60(&local_18);
    FUN_007d16b0(local_28,&local_14);
    uVar3 = 0x36;
    break;
  case 6:
    local_18 = (int *)0xbc4;
    FUN_00935d60(&local_18);
    local_18 = (int *)0xbc7;
    FUN_00935d60(&local_18);
    goto LAB_007d2384;
  default:
    goto switchD_007d21e4_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x80))(uVar3);
  if (0 < *(short *)(param_1 + 0xe6)) {
    local_18 = (int *)0x0;
    cVar2 = FUN_006d6e20(&local_18,*(short *)(param_1 + 0xe6) + 0x7d1,"..\\LuckyBarElfWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_18 + 0x28))(1);
    }
    local_18 = (int *)0x0;
    cVar2 = FUN_006e3e40(&local_18,*(short *)(param_1 + 0xe6) + 0x1069,"..\\LuckyBarElfWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_18 + 0x28))(1);
    }
  }
  *(float *)(param_1 + 0xcc) = _DAT_00d71370 + local_14;
  if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
switchD_007d21e4_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_007d2460 @ 007d2460 (1152 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007d2894) */
/* WARNING: Removing unreachable block (ram,0x007d2859) */
/* WARNING: Removing unreachable block (ram,0x007d2824) */
/* WARNING: Removing unreachable block (ram,0x007d27e4) */
/* WARNING: Removing unreachable block (ram,0x007d27aa) */
/* WARNING: Removing unreachable block (ram,0x007d2779) */
/* WARNING: Removing unreachable block (ram,0x007d2743) */
/* WARNING: Removing unreachable block (ram,0x007d28d7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d2460(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c093ac;
  local_10 = ExceptionList;
  if (((*(char *)(param_1 + 0x14c) == '\0') && (*(int *)(param_1 + 0x140) != 0)) &&
     ((*(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x140)) / 0x1c == 5)) {
    local_1c = 0;
    local_8 = 0;
    iVar13 = 0;
    ExceptionList = &local_10;
    local_24 = param_1;
    for (local_14 = 0;
        (uVar4 = local_14, iVar14 = local_24, *(int *)(local_24 + 0x140) != 0 &&
        (local_14 < (uint)((*(int *)(local_24 + 0x144) - *(int *)(local_24 + 0x140)) / 0x1c)));
        local_14 = local_14 + 1) {
      FUN_009ecf20(0xe);
      if ((*(int *)(iVar14 + 0x140) == 0) ||
         ((uint)((*(int *)(iVar14 + 0x144) - *(int *)(iVar14 + 0x140)) / 0x1c) <= uVar4)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(iVar14 + 0x140) + uVar4 * 0x1c;
      if (*(uint *)(*(int *)(iVar14 + 0x140) + 0x18 + uVar4 * 0x1c) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      local_18 = FUN_00455150(iVar6);
      local_8._0_1_ = 1;
      local_20 = (int *)FUN_009bbd10(&local_18,1);
      iVar14 = local_18;
      if (local_20 != (int *)0x0) {
        LOCK();
        local_20[1] = local_20[1] + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,3);
      if (local_18 != 0) {
        uVar1 = *(undefined2 *)(local_18 + -2);
        piVar7 = (int *)(local_18 + -8);
        LOCK();
        iVar6 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar6 == 2) {
          DVar8 = GetCurrentThreadId();
          do {
            DVar9 = 0;
            LOCK();
            DVar5 = DVar8;
            if (DAT_00d5a270 != 0) {
              DVar9 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar9 != 0);
          FUN_00455030(iVar14,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          iVar13 = local_1c;
        }
      }
      if ((*(int *)local_20[9] == 0) ||
         (piVar7 = *(int **)(*(int *)local_20[9] + 8), piVar7 == (int *)0x0)) {
        piVar7 = (int *)0x0;
      }
      else {
        for (puVar10 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[1]) {
          if (puVar10 == &DAT_00d6fb84) {
            bVar3 = 1;
            goto LAB_007d2624;
          }
        }
        bVar3 = 0;
LAB_007d2624:
        piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
      }
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 4;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x50))();
        piVar2 = (int *)piVar7[0x11];
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar2[1] = piVar2[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 5;
        local_28 = FUN_0046fec0(0,0,0,0);
        FUN_0084c690(&local_28);
        if (local_14 == 0) {
          iVar13 = *(int *)piVar2[0x15] * *(int *)piVar2[0x16] * 4;
          local_1c = iVar13;
        }
        local_8._0_1_ = 4;
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar14 = piVar2[1] + -1;
          piVar2[1] = iVar14;
          UNLOCK();
          if (iVar14 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      local_8._0_1_ = 3;
      if (piVar7 != (int *)0x0) {
        LOCK();
        iVar14 = piVar7[1] + -1;
        piVar7[1] = iVar14;
        UNLOCK();
        if (iVar14 == 0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      LOCK();
      iVar14 = local_20[1] + -1;
      local_20[1] = iVar14;
      UNLOCK();
      if (iVar14 == 0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    *(undefined1 *)(*(int *)(local_24 + 0x134) + 0x48) = 0;
    puVar11 = (undefined1 *)FUN_0046fec0(0,0,0,0);
    FUN_004dd294();
    if (0 < iVar13) {
      iVar6 = iRam00000010 - (int)puVar11;
      puVar12 = puVar11;
      iVar14 = iVar13;
      do {
        *puVar12 = puVar12[iVar6];
        puVar12 = puVar12 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    iVar14 = iRam00000000;
    FUN_004dd294();
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        puVar11[iVar6 + iVar13] = *(undefined1 *)(iVar6 + iVar14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    FUN_004dd294();
    iVar14 = _DAT_00000004;
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        puVar11[iVar6 + iVar13 * 2] = *(undefined1 *)(iVar6 + iVar14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    FUN_004dd294();
    iVar14 = iRam00000008;
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        puVar11[iVar6 + iVar13 * 3] = *(undefined1 *)(iVar6 + iVar14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    FUN_004dd294();
    iVar14 = iRam0000000c;
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        puVar11[iVar6 + iVar13 * 4] = *(undefined1 *)(iVar6 + iVar14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    FUN_004dd294();
    iVar14 = iRam00000010;
    if (0 < iVar13) {
      iVar6 = 0;
      do {
        puVar11[iVar6 + iVar13 * 5] = *(undefined1 *)(iVar6 + iVar14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    iVar14 = iRam00000000;
    FUN_004dd294();
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        puVar11[iVar6 + iVar13 * 6] = *(undefined1 *)(iVar6 + iVar14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    piVar7 = (int *)(*(int *)(local_24 + 0x138) + 0x68);
    *piVar7 = *piVar7 + 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d28f0 @ 007d28f0 (525 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d28f0(int param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c093be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(char *)(param_1 + 0x14c) == '\0') {
    ExceptionList = &local_10;
    FUN_007d2460();
    *(undefined1 *)(param_1 + 0x14c) = 1;
  }
  uVar6 = 0;
  do {
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x154);
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar2 >> 2) <= uVar6)) {
        ExceptionList = local_10;
        return;
      }
      local_18 = uVar6;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar2 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      psVar1 = *(short **)(*(int *)(param_1 + 0x154) + uVar6 * 4);
      if (psVar1 != (short *)0x0) break;
LAB_007d2ae4:
      uVar6 = uVar6 + 1;
    }
    if ((char)psVar1[10] == '\0') {
      if (NAN(*(float *)(psVar1 + 8)) != (*(float *)(psVar1 + 8) == 0.0)) goto LAB_007d2ae4;
    }
    else {
      iVar2 = _rand();
      sVar5 = (short)(iVar2 % 5);
      *psVar1 = sVar5;
      *(undefined4 *)(psVar1 + 2) = *(undefined4 *)(&DAT_00d40644 + sVar5 * 4);
      uVar3 = *(undefined4 *)(&DAT_00d40644 + sVar5 * 4);
      *(undefined1 *)(psVar1 + 10) = 0;
      *(undefined4 *)(psVar1 + 4) = uVar3;
    }
    if ((*(float *)(psVar1 + 8) <= _DAT_00d71370) &&
       (((iVar2 = (int)*psVar1,
         *(float *)(&DAT_00d40644 + iVar2 * 4) < *(float *)(psVar1 + 4) !=
         (NAN(*(float *)(&DAT_00d40644 + iVar2 * 4)) || NAN(*(float *)(psVar1 + 4))) &&
         (*(float *)(psVar1 + 2) < *(float *)(&DAT_00d40644 + iVar2 * 4))) ||
        ((NAN(*(float *)(&DAT_00d40644 + iVar2 * 4)) || NAN(*(float *)(psVar1 + 2))) !=
         (*(float *)(&DAT_00d40644 + iVar2 * 4) == *(float *)(psVar1 + 2)))))) {
      psVar1[8] = 0;
      psVar1[9] = 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
LAB_007d2adf:
      psVar1[8] = 0;
      psVar1[9] = 0;
      goto LAB_007d2ae4;
    }
    uVar10 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(uVar6 + 0x3ec);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",uVar6 + 0x3ec);
      uVar6 = local_18;
      param_1 = local_14;
      goto LAB_007d2adf;
    }
    if (*(float *)(psVar1 + 2) <= 0.0) {
      *(undefined4 *)(psVar1 + 2) = _DAT_00c93df0;
    }
    FUN_009d7930();
    local_28 = 0;
    local_20 = _DAT_00c8b61c;
    local_8 = 0;
    local_24 = *(undefined4 *)(psVar1 + 2);
    local_1c = *(float *)(psVar1 + 2) + _DAT_00c9171c;
    *(undefined4 *)(psVar1 + 4) = *(undefined4 *)(psVar1 + 2);
    FUN_009c4920(*(undefined4 *)(local_14 + 0x130));
    (**(code **)(*piVar4 + 0x34))(&local_28);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = local_18 + 1;
    param_1 = local_14;
  } while( true );
}



// --- FUN_007d2b00 @ 007d2b00 (416 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d2b00(int *param_1)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_1[0x3c] == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[0x3d] - param_1[0x3c] >> 2;
  }
  if (((uint)*(ushort *)(param_1 + 0x39) - (uint)*(ushort *)(param_1 + 0x38) & 0xffff) < uVar4) {
    local_8 = _DAT_00d71370;
    uVar4 = (uint)*(ushort *)(param_1 + 0x39) - (uint)*(ushort *)(param_1 + 0x38);
    if ((param_1[0x3c] == 0) || ((uint)(param_1[0x3d] - param_1[0x3c] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    if (*(float *)(param_1[0x3c] + uVar4 * 4) <= (float)local_8 - (float)param_1[0x3a]) {
      uVar1 = *(ushort *)(param_1 + 0x39) % 0x12;
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar6 = (int)(short)uVar1;
      local_10 = (&DAT_00d40658)[iVar6 * 2] + *piVar5;
      local_c = (&DAT_00d4065c)[iVar6 * 2] + piVar5[1];
      (**(code **)(*(int *)param_1[0x35] + 0x10))(&local_10);
      *(short *)(param_1 + 0x39) = (short)param_1[0x39] + 1;
      param_1[0x3a] = (int)local_8;
      (**(code **)(*DAT_00d76b9c + 0x80))(0x35);
      local_8 = (int *)0x0;
      cVar2 = FUN_006e3e40(&local_8,iVar6 + 0xfa1,"..\\LuckyBarElfWnd.cpp");
      piVar5 = local_8;
      if (cVar2 != '\0') {
        FUN_009c1a10(0x3f800000);
        (**(code **)(*piVar5 + 0x20))(&DAT_00c9eae0);
      }
      if (uVar1 == 0) {
        sVar3 = 0x11;
      }
      else {
        sVar3 = uVar1 - 1;
      }
      cVar2 = FUN_006e3e40(&local_8,sVar3 + 0xfa1,"..\\LuckyBarElfWnd.cpp");
      piVar5 = local_8;
      if (cVar2 != '\0') {
        FUN_009c1a10(0);
        (**(code **)(*piVar5 + 0x20))(&DAT_00c9eaf0);
        return;
      }
    }
  }
  else {
    FUN_007d2190();
  }
  return;
}



// --- FUN_007d2ca0 @ 007d2ca0 (411 bytes) ---

void __thiscall FUN_007d2ca0(int param_1,undefined4 param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  switch(param_3) {
  default:
    FUN_007d1e50(param_2);
    *(short *)(param_1 + 0xfe) = param_3;
    return;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    break;
  case -2:
    FUN_007d12e0();
    *(short *)(param_1 + 0xfe) = param_3;
    return;
  case -1:
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_c);
    *(short *)(param_1 + 0xfe) = param_3;
    return;
  }
  if (param_3 == 0xc) {
    iVar2 = _rand();
    iVar3 = _rand();
    FUN_009d5630(0);
    FUN_007cfc10(iVar2 % 5 & 0xffff);
    FUN_009d5630(1);
    FUN_007cfc10(iVar3 % 5 & 0xffff);
    uVar4 = 0;
    do {
      if ((uVar4 != (int)(short)(iVar2 % 5)) &&
         (param_2._0_2_ = (short)(iVar3 % 5), uVar4 != (int)(short)param_2)) goto LAB_007d2dbc;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 5);
  }
  else {
    uVar4 = (uint)(ushort)(param_3 - 7);
    FUN_009d5630(0);
    FUN_007cfc10(uVar4);
    FUN_009d5630(1);
    FUN_007cfc10(uVar4);
LAB_007d2dbc:
    FUN_009d5630(2);
    FUN_007cfc10(uVar4);
  }
  uVar4 = *(uint *)(param_1 + 0xf4);
  if (uVar4 < *(uint *)(param_1 + 0xf0)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_1 + 0xf0);
  if (*(uint *)(param_1 + 0xf4) < uVar1) {
    FUN_004dd294();
  }
  FUN_00754a00(local_14,param_1 + 0xec,uVar1,param_1 + 0xec,uVar4);
  FUN_007d00d0(1);
  *(short *)(param_1 + 0xfe) = param_3;
  return;
}



// --- FUN_007d2e60 @ 007d2e60 (552 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d2e60(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar6 = DAT_00d6fcd8;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  (**(code **)(*DAT_00d6fcd8 + 0x60))(&local_24);
  local_14 = DAT_00d383a4 * 0.0;
  local_10 = DAT_00d383a8 * 0.0;
  local_c = DAT_00d383ac * 0.0;
  local_8 = DAT_00d383b0 * 0.0;
  (**(code **)(*piVar6 + 0x58))(&local_14);
  FUN_0099b670();
  (**(code **)(*piVar6 + 0x58))(&local_24);
  if (*(char *)(param_1 + 0xd0) != '\0') {
    FUN_007d2b00();
  }
  if (0.0 < *(float *)(param_1 + 0xcc) != NAN(*(float *)(param_1 + 0xcc))) {
    FUN_007cfd10();
  }
  bVar5 = false;
  uVar8 = 0;
  fVar2 = _DAT_00c8b788;
  do {
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x154);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar1 >> 2) <= uVar8)) {
        if (bVar5) {
          FUN_007d28f0();
        }
        else {
          FUN_007d03d0();
        }
        if ((NAN(*(float *)(param_1 + 0x104)) == (*(float *)(param_1 + 0x104) == 0.0)) &&
           (fVar2 = *(float *)(param_1 + 0x104) - _DAT_00d71370, fVar2 < 0.0 != NAN(fVar2))) {
          *(undefined4 *)(param_1 + 0x104) = 0;
          if (*(char *)(param_1 + 0xfc) != '\0') {
            FUN_007d00d0(0);
            FUN_007d1060(0);
            return;
          }
          if (0 < *(short *)(param_1 + 0x100)) {
            *(undefined4 *)(param_1 + 0x104) = 0;
            *(undefined1 *)(param_1 + 0xfc) = 0;
            cVar7 = FUN_007d1470();
            if (cVar7 != '\0') {
              FUN_007d1060(0xffffffff);
              FUN_007d1060(0);
              return;
            }
          }
        }
        FUN_007d1060(0);
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar1 >> 2) <= uVar8)) {
        FUN_004dd294();
        fVar2 = _DAT_00c8b788;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x154) + uVar8 * 4);
      if ((iVar1 != 0) && (0.0 < *(float *)(iVar1 + 0x10) != NAN(*(float *)(iVar1 + 0x10)))) break;
LAB_007d2fcb:
      uVar8 = uVar8 + 1;
    }
    fVar4 = *(float *)(iVar1 + 0x10) - _DAT_00d71370;
    fVar3 = fVar2;
    if ((_DAT_00c46894 < fVar4) || (fVar3 = (fVar4 - 1.0) * fVar2, fVar3 < 1.0 == (fVar3 == 1.0))) {
      bVar5 = true;
      *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) - fVar3;
      goto LAB_007d2fcb;
    }
    bVar5 = true;
    uVar8 = uVar8 + 1;
    *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) - 1.0;
  } while( true );
}



// --- FUN_007d3090 @ 007d3090 (317 bytes) ---

undefined4 __thiscall FUN_007d3090(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      *(undefined2 *)(param_1 + 0x40) = 0;
      FUN_007d28f0();
      FUN_007d0e10();
      (**(code **)(*param_1 + 0x5c))(1);
      *(undefined1 *)((int)param_1 + 0xd1) = 0;
      FUN_007d05e0();
      FUN_007d00d0((char)param_1[0x34] != '\0');
      FUN_007d12e0();
      *(undefined1 *)(param_1 + 0x4b) = 0;
      param_1[0x32] = 0;
      *(undefined2 *)(param_1 + 0x38) = 0;
      return 1;
    }
    switch(iVar1 + -300) {
    case 0:
      FUN_007d0de0((short)param_2[1]);
      return 1;
    default:
      goto switchD_007d30bb_caseD_1;
    case 2:
      iVar1 = param_2[1];
      param_1[0x58] = *(int *)(iVar1 + 0x10);
      param_1[0x59] = *(int *)(iVar1 + 0x14);
      break;
    case 3:
      iVar1 = param_2[1];
      param_1[0x37] = *(int *)(iVar1 + 4);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    case 4:
      param_1[0x36] = param_2[1];
      FUN_007d05e0();
      FUN_007d1410();
      return 1;
    }
  }
  else {
    if (iVar1 == 0x3ea) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_007d1290();
      return 1;
    }
    if (iVar1 != 0x3ec) {
      return 1;
    }
  }
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    FUN_007d05e0();
    return 1;
  }
switchD_007d30bb_caseD_1:
  return 1;
}



// --- FUN_007d3200 @ 007d3200 (1430 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_007d3200(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *******pppppppcVar11;
  int *piVar12;
  char *******pppppppcVar13;
  char *pcVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  char *******local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [8];
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c093f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = FUN_00b242e0();
  local_28 = **(int **)(iVar6 + 4);
  local_14 = 0xfa1;
  local_2c = iVar6;
  local_1c = iVar6;
  while( true ) {
    iVar9 = local_14;
    iVar8 = *(int *)(iVar6 + 4);
    if ((local_2c == 0) || (local_2c != iVar6)) {
      FUN_004dd294();
    }
    if (local_28 == iVar8) break;
    if (*(int *)(local_18 + 4) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar18 = 0;
    pTVar17 = &CSlot::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar7 = FUN_009c0700(iVar9);
    iVar8 = ___RTDynamicCast(uVar7,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",iVar9);
      ExceptionList = local_10;
      return 0;
    }
    if (local_2c == 0) {
      FUN_004dd294();
    }
    iVar9 = local_28;
    if (local_28 == *(int *)(local_2c + 4)) {
      FUN_004dd294();
    }
    iVar9 = *(int *)(iVar9 + 0x10);
    if (*(uint *)(iVar9 + 0x1c) < 0x10) {
      iVar9 = iVar9 + 8;
    }
    else {
      iVar9 = *(int *)(iVar9 + 8);
    }
    pcVar10 = (char *)FUN_004fea80("%s.dds",iVar9);
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (char *******)((uint)local_4c[0] & 0xffffff00);
    pcVar14 = pcVar10;
    do {
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar14 - (int)(pcVar10 + 1));
    local_8 = 0;
    FUN_009c3c50(2000,0,0);
    pppppppcVar13 = local_4c[0];
    if (local_38 < 0x10) {
      pppppppcVar13 = (char *******)local_4c;
    }
    FUN_006d1a90(iVar8,pppppppcVar13,0xe);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
    if (0x11 < local_14 + -4000) break;
    local_14 = local_14 + 1;
    FUN_00b36cd0();
  }
  local_14 = 0;
LAB_007d33a0:
  local_28 = **(int **)(iVar6 + 4);
  local_2c = iVar6;
  do {
    iVar9 = local_28;
    iVar8 = local_2c;
    iVar6 = *(int *)(iVar6 + 4);
    if ((local_2c == 0) || (local_2c != local_1c)) {
      FUN_004dd294();
    }
    if (iVar9 == iVar6) goto LAB_007d3730;
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar9 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    local_24 = (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 0x20);
    if (local_24 == local_14 + 1U) {
      if (iVar9 == *(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      uVar2 = *(ushort *)(*(int *)(iVar9 + 0x10) + 0x22);
      local_20 = (uint)uVar2;
      if (uVar2 != 0) break;
    }
    FUN_00b36cd0();
    iVar6 = local_1c;
  } while( true );
  if (*(int *)(local_18 + 4) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar18 = 0;
  pTVar17 = &CSlot::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  uVar7 = FUN_009c0700(local_14 + 0x1069);
  iVar6 = ___RTDynamicCast(uVar7,uVar15,pTVar16,pTVar17,uVar18);
  if (iVar6 == 0) {
    FUN_009bfc70("..\\LuckyBarElfWnd.cpp",local_14 + 0x1069);
    ExceptionList = local_10;
    return 0;
  }
  if (iVar9 == *(int *)(iVar8 + 4)) {
    FUN_004dd294();
  }
  iVar8 = *(int *)(iVar9 + 0x10);
  if (*(uint *)(iVar8 + 0x1c) < 0x10) {
    iVar8 = iVar8 + 8;
  }
  else {
    iVar8 = *(int *)(iVar8 + 8);
  }
  pcVar10 = (char *)FUN_004fea80("%s.dds",iVar8);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (char *******)((uint)local_4c[0] & 0xffffff00);
  pcVar14 = pcVar10;
  do {
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar10,(int)pcVar14 - (int)(pcVar10 + 1));
  local_8 = 1;
  FUN_009c3c50(2000,0,0);
  pppppppcVar13 = local_4c[0];
  if (local_38 < 0x10) {
    pppppppcVar13 = (char *******)local_4c;
  }
  FUN_006d1a90(iVar6,pppppppcVar13,0xe);
  pppppppcVar13 = local_4c[0];
  if (local_38 < 0x10) {
    pppppppcVar13 = (char *******)local_4c;
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  pppppppcVar11 = pppppppcVar13;
  do {
    cVar1 = *(char *)pppppppcVar11;
    pppppppcVar11 = (char *******)((int)pppppppcVar11 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(pppppppcVar13,(int)pppppppcVar11 - (int)((int)pppppppcVar13 + 1));
  iVar6 = local_18;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00500860(local_6c);
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  local_8 = 0xffffffff;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  iVar8 = local_14 + 0x7d1;
  if (*(int *)(iVar6 + 4) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar18 = 0;
  pTVar17 = &CText::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  uVar7 = FUN_009c0700(iVar8);
  piVar12 = (int *)___RTDynamicCast(uVar7,uVar15,pTVar16,pTVar17,uVar18);
  if (piVar12 == (int *)0x0) {
    FUN_009bfc70("..\\LuckyBarElfWnd.cpp",iVar8);
    ExceptionList = local_10;
    return 0;
  }
  pcVar10 = (char *)FUN_004fea80(&DAT_00c48228,local_20 & 0xffff);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (char *******)((uint)local_4c[0] & 0xffffff00);
  pcVar14 = pcVar10;
  do {
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar10,(int)pcVar14 - (int)(pcVar10 + 1));
  local_8 = 3;
  pppppppcVar13 = local_4c[0];
  if (local_38 < 0x10) {
    pppppppcVar13 = (char *******)local_4c;
  }
  (**(code **)(*piVar12 + 0x48))(pppppppcVar13,DAT_00d44290,1);
  local_8 = 0xffffffff;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  iVar8 = local_14 + 0x899;
  if (*(int *)(iVar6 + 4) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar18 = 0;
  pTVar17 = &CText::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  uVar7 = FUN_009c0700(iVar8);
  piVar12 = (int *)___RTDynamicCast(uVar7,uVar15,pTVar16,pTVar17,uVar18);
  if (piVar12 == (int *)0x0) {
    FUN_009bfc70("..\\LuckyBarElfWnd.cpp",iVar8);
    ExceptionList = local_10;
    return 0;
  }
  (**(code **)(*piVar12 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
  piVar12[7] = local_24 & 0xffff;
  FUN_007cfe50(local_14);
  uVar3 = *(uint *)(iVar6 + 0x10c);
  local_24 = 0;
  if ((uVar3 == 0) ||
     ((uint)((int)(*(int *)(iVar6 + 0x114) - uVar3) >> 1) <=
      (uint)((int)(*(int *)(iVar6 + 0x110) - uVar3) >> 1))) {
    uVar5 = *(uint *)(iVar6 + 0x110);
    if (uVar5 < uVar3) {
      FUN_004dd294();
    }
    FUN_005fce90(local_34,iVar6 + 0x108,uVar5,&local_24);
  }
  else {
    puVar4 = *(undefined2 **)(iVar6 + 0x110);
    *puVar4 = 0;
    *(undefined2 **)(iVar6 + 0x110) = puVar4 + 1;
  }
LAB_007d3730:
  local_14 = local_14 + 1;
  iVar6 = local_1c;
  if (3 < local_14) {
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    FUN_004096a0("I01180.dds",10);
    local_8 = 4;
    FUN_00500860(local_6c);
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    ExceptionList = local_10;
    return 1;
  }
  goto LAB_007d33a0;
}



// --- FUN_007d37b0 @ 007d37b0 (771 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_007d37b0(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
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
  char cVar14;
  undefined2 in_FPUControlWord;
  float10 fVar15;
  undefined4 local_10;
  undefined2 *local_8;
  
  bVar2 = FUN_009c0090(param_2);
  if (bVar2 != 0) {
    bVar3 = FUN_006d36d0(param_1[1],0xbbb,0x2af6,"..\\LuckyBarElfWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xbbc,0x2f79,"..\\LuckyBarElfWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0xbbd,0x27d,"..\\LuckyBarElfWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x9c5,0x2f3e,"..\\LuckyBarElfWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x9c7,0x2af9,"..\\LuckyBarElfWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0x9c8,0x2f3f,"..\\LuckyBarElfWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0x9cb,0x2f40,"..\\LuckyBarElfWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0x9cc,0x2b21,"..\\LuckyBarElfWnd.cpp");
    bVar11 = FUN_006d6e80(param_1 + 0x35,0x44d,"..\\LuckyBarElfWnd.cpp");
    bVar12 = FUN_007d3200();
    bVar13 = FUN_006d6e80(&param_2,0x3ec,"..\\LuckyBarElfWnd.cpp");
    bVar13 = bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12 & bVar13;
    if (bVar13 != 0) {
      local_8 = (undefined2 *)FUN_00401370(0x18);
      uVar1 = _DAT_00c8d774;
      if (local_8 == (undefined2 *)0x0) {
        local_8 = (undefined2 *)0x0;
      }
      else {
        *local_8 = 0;
        *(undefined4 *)(local_8 + 2) = uVar1;
        *(undefined1 *)(local_8 + 10) = 1;
        *(undefined4 *)(local_8 + 4) = uVar1;
        *(undefined1 *)((int)local_8 + 0x15) = 1;
        *(undefined4 *)(local_8 + 6) = 0;
        *(undefined4 *)(local_8 + 8) = 0;
      }
      FUN_0084c690(&local_8);
    }
    bVar2 = FUN_006d6e80(&param_2,0x3ed,"..\\LuckyBarElfWnd.cpp");
    bVar13 = bVar13 & bVar2;
    if (bVar13 != 0) {
      local_8 = (undefined2 *)FUN_00401370(0x18);
      uVar1 = _DAT_00c8d774;
      if (local_8 == (undefined2 *)0x0) {
        local_8 = (undefined2 *)0x0;
      }
      else {
        *local_8 = 0;
        *(undefined4 *)(local_8 + 2) = uVar1;
        *(undefined1 *)(local_8 + 10) = 1;
        *(undefined4 *)(local_8 + 4) = uVar1;
        *(undefined1 *)((int)local_8 + 0x15) = 1;
        *(undefined4 *)(local_8 + 6) = 0;
        *(undefined4 *)(local_8 + 8) = 0;
      }
      FUN_0084c690(&local_8);
    }
    bVar2 = FUN_006d6e80(&param_2,0x3ee,"..\\LuckyBarElfWnd.cpp");
    bVar13 = bVar13 & bVar2;
    if (bVar13 != 0) {
      param_2 = (undefined2 *)FUN_00401370(0x18);
      uVar1 = _DAT_00c8d774;
      if (param_2 == (undefined2 *)0x0) {
        param_2 = (undefined2 *)0x0;
      }
      else {
        *param_2 = 0;
        *(undefined4 *)(param_2 + 2) = uVar1;
        *(undefined1 *)(param_2 + 10) = 1;
        *(undefined4 *)(param_2 + 4) = uVar1;
        *(undefined1 *)((int)param_2 + 0x15) = 1;
        *(undefined4 *)(param_2 + 6) = 0;
        *(undefined4 *)(param_2 + 8) = 0;
      }
      FUN_0084c690(&param_2);
    }
    local_8 = (undefined2 *)0x0;
    cVar14 = FUN_006e3e40(&local_8,0x10cd,"..\\LuckyBarElfWnd.cpp");
    if (cVar14 != '\0') {
      fVar15 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0xc4);
      param_2 = (undefined2 *)CONCAT22(in_FPUControlWord,param_2._0_2_);
      local_10 = (undefined4)(longlong)ROUND(fVar15);
      FUN_009c3c50(local_10,0,0);
      (**(code **)(*DAT_00d7c4e4 + 0x18))(local_10);
      FUN_006d40c0(local_8,local_10);
    }
    param_2 = (undefined2 *)0x0;
    cVar14 = FUN_0070b390(&param_2,5000,"..\\LuckyBarElfWnd.cpp");
    if (cVar14 != '\0') {
      *(undefined4 *)((int)param_2 + 0xc0) = 0;
      *(undefined4 *)((int)param_2 + 0xb8) = 99;
      *(undefined4 *)((int)param_2 + 0xbc) = 0;
      *(undefined4 *)((int)param_2 + 0xa0) = 2;
    }
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    return bVar13;
  }
  return 0;
}



// --- FUN_007d3ac0 @ 007d3ac0 (31 bytes) ---

void FUN_007d3ac0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007d3ae0 @ 007d3ae0 (30 bytes) ---

undefined4 __thiscall FUN_007d3ae0(undefined4 param_1,byte param_2)

{
  FUN_007d19e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007d3b10 @ 007d3b10 (61 bytes) ---

void __fastcall FUN_007d3b10(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_c);
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_007d3b50 @ 007d3b50 (329 bytes) ---

void __thiscall FUN_007d3b50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  uVar5 = 0;
  iVar1 = FUN_005f8f40();
  if (iVar1 != 0) {
    do {
      uVar2 = (uVar5 & 0xffff) + 0xfa1;
      uVar3 = uVar2 & 0xffff;
      if (0xfb8 < (ushort)uVar2) {
        return;
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CButton::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar4 = FUN_009c0700(uVar3);
        iVar1 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar1 == 0) {
          FUN_009bfc70("..\\LuckyBarWnd.cpp",uVar3);
        }
        else {
          if ((*(int *)(param_2 + 4) == 0) ||
             ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) <= uVar5)) {
            FUN_004dd294();
          }
          if (*(char *)(uVar5 + *(int *)(param_2 + 4)) == '\0') {
            uVar4 = 3;
          }
          else {
            uVar4 = 0;
          }
          FUN_009c0f00(uVar4);
        }
      }
      uVar2 = (uVar5 & 0xffff) + 0x1f41 & 0xffff;
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar4 = FUN_009c0700(uVar2);
        iVar1 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar1 == 0) {
          FUN_009bfc70("..\\LuckyBarWnd.cpp",uVar2);
        }
        else {
          if ((*(int *)(param_2 + 4) == 0) ||
             ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) <= uVar5)) {
            FUN_004dd294();
          }
          if (*(char *)(uVar5 + *(int *)(param_2 + 4)) == '\0') {
            uVar4 = 0xff;
          }
          else {
            uVar4 = 0xccff;
          }
          FUN_009cc260(uVar4);
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = FUN_005f8f40();
    } while (uVar5 < uVar2);
  }
  return;
}



// --- FUN_007d3ca0 @ 007d3ca0 (226 bytes) ---

void __thiscall FUN_007d3ca0(int param_1,int param_2)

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
  
  iVar4 = 0x1f41;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\LuckyBarWnd.cpp",iVar4);
      }
      else {
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= iVar4 - 0x1f41U)) {
          FUN_004dd294();
        }
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))
                          ((int)*(short *)(local_8 + *(int *)(param_2 + 4)));
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0x28) < 0x10) {
            iVar3 = iVar3 + 0x14;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x14);
          }
          (**(code **)(*piVar2 + 0x48))(iVar3,DAT_00d44290,1);
        }
      }
    }
    local_8 = local_8 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1f59);
  return;
}



// --- FUN_007d3d90 @ 007d3d90 (148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007d3d90(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0x133) {
    if (iVar1 == 0x132) {
      param_1[0x2d] = _DAT_00d71370;
      return 0x101;
    }
    if (iVar1 == 0x12d) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_007d3b50(param_2[1] + 0x10);
        return 1;
      }
    }
    else if (iVar1 == 0x131) {
      FUN_007d3ca0(param_2[1]);
      return 1;
    }
  }
  else if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_006377b0();
  }
  else if (iVar1 == 0x3ea) {
    FUN_007d3b10();
    return 1;
  }
  return 1;
}



// --- FUN_007d3e30 @ 007d3e30 (69 bytes) ---

void __fastcall FUN_007d3e30(undefined4 *param_1)

{
  *param_1 = CLuckyBarWnd::vftable;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_007d3e80 @ 007d3e80 (385 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007d3e80(int param_1,short param_2)

{
  short sVar1;
  char cVar2;
  undefined1 local_34 [4];
  undefined4 *******local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 *******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  sVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09408;
  local_10 = ExceptionList;
  if (0x17 < (ushort)(param_2 - 0xfa1U)) {
    return 0;
  }
  if ((NAN(*(float *)(param_1 + 0xb4)) == (*(float *)(param_1 + 0xb4) == 0.0)) &&
     (_param_2 = _DAT_00d71370 - *(float *)(param_1 + 0xb4),
     _param_2 < _DAT_00c92ee8 != (NAN(_param_2) || NAN(_DAT_00c92ee8)))) {
    ExceptionList = &local_10;
    FUN_005f96d0();
    FUN_00409840();
    local_8 = 0;
    FUN_004ff500(local_34,&DAT_00c9ecb4,(double)(_DAT_00c92ee8 - _param_2));
    if (local_1c < 0x10) {
      local_30[0] = local_30;
    }
    local_18 = 3;
    local_14 = local_30[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  _param_2 = 0.0;
  ExceptionList = &local_10;
  cVar2 = FUN_006e3de0(&param_2,sVar1,"..\\LuckyBarWnd.cpp");
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)((int)_param_2 + 0x3c) != 3) {
    FUN_006376a0();
    ExceptionList = local_10;
    return 1;
  }
  local_14 = (undefined4 *******)FUN_005f96d0();
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007d4010 @ 007d4010 (139 bytes) ---

uint FUN_007d4010(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  uVar2 = FUN_007d3e80(iVar1);
  if ((char)uVar2 == '\0') {
    if (iVar1 != 0xbb9) {
      if (iVar1 == 0xbba) {
        local_18 = 0xd8;
        local_14 = 0x87;
        local_10 = 0x2afe;
        uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
        return uVar2 & 0xffffff00;
      }
      uVar2 = iVar1 - 0xbbb;
      if (uVar2 != 0) goto LAB_007d4061;
    }
    local_c = 0x3ea;
    local_8 = 1;
    uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0x87,&local_c);
  }
LAB_007d4061:
  return uVar2 & 0xffffff00;
}



// --- FUN_007d40a0 @ 007d40a0 (156 bytes) ---

undefined4 * __fastcall FUN_007d40a0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09428;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009bf5e0();
  *param_1 = CLuckyBarWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8 = 1;
  FUN_009c0290(0x87);
  param_1[0x2d] = 0;
  uVar1 = param_1[0x2b];
  if (uVar1 < (uint)param_1[0x2a]) {
    FUN_004dd294();
  }
  local_14 = (undefined4 *)param_1[0x2a];
  if ((uint)param_1[0x2b] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_18,param_1 + 0x29,local_14,param_1 + 0x29,uVar1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007d4140 @ 007d4140 (197 bytes) ---

byte __thiscall FUN_007d4140(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbbb,0x128,"..\\LuckyBarWnd.cpp");
  bVar1 = bVar1 & bVar2;
  iVar4 = 0xfa1;
  do {
    if (param_1[1] == 0) {
LAB_007d41d8:
      bVar1 = 0;
    }
    else {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar3 = FUN_009c0700(iVar4);
      local_8 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
      if (local_8 == (int *)0x0) {
        FUN_009bfc70("..\\LuckyBarWnd.cpp",iVar4);
        goto LAB_007d41d8;
      }
      FUN_0084c690(&local_8);
    }
    iVar4 = iVar4 + 1;
    if (0xfb8 < iVar4) {
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(0);
      return bVar1;
    }
  } while( true );
}



// --- FUN_007d4210 @ 007d4210 (90 bytes) ---

undefined4 * __thiscall FUN_007d4210(undefined4 *param_1,byte param_2)

{
  *param_1 = CLuckyBarWnd::vftable;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007d4270 @ 007d4270 (78 bytes) ---

undefined4 * __thiscall
FUN_007d4270(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  FUN_009ce420();
  *(undefined1 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)((int)param_1 + 0xd1) = param_3;
  *(undefined1 *)((int)param_1 + 0xd2) = param_4;
  *(undefined1 *)((int)param_1 + 0xd3) = param_5;
  *param_1 = CLuckyStarConfirmDlg::vftable;
  *(undefined1 *)(param_1 + 0x35) = param_6;
  *(undefined1 *)((int)param_1 + 0xd5) = param_7;
  return param_1;
}



// --- FUN_007d42d0 @ 007d42d0 (48 bytes) ---

void FUN_007d42d0(void)

{
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x86,&local_8);
  FUN_009ce1f0();
  return;
}



