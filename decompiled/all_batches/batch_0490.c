// === GrandFantasia.exe FULL DECOMPILE batch_0490.c (funcs 19561..19600 / 52225) ===

// --- FUN_00946490 @ 00946490 (376 bytes) ---

void __thiscall FUN_00946490(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ed);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x3ed);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3eb);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x3eb);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ec);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x3ec);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x3ee);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  return;
}



// --- FUN_00946610 @ 00946610 (522 bytes) ---

void __thiscall FUN_00946610(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0x22c);
  }
  else {
    *(int *)(param_1 + 0x22c) = param_2;
  }
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  local_8 = 0;
  switch(param_2) {
  case 1:
    local_c = 1;
    break;
  case 2:
    uStack_b = 1;
    break;
  case 3:
    uStack_a = 1;
    break;
  case 4:
    uStack_9 = 1;
    break;
  case 5:
    local_8 = 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1392);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1392);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(uStack_b,local_c))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1393);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1393);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(local_8,CONCAT12(uStack_9,CONCAT11(uStack_a,uStack_b))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1394);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1394);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_7,CONCAT12(local_8,CONCAT11(uStack_9,uStack_a))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1395);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1395);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(local_8,uStack_9))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1396);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1396);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8))));
    }
  }
  return;
}



// --- FUN_00946830 @ 00946830 (210 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00946830(int param_1,ushort param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (*(char *)(param_1 + 0x590) == '\0') {
    *(undefined1 *)(param_1 + 0x599) = 0;
    *(undefined1 *)(param_1 + 0x5a2) = 0;
    *(undefined1 *)(param_1 + 0x5a3) = 0xff;
    *(undefined2 *)(param_1 + 0x5a4) = 0;
    *(undefined1 *)(param_1 + 0x5ac) = 1;
    *(undefined4 *)(param_1 + 0x5b0) = _DAT_00d7136c;
    FUN_00946490(1);
    uVar1 = FUN_009ecf20(0xf);
    *(byte *)(param_1 + 0x59a) = (byte)param_2 & 3;
    *(byte *)(param_1 + 0x59b) = (byte)(param_2 >> 2) & 3;
    *(byte *)(param_1 + 0x59c) = (byte)(param_2 >> 4) & 3;
    *(byte *)(param_1 + 0x59d) = (byte)(param_2 >> 6) & 3;
    bVar2 = (byte)(param_2 >> 8);
    *(byte *)(param_1 + 0x59e) = bVar2 & 3;
    *(byte *)(param_1 + 0x59f) = bVar2 >> 2 & 3;
    *(byte *)(param_1 + 0x5a0) = bVar2 >> 4 & 3;
    *(byte *)(param_1 + 0x5a1) = bVar2 >> 6;
    FUN_009ecf70(uVar1);
  }
  return;
}



// --- FUN_00946910 @ 00946910 (66 bytes) ---

void __thiscall FUN_00946910(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_2 * 0x10 + 0x14c + param_1);
  do {
    if (*(char *)(*piVar2 + 0x20) == '\0') {
      return;
    }
    FUN_00945770(*piVar2,iVar1 < param_3);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 4);
  return;
}



// --- FUN_00946960 @ 00946960 (212 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00946960(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16cd6;
  local_10 = ExceptionList;
  iVar4 = 0;
  piVar3 = (int *)(param_2 * 0x10 + 0x14c + param_1);
  ExceptionList = &local_10;
  do {
    piVar1 = (int *)*piVar3;
    if ((char)piVar1[8] == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009d7930();
    local_8 = 0;
    uVar2 = FUN_009d7950(_DAT_00cab7e8,_DAT_00cab7f8,_DAT_00cab7ec,_DAT_00c9f3ac);
    local_8._0_1_ = 1;
    FUN_009d79b0(uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009d79a0();
    (**(code **)(*piVar1 + 0x34))(local_20);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00946a40 @ 00946a40 (427 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00946a40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_1 + 200) != 0) && (*(char *)(*(int *)(param_1 + 200) + 0x20) != '\0')) {
    FUN_0099b670();
    FUN_00945dd0(*(undefined4 *)(param_1 + 0x508),*(float *)(param_1 + 0x514) * _DAT_00c92280);
    FUN_00945dd0(*(undefined4 *)(param_1 + 0x50c),*(float *)(param_1 + 0x514) * _DAT_00c55ac4);
    FUN_00945dd0(*(undefined4 *)(param_1 + 0x510),*(float *)(param_1 + 0x514) * _DAT_00c9ce04);
    if ((*(int *)(param_1 + 0x234) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x234) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x238) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x238) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x23c) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x23c) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x240) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x240) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x1b0) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x1b0) + 0xc) + 4) != 0)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x1b0) + 0xc);
      FUN_00603a70();
      puVar2 = (undefined4 *)FUN_0062ed40();
      iVar1 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar1 + 0x54) = *puVar2;
      *(undefined4 *)(iVar1 + 0x58) = puVar2[1];
      *(undefined4 *)(iVar1 + 0x5c) = puVar2[2];
      FUN_00416e00(_DAT_00d7136c);
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1b0) + 0xc) + 8);
      *(undefined4 *)(iVar1 + 0x54) = DAT_00d6f920;
      *(undefined4 *)(iVar1 + 0x58) = DAT_00d6f924;
      *(undefined4 *)(iVar1 + 0x5c) = DAT_00d6f928;
    }
  }
  return;
}



// --- FUN_00946bf0 @ 00946bf0 (4075 bytes) ---

void __fastcall FUN_00946bf0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 local_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined2 uStack_23;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16d00;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0x2b0) < 0x10) {
    iVar7 = param_1 + 0x29c;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x29c);
  }
  ExceptionList = &local_10;
  FUN_00604210();
  cVar4 = FUN_0046d9f0(iVar7);
  if (cVar4 == '\0') {
    if (*(uint *)(param_1 + 0x2cc) < 0x10) {
      iVar7 = param_1 + 0x2b8;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x2b8);
    }
    FUN_00604210();
    cVar4 = FUN_0046d9f0(iVar7);
    if (cVar4 == '\0') {
      if (*(uint *)(param_1 + 0x2e8) < 0x10) {
        iVar7 = param_1 + 0x2d4;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x2d4);
      }
      FUN_00604210();
      cVar4 = FUN_0046d9f0(iVar7);
      local_34 = 0;
      uStack_33 = 0;
      uStack_31 = 0;
      uStack_2d = 0;
      uStack_29 = 0;
      uStack_25 = 0;
      if (cVar4 != '\0') {
        *(undefined4 *)(param_1 + 0xc4) = 2;
        local_30 = 0;
        uStack_2f = 0;
        local_2c = 1;
        uStack_2b = 1;
        local_28 = 0;
        uStack_27 = 0;
        goto LAB_00946d5d;
      }
      *(undefined4 *)(param_1 + 0xc4) = 3;
      local_28 = 1;
      uStack_27 = 1;
      goto LAB_00946d4d;
    }
    *(undefined4 *)(param_1 + 0xc4) = 1;
    local_34 = 0;
    uStack_33 = 0;
    uStack_31 = 0;
    local_30 = 1;
    uStack_2f = 1;
    uStack_2d = 0;
    uStack_29 = 0;
    local_28 = 0;
    uStack_27 = 0;
    uStack_25 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    local_34 = 1;
    uStack_33 = 1;
    uStack_31 = 1;
    uStack_2d = 1;
    uStack_29 = 1;
    local_28 = 0;
    uStack_27 = 0;
    uStack_25 = 1;
LAB_00946d4d:
    uStack_2f = 0;
    local_30 = 0;
  }
  local_2c = 0;
  uStack_2b = 0;
LAB_00946d5d:
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b59);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b59);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(uStack_33,local_34))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5b);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5b);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(local_30,CONCAT12(uStack_31,CONCAT11(uStack_32,uStack_33))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5a);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5a);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5c);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5c);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_2e,CONCAT12(uStack_2f,CONCAT11(local_30,uStack_31))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5d);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5d);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5e);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5e);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(local_2c,CONCAT12(uStack_2d,CONCAT11(uStack_2e,uStack_2f))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5f);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5f);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b60);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b60);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_2a,CONCAT12(uStack_2b,CONCAT11(local_2c,uStack_2d))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b61);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b61);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,local_2c))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b62);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b62);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(local_28,CONCAT12(uStack_29,CONCAT11(uStack_2a,uStack_2b))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b63);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",&DAT_00001b63);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b64);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",&DAT_00001b64);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_26,CONCAT12(uStack_27,CONCAT11(local_28,uStack_29))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b65);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b65);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b66);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b66);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_24,CONCAT12(uStack_25,CONCAT11(uStack_26,uStack_27))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b67);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b67);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b68);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b68);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(CONCAT22(uStack_23,CONCAT11(uStack_24,uStack_25)));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b59);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b59);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x228) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5d);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5d);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2c8) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5e);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5e);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2c8) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5f);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b5f);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2c8) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b60);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b60);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2c8) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b61);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b61);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2e4) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b62);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b62);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2e4) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b63);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",&DAT_00001b63);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2e4) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b64);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",&DAT_00001b64);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x2e4) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b65);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b65);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x300) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b66);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b66);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x300) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b67);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b67);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x300) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b68);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1b68);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x300) != 0) & 0xfffffffd) + 3);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b5d,
               (-(uint)(*(char *)(param_1 + 0x501) != '\0') & 0x6d) + 0x292c,
               "..\\ElfTeamFightWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b61,
               (-(uint)(*(char *)(param_1 + 0x502) != '\0') & 0x6d) + 0x292c,
               "..\\ElfTeamFightWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b65,
               (-(uint)(*(char *)(param_1 + 0x503) != '\0') & 0x6d) + 0x292c,
               "..\\ElfTeamFightWnd.cpp");
  uVar5 = FUN_009ecf20(0xf);
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d1);
    local_1c = ___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (local_1c == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x7d1);
    }
    else {
      local_14 = FUN_00455150("F0026.dds");
      local_8 = 0;
      local_18 = FUN_006c96d0(&local_14,1);
      iVar7 = local_14;
      local_8 = 0xffffffff;
      if (local_14 != 0) {
        uVar2 = *(undefined2 *)(local_14 + -2);
        piVar6 = (int *)(local_14 + -8);
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar7,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_18 != 0) {
        FUN_009c4920(local_18);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d2);
    piVar6 = (int *)___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x7d2);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(*(int *)(param_1 + 0x2c8) != 0);
      pcVar8 = "F0025.dds";
      if (*(char *)(param_1 + 0x501) == '\0') {
        pcVar8 = "F0024.dds";
      }
      local_18 = FUN_00455150(pcVar8);
      local_8 = 1;
      local_14 = FUN_006c96d0(&local_18,1);
      local_8 = 0xffffffff;
      local_1c = local_18;
      if (local_18 != 0) {
        uVar2 = *(undefined2 *)(local_18 - 2);
        piVar6 = (int *)(local_18 - 8);
        LOCK();
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(local_1c,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_14 != 0) {
        FUN_009c4920(local_14);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d3);
    piVar6 = (int *)___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x7d3);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(*(int *)(param_1 + 0x2e4) != 0);
      pcVar8 = "F0025.dds";
      if (*(char *)(param_1 + 0x502) == '\0') {
        pcVar8 = "F0024.dds";
      }
      local_18 = FUN_00455150(pcVar8);
      local_8 = 2;
      local_14 = FUN_006c96d0(&local_18,1);
      uVar3 = local_18;
      local_8 = 0xffffffff;
      if (local_18 != 0) {
        local_1c = (uint)*(ushort *)(local_18 - 2);
        piVar6 = (int *)(local_18 - 8);
        LOCK();
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(uVar3,local_1c);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_14 != 0) {
        FUN_009c4920(local_14);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d4);
    piVar6 = (int *)___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x7d4);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(*(int *)(param_1 + 0x300) != 0);
      pcVar8 = "F0025.dds";
      if (*(char *)(param_1 + 0x503) == '\0') {
        pcVar8 = "F0024.dds";
      }
      local_1c = FUN_00455150(pcVar8);
      local_8 = 3;
      local_18 = FUN_006c96d0(&local_1c,1);
      uVar3 = local_1c;
      local_8 = 0xffffffff;
      if (local_1c != 0) {
        uVar2 = *(undefined2 *)(local_1c - 2);
        piVar6 = (int *)(local_1c - 8);
        LOCK();
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(uVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_18 != 0) {
        FUN_009c4920(local_18);
      }
    }
  }
  FUN_009ecf70(uVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_00947be0 @ 00947be0 (1257 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00947be0(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [8];
  int *local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16d2a;
  local_10 = ExceptionList;
  local_20 = (int *)(_DAT_00d7136c - *(float *)(param_1 + 0x578));
  ExceptionList = &local_10;
  fVar10 = (float10)FUN_004de45a();
  local_1c = (float)fVar10;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_18 = FUN_004dcc30();
  local_14 = (float)FUN_004dcc30();
  FUN_00a2743a(&local_18);
  local_38 = local_30;
  local_34 = local_2c;
  FUN_00a27427(param_1 + 0x57c);
  FUN_00a2743a(&local_38);
  fVar10 = (float10)FUN_004de45a();
  fVar10 = ABS(fVar10 - (float10)_DAT_00c468a4) * (float10)_DAT_00c8e0b0;
  local_14 = (float)fVar10;
  local_1c = (float)(fVar10 + (float10)_DAT_00c9171c);
  uVar3 = FUN_009d7950(0,(float)fVar10,_DAT_00c9171c,(float)(fVar10 + (float10)_DAT_00c9171c));
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 0xec) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar3 = FUN_009d7950(0,local_14,_DAT_00c9171c,local_1c);
  local_8 = 1;
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar3 = FUN_009d7950(0,local_14,_DAT_00c9171c,local_1c);
  local_8 = 2;
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar3 = FUN_009d7950(0,local_14,_DAT_00c9171c,local_1c);
  local_8 = 3;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (*(char *)(param_1 + 0x590) != '\0') {
    if (*(int **)(param_1 + 0xec) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
    }
    if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x38))(0);
    }
    if (*(int **)(param_1 + 0xf4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
    }
    if (*(int **)(param_1 + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
    }
  }
  if (NAN(*(float *)(param_1 + 0x578)) != (*(float *)(param_1 + 0x578) == 0.0)) {
    ExceptionList = local_10;
    return;
  }
  if ((float)local_20 < _DAT_00c46894) {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(param_1 + 0x590) != '\0') {
    ExceptionList = local_10;
    return;
  }
  piVar4 = (int *)FUN_00945180(0,0);
  if ((*(int *)(param_1 + 0x1c4) != *piVar4) || (*(int *)(param_1 + 0x1c8) != piVar4[1])) {
    FUN_00a27427(param_1 + 0x1c4);
    FUN_00a27478(local_28);
    uVar3 = FUN_00945180(0,*(int *)(param_1 + 0x1c0) * 1000);
    cVar2 = FUN_00945240(&local_38,uVar3);
    if (cVar2 == '\0') {
      iVar5 = FUN_009cd970();
      if (iVar5 == 0) goto LAB_00947f24;
      iVar5 = 0;
    }
    else {
      FUN_009452a0(&local_38,param_1 + 0x1c4,local_28);
      iVar5 = FUN_004dcc30();
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      else if (99 < iVar5) {
        iVar5 = 100;
      }
      iVar6 = FUN_009cd970();
      if (iVar6 == iVar5) goto LAB_00947f24;
    }
    FUN_009cdd40(iVar5);
    FUN_009cdba0();
  }
LAB_00947f24:
  local_1c = 0.0;
  piVar4 = (int *)(param_1 + 0x278);
  iVar5 = param_1 + 0x10c;
  do {
    if ((*(int *)(iVar5 + 0x128) != 0) &&
       ((local_20 = piVar4, piVar7 = (int *)FUN_00945180(0,0), *piVar4 != *piVar7 ||
        (piVar4[1] != piVar7[1])))) {
      FUN_00a27427(piVar4);
      FUN_00a27478(local_28);
      piVar7 = (int *)FUN_00945180(0,*(int *)(iVar5 + 0x15c) * 1000);
      iVar6 = *piVar7;
      bVar9 = SBORROW4(local_30,iVar6);
      iVar8 = local_30 - iVar6;
      if (local_30 == iVar6) {
        bVar9 = SBORROW4(local_2c,piVar7[1]);
        iVar8 = local_2c - piVar7[1];
      }
      if (bVar9 == iVar8 < 0) {
        iVar6 = FUN_009cd970();
        if (iVar6 != 100) {
          FUN_009cdd40(100);
          FUN_009cdba0();
          if (((uint)local_1c < 4) && (*(int **)(iVar5 + -0x20) != (int *)0x0)) {
            (**(code **)(**(int **)(iVar5 + -0x20) + 0x38))(0);
          }
          if ((float)*(uint *)(param_1 + 0xc4) == local_1c) {
            FUN_00946490(0);
          }
        }
      }
      else {
        FUN_00a27427(piVar4);
        FUN_00a27478(local_28);
        local_14 = (float)FUN_004dcc30();
        if ((int)local_14 < 1) {
          local_14 = 0.0;
        }
        else if (99 < (int)local_14) {
          local_14 = 1.4013e-43;
        }
        iVar8 = 100 - (int)local_14;
        iVar6 = FUN_009cd970();
        piVar4 = local_20;
        if (iVar6 != iVar8) {
          FUN_009cdd40(iVar8);
          FUN_009cdba0();
          fVar1 = local_1c;
          if (((uint)local_1c < 4) && (*(int **)(iVar5 + -0x20) != (int *)0x0)) {
            (**(code **)(**(int **)(iVar5 + -0x20) + 0x38))(0);
          }
          piVar4 = local_20;
          if (((float)*(uint *)(param_1 + 0xc4) == fVar1) && (local_14 == 0.0)) {
            FUN_00946490(0);
            piVar4 = local_20;
          }
        }
      }
    }
    local_1c = (float)((int)local_1c + 1);
    piVar4 = piVar4 + 2;
    iVar5 = iVar5 + 4;
  } while ((uint)local_1c < 4);
  ExceptionList = local_10;
  return;
}



// --- FUN_009480e0 @ 009480e0 (363 bytes) ---

void __fastcall FUN_009480e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x244;
  if ((*(int *)(param_1 + 0x244) != 0xc25) && (*(int *)(param_1 + 0x244) != 0xc26)) {
    iVar1 = FUN_009cd970(iVar2);
    FUN_009463c0((iVar1 < 1) + 0xc25,iVar2);
  }
  iVar2 = param_1 + 0x248;
  if ((*(int *)(param_1 + 0x248) != 0xc25) && (*(int *)(param_1 + 0x248) != 0xc26)) {
    iVar1 = FUN_009cd970(iVar2);
    FUN_009463c0((iVar1 < 1) + 0xc25,iVar2);
  }
  iVar2 = param_1 + 0x24c;
  if ((*(int *)(param_1 + 0x24c) != 0xc25) && (*(int *)(param_1 + 0x24c) != 0xc26)) {
    iVar1 = FUN_009cd970(iVar2);
    FUN_009463c0((iVar1 < 1) + 0xc25,iVar2);
  }
  iVar2 = param_1 + 0x250;
  if ((*(int *)(param_1 + 0x250) != 0xc25) && (*(int *)(param_1 + 0x250) != 0xc26)) {
    iVar1 = FUN_009cd970(iVar2);
    FUN_009463c0((iVar1 < 1) + 0xc25,iVar2);
  }
  iVar2 = param_1 + 0x1b4;
  if (*(int *)(param_1 + 0x1b4) != 0xc9) {
    iVar1 = FUN_009cd970(iVar2);
    FUN_009463c0((-(uint)(iVar1 != 1000) & 0xffffff38) + 0xc9,iVar2);
  }
  return;
}



// --- FUN_00948250 @ 00948250 (883 bytes) ---

void __thiscall FUN_00948250(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16d4c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(&DAT_00ca64b8);
  local_8 = 0;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_14);
  if (piVar4 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_009482c4;
      }
    }
    bVar3 = 0;
LAB_009482c4:
    local_20 = -(uint)bVar3 & (uint)piVar4;
  }
  iVar8 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar4 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150(&DAT_00ca649c);
  local_8 = 1;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_18);
  if (piVar4 == (int *)0x0) {
    local_24 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_00948374;
      }
    }
    bVar3 = 0;
LAB_00948374:
    local_24 = -(uint)bVar3 & (uint)piVar4;
  }
  iVar8 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar4 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = FUN_00455150(&DAT_00c91644);
  local_8 = 2;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_1c);
  if (piVar4 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_00948424;
      }
    }
    bVar3 = 0;
LAB_00948424:
    uVar9 = -(uint)bVar3 & (uint)piVar4;
  }
  iVar8 = local_1c;
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    uVar2 = *(undefined2 *)(local_1c + -2);
    piVar4 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar5 = FUN_009ecf20(8);
  if ((local_20 != 0) && (piVar4 = (int *)FUN_0045b650(8), piVar4 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar3 = 1;
        goto LAB_009484b4;
      }
    }
    bVar3 = 0;
LAB_009484b4:
    if ((-(uint)bVar3 & (uint)piVar4) != 0) {
      uVar7 = FUN_004fea80("ElfTeamFight_A%02d.dds",param_2);
      iVar8 = FUN_009e9af0(uVar7);
      if (iVar8 != 0) {
        FUN_0047b5a0(iVar8);
      }
    }
  }
  if ((local_24 != 0) && (piVar4 = (int *)FUN_0045b650(8), piVar4 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar3 = 1;
        goto LAB_00948514;
      }
    }
    bVar3 = 0;
LAB_00948514:
    if ((-(uint)bVar3 & (uint)piVar4) != 0) {
      uVar7 = FUN_004fea80("ElfTeamFight_B%02d.dds",param_2);
      iVar8 = FUN_009e9af0(uVar7);
      if (iVar8 != 0) {
        FUN_0047b5a0(iVar8);
      }
    }
  }
  if ((uVar9 != 0) && (piVar4 = (int *)FUN_0045b650(8), piVar4 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar3 = 1;
        goto LAB_00948570;
      }
    }
    bVar3 = 0;
LAB_00948570:
    if ((-(uint)bVar3 & (uint)piVar4) != 0) {
      uVar7 = FUN_004fea80("ElfTeamFight_C%02d.dds",param_2);
      iVar8 = FUN_009e9af0(uVar7);
      if (iVar8 != 0) {
        FUN_0047b5a0(iVar8);
      }
    }
  }
  FUN_009ecf70(uVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_009485e0 @ 009485e0 (145 bytes) ---

void __fastcall FUN_009485e0(int param_1)

{
  char cVar1;
  undefined4 local_8;
  
  if (*(char *)(*(int *)(param_1 + 200) + 0x20) == '\0') {
    local_8 = 0;
    cVar1 = FUN_006e3e40(&local_8,0x1fa3,"..\\ElfTeamFightWnd.cpp");
    if (cVar1 != '\0') {
      FUN_006d1940(local_8);
    }
    FUN_00946610(0);
    *(undefined4 *)(param_1 + 0x228) = 0;
    FUN_009cdd40(1000);
    FUN_009cdba0();
    FUN_009cdd40(100);
    FUN_009cdba0();
    FUN_00946bf0();
  }
  return;
}



// --- FUN_00948680 @ 00948680 (310 bytes) ---

void FUN_00948680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16d5e;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(param_2);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",uVar7);
    }
    else {
      uVar7 = FUN_009ecf20(param_3);
      param_1 = FUN_00455150(param_4);
      local_8 = 0;
      iVar8 = FUN_009bbd10(&param_1,0);
      iVar4 = param_1;
      local_8 = 0xffffffff;
      if (param_1 != 0) {
        uVar3 = *(undefined2 *)(param_1 + -2);
        piVar1 = (int *)(param_1 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(iVar4,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(uVar7);
      if (iVar8 != 0) {
        (**(code **)(*piVar6 + 0x20))(&DAT_00cac304);
        FUN_009c4920(iVar8);
        (**(code **)(*piVar6 + 0x38))(param_6);
        if (param_5 != '\0') {
          FUN_0047b620(0);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009487c0 @ 009487c0 (1074 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009487c0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *local_8;
  
  cVar3 = *(char *)(param_1 + 0x5a6);
  if (cVar3 == '\0') {
    return;
  }
  fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x5a8);
  local_8 = (int *)0x0;
  if (cVar3 == '\x01') {
    if (((1.0 < fVar1 != (fVar1 == 1.0)) && (fVar1 <= _DAT_00c4b1e8)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00945e20(*(undefined4 *)(piVar4[1] + 0xb8),
                   (fVar1 - _DAT_00c4688c) + (fVar1 - _DAT_00c4688c));
    }
    if (((_DAT_00c4b1e8 < fVar1 != (_DAT_00c4b1e8 == fVar1)) && (fVar1 <= _DAT_00c46894)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00945e20(*(undefined4 *)(piVar4[1] + 0xb8),
                   (fVar1 - _DAT_00c4b1e8) + (fVar1 - _DAT_00c4b1e8));
    }
    if (((_DAT_00c46894 < fVar1 == (_DAT_00c46894 == fVar1)) || (_DAT_00c926dc < fVar1)) ||
       (cVar3 = FUN_006d6e80(&local_8,0x1f8c,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 == '\0')) goto LAB_00948ad1;
    (**(code **)(*local_8 + 0x38))(1);
    fVar2 = _DAT_00c46894 * (fVar1 - _DAT_00c46894);
  }
  else {
    if (cVar3 != '\x02') goto LAB_00948ad1;
    if (((1.0 < fVar1 != (fVar1 == 1.0)) && (fVar1 <= _DAT_00c46894)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f86,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00945e20(*(undefined4 *)(piVar4[1] + 0xb8),fVar1 - _DAT_00c4688c);
    }
    if (((_DAT_00c46894 < fVar1 != (_DAT_00c46894 == fVar1)) && (fVar1 <= _DAT_00c46898)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f87,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00945e20(*(undefined4 *)(piVar4[1] + 0xb8),fVar1 - _DAT_00c46894);
    }
    if (((_DAT_00c46898 < fVar1 != (_DAT_00c46898 == fVar1)) && (fVar1 <= _DAT_00c4ae10)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f88,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00945e20(*(undefined4 *)(piVar4[1] + 0xb8),fVar1 - _DAT_00c46898);
    }
    if (((_DAT_00c4ae10 < fVar1 == (_DAT_00c4ae10 == fVar1)) || (_DAT_00c8b788 < fVar1)) ||
       (cVar3 = FUN_006d6e80(&local_8,0x1f89,"..\\ElfTeamFightWnd.cpp"), piVar4 = local_8,
       cVar3 == '\0')) goto LAB_00948ad1;
    (**(code **)(*local_8 + 0x38))(1);
    fVar2 = fVar1 - _DAT_00c4ae10;
  }
  FUN_00945e20(*(undefined4 *)(piVar4[1] + 0xb8),fVar2);
LAB_00948ad1:
  if (_DAT_00c82ec4 <= fVar1) {
    cVar3 = FUN_006d6e80(&local_8,0x1f86,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f87,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f88,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f89,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f8c,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    *(undefined1 *)(param_1 + 0x5a6) = 0;
  }
  return;
}



// --- FUN_00948c00 @ 00948c00 (465 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00948c00(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  float10 fVar4;
  int *local_8;
  
  cVar3 = *(char *)(param_1 + 0x5b5);
  if (cVar3 != '\0') {
    fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x5b8);
    local_8 = (int *)0x0;
    if (cVar3 == '\x01') {
      cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightWnd.cpp");
      piVar2 = local_8;
      if (cVar3 != '\0') {
        (**(code **)(*local_8 + 0x38))(1);
        fVar4 = (float10)FUN_004de45a();
        FUN_00945e70(*(undefined4 *)(piVar2[1] + 0xb8),(float)ABS((float10)_DAT_00cab908 - fVar4));
      }
      if (_DAT_00c8df54 < fVar1 != (_DAT_00c8df54 == fVar1)) {
        cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_8 + 0x38))(0);
        }
        *(undefined1 *)(param_1 + 0x5b5) = 0;
      }
    }
    else if ((cVar3 == '\x02') &&
            (cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightWnd.cpp"), piVar2 = local_8,
            cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      if (fVar1 < _DAT_00c46f4c == (fVar1 == _DAT_00c46f4c)) {
        if (_DAT_00c8bdf0 < fVar1) {
          if (fVar1 <= _DAT_00cab904) {
            FUN_00945e20(*(undefined4 *)(piVar2[1] + 0xb8),_DAT_00cab904 - fVar1);
          }
        }
        else {
          FUN_00945e20(*(undefined4 *)(piVar2[1] + 0xb8),fVar1 - _DAT_00c46f4c);
        }
      }
      else {
        FUN_00945e20(*(undefined4 *)(piVar2[1] + 0xb8),
                     (_DAT_00c46f4c - fVar1) + (_DAT_00c46f4c - fVar1));
      }
      (**(code **)(*(int *)piVar2[1] + 0x78))();
    }
    if (_DAT_00c4b1e8 < fVar1 != (_DAT_00c4b1e8 == fVar1)) {
      cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_8 + 0x38))(0);
      }
      *(undefined1 *)(param_1 + 0x5b5) = 0;
    }
  }
  return;
}



// --- FUN_00948de0 @ 00948de0 (599 bytes) ---

void __thiscall FUN_00948de0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  switch(param_2) {
  case (int *)0x0:
    uVar4 = 0x1774;
    uVar8 = 0x1775;
    local_c = 0x177c;
    local_8 = 0xbb9;
    break;
  case (int *)0x1:
    uVar4 = 0x1776;
    uVar8 = 0x1777;
    local_c = 0x177d;
    local_8 = 0xbba;
    break;
  case (int *)0x2:
    uVar4 = 0x1778;
    uVar8 = 0x1779;
    local_c = 0x177e;
    local_8 = 0xbbb;
    break;
  case (int *)0x3:
    uVar4 = 0x177a;
    uVar8 = 0x177b;
    local_c = 0x177f;
    local_8 = 0xbbc;
    break;
  default:
    goto switchD_00948df7_default;
  }
  cVar3 = FUN_006d6e20(&param_2,uVar4,"..\\ElfTeamFightWnd.cpp");
  if (cVar3 != '\0') {
    iVar5 = param_1 + 0x298 + (int)piVar2 * 0x1c;
    if (*(uint *)(param_1 + 0x2b0 + (int)piVar2 * 0x1c) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    (**(code **)(*param_2 + 0x48))(iVar5,DAT_00d44290,1);
  }
  cVar3 = FUN_006d6e20(&param_2,uVar8,"..\\ElfTeamFightWnd.cpp");
  if (cVar3 != '\0') {
    iVar5 = param_1 + 0x308 + (int)piVar2 * 0x1c;
    if (*(uint *)(param_1 + 800 + (int)piVar2 * 0x1c) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    (**(code **)(*param_2 + 0x48))(iVar5,DAT_00d44290,1);
  }
  cVar3 = FUN_006d6e20(&param_2,local_c,"..\\ElfTeamFightWnd.cpp");
  if (cVar3 != '\0') {
    iVar5 = param_1 + 0x308 + (int)piVar2 * 0x1c;
    if (*(uint *)(param_1 + 800 + (int)piVar2 * 0x1c) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    (**(code **)(*param_2 + 0x48))(iVar5,DAT_00d44290,1);
  }
  iVar5 = (int)piVar2 * 0x10 + 0x378 + param_1;
  iVar1 = *(int *)(iVar5 + 4);
  if ((iVar1 != 0) && (3 < (uint)(*(int *)(iVar5 + 8) - iVar1 >> 2))) {
    param_2 = (int *)0x0;
    cVar3 = FUN_006d6e80(&param_2,local_8,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      puVar6 = (undefined4 *)FUN_0060f2f0(3);
      puVar7 = (undefined4 *)FUN_0060f2f0(1);
      FUN_00945ca0(param_2,*puVar7,*puVar6);
    }
  }
  FUN_009cdd40(1);
  FUN_009cdd40(100);
  if (piVar2 != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfc + (int)piVar2 * 4) + 0x38))(0);
  }
  FUN_00946960(piVar2);
  if (*(int *)(param_1 + 0x2ac + (int)piVar2 * 0x1c) == 0) {
    param_2 = (int *)0x0;
    cVar3 = FUN_006d6e80(&param_2,local_8,"..\\ElfTeamFightWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    FUN_009cdd40(0);
  }
switchD_00948df7_default:
  return;
}



// --- FUN_00949050 @ 00949050 (1033 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00949050(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = _DAT_00d7136c - *(float *)(param_1 + 0x538);
  if (*(char *)(param_1 + 0x52c) != '\x05') goto switchD_00949088_caseD_6;
  switch(*(undefined4 *)(param_1 + 0x530)) {
  case 4:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    fVar2 = fVar2 / *(float *)(param_1 + 0x534);
    goto LAB_009492c6;
  case 5:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    fVar2 = 1.0 - fVar2 / *(float *)(param_1 + 0x534);
    goto LAB_009492c6;
  default:
    goto switchD_00949088_caseD_6;
  case 8:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    break;
  case 9:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    break;
  case 10:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    break;
  case 0xb:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
  }
  FUN_00a15540();
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a15590();
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  fVar2 = 1.0;
LAB_009492c6:
  FUN_00a155c0(fVar2);
switchD_00949088_caseD_6:
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a147f0();
  if (_DAT_00d7136c < *(float *)(param_1 + 0x594) != (_DAT_00d7136c == *(float *)(param_1 + 0x594)))
  {
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    iVar3 = DAT_00d758f4;
    if (DAT_00d758f4 == 0) {
      iVar3 = FUN_005f30e0();
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x1c);
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a155c0(_DAT_00c468a4);
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a147f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a155c0(uVar1);
  }
  return;
}



// --- FUN_00949480 @ 00949480 (153 bytes) ---

void __thiscall FUN_00949480(int *param_1,int param_2)

{
  undefined4 ***pppuVar1;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c16d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_009cf100(local_2c);
    pppuVar1 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar1 = local_28;
    }
    FUN_0063d4c0(2,0xe,pppuVar1);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00949520 @ 00949520 (4273 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00949520(int *param_1,int *param_2)

{
  undefined2 uVar1;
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
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  char cVar60;
  int *piVar61;
  undefined4 *puVar62;
  int iVar63;
  uint uVar64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16dc9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar2 = FUN_009c0090(param_2);
  bVar3 = FUN_006d36d0(param_1[1],0x1771,0x2925,"..\\ElfTeamFightWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x1772,0x2926,"..\\ElfTeamFightWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1773,0x2927,"..\\ElfTeamFightWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x1780,0x292e,"..\\ElfTeamFightWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1781,0x21b3,"..\\ElfTeamFightWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x1783,0x292f,"..\\ElfTeamFightWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x1784,0x2930,"..\\ElfTeamFightWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x1b59,0x2928,"..\\ElfTeamFightWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x1b5a,0x2929,"..\\ElfTeamFightWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x1b5b,0x292a,"..\\ElfTeamFightWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x1b5c,0x292b,"..\\ElfTeamFightWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x1b5d,0x292c,"..\\ElfTeamFightWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x1b5e,0x292a,"..\\ElfTeamFightWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x1b5f,0x2929,"..\\ElfTeamFightWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x1b60,0x292d,"..\\ElfTeamFightWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x1b61,0x292c,"..\\ElfTeamFightWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x1b62,0x292a,"..\\ElfTeamFightWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],&DAT_00001b63,0x2929,"..\\ElfTeamFightWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],&DAT_00001b64,0x292d,"..\\ElfTeamFightWnd.cpp");
  bVar22 = FUN_006d36d0(param_1[1],0x1b65,0x292c,"..\\ElfTeamFightWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x1b66,0x292a,"..\\ElfTeamFightWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x1b67,0x2929,"..\\ElfTeamFightWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x1b68,0x292d,"..\\ElfTeamFightWnd.cpp");
  bVar26 = FUN_0099bef0(8000,0,0);
  bVar27 = FUN_0099be20(8,"ElfTeamFight");
  bVar28 = FUN_006d16a0(param_1[1],param_1 + 0x32,8000,"..\\ElfTeamFightWnd.cpp");
  bVar29 = FUN_006d16a0(param_1[1],param_1 + 0x33,0x7d1,"..\\ElfTeamFightWnd.cpp");
  bVar30 = FUN_006d16a0(param_1[1],param_1 + 0x34,0x7d2,"..\\ElfTeamFightWnd.cpp");
  bVar31 = FUN_006d16a0(param_1[1],param_1 + 0x35,0x7d3,"..\\ElfTeamFightWnd.cpp");
  bVar32 = FUN_006d16a0(param_1[1],param_1 + 0x36,0x7d4,"..\\ElfTeamFightWnd.cpp");
  bVar33 = FUN_006d16a0(param_1[1],param_1 + 0x37,0xbb9,"..\\ElfTeamFightWnd.cpp");
  bVar34 = FUN_006d16a0(param_1[1],param_1 + 0x38,0xbba,"..\\ElfTeamFightWnd.cpp");
  bVar35 = FUN_006d16a0(param_1[1],param_1 + 0x39,0xbbb,"..\\ElfTeamFightWnd.cpp");
  bVar36 = FUN_006d16a0(param_1[1],param_1 + 0x3a,0xbbc,"..\\ElfTeamFightWnd.cpp");
  bVar37 = FUN_006d16a0(param_1[1],param_1 + 0x3f,0xfa1,"..\\ElfTeamFightWnd.cpp");
  bVar38 = FUN_006d16a0(param_1[1],param_1 + 0x40,0xfa2,"..\\ElfTeamFightWnd.cpp");
  bVar39 = FUN_006d16a0(param_1[1],param_1 + 0x41,0xfa3,"..\\ElfTeamFightWnd.cpp");
  bVar40 = FUN_006d16a0(param_1[1],param_1 + 0x42,0xfa4,"..\\ElfTeamFightWnd.cpp");
  bVar41 = FUN_006d16a0(param_1[1],param_1 + 0x43,0xfa5,"..\\ElfTeamFightWnd.cpp");
  bVar42 = FUN_006d16a0(param_1[1],param_1 + 0x44,0xfa6,"..\\ElfTeamFightWnd.cpp");
  bVar43 = FUN_006d16a0(param_1[1],param_1 + 0x45,0xfa7,"..\\ElfTeamFightWnd.cpp");
  bVar44 = FUN_006d16a0(param_1[1],param_1 + 0x46,0xfa8,"..\\ElfTeamFightWnd.cpp");
  bVar45 = FUN_006d16a0(param_1[1],param_1 + 0x47,0x1389,"..\\ElfTeamFightWnd.cpp");
  bVar46 = FUN_006d16a0(param_1[1],param_1 + 0x48,0x138a,"..\\ElfTeamFightWnd.cpp");
  bVar47 = FUN_006d16a0(param_1[1],param_1 + 100,0x1f41,"..\\ElfTeamFightWnd.cpp");
  bVar48 = FUN_006d16a0(param_1[1],param_1 + 0x65,0x1f42,"..\\ElfTeamFightWnd.cpp");
  bVar49 = FUN_006d16a0(param_1[1],param_1 + 0x66,0x1f5e,"..\\ElfTeamFightWnd.cpp");
  bVar50 = FUN_006d16a0(param_1[1],param_1 + 0x67,0x1f5f,"..\\ElfTeamFightWnd.cpp");
  bVar51 = FUN_006d16a0(param_1[1],param_1 + 0x68,0x1f54,"..\\ElfTeamFightWnd.cpp");
  bVar52 = FUN_006d16a0(param_1[1],param_1 + 0x69,0x1f55,"..\\ElfTeamFightWnd.cpp");
  bVar53 = FUN_006d16a0(param_1[1],param_1 + 0x6a,0x2008,"..\\ElfTeamFightWnd.cpp");
  bVar54 = FUN_006d16a0(param_1[1],param_1 + 0x6b,0x2009,"..\\ElfTeamFightWnd.cpp");
  bVar55 = FUN_006d16a0(param_1[1],param_1 + 0x3b,0x1fa4,"..\\ElfTeamFightWnd.cpp");
  bVar56 = FUN_006d16a0(param_1[1],param_1 + 0x3c,0x1fa5,"..\\ElfTeamFightWnd.cpp");
  bVar57 = FUN_006d16a0(param_1[1],param_1 + 0x3d,0x1fa6,"..\\ElfTeamFightWnd.cpp");
  bVar58 = FUN_006d16a0(param_1[1],param_1 + 0x3e,0x1fa7,"..\\ElfTeamFightWnd.cpp");
  bVar59 = FUN_009456d0();
  if ((bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 &
       bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
       bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 & bVar32 &
       bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40 & bVar41 & bVar42 &
       bVar43 & bVar44 & bVar45 & bVar46 & bVar47 & bVar48 & bVar49 & bVar50 & bVar51 & bVar52 &
       bVar53 & bVar54 & bVar55 & bVar56 & bVar57 & bVar58 & bVar59) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar61 = (int *)(**(code **)(*param_1 + 0x20))();
  local_4c = (DAT_00d71354 - (piVar61[2] - *piVar61)) / 2;
  local_48 = (int *)((DAT_00d71358 - (piVar61[3] - piVar61[1])) / 2);
  (**(code **)(*param_1 + 0x1c))(&local_4c,0);
  param_2 = (int *)0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x79,&param_2);
  (**(code **)(*param_1 + 0x5c))(0);
  local_20 = (int *)FUN_00455150(&DAT_00ca64b8);
  local_8 = 0;
  piVar61 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_20);
  if (piVar61 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    for (puVar62 = (undefined4 *)(**(code **)(*piVar61 + 8))(); puVar62 != (undefined4 *)0x0;
        puVar62 = (undefined4 *)puVar62[1]) {
      if (puVar62 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_00949c27;
      }
    }
    bVar2 = 0;
LAB_00949c27:
    param_2 = (int *)(-(uint)bVar2 & (uint)piVar61);
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  local_38 = local_20;
  local_40 = param_2;
  if (local_20 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_20 + -2);
    piVar61 = local_20 + -2;
    LOCK();
    iVar63 = *piVar61;
    *piVar61 = *piVar61 + -1;
    UNLOCK();
    if (iVar63 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_24 = (int *)FUN_00455150(&DAT_00ca649c);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_44 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_24);
  if (local_44 == (int *)0x0) {
    local_44 = (int *)0x0;
  }
  else {
    for (puVar62 = (undefined4 *)(**(code **)(*local_44 + 8))(); puVar62 != (undefined4 *)0x0;
        puVar62 = (undefined4 *)puVar62[1]) {
      if (puVar62 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_00949ce4;
      }
    }
    bVar2 = 0;
LAB_00949ce4:
    local_44 = (int *)(-(uint)bVar2 & (uint)local_44);
  }
  if (local_44 != (int *)0x0) {
    LOCK();
    local_44[1] = local_44[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 5;
  local_38 = local_24;
  local_18 = local_44;
  if (local_24 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_24 + -2);
    piVar61 = local_24 + -2;
    LOCK();
    iVar63 = *piVar61;
    *piVar61 = *piVar61 + -1;
    UNLOCK();
    if (iVar63 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_28 = (int *)FUN_00455150(&DAT_00c91644);
  local_8 = CONCAT31(local_8._1_3_,6);
  piVar61 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_28);
  if (piVar61 == (int *)0x0) {
    local_48 = (int *)0x0;
  }
  else {
    for (puVar62 = (undefined4 *)(**(code **)(*piVar61 + 8))(); puVar62 != (undefined4 *)0x0;
        puVar62 = (undefined4 *)puVar62[1]) {
      if (puVar62 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_00949da4;
      }
    }
    bVar2 = 0;
LAB_00949da4:
    local_48 = (int *)(-(uint)bVar2 & (uint)piVar61);
  }
  if (local_48 != (int *)0x0) {
    LOCK();
    local_48[1] = local_48[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,8);
  local_38 = local_28;
  local_14 = local_48;
  if (local_28 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_28 + -2);
    piVar61 = local_28 + -2;
    LOCK();
    iVar63 = *piVar61;
    *piVar61 = *piVar61 + -1;
    UNLOCK();
    if (iVar63 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_2 == (int *)0x0) {
    iVar63 = 0;
    goto LAB_00949eab;
  }
  piVar61 = (int *)FUN_0045b650(0xb);
  if (piVar61 == (int *)0x0) {
LAB_00949e4a:
    piVar61 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 9;
    local_38 = piVar61;
    if (piVar61 == (int *)0x0) {
      piVar61 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar61 = (int)NiZBufferProperty::vftable;
      *(undefined2 *)(piVar61 + 7) = 0xf;
    }
    local_8 = CONCAT31(local_8._1_3_,8);
    FUN_0045c070(piVar61);
    FUN_0045b9f0();
  }
  else {
    for (puVar62 = (undefined4 *)(**(code **)(*piVar61 + 8))(); puVar62 != (undefined4 *)0x0;
        puVar62 = (undefined4 *)puVar62[1]) {
      if (puVar62 == &DAT_00d6fea0) {
        bVar2 = 1;
        goto LAB_00949e40;
      }
    }
    bVar2 = 0;
LAB_00949e40:
    piVar61 = (int *)(-(uint)bVar2 & (uint)piVar61);
    if (piVar61 == (int *)0x0) goto LAB_00949e4a;
  }
  *(ushort *)(piVar61 + 7) = *(ushort *)(piVar61 + 7) & 0xfffd;
  iVar63 = param_2[0x2e];
LAB_00949eab:
  param_1[0x142] = iVar63;
  if (local_18 == (int *)0x0) {
    iVar63 = 0;
  }
  else {
    iVar63 = local_18[0x2e];
  }
  param_1[0x143] = iVar63;
  if (local_14 == (int *)0x0) {
    iVar63 = 0;
  }
  else {
    iVar63 = local_14[0x2e];
  }
  param_1[0x144] = iVar63;
  if ((param_2 != (int *)0x0) &&
     ((**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_38,param_2), local_38 != (int *)0x0)) {
    LOCK();
    iVar63 = local_38[1] + -1;
    local_38[1] = iVar63;
    UNLOCK();
    if (iVar63 == 0) {
      (**(code **)(*local_38 + 4))();
    }
  }
  if ((local_18 != (int *)0x0) &&
     ((**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_38,local_18), local_38 != (int *)0x0)) {
    LOCK();
    iVar63 = local_38[1] + -1;
    local_38[1] = iVar63;
    UNLOCK();
    if (iVar63 == 0) {
      (**(code **)(*local_38 + 4))();
    }
  }
  if ((local_14 != (int *)0x0) &&
     ((**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_38,local_14), local_38 != (int *)0x0)) {
    LOCK();
    iVar63 = local_38[1] + -1;
    local_38[1] = iVar63;
    UNLOCK();
    if (iVar63 == 0) {
      (**(code **)(*local_38 + 4))();
    }
  }
  FUN_00621130();
  FUN_00620cd0();
  if (local_14 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x88))(local_14,0);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x88))(local_18,0);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x88))(param_2,0);
  }
  FUN_0045b550(0,1);
  local_1c = (int *)FUN_00455150(&DAT_00c9164c);
  local_8 = CONCAT31(local_8._1_3_,10);
  piVar61 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_1c);
  if (piVar61 == (int *)0x0) {
    uVar64 = 0;
  }
  else {
    for (puVar62 = (undefined4 *)(**(code **)(*piVar61 + 8))(); puVar62 != (undefined4 *)0x0;
        puVar62 = (undefined4 *)puVar62[1]) {
      if (puVar62 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_0094a054;
      }
    }
    bVar2 = 0;
LAB_0094a054:
    uVar64 = -(uint)bVar2 & (uint)piVar61;
  }
  param_1[0x99] = uVar64;
  local_8._0_1_ = 8;
  local_38 = local_1c;
  if (local_1c != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_1c + -2);
    piVar61 = local_1c + -2;
    LOCK();
    iVar63 = *piVar61;
    *piVar61 = *piVar61 + -1;
    UNLOCK();
    if (iVar63 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = (int *)FUN_00455150(&DAT_00c91648);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  piVar61 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_1c);
  if (piVar61 == (int *)0x0) {
    uVar64 = 0;
  }
  else {
    for (puVar62 = (undefined4 *)(**(code **)(*piVar61 + 8))(); puVar62 != (undefined4 *)0x0;
        puVar62 = (undefined4 *)puVar62[1]) {
      if (puVar62 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_0094a104;
      }
    }
    bVar2 = 0;
LAB_0094a104:
    uVar64 = -(uint)bVar2 & (uint)piVar61;
  }
  param_1[0x6f] = uVar64;
  local_8 = CONCAT31(local_8._1_3_,8);
  local_38 = local_1c;
  if (local_1c != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_1c + -2);
    piVar61 = local_1c + -2;
    LOCK();
    iVar63 = *piVar61;
    *piVar61 = *piVar61 + -1;
    UNLOCK();
    if (iVar63 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd770(1);
  FUN_009cd770(1);
  FUN_009cd770(1);
  FUN_009cd770(1);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(1000);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(1000);
  FUN_009cdd40(1000);
  FUN_009cdba0();
  FUN_009cdd40(100);
  FUN_009cdba0();
  FUN_00946490(1);
  local_1c = (int *)0x0;
  cVar60 = FUN_006e3e40(&local_1c,0x1fa3,"..\\ElfTeamFightWnd.cpp");
  if (cVar60 != '\0') {
    *(uint *)(local_1c[2] + 8) = *(uint *)(local_1c[2] + 8) | 8;
  }
  param_1[0x15e] = 0;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0x9f] = local_30;
  param_1[0x9e] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xa1] = local_30;
  param_1[0xa0] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xa3] = local_30;
  param_1[0xa2] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xa5] = local_30;
  param_1[0xa4] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0x71] = local_34;
  param_1[0x72] = local_30;
  local_1c = (int *)0x0;
  cVar60 = FUN_006d6e80(&local_1c,0x1f90,"..\\ElfTeamFightWnd.cpp");
  if (cVar60 != '\0') {
    local_5c = _DAT_00c468a4;
    local_58 = _DAT_00c468a4;
    local_54 = _DAT_00c468a4;
    local_50 = _DAT_00c468a4;
    (**(code **)(*local_1c + 0x20))(&local_5c);
  }
  local_1c = (int *)0x0;
  cVar60 = FUN_006d6dc0(&local_1c,0x1f84,"..\\ElfTeamFightWnd.cpp");
  piVar61 = local_1c;
  if (cVar60 != '\0') {
    FUN_009cd770(8);
    FUN_009cd840(0);
    FUN_009cdd40(0);
    (**(code **)(*piVar61 + 0x38))(0);
  }
  cVar60 = FUN_006d6dc0(&local_1c,0x2012,"..\\ElfTeamFightWnd.cpp");
  piVar61 = local_1c;
  if (cVar60 != '\0') {
    FUN_009cd770(8);
    FUN_009cd840(0);
    FUN_009cdd40(0);
    (**(code **)(*piVar61 + 0x38))(0);
  }
  (**(code **)(*(int *)param_1[0x47] + 0x38))(0);
  local_1c = (int *)0x0;
  local_38 = (int *)0x0;
  local_30 = 0;
  local_2c = 0;
  cVar60 = FUN_006e3de0(&local_30,100,"..\\ElfTeamFightWnd.cpp");
  if ((((cVar60 != '\0') &&
       (cVar60 = FUN_006e3de0(&local_2c,0x65,"..\\ElfTeamFightWnd.cpp"), cVar60 != '\0')) &&
      (cVar60 = FUN_0070b400(&local_38,0x12f,"..\\ElfTeamFightWnd.cpp"), cVar60 != '\0')) &&
     (cVar60 = FUN_0070b390(&local_1c,0x1781,"..\\ElfTeamFightWnd.cpp"), cVar60 != '\0')) {
    local_1c[0x28] = 0x1e;
    FUN_009c4d30(local_38,local_30,local_2c);
    FUN_009c5320();
  }
  *(undefined1 *)(param_1 + 0x164) = 0;
  local_8._0_1_ = 5;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar63 = local_14[1] + -1;
    local_14[1] = iVar63;
    UNLOCK();
    if (iVar63 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar63 = local_18[1] + -1;
    local_18[1] = iVar63;
    UNLOCK();
    if (iVar63 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar63 = param_2[1] + -1;
    param_2[1] = iVar63;
    UNLOCK();
    if (iVar63 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0094a5e0 @ 0094a5e0 (141 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094a5e0(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = *(int *)(*param_1 + 0xc);
    if (iVar1 != 0) {
      (**(code **)(*param_2 + 0x8c))(&param_2,*(undefined4 *)(iVar1 + 8));
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      FUN_0045b550(_DAT_00d7136c,1);
    }
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
      *param_1 = 0;
    }
  }
  return;
}



// --- FUN_0094a670 @ 0094a670 (584 bytes) ---

void __fastcall FUN_0094a670(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c16e9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfTeamFightWnd::vftable;
  local_8 = 0xb;
  if ((undefined4 *)param_1[0x6c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x6c])(1);
    param_1[0x6c] = 0;
  }
  if ((undefined4 *)param_1[0x8d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8d])(1);
    param_1[0x8d] = 0;
  }
  if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8e])(1);
    param_1[0x8e] = 0;
  }
  if ((undefined4 *)param_1[0x8f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x8f])(1);
    param_1[0x8f] = 0;
  }
  if ((undefined4 *)param_1[0x90] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x90])(1);
    param_1[0x90] = 0;
  }
  piVar1 = (int *)param_1[0x149];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x149] = 0;
  }
  piVar1 = (int *)param_1[0x14a];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x14a] = 0;
  }
  FUN_006c32b0();
  FUN_006c32b0();
  piVar1 = (int *)param_1[0x14a];
  local_8._0_1_ = 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x149];
  local_8._0_1_ = 7;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8._0_1_ = 6;
  _eh_vector_destructor_iterator_(param_1 + 0xee,0x1c,4,FUN_006703d0);
  local_8._0_1_ = 5;
  _eh_vector_destructor_iterator_(param_1 + 0xde,0x10,4,FUN_006b4ab0);
  local_8._0_1_ = 4;
  _eh_vector_destructor_iterator_(param_1 + 0xc2,0x1c,4,FUN_006703d0);
  local_8 = CONCAT31(local_8._1_3_,3);
  _eh_vector_destructor_iterator_(param_1 + 0xa6,0x1c,4,FUN_006703d0);
  if (0xf < (uint)param_1[0x89]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x84]);
  }
  param_1[0x89] = 0xf;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (0xf < (uint)param_1[0x82]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7d]);
  }
  param_1[0x82] = 0xf;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  if (0xf < (uint)param_1[0x7a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x75]);
  }
  param_1[0x7a] = 0xf;
  param_1[0x79] = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  local_8 = 0xffffffff;
  FUN_0099b4d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0094a8d0 @ 0094a8d0 (223 bytes) ---

void FUN_0094a8d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0xa8) != 0x15)) {
      (**(code **)(*piVar1 + 0x48))();
    }
    else {
      iVar2 = FUN_005fa4a0();
      if (iVar2 != 0) {
        (**(code **)(*piVar1 + 0x44))(iVar2 + 8,iVar2 + 4);
      }
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if (iVar2 == 0) {
      FUN_00455150("alphatex.dds");
      (**(code **)(*piVar1 + 0x40))();
    }
    else {
      iVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x94);
      if (iVar2 != 0) {
        FUN_004130d0(iVar2 + 8);
        (**(code **)(*piVar1 + 0x40))();
        return;
      }
    }
  }
  return;
}



// --- FUN_0094a9b0 @ 0094a9b0 (293 bytes) ---

undefined4 * __fastcall FUN_0094a9b0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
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
  puStack_c = &LAB_00c16eb7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CElfTeamFightJoinWnd::vftable;
  local_8 = 0;
  DAT_00d778a0 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a0);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_8._0_1_ = 1;
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,2,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_009ce5a0(iVar4,iVar2,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0094aae0 @ 0094aae0 (402 bytes) ---

undefined4 * __thiscall FUN_0094aae0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16ed9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CElfTeamFightReplyWnd::vftable;
  local_8 = 0;
  DAT_00d778a4 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x293f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  local_8._0_1_ = 1;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    param_3 = param_3 + 4;
  }
  else {
    param_3 = *(int *)(param_3 + 4);
  }
  FUN_004ff500(local_38,&DAT_00c4f13c,param_3);
  ppppcVar7 = (char ****)local_34[0];
  if (local_20 < 0x10) {
    ppppcVar7 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_8._0_1_ = 2;
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_009ce5a0(iVar5,iVar2,0);
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0094ac80 @ 0094ac80 (289 bytes) ---

undefined4 * __fastcall FUN_0094ac80(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16ef3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ce420();
  *param_1 = CElfTeamFightLeaveWnd::vftable;
  local_8 = 0;
  DAT_00d778a8 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2931);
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
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_38,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,local_14,0);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0094adb0 @ 0094adb0 (158 bytes) ---

undefined4 __thiscall
FUN_0094adb0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_3;
  if (3 < param_3 - 0x3ebU) {
    if (param_3 != 0x1fa3) {
      return 0;
    }
    *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(param_1 + 0x228);
    return 1;
  }
  param_3 = 0;
  cVar2 = FUN_006e3de0(&param_3,iVar1,"..\\ElfTeamFightWnd.cpp");
  if (cVar2 == '\0') {
    return 0;
  }
  *param_2 = 1;
  switch(iVar1 + -0x3eb) {
  case 0:
    uVar3 = 0x2850;
    break;
  case 1:
    uVar3 = 0x2851;
    break;
  case 2:
    uVar3 = 0x284f;
    break;
  case 3:
    uVar3 = 0x2d0a;
    break;
  default:
    goto switchD_0094aded_default;
  }
  uVar3 = FUN_005f96d0(uVar3);
  FUN_005000d0(uVar3);
switchD_0094aded_default:
  return 1;
}



// --- FUN_0094ae60 @ 0094ae60 (748 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094ae60(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined **local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined4 local_5c;
  uint local_4c;
  uint local_44;
  undefined4 local_3c;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16f13;
  local_10 = ExceptionList;
  if (((param_2 != (int *)0x0) && (*(int *)(param_4 + 4) != 0)) &&
     (6 < (uint)(*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2))) {
    ExceptionList = &local_10;
    if (*param_1 != 0) {
      ExceptionList = &local_10;
      FUN_0094a5e0(param_1,param_2);
    }
    local_94 = 0;
    local_90 = 0;
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_3c = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_8 = 0;
    FUN_00791c60();
    local_88 = param_3;
    if ((*(int *)(param_4 + 4) == 0) || (*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2 == 0)) {
      FUN_004dd294();
    }
    puVar1 = *(undefined4 **)(param_4 + 4);
    local_5c = *puVar1;
    if ((puVar1 == (undefined4 *)0x0) || ((uint)(*(int *)(param_4 + 8) - (int)puVar1 >> 2) < 2)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_4 + 4);
    local_14 = (uint *)(iVar2 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar2 >> 2) < 3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_4 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar2 >> 2) < 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_4 + 4);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar3 >> 2) < 5)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(param_4 + 4);
    local_44 = ((*(int *)(iVar4 + 0x10) << 8 | *(uint *)(iVar3 + 0xc) & 0xff) << 8 |
               *(uint *)(iVar2 + 8) & 0xff) << 8 | *local_14 & 0xff;
    if ((iVar4 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar4 >> 2) < 6)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_4 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar2 >> 2) < 7)) {
      FUN_004dd294();
    }
    local_4c = *(int *)(*(int *)(param_4 + 4) + 0x18) << 0x10 | *(uint *)(iVar2 + 0x14) & 0xffff;
    local_14 = (uint *)FUN_00401370(0x10c);
    local_8._0_1_ = 1;
    if (local_14 == (uint *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00b8f990(local_88);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *param_1 = (int)piVar6;
    if (piVar6 != (int *)0x0) {
      cVar5 = (**(code **)(*piVar6 + 0xc))(&local_98);
      if (cVar5 == '\0') {
        if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*param_1)(1);
          *param_1 = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      piVar6 = *(int **)(*param_1 + 0xc);
      if (piVar6 != (int *)0x0) {
        FUN_005f9210(&DAT_00d6f920);
        FUN_006337d0(3);
        FUN_00633a70(0);
        FUN_005f91e0(_DAT_00c8df54);
        (**(code **)(*piVar6 + 8))(0);
        FUN_009f3310(param_2,piVar6[2],1);
      }
      piVar6 = (int *)FUN_0062ec60();
      (**(code **)(*piVar6 + 0x1c))(_DAT_00cab9d8);
    }
    FUN_0045b550(0,1);
    (**(code **)(*param_2 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0094b150 @ 0094b150 (492 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094b150(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined **local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined2 local_84;
  undefined4 local_3c;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16f33;
  local_10 = ExceptionList;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_10;
    if (*param_1 != 0) {
      ExceptionList = &local_10;
      FUN_0094a5e0(param_1,param_2);
    }
    local_94 = 0;
    local_90 = 0;
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_3c = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_8 = 0;
    FUN_00791c60();
    local_88 = param_3;
    local_84 = 0xd6e2;
    local_14 = FUN_00401370(0xf8);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_006b6cd0(param_3);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *param_1 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(&local_98);
      piVar3 = (int *)*param_1;
      if (cVar2 == '\0') {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)(1);
          *param_1 = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      (**(code **)(*piVar3 + 0x5c))(1,param_4,0);
      if (*(int *)(*param_1 + 0x20) != 0) {
        FUN_0062ed00();
      }
      piVar3 = *(int **)(*param_1 + 0xc);
      if (piVar3 != (int *)0x0) {
        iVar1 = piVar3[2];
        *(undefined4 *)(iVar1 + 0x54) = DAT_00d6f920;
        *(undefined4 *)(iVar1 + 0x58) = DAT_00d6f924;
        *(undefined4 *)(iVar1 + 0x5c) = DAT_00d6f928;
        FUN_006337d0(3);
        FUN_00633a70(0);
        FUN_005f91e0(param_5 * _DAT_00c8df54);
        (**(code **)(*piVar3 + 8))(0);
        FUN_009f3310(param_2,piVar3[2],1);
      }
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(_DAT_00cab9dc);
    }
    FUN_0045b550(0,1);
    (**(code **)(*param_2 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0094b340 @ 0094b340 (538 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094b340(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  int *piVar8;
  undefined4 ***local_30 [5];
  uint local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16f55;
  local_10 = ExceptionList;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    piVar8 = *(int **)(*(int *)(param_1 + 0xc) + 8);
    ExceptionList = &local_10;
    if (param_4 != 0) {
      ExceptionList = &local_10;
      param_1 = FUN_00455150(param_4);
      local_8 = 0;
      piVar2 = (int *)(**(code **)(*piVar8 + 0x5c))(&param_1);
      if (piVar2 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6f9ac) {
            bVar1 = 1;
            goto LAB_0094b3c4;
          }
        }
        bVar1 = 0;
LAB_0094b3c4:
        piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
      }
      local_8 = 0xffffffff;
      FUN_00401710();
      if (piVar2 != (int *)0x0) {
        piVar8 = piVar2;
      }
    }
    piVar2 = param_2;
    if (*param_2 != 0) {
      (**(code **)(*piVar8 + 0x8c))(&local_18,*param_2);
      if (local_18 != (int *)0x0) {
        LOCK();
        iVar7 = local_18[1] + -1;
        local_18[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*local_18 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      *piVar2 = 0;
    }
    if (param_3 == 0) {
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar8 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      ExceptionList = local_10;
      return;
    }
    uVar4 = FUN_009ecf20(10);
    uVar5 = FUN_004fea80("s%05d",param_3);
    FUN_00409840(uVar5);
    local_8 = 1;
    ppppuVar6 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar6 = local_30;
    }
    uVar5 = FUN_009ecfc0(ppppuVar6);
    iVar7 = FUN_009eadf0(uVar5);
    *piVar2 = iVar7;
    FUN_009ecf70(uVar4);
    if (*piVar2 != 0) {
      local_14 = FUN_00455150(&DAT_00ca7410);
      local_8._0_1_ = 2;
      FUN_004b8140(&local_14);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      FUN_009f3310(piVar8,*piVar2,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar8 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*piVar2);
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0094b560 @ 0094b560 (326 bytes) ---

void FUN_0094b560(int param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 ***pppuVar4;
  undefined4 **local_30 [5];
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16f67;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  if (param_1 == 0) {
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e80(&local_14,0x1f90,"..\\ElfTeamFightWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_14 + 0x38))(0);
    }
    cVar2 = FUN_006d6e20(&local_18,0x1f91,"..\\ElfTeamFightWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_18 + 0x38))(0);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e80(&local_14,0x1f90,"..\\ElfTeamFightWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_14 + 0x38))(1);
    }
    cVar2 = FUN_006d6e20(&local_18,0x1f91,"..\\ElfTeamFightWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x44))(param_1);
      FUN_00409840(uVar3);
      piVar1 = local_18;
      local_8 = 0;
      pppuVar4 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar4 = local_30;
      }
      (**(code **)(*local_18 + 0x48))(pppuVar4,DAT_00d44290,1);
      (**(code **)(*piVar1 + 0x38))(1);
      FUN_009cc2d0(-(param_2 != '\0') & 2);
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0094b6b0 @ 0094b6b0 (3944 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0094b6b0(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *******local_70 [5];
  uint local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16f89;
  local_10 = ExceptionList;
  fVar5 = 1.0;
  ExceptionList = &local_10;
  if ((NAN(*(float *)(param_1 + 0x51c)) || NAN(*(float *)(param_1 + 0x514))) ==
      (*(float *)(param_1 + 0x51c) == *(float *)(param_1 + 0x514))) {
    fVar4 = _DAT_00d7136c - *(float *)(param_1 + 0x520);
    if (fVar4 < 1.0 != NAN(fVar4)) {
      fVar5 = fVar4;
    }
    ExceptionList = &local_10;
    *(float *)(param_1 + 0x514) =
         (*(float *)(param_1 + 0x51c) - *(float *)(param_1 + 0x518)) * fVar5 +
         *(float *)(param_1 + 0x518);
  }
  (**(code **)(**(int **)(param_1 + 0x264) + 0x48))(_DAT_00d7136c);
  if ((*(int *)(param_1 + 0x544) == 0) ||
     (fVar5 = *(float *)(param_1 + 0x534) + *(float *)(param_1 + 0x538),
     _DAT_00d7136c < fVar5 != (NAN(_DAT_00d7136c) || NAN(fVar5)))) {
    ExceptionList = local_10;
    return;
  }
  *(float *)(param_1 + 0x538) = _DAT_00d7136c;
  piVar2 = (int *)**(int **)(param_1 + 0x540);
  if (piVar2 == *(int **)(param_1 + 0x540)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x52c) = piVar2[2];
  *(int *)(param_1 + 0x530) = piVar2[3];
  *(int *)(param_1 + 0x534) = piVar2[4];
  FUN_00a3edd0(local_24,param_1 + 0x53c,**(undefined4 **)(param_1 + 0x540));
  iVar6 = (int)*(char *)(param_1 + 0x52c);
  switch(iVar6) {
  case 0:
  case 1:
  case 2:
  case 3:
    FUN_00945be0(*(undefined4 *)(param_1 + 0x234 + iVar6 * 4),*(undefined4 *)(param_1 + 0x530),
                 param_1 + 0x244 + iVar6 * 4);
    ExceptionList = local_10;
    return;
  case 4:
    FUN_00945be0(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x530),param_1 + 0x1b4);
    ExceptionList = local_10;
    return;
  case 5:
    switch(*(undefined4 *)(param_1 + 0x530)) {
    case 0xc:
      FUN_0099b820("Camera01");
      ExceptionList = local_10;
      return;
    case 0xd:
      FUN_0099b820("Camera02");
      ExceptionList = local_10;
      return;
    case 0xe:
      *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x534);
      *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x534);
      *(undefined4 *)(param_1 + 0x534) = 0;
      ExceptionList = local_10;
      return;
    case 0xf:
      *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x514);
      *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x534);
      *(undefined4 *)(param_1 + 0x534) = 0;
      *(float *)(param_1 + 0x520) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    case 0x10:
      piVar2 = *(int **)(*(int *)(param_1 + 0x264) + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(0);
        (**(code **)(*piVar2 + 0x4c))();
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x11:
      piVar2 = *(int **)(*(int *)(param_1 + 0x264) + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x12:
      iVar6 = *(int *)(param_1 + 0x264);
      goto LAB_0094ba5c;
    case 0x13:
      piVar2 = *(int **)(*(int *)(param_1 + 0x264) + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(_DAT_00d7136c - _DAT_00c8b788);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x14:
      piVar2 = *(int **)(*(int *)(param_1 + 0x1bc) + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(0);
        (**(code **)(*piVar2 + 0x4c))();
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x15:
      piVar2 = *(int **)(*(int *)(param_1 + 0x1bc) + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x16:
      iVar6 = *(int *)(param_1 + 0x1bc);
LAB_0094ba5c:
      if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0xc) + 0x4c))();
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x17:
      piVar2 = *(int **)(*(int *)(param_1 + 0x1bc) + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(_DAT_00d7136c - _DAT_00c8b788);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x18:
      (**(code **)(**(int **)(param_1 + 200) + 0x38))(1);
      ExceptionList = local_10;
      return;
    case 0x19:
      (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
      FUN_009cdd40(1000);
      FUN_009cdba0();
      FUN_009cdd40(100);
      FUN_009cdba0();
      FUN_00946490(1);
      *(undefined4 *)(param_1 + 0x578) = 0;
      puVar7 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x278) = *puVar7;
      *(undefined4 *)(param_1 + 0x27c) = puVar7[1];
      puVar7 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x280) = *puVar7;
      *(undefined4 *)(param_1 + 0x284) = puVar7[1];
      puVar7 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x288) = *puVar7;
      *(undefined4 *)(param_1 + 0x28c) = puVar7[1];
      puVar7 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x290) = *puVar7;
      *(undefined4 *)(param_1 + 0x294) = puVar7[1];
      puVar7 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x1c4) = *puVar7;
      *(undefined4 *)(param_1 + 0x1c8) = puVar7[1];
      FUN_009485e0();
      FUN_00948de0(0);
      FUN_00948de0(1);
      FUN_00948de0(2);
      FUN_00948de0(3);
      *(undefined1 *)(param_1 + 0x500) = 0;
      *(undefined1 *)(param_1 + 0x501) = 0;
      *(undefined1 *)(param_1 + 0x502) = 0;
      *(undefined1 *)(param_1 + 0x503) = 0;
      FUN_00946bf0();
      ExceptionList = local_10;
      return;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    FUN_0094b340(*(undefined4 *)(param_1 + 0x21c + iVar6 * 4),param_1 + 0x23c + iVar6 * 4,
                 *(undefined4 *)(param_1 + 0x530),0);
    ExceptionList = local_10;
    return;
  case 10:
    FUN_0094b340(*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x1b8,*(undefined4 *)(param_1 + 0x530),0
                );
    ExceptionList = local_10;
    return;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_0094b340(*(undefined4 *)(param_1 + 0x208 + iVar6 * 4),param_1 + 0x228 + iVar6 * 4,
                 *(undefined4 *)(param_1 + 0x530),&DAT_00c8e3f4);
    ExceptionList = local_10;
    return;
  case 0xf:
    FUN_0094b340(*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x1b8,*(undefined4 *)(param_1 + 0x530),
                 &DAT_00c8e330);
    ExceptionList = local_10;
    return;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar3 = iVar6 - 0x10;
    uVar10 = ((int)*(uint *)(param_1 + 0x530) < 1) - 1 & *(uint *)(param_1 + 0x530);
    if (*(int *)(param_1 + 0x234 + uVar3 * 4) != 0) {
      FUN_009cdd40(uVar10);
      FUN_009cdba0();
      if (uVar3 != 0) {
        (**(code **)(**(int **)(param_1 + 0xfc + uVar3 * 4) + 0x38))(0);
      }
      FUN_00946910(uVar3,uVar10);
    }
    if (((uVar10 == 0) && (uVar3 < 4)) &&
       (piVar2 = *(int **)(param_1 + 0xec + uVar3 * 4), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x38))(0);
    }
    if (*(uint *)(param_1 + 0x18c) == uVar3) {
      FUN_009cdd40(uVar10);
      FUN_009cdba0();
      (**(code **)(**(int **)(param_1 + 0x1a8) + 0x38))(0);
      if ((*(uint *)(param_1 + 0xc4) == uVar3) && (uVar10 == 0)) {
        FUN_00946490(1);
        ExceptionList = local_10;
        return;
      }
    }
    break;
  case 0x14:
    FUN_009cdd40(0);
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x38))(0);
    FUN_00945970(*(undefined4 *)(param_1 + 0x530));
    ExceptionList = local_10;
    return;
  case 0x15:
    if (((*(int *)(param_1 + 0x234) != 0) &&
        (iVar6 = *(int *)(*(int *)(param_1 + 0x234) + 0xc), iVar6 != 0)) &&
       (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
      puVar1 = (ushort *)(iVar6 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (((*(int *)(param_1 + 0x238) != 0) &&
        (iVar6 = *(int *)(*(int *)(param_1 + 0x238) + 0xc), iVar6 != 0)) &&
       (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
      puVar1 = (ushort *)(iVar6 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (((*(int *)(param_1 + 0x23c) != 0) &&
        (iVar6 = *(int *)(*(int *)(param_1 + 0x23c) + 0xc), iVar6 != 0)) &&
       (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
      puVar1 = (ushort *)(iVar6 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (((*(int *)(param_1 + 0x240) != 0) &&
        (iVar6 = *(int *)(*(int *)(param_1 + 0x240) + 0xc), iVar6 != 0)) &&
       (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
      puVar1 = (ushort *)(iVar6 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    uVar3 = *(uint *)(param_1 + 0x530);
    if (uVar3 == 0xffffffff) {
      if (((*(int *)(param_1 + 0x234) != 0) &&
          (iVar6 = *(int *)(*(int *)(param_1 + 0x234) + 0xc), iVar6 != 0)) &&
         (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
        puVar1 = (ushort *)(iVar6 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      if (((*(int *)(param_1 + 0x238) != 0) &&
          (iVar6 = *(int *)(*(int *)(param_1 + 0x238) + 0xc), iVar6 != 0)) &&
         (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
        puVar1 = (ushort *)(iVar6 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      if (((*(int *)(param_1 + 0x23c) != 0) &&
          (iVar6 = *(int *)(*(int *)(param_1 + 0x23c) + 0xc), iVar6 != 0)) &&
         (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
        puVar1 = (ushort *)(iVar6 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      if (((*(int *)(param_1 + 0x240) != 0) &&
          (iVar6 = *(int *)(*(int *)(param_1 + 0x240) + 0xc), iVar6 != 0)) &&
         (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
        puVar1 = (ushort *)(iVar6 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      local_1c = *(undefined4 **)(param_1 + 0x234);
      local_58 = _DAT_00c46f4c;
      local_54 = 0.0;
      local_50 = 0.0;
      fVar11 = (float10)FUN_00945ef0(&local_58);
      local_1c = *(undefined4 **)(param_1 + 0x238);
      local_58 = 1.0;
      local_54 = 1.0;
      local_50 = (float)fVar11;
      fVar11 = (float10)FUN_00945ef0(&local_58);
      local_1c = *(undefined4 **)(param_1 + 0x23c);
      local_58 = _DAT_00c4a2a8;
      local_54 = (float)_DAT_00c468a0;
      local_50 = (float)fVar11;
      fVar11 = extraout_ST1;
      fVar12 = (float10)FUN_00945ef0(&local_58);
      local_1c = *(undefined4 **)(param_1 + 0x240);
      local_58 = (float)extraout_ST1_00;
      local_54 = (float)fVar11;
      local_50 = (float)fVar12;
      FUN_00945ef0(&local_58);
      (**(code **)(**(int **)(param_1 + 400) + 0x38))(0);
      (**(code **)(**(int **)(param_1 + 0x198) + 0x38))(0);
      (**(code **)(**(int **)(param_1 + 0x1a0) + 0x38))(0);
      (**(code **)(**(int **)(param_1 + 0x1a8) + 0x38))(0);
      *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
      ExceptionList = local_10;
      return;
    }
    if (uVar3 < 4) {
      local_1c = *(undefined4 **)(param_1 + 0x234 + uVar3 * 4);
      FUN_00945ef0(&DAT_00d6f920);
      iVar6 = *(int *)(param_1 + 0x234 + uVar3 * 4);
      if (((iVar6 != 0) && (iVar6 = *(int *)(iVar6 + 0xc), iVar6 != 0)) &&
         (iVar6 = *(int *)(iVar6 + 8), iVar6 != 0)) {
        puVar1 = (ushort *)(iVar6 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      (**(code **)(**(int **)(param_1 + 400) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0x198) + 0x38))(1);
      local_1c = (undefined4 *)FUN_0060f2f0(3);
      puVar7 = (undefined4 *)FUN_0060f2f0(1);
      FUN_00945ca0(*(undefined4 *)(param_1 + 400),*puVar7,*local_1c);
      iVar6 = param_1 + 0x308 + uVar3 * 0x1c;
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0x198) + 0x48))(iVar6,DAT_00d44290,1);
      iVar6 = **(int **)(param_1 + 0x1a0);
      uVar8 = FUN_009cd970(DAT_00d44290,1);
      uVar8 = FUN_004fea80("%d/100",uVar8);
      (**(code **)(iVar6 + 0x48))(uVar8);
      uVar8 = FUN_009cd970();
      FUN_009cdd40(uVar8);
      (**(code **)(**(int **)(param_1 + 0x1a8) + 0x38))(0);
      *(uint *)(param_1 + 0x18c) = uVar3;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x16:
    FUN_00945f20(*(undefined4 *)(param_1 + 0x530));
    ExceptionList = local_10;
    return;
  case 0x17:
    FUN_009460d0(*(undefined4 *)(param_1 + 0x530));
    ExceptionList = local_10;
    return;
  case 0x18:
    FUN_0094b560(*(undefined4 *)(param_1 + 0x530),0);
    ExceptionList = local_10;
    return;
  case 0x19:
    FUN_0094b560(*(undefined4 *)(param_1 + 0x530),1);
    ExceptionList = local_10;
    return;
  case 0x1a:
    FUN_004128c0("Multi");
    local_8 = 1;
    iVar6 = (**(code **)(**(int **)(param_1 + 0x264) + 0x5c))(local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar6 != 0) {
      (**(code **)(**(int **)(param_1 + 0x264) + 0x8c))(local_20,iVar6);
      FUN_004016a0();
      FUN_006213c0();
    }
    if (*(int *)(param_1 + 0x530) != 0) {
      uVar8 = FUN_009ecf20(10);
      uVar9 = FUN_004fea80("s%05d",*(undefined4 *)(param_1 + 0x530));
      FUN_00409840(uVar9);
      local_8 = 2;
      if (local_5c < 0x10) {
        local_70[0] = local_70;
      }
      uVar9 = FUN_009ecfc0(local_70[0]);
      iVar6 = FUN_009eadf0(uVar9);
      FUN_009ecf70(uVar8);
      if (iVar6 != 0) {
        FUN_004128c0("Multi");
        local_8._0_1_ = 3;
        FUN_004b8140(local_18);
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_00401710();
        FUN_009f3310(*(undefined4 *)(param_1 + 0x264),iVar6,1);
        FUN_0045b550(_DAT_00d7136c,1);
        (**(code **)(**(int **)(param_1 + 0x264) + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
        FUN_0045e880(iVar6);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x1c:
    if (*(int *)(param_1 + 0x530) == 0) {
      FUN_00948680(param_1,0x1f3e,8,"F95028.dds",0,1);
      ExceptionList = local_10;
      return;
    }
    FUN_00948680(param_1,0x1f3e,8,"F95029.dds",0,1);
    ExceptionList = local_10;
    return;
  case 0x1d:
    if (*(int *)(param_1 + 0x530) == 1) {
      FUN_00948680(param_1,0x1f8a,0xf,"F0046.dds",1,0);
      FUN_00948680(param_1,0x1f8b,0xf,"F0047.dds",1,0);
      FUN_00948680(param_1,0x1f8c,0xf,"F0048.dds",1,0);
      *(undefined1 *)(param_1 + 0x5a6) = 1;
      *(float *)(param_1 + 0x5a8) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 0x530) == 2) {
      FUN_00948680(param_1,0x1f86,0xf,"F0039.dds",1,0);
      FUN_00948680(param_1,0x1f87,0xf,"F0040.dds",1,0);
      FUN_00948680(param_1,0x1f88,0xf,"F0041.dds",1,0);
      FUN_00948680(param_1,0x1f89,0xf,"F0042.dds",1,0);
      *(undefined1 *)(param_1 + 0x5a6) = 2;
      *(float *)(param_1 + 0x5a8) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x1e:
    if (*(int *)(param_1 + 0x1e4) != 0) {
      if (*(uint *)(param_1 + 0x1e8) < 0x10) {
        pcVar13 = (char *)(param_1 + 0x1d4);
      }
      else {
        pcVar13 = *(char **)(param_1 + 0x1d4);
      }
      goto LAB_0094c56c;
    }
    break;
  case 0x1f:
    if (*(int *)(param_1 + 0x204) != 0) {
      if (*(uint *)(param_1 + 0x208) < 0x10) {
        pcVar13 = (char *)(param_1 + 500);
      }
      else {
        pcVar13 = *(char **)(param_1 + 500);
      }
      goto LAB_0094c56c;
    }
    break;
  case 0x20:
    if (*(int *)(param_1 + 0x220) != 0) {
      if (*(uint *)(param_1 + 0x224) < 0x10) {
        pcVar13 = (char *)(param_1 + 0x210);
      }
      else {
        pcVar13 = *(char **)(param_1 + 0x210);
      }
      goto LAB_0094c56c;
    }
    break;
  case 0x21:
    uVar8 = FUN_004fea80("%s%s.wav","sound\\","e003f01");
    FUN_005ef670(uVar8);
    FUN_006c80c0(uVar8);
    if (*(int *)(param_1 + 0x530) == 1) {
      pcVar13 = "e002f02";
    }
    else {
      if (*(int *)(param_1 + 0x530) != 2) {
        ExceptionList = local_10;
        return;
      }
      pcVar13 = "e002f01";
    }
LAB_0094c56c:
    uVar14 = 0;
    uVar8 = uVar14;
    uVar9 = FUN_004fea80("%s%s.wav","sound\\",pcVar13,0,0);
    FUN_005ef670(uVar9);
    FUN_006c86d0(uVar9,uVar14,uVar8);
    ExceptionList = local_10;
    return;
  case 0x22:
    if (*(int *)(param_1 + 0x530) == 1) {
      FUN_00948680(param_1,0x223d,8,"F95038.dds",1,0);
      *(undefined1 *)(param_1 + 0x5b5) = 2;
    }
    else {
      if (*(int *)(param_1 + 0x530) != 2) {
        ExceptionList = local_10;
        return;
      }
      FUN_00948680(param_1,0x223d,8,"F95037.dds",1,0);
      *(undefined1 *)(param_1 + 0x5b5) = 1;
    }
    *(float *)(param_1 + 0x5b8) = _DAT_00d7136c;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0094c6d0 @ 0094c6d0 (395 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0094c6d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ***pppuVar5;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16fab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if (iVar3 != 0) {
    local_14 = (int *)0x0;
    cVar2 = FUN_006e3e40(&local_14,0x1fa3,"..\\ElfTeamFightWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006829f0(local_40,iVar3 + 4,&DAT_00c74dd8);
      local_8 = 0;
      uVar4 = FUN_009ecf20(0xe);
      pppuVar5 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar5 = local_3c;
      }
      param_2 = FUN_00455150(pppuVar5);
      local_8._0_1_ = 1;
      iVar3 = FUN_009bbd10(&param_2,1);
      local_8._0_1_ = 0;
      FUN_00401710();
      FUN_009ecf70(uVar4);
      piVar1 = local_14;
      if (iVar3 != 0) {
        FUN_009c3c50(*(undefined4 *)(param_1 + 0x228),0,0);
        FUN_009c4920(iVar3);
        uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 2;
        (**(code **)(*piVar1 + 0x34))(uVar4);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_009d79a0();
      }
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
    }
    FUN_00946bf0();
    FUN_009cdd40(0);
    FUN_009cdba0();
    FUN_009cdd40(0);
    FUN_009cdba0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0094c860 @ 0094c860 (951 bytes) ---

undefined4 * __fastcall FUN_0094c860(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1709d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  local_8 = 0;
  *param_1 = CElfTeamFightWnd::vftable;
  param_1[0x31] = 0;
  param_1[99] = 0xffffffff;
  FUN_00a2753b(1);
  param_1[0x7a] = 0xf;
  param_1[0x79] = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  param_1[0x82] = 0xf;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x89] = 0xf;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  local_8._0_1_ = 3;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  local_14 = 3;
  do {
    FUN_00a2753b(1);
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  _eh_vector_constructor_iterator_(param_1 + 0xa6,0x1c,4,FUN_004ffae0,FUN_006703d0);
  local_8._0_1_ = 4;
  _eh_vector_constructor_iterator_(param_1 + 0xc2,0x1c,4,FUN_004ffae0,FUN_006703d0);
  local_8._0_1_ = 5;
  _eh_vector_constructor_iterator_
            (param_1 + 0xde,0x10,4,(_func_void_void_ptr *)&LAB_0070c180,FUN_006b4ab0);
  local_8._0_1_ = 6;
  _eh_vector_constructor_iterator_(param_1 + 0xee,0x1c,4,FUN_004ffae0,FUN_006703d0);
  param_1[0x141] = 0;
  param_1[0x145] = 0x3f800000;
  param_1[0x147] = 0x3f800000;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14d] = 0;
  local_8._0_1_ = 9;
  *(undefined1 *)(param_1 + 0x14b) = 5;
  param_1[0x14c] = 0;
  uVar2 = FUN_0061bb90();
  param_1[0x150] = uVar2;
  param_1[0x151] = 0;
  local_8._0_1_ = 10;
  FUN_00a2753b(1);
  FUN_00a2753b(1);
  uVar2 = FUN_00952360();
  param_1[0x162] = uVar2;
  param_1[0x163] = 0;
  param_1[0x165] = 0;
  param_1[0x16a] = 0;
  local_8._0_1_ = 0xb;
  *(undefined1 *)(param_1 + 0x166) = 0xff;
  *(undefined1 *)((int)param_1 + 0x5a2) = 0;
  *(undefined1 *)((int)param_1 + 0x5a3) = 0xff;
  *(undefined1 *)((int)param_1 + 0x5a6) = 0;
  *(undefined1 *)(param_1 + 0x16b) = 0;
  *(undefined1 *)(param_1 + 0x16d) = 0;
  *(undefined1 *)((int)param_1 + 0x5b5) = 0;
  FUN_009bf5a0();
  FUN_009c0290(0x79);
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0xffffffff;
  param_1[0x92] = 0xffffffff;
  param_1[0x93] = 0xffffffff;
  param_1[0x94] = 0xffffffff;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  iVar3 = FUN_004d95b0(0x70);
  local_8._0_1_ = 0xc;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00470430(0x20,1,&DAT_00d38600,1,1);
  }
  local_8._0_1_ = 0xb;
  if (iVar3 != 0) {
    iVar4 = FUN_0046fec0(0,0,0,0);
    if (iVar4 != 0) {
      uVar6 = 0;
      do {
        *(uint *)(iVar4 + uVar6 * 4) = uVar6 << 0x1b;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x20);
    }
    piVar5 = (int *)FUN_0046aa30(iVar3,&DAT_00d384b8,1);
    piVar1 = (int *)param_1[0x149];
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[0x149] = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  iVar3 = FUN_004d95b0(0x70);
  local_8._0_1_ = 0xd;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00470430(0x20,1,&DAT_00d38600,1,1);
  }
  local_8 = CONCAT31(local_8._1_3_,0xb);
  if (iVar3 != 0) {
    iVar4 = FUN_0046fec0(0,0,0,0);
    if (iVar4 != 0) {
      uVar6 = 0;
      iVar7 = -0x8000000;
      do {
        *(int *)(iVar4 + uVar6 * 4) = iVar7;
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + -0x8000000;
      } while (uVar6 < 0x20);
    }
    piVar5 = (int *)FUN_0046aa30(iVar3,&DAT_00d384b8,1);
    piVar1 = (int *)param_1[0x14a];
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[0x14a] = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0094cc20 @ 0094cc20 (164 bytes) ---

void __thiscall FUN_0094cc20(int *param_1,int param_2)

{
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c170af;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00ba9d20(param_1 + 0x34);
    FUN_0063d550(2,0xf,local_20);
    local_8 = 0xffffffff;
    if (local_1c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c);
    }
  }
  else {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x79,&local_18);
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0094ccd0 @ 0094ccd0 (1628 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0094ccd0(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 local_58 [16];
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17117;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1b5a) {
    if (uVar1 == 0x1b59) {
      if (*(int *)(param_1 + 0x228) == 0) {
        return 1;
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 4;
      param_2 = 1;
      ExceptionList = &local_10;
      FUN_00ba9d20(&param_2);
      FUN_00ba9d20((int *)(param_1 + 0x228));
      FUN_0063d550(2,0x11,local_48);
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 0x3ec) {
      if (uVar1 == 0x3eb) {
        if (_DAT_00d7136c <= *(float *)(param_1 + 0x594)) {
          return 1;
        }
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x594) = _DAT_00d7136c;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 0;
        param_2 = 0x10;
        FUN_00ba9d20(&param_2);
        FUN_0063d550(2,0x13,local_48);
        *(undefined1 *)(param_1 + 0x598) = 1;
        *(undefined1 *)(param_1 + 0x5ac) = 0;
        *(undefined1 *)(param_1 + 0x5b4) = 0;
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 100) {
        param_2 = 0;
        ExceptionList = &local_10;
        cVar2 = FUN_0070b390(&param_2,0x1781,"..\\ElfTeamFightWnd.cpp");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_009c77b0(1);
        FUN_009c5320();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 != 0x65) {
        return 1;
      }
      param_2 = 0;
      ExceptionList = &local_10;
      cVar2 = FUN_0070b390(&param_2,0x1781,"..\\ElfTeamFightWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c7b70(1);
      FUN_009c5320();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 0x3ef) {
      if (uVar1 == 0x3ee) {
        if (_DAT_00d7136c <= *(float *)(param_1 + 0x594)) {
          return 1;
        }
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x594) = _DAT_00d7136c;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 3;
        param_2 = 0x10;
        FUN_00ba9d20(&param_2);
        FUN_0063d550(2,0x13,local_48);
        iVar3 = _rand();
        *(undefined1 *)(param_1 + 0x5ac) = 0;
        *(undefined1 *)(param_1 + 0x5b4) = 0;
        *(char *)(param_1 + 0x598) = (char)(iVar3 % 3);
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 0x3ec) {
        if (_DAT_00d7136c <= *(float *)(param_1 + 0x594)) {
          return 1;
        }
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x594) = _DAT_00d7136c;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 1;
        param_2 = 0x10;
        FUN_00ba9d20(&param_2);
        FUN_0063d550(2,0x13,local_48);
        *(undefined1 *)(param_1 + 0x598) = 2;
        *(undefined1 *)(param_1 + 0x5ac) = 0;
        *(undefined1 *)(param_1 + 0x5b4) = 0;
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 != 0x3ed) {
        return 1;
      }
      if (_DAT_00d7136c <= *(float *)(param_1 + 0x594)) {
        return 1;
      }
      ExceptionList = &local_10;
      *(float *)(param_1 + 0x594) = _DAT_00d7136c;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 2;
      param_2 = 0x10;
      FUN_00ba9d20(&param_2);
      FUN_0063d550(2,0x13,local_48);
      *(undefined1 *)(param_1 + 0x598) = 0;
      *(undefined1 *)(param_1 + 0x5ac) = 0;
      *(undefined1 *)(param_1 + 0x5b4) = 0;
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 != 0x13ba) {
      return 1;
    }
switchD_0094d058_caseD_1b5b:
    if (DAT_00d778a8 == 0) {
      ExceptionList = &local_10;
      param_2 = FUN_00401370(0xd0);
      local_8 = 8;
      if (param_2 != 0) {
        FUN_0094ac80();
      }
    }
  }
  else {
    if (9000 < uVar1) {
      return 1;
    }
    if (uVar1 == 9000) {
      local_38 = 0xd8;
      local_34 = 0x79;
      local_30 = 0x21b2;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_38);
      ExceptionList = local_10;
      return 1;
    }
    switch(uVar1) {
    case 0x1b5a:
    case 0x1b5f:
    case 0x1b63:
    case 0x1b67:
      iVar3 = 0;
      switch(uVar1) {
      case 0x1b5a:
        iVar3 = 0;
        break;
      case 0x1b5f:
        iVar3 = 1;
        break;
      case 0x1b63:
        iVar3 = 2;
        break;
      case 0x1b67:
        iVar3 = 3;
      }
      local_18 = iVar3 * 0x10 + 0x378 + param_1;
      ExceptionList = &local_10;
      iVar5 = FUN_009d2a70();
      if (iVar5 != 0) {
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        param_2 = param_1 + iVar3 * 0xc;
        local_8 = 10;
        FUN_00ba9d20(param_2 + 0x4a0);
        FUN_00ba9d20(param_1 + (iVar3 * 3 + 0x129) * 4);
        FUN_00ba9d20(param_2 + 0x4a8);
        FUN_00ba9d20(param_1 + 0x4d0 + iVar3 * 4);
        FUN_00ba9d20(param_1 + 0x4e0 + iVar3 * 4);
        uVar4 = FUN_0060f2f0(0);
        FUN_00ba9d20(uVar4);
        FUN_00ba9d20(param_1 + 0x4f0 + iVar3 * 4);
        (**(code **)(*DAT_00d76b9c + 8))(0x6e);
        iVar3 = param_1 + 0x308 + iVar3 * 0x1c;
        local_20 = 0xc6;
        local_1c = iVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_20);
        local_28 = local_48;
        local_2c = 0xc4;
        local_24 = iVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_2c);
        FUN_006b4ab0();
      }
      break;
    case 0x1b5b:
    case 0x1b5e:
    case 0x1b62:
    case 0x1b66:
      goto switchD_0094d058_caseD_1b5b;
    case 0x1b5c:
      local_14 = 0x118;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x79,&local_14);
      break;
    case 0x1b5d:
    case 0x1b61:
    case 0x1b65:
      if (_DAT_00d7136c < *(float *)(param_1 + 0x504) ==
          (NAN(_DAT_00d7136c) || NAN(*(float *)(param_1 + 0x504)))) {
        iVar3 = 0;
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x504) = _DAT_00d7136c + _DAT_00c4688c;
        iVar5 = *(int *)(*(int *)(param_2 + 8) + 4);
        if (iVar5 == 0x1b5d) {
          iVar3 = 1;
        }
        else if (iVar5 == 0x1b61) {
          iVar3 = 2;
        }
        else if (iVar5 == 0x1b65) {
          iVar3 = 3;
        }
        bVar6 = *(char *)(iVar3 + 0x500 + param_1) == '\0';
        param_2 = (uint)bVar6;
        *(bool *)(iVar3 + 0x500 + param_1) = bVar6;
        FUN_00a41cf0(1,&param_2);
        local_8 = 9;
        FUN_0063d550(2,0x11,local_58);
        FUN_006b4ab0();
      }
      break;
    case 0x1b60:
      ExceptionList = &local_10;
      uVar4 = FUN_008ebee0(1,1);
      local_8 = 5;
      FUN_0063d550(2,0x10,uVar4);
      FUN_006b4ab0();
      break;
    case 0x1b64:
      ExceptionList = &local_10;
      uVar4 = FUN_008ebee0(1,2);
      local_8 = 6;
      FUN_0063d550(2,0x10,uVar4);
      FUN_006b4ab0();
      break;
    case 0x1b68:
      ExceptionList = &local_10;
      uVar4 = FUN_008ebee0(1,3);
      local_8 = 7;
      FUN_0063d550(2,0x10,uVar4);
      FUN_006b4ab0();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0094d380 @ 0094d380 (171 bytes) ---

undefined4 __thiscall FUN_0094d380(int param_1,int param_2)

{
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17129;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(*(int *)(param_2 + 8) + 4) == 0x1fa3) && (*(int *)(param_1 + 0xc4) == 0)) {
    ExceptionList = &local_10;
    FUN_009485e0();
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    param_2 = 0;
    FUN_00ba9d20(&param_2);
    param_2 = 0;
    FUN_00ba9d20(&param_2);
    FUN_0063d550(2,0x11,local_20);
    if (local_1c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0094d430 @ 0094d430 (417 bytes) ---

uint __fastcall FUN_0094d430(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_2c [4];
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
  puStack_c = &LAB_00c1713b;
  local_10 = ExceptionList;
  puVar5 = (undefined4 *)ExceptionList;
  if (*(int *)(param_1 + 0xc4) == 0) {
    ExceptionList = &local_10;
    if (DAT_00d76c00 == (undefined4 *)0x0) {
      ExceptionList = &local_10;
      FUN_006cf9f0();
    }
    iVar1 = DAT_00d76c00[2];
    puVar5 = DAT_00d76c00;
    if (iVar1 != 0) {
      ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,&CWnd::RTTI_Type_Descriptor,
                       &CSlot::RTTI_Type_Descriptor,0);
      iVar3 = ___RTDynamicCast(iVar1,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      puVar5 = *(undefined4 **)(iVar3 + 0x24);
      if (puVar5[4] == 4) {
        uVar8 = *(undefined4 *)(*(int *)(iVar1 + 8) + 4);
        ___RTDynamicCast(puVar5,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CInventoryUI::RTTI_Type_Descriptor,0,uVar8);
        puVar4 = (undefined4 *)FUN_006d7760(uVar8);
        puVar5 = puVar4;
        if ((((((uint)puVar4 & 0xffff) != 0xffffffff) &&
             (puVar5 = (undefined4 *)FUN_00604210(), puVar5[0x82] != 0)) &&
            (puVar4 = (undefined4 *)FUN_006945b0((uint)puVar4 & 0xffff), puVar5 = puVar4,
            puVar4 != (undefined4 *)0x0)) &&
           ((puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(puVar4[0x17]),
            puVar5 = puVar6, puVar6 != (undefined4 *)0x0 && (puVar6[0x29] == 0x2b)))) {
          puVar5 = &local_14;
          puVar9 = &local_18;
          local_18 = 0xffffffff;
          local_14 = 0xffffffff;
          uVar8 = puVar4[0x17];
          uVar7 = 0;
          FUN_00604210(0,uVar8,puVar9,puVar5);
          cVar2 = FUN_006916a0(uVar7,uVar8,puVar9,puVar5);
          if (cVar2 != '\0') {
            uVar11 = 0;
            uVar10 = 0;
            uVar8 = local_18;
            uVar7 = local_14;
            FUN_00604210(local_18,local_14,0,0);
            puVar5 = (undefined4 *)FUN_00695210(uVar8,uVar7,uVar10,uVar11);
            if ((char)puVar5 != '\0') goto LAB_0094d5bf;
          }
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_8 = 0;
          local_1c = 0;
          FUN_00ba9d20(&local_1c);
          local_1c = *puVar6;
          FUN_00ba9d20(&local_1c);
          FUN_0063d550(2,0x11,local_2c);
          puVar5 = (undefined4 *)FUN_006b4ab0();
        }
      }
    }
  }
LAB_0094d5bf:
  ExceptionList = local_10;
  return (uint)puVar5 & 0xffffff00;
}



// --- FUN_0094d5e0 @ 0094d5e0 (9441 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0094d5e0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [16];
  undefined1 local_6c [8];
  undefined1 local_64 [32];
  undefined1 local_44 [32];
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  char local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x58c) == 0) {
    return;
  }
  piVar1 = (int *)**(int **)(param_1 + 0x588);
  if (piVar1 == *(int **)(param_1 + 0x588)) {
    FUN_004dd294();
  }
  FUN_00a27427(piVar1 + 2);
  FUN_00a27478(param_1 + 0x57c);
  fVar2 = (float)local_20 * _DAT_00c46890 + (float)local_24;
  fVar3 = _DAT_00d7136c - *(float *)(param_1 + 0x578);
  if (fVar3 < fVar2 != (NAN(fVar3) || NAN(fVar2))) {
    return;
  }
  piVar1 = (int *)**(int **)(param_1 + 0x588);
  if (piVar1 == *(int **)(param_1 + 0x588)) {
    FUN_004dd294();
  }
  puVar6 = piVar1 + 2;
  puVar9 = (undefined4 *)(param_1 + 0x548);
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00a3edd0(&local_18,param_1 + 0x584,**(undefined4 **)(param_1 + 0x588));
  *(undefined4 *)(param_1 + 0x538) = 0;
  FUN_00945390();
  local_14 = (int)*(char *)(param_1 + 0x550);
  switch(local_14) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x1c0) + 8000) * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_8c,param_1 + 0x548,uVar5);
    *(undefined4 *)(param_1 + 0x1c4) = *puVar6;
    local_8 = 0;
    *(undefined4 *)(param_1 + 0x1c8) = puVar6[1];
    local_10[0] = '\x1b';
    local_c = 0xffffffff;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 4;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x15';
    local_c = local_14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x16';
    local_c = 0xffffffff;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x17';
    local_c = 0xffffffff;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\0';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x01';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x02';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x03';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x06';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\a';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\b';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\t';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\v';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\f';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\r';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x0e';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x04';
    local_c = 1;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x10;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xd;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a0;
    local_10[0] = '\x05';
    local_c = 0xe;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 5;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x570);
    local_8 = 0;
    local_10[0] = '\x19';
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46894;
    local_10[0] = '\x04';
    local_c = 0x65;
    FUN_009525c0(local_10);
    local_8 = _DAT_00caba54;
    local_10[0] = '\x05';
    local_c = 0xf;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x15;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x04';
    local_c = 0x65;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 9;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xc;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 0xb;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x04';
    local_c = 0x3fd;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c9aee8;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = ' ';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x13;
    FUN_009525c0(local_10);
    iVar7 = FUN_009cd970();
    local_8 = 0;
    local_10[0] = (char)local_14;
    if (*(int *)(param_1 + 0x554 + local_14 * 4) == iVar7) {
      local_c = 0xc30;
      FUN_009525c0(local_10);
      local_c = 0x15;
    }
    else {
      local_c = 0xcef;
      FUN_009525c0(local_10);
      local_c = 0xb;
    }
    local_8 = 0;
    local_10[0] = (char)local_14 + '\v';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_c = *(undefined4 *)(param_1 + 0x554 + local_14 * 4);
    local_10[0] = (char)local_14 + '\x10';
    FUN_009525c0(local_10);
    local_8 = _DAT_00caba50;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0x3f800000;
    local_10[0] = '\x05';
    local_c = 0xf;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46894;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    return;
  case 4:
  case 5:
  case 6:
  case 7:
    local_14 = local_14 + -4;
    iVar7 = FUN_009cd970();
    if (iVar7 == 0) {
      return;
    }
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x268 + (*(byte *)(param_1 + 0x550) & 3) * 4) + 8000)
                           * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_7c,param_1 + 0x548,uVar5);
    local_8 = 0;
    uVar8 = *(byte *)(param_1 + 0x550) & 3;
    *(undefined4 *)(param_1 + 0x278 + uVar8 * 8) = *puVar6;
    *(undefined4 *)(param_1 + 0x27c + uVar8 * 8) = puVar6[1];
    local_c = (int)*(char *)(param_1 + 0x574);
    local_10[0] = '\x1b';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 4;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x15';
    local_c = local_14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x16';
    local_c = 0;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x56c);
    local_8 = 0;
    local_10[0] = '\x17';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\0';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x01';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x02';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x03';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x06';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\a';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\b';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\t';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\v';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\f';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\r';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x0e';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x04';
    local_c = 1;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x10;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xc;
    FUN_009525c0(local_10);
    local_8 = 0x3f800000;
    local_10[0] = '\x05';
    local_c = 0xe;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14;
    local_c = 0xc35;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 5;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x570);
    local_8 = _DAT_00c46894;
    local_10[0] = '\x18';
    FUN_009525c0(local_10);
    local_8 = _DAT_00c82ec4;
    local_10[0] = '\x05';
    local_c = 0xf;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x11;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = (char)local_14;
    local_c = 0xc2f;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 8;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xd;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 10;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14 + '\x06';
    local_c = 0x167bc;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14;
    local_c = 0xc32;
    FUN_009525c0(local_10);
    if (*(char *)(param_1 + 0x551) == '\x02') {
      local_8 = _DAT_00c4a120;
      local_10[0] = '\x05';
      local_c = 0x17;
      FUN_009525c0(local_10);
      local_8 = _DAT_00caba4c;
LAB_0094eb61:
      local_c = (int)*(char *)(param_1 + 0x551);
      local_10[0] = '\"';
    }
    else {
      local_8 = 0;
      local_c = (*(int *)(param_1 + 0x568) + *(int *)(param_1 + 0x564)) / 2;
      local_10[0] = '\x14';
      FUN_009525c0(local_10);
      local_8 = 0;
      local_10[0] = '\n';
      local_c = 0xb;
      FUN_009525c0(local_10);
      local_8 = _DAT_00c60430;
      local_10[0] = '\x04';
      local_c = 0x3f3;
      FUN_009525c0(local_10);
      local_c = (int)*(char *)(param_1 + 0x551);
      local_8 = 0;
      local_10[0] = '\"';
      FUN_009525c0(local_10);
      local_c = *(undefined4 *)(param_1 + 0x564);
      local_8 = 0;
      local_10[0] = '\x14';
      FUN_009525c0(local_10);
      local_8 = 0;
      local_10[0] = '\n';
      local_c = 0xb;
      FUN_009525c0(local_10);
      local_8 = _DAT_00c4a120;
      local_10[0] = '\x04';
      local_c = 0x3f3;
      FUN_009525c0(local_10);
      local_10[0] = '\x05';
      local_c = 0x17;
      local_8 = _DAT_00c8baa8;
    }
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    local_14 = local_14 + -8;
    iVar7 = FUN_009cd970();
    if (iVar7 == 0) {
      return;
    }
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x268 + (*(byte *)(param_1 + 0x550) & 3) * 4) + 8000)
                           * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_44,param_1 + 0x548,uVar5);
    local_8 = 0;
    uVar8 = *(byte *)(param_1 + 0x550) & 3;
    *(undefined4 *)(param_1 + 0x278 + uVar8 * 8) = *puVar6;
    *(undefined4 *)(param_1 + 0x27c + uVar8 * 8) = puVar6[1];
    local_c = (int)*(char *)(param_1 + 0x574);
    local_10[0] = '\x1b';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 4;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x15';
    local_c = local_14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x16';
    local_c = 1;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x56c);
    local_8 = 0;
    local_10[0] = '\x17';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\0';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x01';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x02';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x03';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x06';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\a';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\b';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\t';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\v';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\f';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\r';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x0e';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x04';
    local_c = 1;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x10;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xc;
    FUN_009525c0(local_10);
    local_8 = 0x3f800000;
    local_10[0] = '\x05';
    local_c = 0xe;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14;
    local_c = 0xc34;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 5;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x570);
    local_8 = _DAT_00c4b1e8;
    local_10[0] = '\x18';
    FUN_009525c0(local_10);
    local_8 = _DAT_00c82ec4;
    local_10[0] = '\x05';
    local_c = 0xf;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x11;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = (char)local_14;
    local_c = 0xc2f;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 8;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xd;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 10;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14 + '\x06';
    local_c = 0x167b2;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14;
    local_c = 0xc31;
    FUN_009525c0(local_10);
    local_10[0] = '\x05';
    if (*(char *)(param_1 + 0x551) == '\x02') {
      local_8 = _DAT_00caba48;
      local_c = 0x17;
      FUN_009525c0(local_10);
      local_c = (int)*(char *)(param_1 + 0x551);
      local_10[0] = '\"';
      local_8 = _DAT_00caba44;
    }
    else {
      local_8 = _DAT_00c60430;
      local_c = 0;
      FUN_009525c0(local_10);
      local_c = *(undefined4 *)(param_1 + 0x564);
      local_8 = 0;
      local_10[0] = '\x14';
      FUN_009525c0(local_10);
      local_8 = 0;
      local_10[0] = '\n';
      local_c = 0xb;
      FUN_009525c0(local_10);
      local_8 = _DAT_00c4a120;
      local_10[0] = '\x04';
      local_c = 0x3f3;
      FUN_009525c0(local_10);
      local_c = (int)*(char *)(param_1 + 0x551);
      local_8 = 0;
      local_10[0] = '\"';
      FUN_009525c0(local_10);
      local_10[0] = '\x05';
      local_c = 0x17;
      local_8 = _DAT_00c8baa8;
    }
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a0;
    local_10[0] = '\x05';
    local_c = 0xf;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46894;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    local_14 = local_14 + -0xc;
    iVar7 = FUN_009cd970();
    if (iVar7 == 0) {
      return;
    }
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x268 + (*(byte *)(param_1 + 0x550) & 3) * 4) + 8000)
                           * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_64,param_1 + 0x548,uVar5);
    local_8 = 0;
    uVar8 = *(byte *)(param_1 + 0x550) & 3;
    *(undefined4 *)(param_1 + 0x278 + uVar8 * 8) = *puVar6;
    *(undefined4 *)(param_1 + 0x27c + uVar8 * 8) = puVar6[1];
    local_c = (int)*(char *)(param_1 + 0x574);
    local_10[0] = '\x1b';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 4;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x15';
    local_c = local_14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x16';
    local_c = 2;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x56c);
    local_8 = 0;
    local_10[0] = '\x17';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\0';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x01';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x02';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x03';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x06';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\a';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\b';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\t';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\v';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\f';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\r';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x0e';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x04';
    local_c = 1;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x10;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xc;
    FUN_009525c0(local_10);
    local_8 = 0x3f800000;
    local_10[0] = '\x05';
    local_c = 0xe;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14;
    local_c = 0xc36;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 5;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x570);
    local_8 = _DAT_00c46894;
    local_10[0] = '\x18';
    FUN_009525c0(local_10);
    local_8 = _DAT_00c82ec4;
    local_10[0] = '\x05';
    local_c = 0xf;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x11;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = (char)local_14;
    local_c = 0xc2f;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 8;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xd;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c46f4c;
    local_10[0] = '\x05';
    local_c = 10;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14 + '\x06';
    local_c = 0x167c6;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = (char)local_14;
    local_c = 0xc33;
    FUN_009525c0(local_10);
    local_10[0] = '\x05';
    if (*(char *)(param_1 + 0x551) == '\x02') {
      local_8 = _DAT_00caba40;
      local_c = 0x17;
      FUN_009525c0(local_10);
      local_8 = _DAT_00caba3c;
      goto LAB_0094eb61;
    }
    local_8 = _DAT_00c8bdf0;
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    iVar7 = *(int *)(param_1 + 0x568) * 3 + *(int *)(param_1 + 0x564);
    local_c = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    local_10[0] = '\x14';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\n';
    local_c = 0xb;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c8d77c;
    local_10[0] = '\x04';
    local_c = 0x3f3;
    FUN_009525c0(local_10);
    local_c = (int)*(char *)(param_1 + 0x551);
    local_8 = 0;
    local_10[0] = '\"';
    FUN_009525c0(local_10);
    local_8 = 0;
    iVar7 = (*(int *)(param_1 + 0x568) + *(int *)(param_1 + 0x564)) * 2;
    local_c = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    local_10[0] = '\x14';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\n';
    local_c = 0xb;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c8d77c;
    local_10[0] = '\x04';
    local_c = 0x3f3;
    FUN_009525c0(local_10);
    local_10[0] = '\x14';
    iVar7 = *(int *)(param_1 + 0x564) * 3 + *(int *)(param_1 + 0x568);
    local_8 = 0;
    local_c = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\n';
    local_c = 0xb;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c8d77c;
    local_10[0] = '\x04';
    local_c = 0x3f3;
    FUN_009525c0(local_10);
    local_8 = 0;
    iVar7 = *(int *)(param_1 + 0x564) * 4;
    local_c = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    local_10[0] = '\x14';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\n';
    local_c = 0xb;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c4a120;
    local_10[0] = '\x04';
    local_c = 0x3f3;
    FUN_009525c0(local_10);
    local_10[0] = '\x05';
    local_c = 0x17;
    local_8 = _DAT_00c6044c;
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    local_14 = local_14 + -0x10;
    iVar7 = FUN_009cd970();
    if (iVar7 == 0) {
      return;
    }
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x268 + (*(byte *)(param_1 + 0x550) & 3) * 4) + 3000)
                           * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_84,param_1 + 0x548,uVar5);
    local_8 = 0;
    uVar8 = *(byte *)(param_1 + 0x550) & 3;
    *(undefined4 *)(param_1 + 0x278 + uVar8 * 8) = *puVar6;
    *(undefined4 *)(param_1 + 0x27c + uVar8 * 8) = puVar6[1];
    local_c = (int)*(char *)(param_1 + 0x574);
    local_10[0] = '\x1b';
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x18';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 4;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x15';
    local_c = local_14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x16';
    local_c = 3;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x17';
    local_c = 0xffffffff;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\0';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x01';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x02';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x03';
    local_c = 0xc25;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x06';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\a';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\b';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\t';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\v';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\f';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\r';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x0e';
    local_c = 0;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x04';
    local_c = 1;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x10;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0x14;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = '\x05';
    local_c = 0xc;
    FUN_009525c0(local_10);
    local_8 = 0x3f800000;
    local_10[0] = '\x05';
    local_c = 0xe;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c468a4;
    local_10[0] = '\x05';
    local_c = 5;
    FUN_009525c0(local_10);
    local_c = *(undefined4 *)(param_1 + 0x570);
    local_8 = 0;
    local_10[0] = '\x18';
    FUN_009525c0(local_10);
    cVar4 = (char)local_14;
    local_8 = 0;
    local_10[0] = (char)local_14 + '\x06';
    local_c = 0x15;
    FUN_009525c0(local_10);
    local_8 = 0;
    local_10[0] = cVar4;
    local_c = 0xc30;
    FUN_009525c0(local_10);
    local_8 = _DAT_00c926dc;
    goto LAB_0094faa5;
  case -8:
    *(undefined1 *)(param_1 + 0x590) = 1;
    FUN_00946490(1);
    local_14 = 0;
    local_1c[0] = 0x21;
    local_18 = (0 < *(int *)(param_1 + 0x564)) + 1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x1b;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x18;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 4;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x15;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x16;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x17;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0;
    local_18 = (*(int *)(param_1 + 0x554) < 1) + 0xc25;
    FUN_009525c0(local_1c);
    local_1c[0] = 1;
    local_14 = 0;
    local_18 = (*(int *)(param_1 + 0x558) < 1) + 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 2;
    local_18 = (*(int *)(param_1 + 0x55c) < 1) + 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 3;
    local_18 = (*(int *)(param_1 + 0x560) < 1) + 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 6;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 7;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 8;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 9;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xb;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xc;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xd;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xe;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 4;
    local_18 = 1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0x10;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0x14;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0xc;
    FUN_009525c0(local_1c);
    local_14 = 0x3f800000;
    local_1c[0] = 5;
    local_18 = 0xe;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 5;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x1d;
    local_18 = (0 < *(int *)(param_1 + 0x564)) + 1;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c4ae10;
    if (0 < *(int *)(param_1 + 0x564)) {
      local_14 = _DAT_00c9216c;
    }
    local_1c[0] = 5;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0x19;
    FUN_009525c0(local_1c);
    return;
  default:
    goto switchD_0094d6b8_caseD_fffffff9;
  case -2:
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x1c0) + 8000) * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_94,param_1 + 0x548,uVar5);
    *(undefined4 *)(param_1 + 0x1c4) = *puVar6;
    *(undefined4 *)(param_1 + 0x1c8) = puVar6[1];
    return;
  case -1:
    uVar5 = FUN_00945180(0,(*(int *)(param_1 + 0x1c0) + 8000) * 1000);
    puVar6 = (undefined4 *)FUN_00945270(local_6c,param_1 + 0x548,uVar5);
    *(undefined4 *)(param_1 + 0x1c4) = *puVar6;
    local_14 = 0;
    *(undefined4 *)(param_1 + 0x1c8) = puVar6[1];
    local_1c[0] = 0x1b;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x18;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 4;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x15;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x16;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x17;
    local_18 = -1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0;
    local_18 = 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 1;
    local_18 = 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 2;
    local_18 = 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 3;
    local_18 = 0xc25;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 6;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 7;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 8;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 9;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xb;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xc;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xd;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0xe;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 4;
    local_18 = 1;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0x10;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0x14;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0xd;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c468a0;
    local_1c[0] = 5;
    local_18 = 0xe;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c468a4;
    local_1c[0] = 5;
    local_18 = 5;
    FUN_009525c0(local_1c);
    local_18 = *(int *)(param_1 + 0x570);
    local_14 = 0;
    local_1c[0] = 0x19;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c46894;
    local_1c[0] = 4;
    local_18 = 0x65;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00caba54;
    local_1c[0] = 5;
    local_18 = 0xf;
    FUN_009525c0(local_1c);
    local_18 = *(int *)(param_1 + 0x1cc);
    local_14 = 0;
    local_1c[0] = 10;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x1e;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0x3f800000;
    local_1c[0] = 4;
    local_18 = 0x191;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c46f4c;
    local_1c[0] = 5;
    local_18 = 9;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x18;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0xc;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c46f4c;
    local_1c[0] = 5;
    local_18 = 0xb;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c468a4;
    local_1c[0] = 5;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_18 = *(int *)(param_1 + 0x1ec);
    local_14 = 0;
    local_1c[0] = 0x1a;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 0x1f;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0;
    local_1c[0] = 5;
    local_18 = 0x13;
    FUN_009525c0(local_1c);
    iVar7 = FUN_009cd970();
    if (iVar7 != 0) {
      iVar7 = FUN_009cd970();
      local_14 = 0;
      local_1c[0] = 0;
      if (*(int *)(param_1 + 0x554) == iVar7) {
        local_18 = 0xc30;
        FUN_009525c0(local_1c);
        local_18 = 0x15;
      }
      else {
        local_18 = 0xcef;
        FUN_009525c0(local_1c);
        local_18 = 0xb;
      }
      local_14 = 0;
      local_1c[0] = 0xb;
      FUN_009525c0(local_1c);
    }
    local_18 = *(int *)(param_1 + 0x554);
    local_14 = 0;
    local_1c[0] = 0x10;
    FUN_009525c0(local_1c);
    iVar7 = FUN_009cd970();
    if (iVar7 != 0) {
      iVar7 = FUN_009cd970();
      local_14 = 0;
      local_1c[0] = 1;
      if (*(int *)(param_1 + 0x558) == iVar7) {
        local_18 = 0xc30;
        FUN_009525c0(local_1c);
        local_18 = 0x15;
      }
      else {
        local_18 = 0xcef;
        FUN_009525c0(local_1c);
        local_18 = 0xb;
      }
      local_14 = 0;
      local_1c[0] = 0xc;
      FUN_009525c0(local_1c);
    }
    local_18 = *(int *)(param_1 + 0x558);
    local_14 = 0;
    local_1c[0] = 0x11;
    FUN_009525c0(local_1c);
    iVar7 = FUN_009cd970();
    if (iVar7 != 0) {
      iVar7 = FUN_009cd970();
      local_14 = 0;
      local_1c[0] = 2;
      if (*(int *)(param_1 + 0x55c) == iVar7) {
        local_18 = 0xc30;
        FUN_009525c0(local_1c);
        local_18 = 0x15;
      }
      else {
        local_18 = 0xcef;
        FUN_009525c0(local_1c);
        local_18 = 0xb;
      }
      local_14 = 0;
      local_1c[0] = 0xd;
      FUN_009525c0(local_1c);
    }
    local_18 = *(int *)(param_1 + 0x55c);
    local_14 = 0;
    local_1c[0] = 0x12;
    FUN_009525c0(local_1c);
    iVar7 = FUN_009cd970();
    if (iVar7 != 0) {
      iVar7 = FUN_009cd970();
      local_14 = 0;
      local_1c[0] = 3;
      if (*(int *)(param_1 + 0x560) == iVar7) {
        local_18 = 0xc30;
        FUN_009525c0(local_1c);
        local_18 = 0x15;
      }
      else {
        local_18 = 0xcef;
        FUN_009525c0(local_1c);
        local_18 = 0xb;
      }
      local_14 = 0;
      local_1c[0] = 0xe;
      FUN_009525c0(local_1c);
    }
    local_18 = *(int *)(param_1 + 0x560);
    local_14 = 0;
    local_1c[0] = 0x13;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c4b1e8;
    local_1c[0] = 5;
    local_18 = 0;
    FUN_009525c0(local_1c);
    local_14 = 0x3f800000;
    local_1c[0] = 5;
    local_18 = 0xf;
    FUN_009525c0(local_1c);
    local_14 = _DAT_00c46894;
    local_1c[0] = 5;
    local_18 = 0;
    FUN_009525c0(local_1c);
    return;
  }
  FUN_009525c0(local_10);
  local_8 = _DAT_00c468a0;
  local_10[0] = '\x05';
  local_c = 0xf;
  FUN_009525c0(local_10);
  local_8 = _DAT_00c46894;
LAB_0094faa5:
  local_10[0] = '\x05';
  local_c = 0;
  FUN_009525c0(local_10);
switchD_0094d6b8_caseD_fffffff9:
  return;
}



// --- FUN_0094fb10 @ 0094fb10 (4731 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0094fb10(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  float local_30;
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
  
  iVar3 = (int)param_2;
  puStack_c = &LAB_00c1714d;
  local_10 = ExceptionList;
  if ((*(int *)((int)param_2 + 4) != 0) &&
     (0x1e < (uint)(*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4) >> 2))) {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_8 = 0;
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      iVar2 = param_3 + 4;
    }
    else {
      iVar2 = *(int *)(param_3 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar2,0x2c,local_54);
    if ((local_50 == 0) || ((uint)((local_4c - local_50) / 0x1c) < 4)) {
      FUN_004fdc20();
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 == 0)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x57c) = **(undefined4 **)(iVar3 + 4);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 2))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(*(int *)(iVar3 + 4) + 4);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 3))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 4))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0xc);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 5))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x10);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 6))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x14);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 7))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x18);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 8))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x284) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x1c);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 9))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x20);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 10))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x24);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xb)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x28);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xc)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x2c);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xd)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x30);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xe)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x34);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xf)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x38);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x10)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x3c);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x11)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x40);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x12)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_34 = *(undefined4 *)(iVar2 + 0x44);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x13)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    param_2 = *(int **)(iVar2 + 0x48);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x14)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x4c);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x15)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x50);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x16)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_30 = (float)*(int *)(iVar2 + 0x54) * _DAT_00c48178;
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x17)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_14 = *(undefined4 *)(iVar2 + 0x58);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x18)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    param_3 = *(undefined4 *)(iVar2 + 0x5c);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x19)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_1c = *(undefined4 *)(iVar2 + 0x60);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1a)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_18 = *(undefined4 *)(iVar2 + 100);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1b)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_24 = *(undefined4 *)(iVar2 + 0x68);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1c)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_20 = *(undefined4 *)(iVar2 + 0x6c);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1d)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_2c = *(undefined4 *)(iVar2 + 0x70);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1e)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_28 = *(undefined4 *)(iVar2 + 0x74);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1f)) {
      FUN_004dd294();
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x78);
    FUN_00948250(param_2);
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdba0();
    if (*(int *)(param_1 + 0x234) != 0) {
      FUN_009cdd40(1);
    }
    if (*(int *)(param_1 + 0x238) != 0) {
      FUN_009cdd40(1);
    }
    if (*(int *)(param_1 + 0x23c) != 0) {
      FUN_009cdd40(1);
    }
    if (*(int *)(param_1 + 0x240) != 0) {
      FUN_009cdd40(1);
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x108) + 0x38))(0);
    FUN_009cdd40(100);
    FUN_009cdba0();
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0x38))(0);
    FUN_009cdd40(0);
    FUN_009cdd40(0);
    FUN_009cdd40(0);
    FUN_009cdd40(0);
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_0094a8d0(*(undefined4 *)(param_1 + 0x234),local_14,param_3);
    FUN_0094a8d0(*(undefined4 *)(param_1 + 0x238),local_1c,local_18);
    FUN_0094a8d0(*(undefined4 *)(param_1 + 0x23c),local_24,local_20);
    FUN_0094a8d0(*(undefined4 *)(param_1 + 0x240),local_2c,local_28);
    FUN_009cdd40(0);
    FUN_009cdd40(100);
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdd40(0);
    FUN_009cdba0();
    (**(code **)(**(int **)(param_1 + 200) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x38))(0);
    *(undefined4 *)(param_1 + 0x578) = _DAT_00d7136c;
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_2,0x1f5f,"..\\ElfTeamFightWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xc4))(uVar5);
      if (iVar3 == 0) {
        (**(code **)(*param_2 + 0x4c))();
      }
      else {
        if (*(uint *)(iVar3 + 0x3c) < 0x10) {
          iVar3 = iVar3 + 0x28;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x28);
        }
        (**(code **)(*param_2 + 0x48))(iVar3,DAT_00d44290,1);
      }
    }
    iVar3 = FUN_004fb4e0(0);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    fVar10 = local_30;
    lVar4 = _atol((char *)(iVar3 + 1));
    FUN_0094b150(param_1 + 0x1b0,*(undefined4 *)(param_1 + 0x1bc),0xfffffffb,lVar4,fVar10);
    uVar5 = FUN_004fb4e0(1);
    FUN_004095b0(uVar5,0,0xffffffff);
    uVar5 = FUN_004fb4e0(2);
    FUN_004095b0(uVar5,0,0xffffffff);
    uVar5 = FUN_004fb4e0(3);
    FUN_004095b0(uVar5,0,0xffffffff);
    FUN_00946610(local_34);
    local_34 = *(int *)(param_1 + 0x540);
    local_3c = 0;
    local_44[0] = 0x18;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 5;
    local_40 = 4;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0x15;
    local_40 = 0xffffffff;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0x16;
    local_40 = 0xffffffff;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0x17;
    local_40 = 0xffffffff;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 1;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 2;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 3;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_44[0] = 6;
    local_34 = *(int *)(param_1 + 0x540);
    local_3c = 0;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 7;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 8;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 9;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0xb;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0xc;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0xd;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 0xe;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 4;
    local_40 = 1;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 5;
    local_40 = 0x10;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 5;
    local_40 = 0x14;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_44[0] = 5;
    local_40 = 0xd;
    local_34 = *(int *)(param_1 + 0x540);
    local_3c = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = _DAT_00c468a0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 5;
    local_40 = 0xe;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    local_3c = _DAT_00c468a4;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x540);
    local_44[0] = 5;
    local_40 = 5;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),local_44);
    FUN_009524a0(1);
    *(int **)(local_34 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    *(undefined4 *)(param_1 + 0x230) = 1000;
    iVar3 = 0x1f7c;
    param_3 = 8;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar9 = &CPicture::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar5 = FUN_009c0700(iVar3);
        param_2 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
        if (param_2 == (int *)0x0) {
          FUN_009bfc70("..\\ElfTeamFightWnd.cpp",iVar3);
        }
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x38))(0);
        }
      }
      iVar3 = iVar3 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f3e);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f3e);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f85);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f85);
      }
      else {
        (**(code **)(*piVar6 + 0x4c))();
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x2013);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x2013);
      }
      else {
        (**(code **)(*piVar6 + 0x4c))();
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f84);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f84);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x2012);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x2012);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f86);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f86);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f87);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f87);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f88);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f88);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f89);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f89);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f8a);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f8a);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f8b);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f8b);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f8c);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f8c);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x223d);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x223d);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar11 = 1;
    uVar7 = 0;
    uVar5 = FUN_004fea80("%s%s.wav","sound\\","e003f01",0,1);
    FUN_006c86d0(uVar5,uVar7,uVar11);
    FUN_0099b670();
    *(undefined1 *)(param_1 + 0x590) = 0;
    if (local_50 != 0) {
      FUN_004fd590(local_50,local_4c,local_54,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00950d90 @ 00950d90 (946 bytes) ---

void __thiscall FUN_00950d90(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_48;
  undefined4 local_44;
  byte local_40;
  undefined1 local_3f;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17177;
  local_10 = ExceptionList;
  if (*(int *)(param_2 + 4) == 0) {
    return;
  }
  if ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xb) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00a2753b(1);
  if ((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2 == 0)) {
    FUN_004dd294();
  }
  puVar1 = *(undefined4 **)(iVar2 + 4);
  local_48 = *puVar1;
  if ((puVar1 == (undefined4 *)0x0) || ((uint)(*(int *)(iVar2 + 8) - (int)puVar1 >> 2) < 2)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_44 = *(undefined4 *)(iVar4 + 4);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 3)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_40 = *(byte *)(iVar4 + 8);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 4)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_3f = *(undefined1 *)(iVar4 + 0xc);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 5)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_3c = *(undefined4 *)(iVar4 + 0x10);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 6)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_38 = *(undefined4 *)(iVar4 + 0x14);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 7)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_34 = *(undefined4 *)(iVar4 + 0x18);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 8)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_30 = *(undefined4 *)(iVar4 + 0x1c);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 9)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_2c = *(undefined4 *)(iVar4 + 0x20);
  local_28 = *(undefined4 *)(param_1 + 0x230);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 10)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_24 = *(undefined4 *)(iVar4 + 0x24);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 0xb)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar2 + 4);
  local_20 = *(undefined4 *)(iVar4 + 0x28);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar4 >> 2) < 0xc)) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined1 *)(iVar4 + 0x2c);
  }
  uVar5 = local_40 & 3;
  *(undefined4 *)(param_1 + 0x230) = local_2c;
  if (('\x03' < (char)local_40) && (*(uint *)(param_1 + 0xc4) == uVar5)) {
    FUN_00946490(1);
  }
  iVar2 = FUN_009cd970();
  if (iVar2 != 0) {
    switch(local_40) {
    case 4:
    case 5:
    case 6:
    case 7:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xec + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00950fac_default;
      uVar3 = FUN_009ecf20(8);
      FUN_004128c0("F95035.dds");
      local_8 = 0;
      iVar2 = FUN_009bbd10(&param_2,0);
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xec + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00950fac_default;
      uVar3 = FUN_009ecf20(8);
      FUN_004128c0("F95033.dds");
      local_8 = 1;
      iVar2 = FUN_009bbd10(&param_2,0);
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xec + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00950fac_default;
      uVar3 = FUN_009ecf20(8);
      FUN_004128c0("F95034.dds");
      local_8 = 2;
      iVar2 = FUN_009bbd10(&param_2,0);
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xec + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00950fac_default;
      uVar3 = FUN_009ecf20(8);
      FUN_004128c0("F0123.dds");
      local_8 = 3;
      iVar2 = FUN_009bbd10(local_18,0);
      break;
    default:
      goto switchD_00950fac_default;
    }
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(uVar3);
    param_1 = local_14;
    if (iVar2 != 0) {
      FUN_009c4920(iVar2);
      (**(code **)(*piVar6 + 0x38))(1);
      param_1 = local_14;
    }
  }
switchD_00950fac_default:
  iVar2 = *(int *)(param_1 + 0x588);
  iVar4 = FUN_009523d0(iVar2,*(undefined4 *)(iVar2 + 4),&local_48);
  FUN_00952530(1);
  *(int *)(iVar2 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  ExceptionList = local_10;
  return;
}



// --- FUN_00951170 @ 00951170 (1631 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00951170(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  char *pcVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17191;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x598) == -1) {
    return;
  }
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x5b4) = 1;
  uVar8 = 0;
  local_14 = (int *)0x0;
  iVar3 = FUN_009cd970();
  if (iVar3 < 1) {
    *(undefined1 *)(param_1 + 0x598) = 0xff;
    iVar3 = 0x1f7c;
    local_14 = (int *)0x8;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CPicture::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar3);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar12,uVar13);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\ElfTeamFightWnd.cpp",iVar3);
        }
        else {
          (**(code **)(*piVar5 + 0x38))(0);
        }
      }
      iVar3 = iVar3 + 1;
      local_14 = (int *)((int)local_14 + -1);
    } while (local_14 != (int *)0x0);
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar4 = FUN_009c0700(0x1f85);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar12,uVar13);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f85);
      }
      else {
        (**(code **)(*piVar5 + 0x4c))();
      }
    }
    if (*(int *)(param_1 + 4) == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar13 = 0;
    pTVar12 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x1f84);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar12,uVar13);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f84);
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*piVar5 + 0x38))(0);
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(param_1 + 0x5ac) == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (((_DAT_00d7136c < *(float *)(param_1 + 0x594) ==
        (NAN(_DAT_00d7136c) || NAN(*(float *)(param_1 + 0x594)))) ||
      ('\a' < *(char *)(param_1 + 0x5a2))) || (*(char *)(param_1 + 0x5b4) != '\0')) {
    if ((*(float *)(param_1 + 0x594) < _DAT_00d7136c) && (*(char *)(param_1 + 0x598) == -2)) {
      *(undefined1 *)(param_1 + 0x598) = 0xff;
      do {
        cVar2 = FUN_006d6e80(&local_14,uVar8 + 0x1f7c,"..\\ElfTeamFightWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 8);
      local_18 = (int *)0x0;
      cVar2 = FUN_006d6e20(&local_18,0x1f85,"..\\ElfTeamFightWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*local_18 + 0x4c))();
      }
      local_18 = (int *)0x0;
      cVar2 = FUN_006d6dc0(&local_18,0x1f84,"..\\ElfTeamFightWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      (**(code **)(*local_18 + 0x38))(0);
      ExceptionList = local_10;
      return;
    }
    if (*(char *)(param_1 + 0x598) < '\0') {
      ExceptionList = local_10;
      return;
    }
    if (_DAT_00d7136c - *(float *)(param_1 + 0x5b0) <= _DAT_00c468a4) {
      ExceptionList = local_10;
      return;
    }
    do {
      if ((uVar8 != (int)*(char *)(param_1 + 0x5a3)) &&
         (cVar2 = FUN_006d6e80(&local_14,uVar8 + 0x1f7c,"..\\ElfTeamFightWnd.cpp"), cVar2 != '\0'))
      {
        (**(code **)(*local_14 + 0x38))(0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
    cVar2 = *(char *)(param_1 + 0x599);
    if (cVar2 < '\x01') {
      cVar2 = '\0';
    }
    else if ('\a' < cVar2) {
      cVar2 = '\b';
    }
    *(char *)(param_1 + 0x599) = cVar2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_18 = (int *)(int)*(char *)(param_1 + 0x598);
    local_8 = 1;
    FUN_00ba9d20(&local_18);
    local_18 = (int *)(int)*(char *)(param_1 + 0x599);
    FUN_00ba9d20(&local_18);
    uVar8 = *(uint *)(param_1 + 0x278 + *(int *)(param_1 + 0xc4) * 8) ^
            *(uint *)(param_1 + 0x27c + *(int *)(param_1 + 0xc4) * 8);
    bVar6 = *(byte *)(param_1 + 0x599) & 0xf;
    local_1c = (int *)CONCAT22((short)(((int)uVar8 >> 0x10 & 0xffffU) << (0xf - bVar6 & 0x1f)) * 2 |
                               (ushort)(uVar8 >> 0x10) >> bVar6,
                               (ushort)((ushort)uVar8 >> (0xf - bVar6 & 0x1f)) >> 1 |
                               (ushort)(uVar8 << bVar6));
    local_18 = local_1c;
    FUN_00ba9d20(&local_18);
    local_18 = (int *)(uint)*(ushort *)(param_1 + 0x5a4);
    FUN_00ba9d20(&local_18);
    FUN_0063d550(2,0x13,local_2c);
    *(undefined1 *)(param_1 + 0x598) = 0xfe;
    *(undefined1 *)(param_1 + 0x599) = 0;
    *(undefined1 *)(param_1 + 0x5a2) = 0;
    *(undefined1 *)(param_1 + 0x5a3) = 0xff;
    fVar1 = _DAT_00d7136c + _DAT_00c46894;
    *(undefined1 *)(param_1 + 0x5b4) = 1;
    *(float *)(param_1 + 0x594) = fVar1;
    FUN_006b4ab0();
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d71368 == 0) {
    ExceptionList = local_10;
    return;
  }
  cVar2 = FUN_0057e5a0(0x79);
  if ((cVar2 == '\0') && (cVar2 = FUN_0057e5a0(0x11), cVar2 == '\0')) {
    cVar2 = FUN_0057e5a0(0x7e);
    if ((cVar2 == '\0') && (cVar2 = FUN_0057e5a0(0x1f), cVar2 == '\0')) {
      cVar2 = FUN_0057e5a0(0x7b);
      if ((cVar2 == '\0') && (cVar2 = FUN_0057e5a0(0x1e), cVar2 == '\0')) {
        cVar2 = FUN_0057e5a0(0x7c);
        if ((cVar2 == '\0') && (cVar2 = FUN_0057e5a0(0x20), cVar2 == '\0')) {
          ExceptionList = local_10;
          return;
        }
        uVar8 = 1;
      }
      else {
        uVar8 = 3;
      }
    }
    else {
      uVar8 = 2;
    }
  }
  uVar4 = FUN_009ecf20(0xf);
  if ((int)*(char *)(*(char *)(param_1 + 0x5a2) + 0x59a + param_1) != uVar8) {
    *(undefined1 *)(param_1 + 0x5b4) = 1;
    goto LAB_00951547;
  }
  uVar7 = (ushort)uVar8;
  switch((int)*(char *)(param_1 + 0x5a2)) {
  case 0:
    pcVar11 = "e001f01";
    break;
  case 1:
    uVar7 = uVar7 * 4;
    pcVar11 = "e001f02";
    break;
  case 2:
    uVar7 = (ushort)(uVar8 << 4);
    pcVar11 = "e001f03";
    break;
  case 3:
    uVar7 = (ushort)(uVar8 << 6);
    pcVar11 = "e001f04";
    break;
  case 4:
    pcVar11 = "e001f05";
    *(ushort *)(param_1 + 0x5a4) = *(ushort *)(param_1 + 0x5a4) | (ushort)(byte)uVar8 << 8;
    goto LAB_0095147a;
  case 5:
    uVar7 = (ushort)(uVar8 << 10);
    pcVar11 = "e001f06";
    break;
  case 6:
    uVar7 = (ushort)(uVar8 << 0xc);
    pcVar11 = "e001f07";
    break;
  case 7:
    uVar7 = (ushort)(uVar8 << 0xe);
    pcVar11 = "e001f08";
    break;
  default:
    goto switchD_009513e3_default;
  }
  *(ushort *)(param_1 + 0x5a4) = *(ushort *)(param_1 + 0x5a4) | uVar7;
LAB_0095147a:
  uVar14 = 0;
  uVar13 = 0;
  uVar9 = FUN_004fea80("%s%s.wav","sound\\",pcVar11,0,0);
  FUN_005ef670(uVar9);
  FUN_006c86d0(uVar9,uVar13,uVar14);
switchD_009513e3_default:
  *(char *)(param_1 + 0x599) = *(char *)(param_1 + 0x599) + '\x01';
  cVar2 = FUN_006d6e80(&local_14,*(char *)(param_1 + 0x5a2) + 0x1f7c,"..\\ElfTeamFightWnd.cpp");
  if (cVar2 != '\0') {
    FUN_004128c0((&PTR_s_F0028_dds_00d4351c)
                 [*(char *)(*(char *)(param_1 + 0x5a2) + 0x59a + param_1)]);
    local_8 = 0;
    uVar9 = FUN_009bbd10(&local_18,1);
    FUN_009c4920(uVar9);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  *(undefined1 *)(param_1 + 0x5a3) = *(undefined1 *)(param_1 + 0x5a2);
  cVar2 = *(char *)(param_1 + 0x599);
  if (cVar2 < '\x01') {
    *(undefined1 *)(param_1 + 0x599) = 0;
  }
  else {
    if ('\a' < cVar2) {
      cVar2 = '\b';
    }
    *(char *)(param_1 + 0x599) = cVar2;
  }
LAB_00951547:
  FUN_009ecf70(uVar4);
  *(char *)(param_1 + 0x5a2) = *(char *)(param_1 + 0x5a2) + '\x01';
  ExceptionList = local_10;
  return;
}



