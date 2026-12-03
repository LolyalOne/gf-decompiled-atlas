// === GrandFantasia.exe FULL DECOMPILE batch_0351.c (funcs 14001..14040 / 52225) ===

// --- FUN_0074d390 @ 0074d390 (1254 bytes) ---

byte __thiscall FUN_0074d390(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  int local_18;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],3000,0x26c,"..\\MailWnd.cpp");
  param_2._3_1_ = FUN_006d36d0(param_1[1],12000,0x3bfe,"..\\MailWnd.cpp");
  param_2._3_1_ = bVar2 & 1 & param_2._3_1_;
  piVar13 = (int *)0x0;
  local_8 = 4000;
  local_c = 0xbc2;
  local_18 = 6;
  do {
    if (param_1[1] == 0) {
      bVar14 = false;
    }
    else {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar10 = FUN_009c0700(local_8);
      iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
      if (iVar12 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",local_8);
      }
      bVar14 = iVar12 != 0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar14;
    if (param_2._3_1_ != 0) {
      FUN_009c2810();
    }
    iVar11 = 4;
    iVar12 = local_c;
    do {
      if (param_1[1] == 0) {
        bVar14 = false;
      }
      else {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar10 = FUN_009c0700(iVar12);
        piVar13 = (int *)___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
        if (piVar13 == (int *)0x0) {
          FUN_009bfc70("..\\MailWnd.cpp",iVar12);
        }
        bVar14 = piVar13 != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar14;
      if (param_2._3_1_ != 0) {
        (**(code **)(*piVar13 + 0x4c))();
      }
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    local_c = local_c + 10;
    local_8 = local_8 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  if (param_1[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(0xbb9);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0xbb9);
    }
    bVar14 = iVar12 != 0;
  }
  if (param_1[1] == 0) {
    bVar3 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(2000);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",2000);
    }
    bVar3 = iVar12 != 0;
  }
  if (param_1[1] == 0) {
    bVar4 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(0x80c);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x80c);
    }
    bVar4 = iVar12 != 0;
  }
  if (param_1[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(0x816);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x816);
    }
    bVar5 = iVar12 != 0;
  }
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(0x7da);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7da);
    }
    bVar6 = iVar12 != 0;
  }
  bVar2 = param_2._3_1_ & bVar14 & bVar3 & bVar4 & bVar5 & bVar6;
  if (bVar2 != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26d);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  if (param_1[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(0x7e4);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7e4);
    }
    bVar14 = iVar12 != 0;
  }
  bVar2 = bVar2 & bVar14;
  if (bVar2 != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26e);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0fe0();
  }
  if (param_1[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(0x2aff);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x2aff);
    }
    bVar14 = iVar12 != 0;
  }
  bVar2 = bVar2 & bVar14;
  if (bVar2 != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3bf6);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0fe0();
    FUN_009cc260(0xff0000);
  }
  if (param_1[1] != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar10 = FUN_009c0700(11000);
    iVar12 = ___RTDynamicCast(uVar10,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar12 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",11000);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  bVar7 = FUN_006d36d0(param_1[1],13000,0x27d,"..\\MailWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],14000,0x280,"..\\MailWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x802,0x128,"..\\MailWnd.cpp");
  bVar9 = bVar2 & bVar7 & bVar8 & bVar9;
  if (bVar9 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80(&DAT_00c996dc,0);
  }
  return bVar9;
}



// --- FUN_0074d880 @ 0074d880 (1553 bytes) ---

byte __thiscall FUN_0074d880(int *param_1,int param_2)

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
  bool bVar13;
  bool bVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],3000,0x26c,"..\\MailWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0xbb9,0x273,"..\\MailWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xbba,0x274,"..\\MailWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0xbbb,0x275,"..\\MailWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xbbc,0x277,"..\\MailWnd.cpp");
    bVar7 = FUN_0070b390(param_1 + 0x2f,0xbc2,"..\\MailWnd.cpp");
    bVar8 = FUN_0070b390(param_1 + 0x30,0xbcc,"..\\MailWnd.cpp");
    bVar9 = FUN_0070b390(param_1 + 0x31,6000,"..\\MailWnd.cpp");
    bVar10 = FUN_0070b390(param_1 + 0x32,0xc80,"..\\MailWnd.cpp");
    bVar11 = FUN_0070b390(param_1 + 0x33,0xc81,"..\\MailWnd.cpp");
    bVar12 = FUN_0070b390(param_1 + 0x34,0xc82,"..\\MailWnd.cpp");
    bVar12 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12;
    piVar17 = (int *)0x0;
    param_2 = 0xc1c;
    local_8 = 3;
    do {
      if (param_1[1] == 0) {
        bVar18 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CText::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar15 = FUN_009c0700(param_2);
        piVar17 = (int *)___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
        if (piVar17 == (int *)0x0) {
          FUN_009bfc70("..\\MailWnd.cpp",param_2);
        }
        bVar18 = piVar17 != (int *)0x0;
      }
      bVar12 = bVar12 & bVar18;
      if (bVar12 != 0) {
        (**(code **)(*piVar17 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (param_1[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CSlot::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(4000);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",4000);
      }
      bVar18 = iVar16 != 0;
    }
    param_2 = 0;
    if (param_1[1] == 0) {
      bVar13 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(5000);
      param_2 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (param_2 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",5000);
      }
      bVar13 = param_2 != 0;
    }
    bVar2 = bVar12 & bVar18 & bVar13;
    if (bVar2 != 0) {
      uVar15 = FUN_009d40b0();
      FUN_009d4070(uVar15);
      FUN_009d42e0();
    }
    local_c = 0;
    local_8 = 0;
    if (param_1[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(2000);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",2000);
      }
      bVar18 = iVar16 != 0;
    }
    if (param_1[1] == 0) {
      bVar13 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x834);
      local_c = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (local_c == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",0x834);
      }
      bVar13 = local_c != 0;
    }
    if (param_1[1] == 0) {
      bVar14 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x83e);
      local_8 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (local_8 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",0x83e);
      }
      bVar14 = local_8 != 0;
    }
    FUN_009c4d30(param_2,local_c,local_8);
    if (param_1[1] != 0) {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x7da);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",0x7da);
      }
      else {
        iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26d);
        if (*(uint *)(iVar16 + 0x18) < 0x10) {
          iVar16 = iVar16 + 4;
        }
        else {
          iVar16 = *(int *)(iVar16 + 4);
        }
        FUN_009c15e0(iVar16);
        FUN_009c0fe0();
      }
    }
    if (param_1[1] != 0) {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x7e4);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",0x7e4);
      }
      else {
        iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26e);
        if (*(uint *)(iVar16 + 0x18) < 0x10) {
          iVar16 = iVar16 + 4;
        }
        else {
          iVar16 = *(int *)(iVar16 + 4);
        }
        FUN_009c15e0(iVar16);
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
    }
    bVar3 = FUN_006d36d0(param_1[1],0x7ee,0x276,"..\\MailWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x802,0x128,"..\\MailWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x7f8,0x278,"..\\MailWnd.cpp");
    bVar5 = bVar2 & bVar18 & bVar13 & bVar14 & bVar3 & bVar4 & bVar5;
    if (bVar5 != 0) {
      FUN_009c5940();
      *(undefined4 *)(param_1[0x2f] + 0xa0) = 0xc;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x30] + 0xa0) = 0x18;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x31] + 0xa0) = 600;
      *(undefined4 *)(param_1[0x31] + 0xa4) = 0xf;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x32] + 0xb4) = 2;
      iVar16 = param_1[0x32];
      *(undefined4 *)(iVar16 + 0xb8) = 99999;
      *(undefined4 *)(iVar16 + 0xbc) = 0;
      *(undefined4 *)(param_1[0x32] + 0xa0) = 5;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x33] + 0xb4) = 2;
      iVar16 = param_1[0x33];
      *(undefined4 *)(iVar16 + 0xb8) = 99;
      *(undefined4 *)(iVar16 + 0xbc) = 0;
      *(undefined4 *)(param_1[0x33] + 0xa0) = 2;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x34] + 0xb4) = 2;
      iVar16 = param_1[0x34];
      *(undefined4 *)(iVar16 + 0xb8) = 99;
      *(undefined4 *)(iVar16 + 0xbc) = 0;
      *(undefined4 *)(param_1[0x34] + 0xa0) = 2;
      DAT_00d76e88 = 0;
      (**(code **)(*param_1 + 0x5c))(0);
    }
    return bVar5;
  }
  return 0;
}



// --- FUN_0074dea0 @ 0074dea0 (476 bytes) ---

void __thiscall FUN_0074dea0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  undefined4 local_8;
  
  DAT_00d76e88 = (short)param_2 == 1;
  if ((bool)DAT_00d76e88) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbc,0x3bf6,"..\\MailWnd.cpp");
    cVar1 = FUN_006e3de0(&param_2,0x7da,"..\\MailWnd.cpp");
    if (cVar1 == '\0') {
      return;
    }
    local_c = *(int *)(param_2[2] + 0xc);
    local_8 = *(undefined4 *)(param_2[2] + 0x10);
    cVar1 = FUN_006e3de0(&param_2,0x2aff,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      local_c = local_c + 0x3a;
      (**(code **)(*param_2 + 0x10))(&local_c);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26e);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_009c15e0(iVar2);
      FUN_009c0fe0();
    }
    uVar3 = 0x7e4;
  }
  else {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbc,0x277,"..\\MailWnd.cpp");
    cVar1 = FUN_006e3de0(&param_2,0x7da,"..\\MailWnd.cpp");
    if (cVar1 == '\0') {
      return;
    }
    local_c = *(int *)(param_2[2] + 0xc);
    local_8 = *(undefined4 *)(param_2[2] + 0x10);
    cVar1 = FUN_006e3de0(&param_2,0x7e4,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      local_c = local_c + 0x3a;
      (**(code **)(*param_2 + 0x10))(&local_c);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26e);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_009c15e0(iVar2);
      FUN_009c0fe0();
    }
    uVar3 = 0x2aff;
  }
  cVar1 = FUN_006e3de0(&param_2,uVar3,"..\\MailWnd.cpp");
  if (cVar1 != '\0') {
    local_c = local_c + 0x36;
    (**(code **)(*param_2 + 0x10))(&local_c);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3bf6);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_009c15e0(iVar2);
    FUN_009cc260(0xff0000);
  }
  return;
}



// --- FUN_0074e080 @ 0074e080 (32 bytes) ---

void __fastcall FUN_0074e080(int param_1)

{
  FUN_00754a60(param_1 + 0xa4);
  FUN_00717e90(param_1 + 0xb4);
  return;
}



// --- FUN_0074e0a0 @ 0074e0a0 (1019 bytes) ---

void __thiscall FUN_0074e0a0(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05177;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76ea4 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76ea4 + 0xa4))();
    DAT_00d76ea4 = (int *)0x0;
  }
  FUN_004095b0();
  FUN_004095b0();
  piVar4 = DAT_00d7c4e4;
  FUN_004095b0(param_2 + 0x58,0,0xffffffff);
  iVar5 = (**(code **)(*piVar4 + 0x3c))(local_2c);
  local_8 = 0;
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar7;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)(param_1 + 0xb8) = *(undefined1 *)(param_2 + 0x9e);
  *(undefined1 *)(param_1 + 0xba) = *(undefined1 *)(param_2 + 0x9f);
  *(uint *)(*(int *)(param_1 + 0xbc) + 0x5c) = (uint)*(ushort *)(param_2 + 0x74);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x6c) = *(undefined2 *)(param_2 + 0x76);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x6e) = *(undefined2 *)(param_2 + 0x78);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x96) = *(undefined2 *)(param_2 + 0x7a);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xa6) = *(undefined2 *)(param_2 + 0x7c);
  pbVar1 = (byte *)(*(int *)(param_1 + 0xbc) + 0x91);
  *pbVar1 = *pbVar1 ^ (*(byte *)(param_2 + 0x7e) ^ *(byte *)(*(int *)(param_1 + 0xbc) + 0x91)) & 7;
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x60) = *(undefined2 *)(param_2 + 0x80);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x62) = *(undefined2 *)(param_2 + 0x82);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 100) = *(undefined2 *)(param_2 + 0x84);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x66) = *(undefined2 *)(param_2 + 0x86);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x68) = *(undefined2 *)(param_2 + 0x88);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x6a) = *(undefined2 *)(param_2 + 0x8a);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xac) = *(undefined2 *)(param_2 + 0x8c);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x98) = *(undefined2 *)(param_2 + 0xa0);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x9a) = *(undefined2 *)(param_2 + 0xa2);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x9c) = *(undefined2 *)(param_2 + 0xa4);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0x9e) = *(undefined2 *)(param_2 + 0xa6);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xa0) = *(undefined2 *)(param_2 + 0xa8);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xa2) = *(undefined2 *)(param_2 + 0xaa);
  pbVar1 = (byte *)(*(int *)(param_1 + 0xbc) + 0x91);
  *pbVar1 = *pbVar1 ^ (*(char *)(param_2 + 0xac) * '\b' ^ *(byte *)(*(int *)(param_1 + 0xbc) + 0x91)
                      ) & 0x18;
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xb4) = *(undefined2 *)(param_2 + 0xb4);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xbc) = *(undefined2 *)(param_2 + 0xbe);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xbe) = *(undefined2 *)(param_2 + 0xc0);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc0) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xc4) = *(undefined2 *)(param_2 + 200);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xc6) = *(undefined2 *)(param_2 + 0xca);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 200) = *(undefined2 *)(param_2 + 0xcc);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xca) = *(undefined2 *)(param_2 + 0xce);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xcc) = *(undefined2 *)(param_2 + 0xd0);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xce) = *(undefined2 *)(param_2 + 0xd2);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xd0) = *(undefined2 *)(param_2 + 0xd4);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xd2) = *(undefined2 *)(param_2 + 0xd6);
  *(undefined2 *)(*(int *)(param_1 + 0xbc) + 0xd4) = *(undefined2 *)(param_2 + 0xd8);
  uVar3 = *(undefined1 *)(param_2 + 0xbc);
  *(undefined1 *)(param_1 + 0xcd) = 0;
  *(undefined1 *)(param_1 + 0xcc) = uVar3;
  *(undefined1 *)(param_1 + 0xcd) = *(undefined1 *)(param_2 + 0x9c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0074e4a0 @ 0074e4a0 (294 bytes) ---

void __fastcall FUN_0074e4a0(int param_1)

{
  undefined4 *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 ***local_28 [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05191;
  local_10 = ExceptionList;
  puVar1 = DAT_00d3f3a0;
  if (DAT_00d3f3b4 < 0x10) {
    puVar1 = &DAT_00d3f3a0;
  }
  ExceptionList = &local_10;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x48))(puVar1,DAT_00d44290,1);
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  FUN_004095b0(&DAT_00d3f3b8,0,0xffffffff);
  local_8 = 0;
  if (0x18 < local_18) {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    FUN_004096a0(&DAT_00c5747c,3);
    local_8._0_1_ = 1;
    FUN_004ff130(local_2c,local_48,0x18);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  ppppuVar2 = (undefined4 ****)local_28[0];
  if (local_14 < 0x10) {
    ppppuVar2 = local_28;
  }
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x48))(ppppuVar2,DAT_00d44290,1);
  FUN_009c5940();
  FUN_009c98d0(&DAT_00d3f3d4);
  FUN_0074d070();
  FUN_0074d130();
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_0074e5d0 @ 0074e5d0 (469 bytes) ---

void __fastcall FUN_0074e5d0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c051ae;
  local_10 = ExceptionList;
  if (DAT_00d76ea4 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76ea4 + 0xa4))();
    DAT_00d76ea4 = (int *)0x0;
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3bf9);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar3 = (int *)FUN_00401370(0xd0);
  local_8 = 0;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_14 = piVar3;
    FUN_009ce420();
    *piVar3 = (int)CGetCODMailConfirmWnd::vftable;
    DAT_00d76ea4 = piVar3;
  }
  local_8 = 0xffffffff;
  *(int **)(param_1 + 0xa4) = piVar3;
  if (piVar3 != (int *)0x0) {
    local_18 = 0;
    local_14 = (int *)0x0;
    FUN_00409840(iVar2);
    local_8 = 1;
    cVar1 = FUN_009d02a0(local_34,&local_18,3,0,5,1,*(undefined4 *)(param_1 + 0xb0),
                         *(undefined4 *)(param_1 + 0xb4));
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    if (cVar1 == '\0') {
      if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x98))(1);
        *(undefined4 *)(param_1 + 0xa4) = 0;
      }
      *(undefined4 *)(param_1 + 0xa4) = 0;
      ExceptionList = local_10;
      return;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar2 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 4);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    if ((*pcVar5 != '\0') && (*pcVar4 != '\0')) {
      FUN_009ce5a0(pcVar5,pcVar4,0);
    }
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0074e7b0 @ 0074e7b0 (368 bytes) ---

undefined4 __thiscall FUN_0074e7b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((param_2 == 0) || (*(char *)(param_1 + 0xb9) != '\0')) || (*(char *)(param_1 + 0xcc) != '\0')
     ) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 4000) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0x5c);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0xcd) == '\0') {
        FUN_00635820(*(undefined4 *)(param_1 + 0xa8),iVar1);
        (**(code **)(*DAT_00d76b9c + 0x80))(9);
        return 1;
      }
      iVar1 = FUN_00604210();
      if ((*(int *)(iVar1 + 0xfc) <= *(int *)(param_1 + 0xb4)) &&
         ((*(int *)(iVar1 + 0xfc) < *(int *)(param_1 + 0xb4) ||
          (*(uint *)(iVar1 + 0xf8) < *(uint *)(param_1 + 0xb0))))) {
        local_8 = FUN_005f96d0(0x2360);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        return 1;
      }
      FUN_0074e5d0();
      return 1;
    }
  }
  else if (iVar1 == 0xbc2) {
    if (*(int *)(param_1 + 0xac) < 1) {
      local_8 = FUN_005f96d0(0x3e83);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return 1;
    }
    FUN_006d23b0(0x12,0,&DAT_00d3f39c,0,0,0,0xffffffff);
  }
  return 1;
}



// --- FUN_0074e920 @ 0074e920 (274 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0074e920(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c051c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMailSendWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 5;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  FUN_009c0290(0x29);
  DAT_00d76eb4 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d76ea0 = 0;
  DAT_00d76e9c = 0xffff;
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d76e90 = 0;
  DAT_00d76e94 = 0;
  DAT_00d76e88 = 0;
  _DAT_00d76e98 = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0074ea40 @ 0074ea40 (45 bytes) ---

void FUN_0074ea40(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  FUN_009c98d0(&DAT_00d3f3f0);
  return;
}



// --- FUN_0074ea70 @ 0074ea70 (45 bytes) ---

void FUN_0074ea70(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  FUN_009c98d0(&DAT_00d3f40c);
  return;
}



// --- FUN_0074eaa0 @ 0074eaa0 (741 bytes) ---

uint __thiscall FUN_0074eaa0(int param_1,int param_2,char param_3)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_80 [28];
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c051ea;
  local_10 = ExceptionList;
  pvVar3 = ExceptionList;
  if (*(char *)(param_1 + 0xd5) == '\0') {
    pvVar3 = *(void **)(*(int *)(param_2 + 8) + 4);
    pvVar1 = pvVar3;
    if (pvVar3 < (void *)0xc83) {
      if ((pvVar3 < (void *)0xc80) &&
         ((pvVar1 = (void *)((int)pvVar3 - 0xbc2U), (void *)((int)pvVar3 - 0xbc2U) != (void *)0x0 &&
          (pvVar1 = (void *)((int)pvVar3 - 0xbcc), pvVar1 != (void *)0x0)))) {
        return (uint)pvVar1 & 0xffffff00;
      }
    }
    else if ((pvVar3 != (void *)0xce4) && (pvVar3 != (void *)0x1770)) goto LAB_0074ed72;
    pvVar3 = (void *)CONCAT31((int3)((uint)pvVar1 >> 8),param_3);
    if ((param_3 == '\t') || (param_3 == '\r')) {
      ExceptionList = &local_10;
      iVar2 = FUN_009bb520();
      FUN_005ec360();
      pvVar3 = (void *)FUN_005ec040(0x20);
      if ((char)pvVar3 == '\0') {
        if (iVar2 == *(int *)(param_1 + 0xbc)) {
          FUN_009d0c60(1);
          uVar4 = FUN_009c6840(local_64,0);
          local_8 = 2;
          FUN_004095b0(uVar4,0,0xffffffff);
          local_8 = 0xffffffff;
          FUN_006703d0();
          uVar5 = FUN_009bb490(*(undefined4 *)(param_1 + 0xc0));
          ExceptionList = local_10;
          return uVar5 & 0xffffff00;
        }
        if (iVar2 == *(int *)(param_1 + 0xc0)) {
          FUN_009d0c60(1);
          uVar4 = FUN_009c6840(local_80,0);
          local_8 = 3;
          FUN_004095b0(uVar4,0,0xffffffff);
          local_8 = 0xffffffff;
          FUN_006703d0();
          uVar5 = FUN_009bb490(*(undefined4 *)(param_1 + 0xc4));
          ExceptionList = local_10;
          return uVar5 & 0xffffff00;
        }
        if (iVar2 == *(int *)(param_1 + 0xc4)) {
          FUN_009d0c60(0);
          uVar4 = *(undefined4 *)(param_1 + 200);
        }
        else if (iVar2 == *(int *)(param_1 + 200)) {
          FUN_009d0c60(0);
          uVar4 = *(undefined4 *)(param_1 + 0xcc);
        }
        else if (iVar2 == *(int *)(param_1 + 0xcc)) {
          FUN_009d0c60(0);
          uVar4 = *(undefined4 *)(param_1 + 0xd0);
        }
        else {
          if (iVar2 != *(int *)(param_1 + 0xd0)) goto LAB_0074ed72;
          FUN_009d0c60(1);
          uVar4 = *(undefined4 *)(param_1 + 0xbc);
        }
      }
      else {
        if (iVar2 == *(int *)(param_1 + 0xbc)) {
          FUN_009d0c60(1);
          uVar4 = FUN_009c6840(local_2c,0);
          local_8 = 0;
          FUN_004095b0(uVar4,0,0xffffffff);
          local_8 = 0xffffffff;
          FUN_006703d0();
          uVar5 = FUN_009bb490(*(undefined4 *)(param_1 + 0xc0));
          ExceptionList = local_10;
          return uVar5 & 0xffffff00;
        }
        if (iVar2 == *(int *)(param_1 + 0xc0)) {
          FUN_009d0c60(1);
          uVar4 = FUN_009c6840(local_48,0);
          local_8 = 1;
          FUN_004095b0(uVar4,0,0xffffffff);
          local_8 = 0xffffffff;
          FUN_006703d0();
          uVar5 = FUN_009bb490(*(undefined4 *)(param_1 + 0xc4));
          ExceptionList = local_10;
          return uVar5 & 0xffffff00;
        }
        if (iVar2 != *(int *)(param_1 + 0xc4)) goto LAB_0074ed72;
        FUN_009d0c60(0);
        uVar4 = *(undefined4 *)(param_1 + 0xbc);
      }
      pvVar3 = (void *)FUN_009bb490(uVar4);
    }
  }
LAB_0074ed72:
  ExceptionList = local_10;
  return (uint)pvVar3 & 0xffffff00;
}



// --- FUN_0074ed90 @ 0074ed90 (219 bytes) ---

void __fastcall FUN_0074ed90(undefined4 *param_1)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05204;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CMailSendConfirmWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  if (DAT_00d76eb4 != 0) {
    *(undefined4 *)(DAT_00d76eb4 + 0xa4) = 0;
    if (*(char *)(DAT_00d76eb4 + 0xb4) != '\0') {
      *(undefined1 *)(DAT_00d76eb4 + 0xb4) = 0;
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_004095b0(local_30,0,0xffffffff);
      FUN_009c98d0(&DAT_00d3f40c);
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
    }
  }
  DAT_00d76ea8 = 0;
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_0074ee70 @ 0074ee70 (177 bytes) ---

void __fastcall FUN_0074ee70(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05240;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CMailListWnd::vftable;
  local_8 = 3;
  FUN_00754a60(param_1 + 0x29);
  FUN_00717e90(param_1 + 0x2d);
  DAT_00d76eac = 0;
  FUN_005f3210();
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0074ef30 @ 0074ef30 (755 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0074ef30(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *****pppppuVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 local_58 [32];
  undefined4 ****local_38 [4];
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  uVar9 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05272;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar13 = 0;
  pTVar11 = &CSlot::RTTI_Type_Descriptor;
  pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar7 = 0;
  ExceptionList = &local_10;
  uVar1 = FUN_009c0700(param_2);
  piVar2 = (int *)___RTDynamicCast(uVar1,uVar7,pTVar10,pTVar11,uVar13);
  if (piVar2 == (int *)0x0) {
    FUN_009bfc70("..\\MailWnd.cpp",uVar9);
    ExceptionList = local_10;
    return;
  }
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8 = 0;
  FUN_009c1790();
  piVar6 = param_3;
  if ((param_3 == (int *)0x0) || (*param_3 < 1)) {
    (**(code **)(*piVar2 + 0x38))(0);
    goto LAB_0074f1d6;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
  local_8._0_1_ = 1;
  puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))((short)param_3[0x10]);
  if (puVar3 == (undefined4 *)0x0) {
    if ((param_3[0x15] < 0) || ((param_3[0x15] < 1 && (param_3[0x14] == 0)))) {
      pcVar12 = "mail01.dds";
    }
    else {
      pcVar12 = "mail02.dds";
    }
    FUN_005000d0(pcVar12);
    FUN_009ecf20(0xe);
    pppppuVar5 = (undefined4 *****)local_38[0];
    if (local_24 < 0x10) {
      pppppuVar5 = local_38;
    }
    param_2 = FUN_00455150(pppppuVar5);
    local_8._0_1_ = 4;
    iVar4 = FUN_009bbd10(&param_2,1);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      (**(code **)(*piVar2 + 0x34))(local_20);
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_009c39f0(0xffffffff,0xffffff,0);
  }
  else {
    if ((param_3[0x15] < 0) || ((param_3[0x15] < 1 && (param_3[0x14] == 0)))) {
      uVar9 = FUN_006829f0(local_58,puVar3 + 1,&DAT_00c74dd8);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar9,0,0xffffffff);
      local_8._0_1_ = 1;
      FUN_006703d0();
      FUN_009c3c50(*puVar3,0,0);
      if (*(ushort *)((int)puVar3 + 0x19e) < 2) goto LAB_0074f02a;
      uVar8 = (uint)*(ushort *)((int)param_3 + 0x42);
    }
    else {
      FUN_005000d0("mail03.dds");
LAB_0074f02a:
      uVar8 = 0xffffffff;
    }
    FUN_009c39f0(uVar8,0xffffff,0);
    FUN_009ecf20(0xe);
    pppppuVar5 = (undefined4 *****)local_38[0];
    if (local_24 < 0x10) {
      pppppuVar5 = local_38;
    }
    param_2 = FUN_00455150(pppppuVar5);
    local_8._0_1_ = 3;
    iVar4 = FUN_009bbd10(&param_2,1);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      (**(code **)(*piVar2 + 0x34))(local_20);
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  (**(code **)(*piVar2 + 0x38))(1);
  local_8 = local_8 & 0xffffff00;
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
  piVar6 = param_3;
LAB_0074f1d6:
  if ((char)piVar6[0x16] == '\x01') {
    (**(code **)(*piVar2 + 0x24))(0x646464);
    uVar9 = 0x646464;
  }
  else {
    (**(code **)(*piVar2 + 0x24))(0xffffff);
    uVar9 = 0xffffff;
  }
  FUN_009c1f60(uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0074f230 @ 0074f230 (336 bytes) ---

void FUN_0074f230(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05284;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76eac + 0x5c))(0);
  local_14 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_14);
  FUN_004095b0(&DAT_00d3f39c,0,0xffffffff);
  FUN_009c98d0(&DAT_00d3f3f0);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x279);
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
  local_8 = 0;
  if ((uint)(DAT_00d3f3cc + local_24) < 0x19) {
    FUN_00404100(&DAT_00d3f3b8,0,0xffffffff);
  }
  else {
    FUN_004095b0(&DAT_00d3f3b8,0,0xffffffff);
  }
  FUN_004095b0(local_38,0,0xffffffff);
  FUN_009c98d0(&DAT_00d3f40c);
  local_1c = 0x3ea;
  local_18 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_1c);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0074f390 @ 0074f390 (629 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0074f390(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_44 [4];
  undefined4 ***local_40 [5];
  uint local_2c;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c052ae;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    local_18 = param_1;
    uVar3 = FUN_009c0700(4000);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\MailWnd.cpp",4000);
    }
    else {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      iVar6 = *(int *)(param_1 + 0xbc);
      local_8 = 0;
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x5c) == 0)) {
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        local_14 = FUN_00455150("Slot32.dds");
        local_8._0_1_ = 3;
        local_18 = FUN_009bbd10(&local_14,1);
        iVar6 = local_14;
        local_8 = (uint)local_8._1_3_ << 8;
        if (local_14 != 0) {
          uVar2 = *(undefined2 *)(local_14 + -2);
          piVar7 = (int *)(local_14 + -8);
          LOCK();
          iVar1 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            FUN_00401000();
            FUN_00455030(iVar6,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (local_18 != 0) {
          FUN_009c4920(local_18);
          (**(code **)(*piVar4 + 0x34))(local_28);
        }
        FUN_009ecf70(DAT_00d4499c);
        FUN_009c39f0(0,0xffffff,0);
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
        if (puVar5 != (undefined4 *)0x0) {
          FUN_006829f0(local_44,puVar5 + 1,&DAT_00c74dd8);
          local_8._0_1_ = 1;
          FUN_009c3c50(*puVar5,0,0);
          FUN_009ecf20(0xe);
          if (local_2c < 0x10) {
            local_40[0] = local_40;
          }
          local_14 = FUN_00455150(local_40[0]);
          local_8._0_1_ = 2;
          iVar6 = FUN_009bbd10(&local_14,1);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00401710();
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            (**(code **)(*piVar4 + 0x34))(local_28);
          }
          FUN_009ecf70(DAT_00d4499c);
          if (*(ushort *)((int)puVar5 + 0x19e) < 2) {
            FUN_009c39f0(0xffffffff,0xffffff,0);
            FUN_006703d0();
          }
          else {
            FUN_009c39f0(*(undefined2 *)(*(int *)(local_18 + 0xbc) + 0x6c),0xffffff,0);
            FUN_006703d0();
          }
        }
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0074f610 @ 0074f610 (1017 bytes) ---

undefined4 __thiscall FUN_0074f610(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Error LButton Up Caller.","UI.log","..\\MailWnd.cpp",0x6ef);
  }
  if (*(char *)(param_1 + 0xb9) != '\0') {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7f9) {
    if (uVar1 == 0x7f8) {
      if (*(char *)(param_1 + 0xcc) != '\0') {
        return 1;
      }
      FUN_006357c0(*(undefined4 *)(param_1 + 0xa8));
      return 1;
    }
    switch(uVar1) {
    case 2000:
      goto switchD_0074f67d_caseD_7d0;
    case 0x7da:
      if (*(char *)(param_1 + 0xcc) != '\0') {
        return 1;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xbc) + 0x5c);
      if (iVar4 != 0) {
        if (*(char *)(param_1 + 0xcd) == '\0') {
          FUN_00635820(*(undefined4 *)(param_1 + 0xa8),iVar4);
          (**(code **)(*DAT_00d76b9c + 0x80))(9);
        }
        else {
          iVar4 = FUN_00604210();
          if ((*(int *)(iVar4 + 0xfc) <= *(int *)(param_1 + 0xb4)) &&
             ((*(int *)(iVar4 + 0xfc) < *(int *)(param_1 + 0xb4) ||
              (*(uint *)(iVar4 + 0xf8) < *(uint *)(param_1 + 0xb0))))) {
            local_8 = FUN_005f96d0(0x2360);
            local_c = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
            uVar5 = 2;
            goto LAB_0074f9ef;
          }
          FUN_0074e5d0();
        }
      }
      if (*(char *)(param_1 + 0xcd) != '\0') {
        return 1;
      }
      if (*(int *)(param_1 + 0xb4) < 0) {
        return 1;
      }
      if ((*(int *)(param_1 + 0xb4) < 1) && (*(int *)(param_1 + 0xb0) == 0)) {
        return 1;
      }
      iVar4 = FUN_00604210();
      iVar3 = *(int *)(param_1 + 0xb4) + *(int *)(iVar4 + 0xfc) +
              (uint)CARRY4(*(uint *)(param_1 + 0xb0),*(uint *)(iVar4 + 0xf8));
      if ((0 < iVar3) ||
         ((-1 < iVar3 && (999999999 < *(uint *)(param_1 + 0xb0) + *(uint *)(iVar4 + 0xf8))))) {
        local_10 = FUN_005f96d0(0x2393);
        local_14 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
        return 1;
      }
      FUN_00635880(*(undefined4 *)(param_1 + 0xa8));
      uVar5 = 4;
LAB_0074f9ef:
      (**(code **)(*DAT_00d76b9c + 0x80))(uVar5);
      return 1;
    case 0x7e4:
      if (*(char *)(param_1 + 0xcc) == '\0') {
        FUN_0074f230();
        return 1;
      }
      break;
    case 0x7ee:
      if (*(char *)(param_1 + 0xcc) == '\0') {
        FUN_006358e0(*(undefined4 *)(param_1 + 0xa8));
        return 1;
      }
    }
  }
  else {
    if (0x83e < uVar1) {
      if (uVar1 != 4000) {
        return 1;
      }
      if (*(char *)(param_1 + 0xcc) != '\0') {
        return 1;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xbc) + 0x5c);
      if (iVar4 == 0) {
        return 1;
      }
      if (*(char *)(param_1 + 0xcd) != '\0') {
        iVar4 = FUN_00604210();
        if ((*(int *)(iVar4 + 0xfc) <= *(int *)(param_1 + 0xb4)) &&
           ((*(int *)(iVar4 + 0xfc) < *(int *)(param_1 + 0xb4) ||
            (*(uint *)(iVar4 + 0xf8) < *(uint *)(param_1 + 0xb0))))) {
          local_20 = FUN_005f96d0(0x2360);
          local_24 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          return 1;
        }
        FUN_0074e5d0();
        return 1;
      }
      FUN_00635820(*(undefined4 *)(param_1 + 0xa8),iVar4);
      uVar5 = 9;
      goto LAB_0074f9ef;
    }
    if (uVar1 == 0x83e) {
      FUN_009c7b70(1);
      FUN_0074d070();
      FUN_0074d130();
      return 1;
    }
    if (uVar1 != 0x802) {
      if (uVar1 != 0x834) {
        return 1;
      }
      FUN_009c77b0(1);
      FUN_0074d070();
      FUN_0074d130();
      return 1;
    }
switchD_0074f67d_caseD_7d0:
    local_1c = 0x3ea;
    local_18 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_1c);
    if ((DAT_00d76eac != 0) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
      if (*(char *)(param_1 + 0xcc) != '\0') {
        FUN_00636770(*(undefined4 *)(DAT_00d76eac + 0xe0),0,*(undefined1 *)(DAT_00d76eac + 0xc6));
        return 1;
      }
      FUN_00635700(*(undefined2 *)(DAT_00d76eac + 0xc6));
      return 1;
    }
  }
  return 1;
}



// --- FUN_0074fa40 @ 0074fa40 (689 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0074fa40(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_48 [4];
  undefined4 ***local_44 [5];
  uint local_30;
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c052d8;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    local_14 = param_1;
    uVar3 = FUN_009c0700(4000);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\MailWnd.cpp",4000);
    }
    else {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      iVar6 = *(int *)(param_1 + 0xb8);
      local_8 = 0;
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x5c) == 0)) {
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        local_18 = FUN_00455150("Slot32.dds");
        local_8._0_1_ = 3;
        local_1c = FUN_009bbd10(&local_18,1);
        iVar6 = local_18;
        local_8 = (uint)local_8._1_3_ << 8;
        if (local_18 != 0) {
          uVar2 = *(undefined2 *)(local_18 + -2);
          piVar5 = (int *)(local_18 + -8);
          LOCK();
          iVar1 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            FUN_00401000();
            FUN_00455030(iVar6,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (local_1c != 0) {
          FUN_009c4920(local_1c);
          (**(code **)(*piVar4 + 0x34))(local_2c);
        }
        FUN_009ecf70(DAT_00d4499c);
        FUN_009c39f0(0,0xffffff,0);
        piVar4[7] = 0;
        FUN_0074ce60(0);
      }
      else {
        piVar5 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
        if (piVar5 != (int *)0x0) {
          FUN_006829f0(local_48,piVar5 + 1,&DAT_00c74dd8);
          local_8._0_1_ = 1;
          FUN_009c3c50(*piVar5,0,0);
          piVar4[7] = *piVar5;
          FUN_009ecf20(0xe);
          if (local_30 < 0x10) {
            local_44[0] = local_44;
          }
          local_18 = FUN_00455150(local_44[0]);
          local_8._0_1_ = 2;
          iVar6 = FUN_009bbd10(&local_18,1);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00401710();
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            (**(code **)(*piVar4 + 0x34))(local_2c);
          }
          FUN_009ecf70(DAT_00d4499c);
          iVar6 = local_14;
          if (*(ushort *)((int)piVar5 + 0x19e) < 2) {
            FUN_009c39f0(0xffffffff,0xffffff,0);
            iVar6 = local_14;
          }
          else {
            FUN_009c39f0(*(undefined2 *)(*(int *)(local_14 + 0xb8) + 0x6c),0xffffff,0);
          }
          FUN_00604210();
          FUN_00690d60(*(undefined4 *)(iVar6 + 0xb8));
          uVar3 = FUN_004dcc30();
          FUN_0074ce60(uVar3);
          FUN_006703d0();
        }
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0074fd00 @ 0074fd00 (114 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0074fd00(int param_1)

{
  if (-1 < DAT_00d76e9c) {
    if (_DAT_00d76e98 == 8) {
      FUN_00730b00(DAT_00d76ea0,DAT_00d76e9c,0);
    }
    else {
      FUN_006deaf0(DAT_00d76ea0,DAT_00d76e9c,0);
    }
  }
  DAT_00d76e9c = 0xffff;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  _DAT_00d76e98 = 0;
  FUN_0074fa40();
  FUN_0074ce60(0);
  return;
}



// --- FUN_0074fd80 @ 0074fd80 (98 bytes) ---

uint __thiscall FUN_0074fd80(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    in_EAX = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                              &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != DAT_00d76eb4)) {
      if (*(int *)(*(int *)(in_EAX + 8) + 4) == 4000) {
        FUN_0074fd00();
      }
      in_EAX = FUN_0074ce60(0);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0074fdf0 @ 0074fdf0 (1051 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_0074fdf0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0xd5) != '\0') {
    return 0;
  }
  if ((DAT_00d779dc == DAT_00d779d4) && (-1 < (short)DAT_00d76e9c)) {
    if (_DAT_00d76e98 == 8) {
      FUN_00730b00(DAT_00d76ea0,DAT_00d76e9c,0);
    }
    else {
      FUN_006deaf0(DAT_00d76ea0,DAT_00d76e9c,0);
    }
    DAT_00d76ea0 = 0;
    DAT_00d76e9c = 0xffff;
    *(undefined2 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    _DAT_00d76e98 = 0;
    FUN_0074fa40();
    return 1;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar3 = *(int *)(DAT_00d76c00 + 8);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
  local_10 = uVar4;
  iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if ((*(int *)(iVar3 + 0x24) != 0) &&
     ((iVar3 = *(int *)(*(int *)(iVar3 + 0x24) + 0x10), iVar3 == 4 || (iVar3 == 0xc5)))) {
    local_14 = _DAT_00d76e98 & 0xffff;
    _DAT_00d76e98 = (iVar3 != 0xc5) - 1 & 8;
    if (_DAT_00d76e98 == 0) {
      cVar1 = FUN_006d7640(uVar4);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    else {
      cVar1 = FUN_0072cbc0(uVar4);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    iVar3 = FUN_006cfb00();
    if (*(char *)(iVar3 + 0x11) == '\0') {
      if (_DAT_00d76e98 == 8) {
        uVar2 = FUN_0072d310(uVar4);
      }
      else {
        uVar2 = FUN_006d7760(uVar4);
      }
      FUN_00604210();
      local_8 = 0xffffffff;
      local_c = 0xffffffff;
      cVar1 = FUN_00692230(_DAT_00d76e98,uVar2,&local_8,&local_c);
      if (cVar1 != '\0') {
        cVar1 = FUN_00694b60(local_8,local_c,_DAT_00d76e98);
        if (cVar1 == '\0') {
          uVar4 = 0x2443;
        }
        else {
          cVar1 = FUN_00694c50(local_8,local_c,_DAT_00d76e98);
          if (cVar1 != '\0') {
            local_14 = FUN_005f96d0(0x2443);
            local_18 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
            return 0;
          }
          if (-1 < (short)DAT_00d76e9c) {
            if ((short)local_14 == 8) {
              FUN_00730b00(DAT_00d76ea0,DAT_00d76e9c,0);
            }
            else {
              FUN_006deaf0(DAT_00d76ea0,DAT_00d76e9c,0);
            }
          }
          if (_DAT_00d76e98 == 8) {
            uVar4 = FUN_00691f10(local_8);
          }
          else {
            uVar4 = FUN_00691ef0(local_8);
          }
          FUN_00691040(uVar4,local_c);
          iVar3 = FUN_004dcc30();
          if ((-1 < iVar3) && (iVar3 + 5 < 1000000000)) {
            DAT_00d76ea0 = (ushort)local_8;
            DAT_00d76e9c = (ushort)local_c;
            iVar3 = FUN_00697b80(_DAT_00d76e98,local_8,local_c);
            *(int *)(param_1 + 0xb8) = iVar3;
            *(undefined2 *)(param_1 + 0xac) = *(undefined2 *)(iVar3 + 0x6c);
            *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar3 + 0x5c);
            if (_DAT_00d76e98 == 8) {
              FUN_00730ad0(local_10,1);
            }
            else {
              FUN_006de860(local_10,1);
            }
            FUN_0074fa40();
            iVar3 = FUN_00697b80(_DAT_00d76e98,DAT_00d76ea0,DAT_00d76e9c);
            if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x60) != 0)) {
              (**(code **)(*DAT_00d76b9c + 8))(0x71);
              local_14 = (uint)DAT_00d76e9c;
              local_18 = (uint)DAT_00d76ea0;
              local_1c = 0x12;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
              local_14 = _DAT_00d76e98;
              local_18 = 0xf5;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
              local_18 = 0x10b;
              local_14 = 5;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
              return 0;
            }
            return 1;
          }
          uVar4 = 0x2c64;
        }
        local_14 = FUN_005f96d0(uVar4);
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
    }
  }
  return 0;
}



// --- FUN_00750210 @ 00750210 (3263 bytes) ---

void __thiscall FUN_00750210(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_34 [16];
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar8 = 0;
  local_8 = param_1;
  if (*(int *)(param_2 + 0x14) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 2;
  }
  while ((iVar6 = local_8, uVar5 = *(uint *)(local_8 + 0xa8), uVar5 != 0 &&
         (uVar8 < (uint)((int)(*(uint *)(local_8 + 0xac) - uVar5) >> 2)))) {
    if (*(uint *)(local_8 + 0xac) < uVar5) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)(uVar5 + uVar8 * 4);
    local_10 = uVar5;
    if ((*(undefined4 **)(iVar6 + 0xac) < puVar1) || (puVar1 < *(undefined4 **)(iVar6 + 0xa8))) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(iVar6 + 0xac) <= puVar1) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)*puVar1;
    uVar5 = *(uint *)(local_8 + 0xb8);
    if ((uVar5 == 0) || ((uint)((int)(*(uint *)(local_8 + 0xbc) - uVar5) >> 2) <= uVar8))
    goto LAB_00750ecf;
    if (*(uint *)(local_8 + 0xbc) < uVar5) {
      FUN_004dd294();
    }
    local_1c = local_8 + 0xb4;
    piVar2 = (int *)(uVar5 + uVar8 * 4);
    local_18 = uVar5;
    if ((*(int **)(local_8 + 0xbc) < piVar2) || (piVar2 < *(int **)(local_8 + 0xb8))) {
      FUN_004dd294();
    }
    if (*(int **)(local_1c + 8) <= piVar2) {
      FUN_004dd294();
    }
    iVar6 = *piVar2;
    if (uVar8 < local_c) {
      if ((*(int *)(param_2 + 0x14) == 0) ||
         ((uint)(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      *puVar1 = *(undefined4 *)(*(int *)(param_2 + 0x14) + uVar8 * 4);
      if ((*(int *)(param_2 + 0x24) == 0) ||
         ((uint)((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24)) / 0x1c) <= uVar8)) {
        FUN_004dd294();
      }
      local_10 = uVar8 * 0x1c;
      FUN_004095b0(*(int *)(param_2 + 0x24) + local_10,0,0xffffffff);
      if ((*(int *)(param_2 + 0x34) == 0) ||
         ((uint)(*(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x34) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      puVar1[1] = *(undefined4 *)(*(int *)(param_2 + 0x34) + uVar8 * 4);
      if ((*(int *)(param_2 + 0x44) == 0) ||
         ((uint)((*(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x44)) / 0x1c) <= uVar8)) {
        FUN_004dd294();
      }
      FUN_004095b0(*(int *)(param_2 + 0x44) + local_10,0,0xffffffff);
      if ((*(int *)(param_2 + 0x54) == 0) ||
         ((uint)(*(int *)(param_2 + 0x58) - *(int *)(param_2 + 0x54) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x10) = *(undefined2 *)(*(int *)(param_2 + 0x54) + uVar8 * 2);
      if ((*(int *)(param_2 + 100) == 0) ||
         ((uint)(*(int *)(param_2 + 0x68) - *(int *)(param_2 + 100) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x42) = *(undefined2 *)(*(int *)(param_2 + 100) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x74) == 0) ||
         ((uint)(*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x74) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x11) = *(undefined2 *)(*(int *)(param_2 + 0x74) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x84) == 0) ||
         ((uint)(*(int *)(param_2 + 0x88) - *(int *)(param_2 + 0x84) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x46) = *(undefined2 *)(*(int *)(param_2 + 0x84) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x94) == 0) ||
         ((uint)(*(int *)(param_2 + 0x98) - *(int *)(param_2 + 0x94) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x12) = *(undefined2 *)(*(int *)(param_2 + 0x94) + uVar8 * 2);
      if ((*(int *)(param_2 + 0xa4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4)) <= uVar8)) {
        FUN_004dd294();
      }
      *(ushort *)(puVar1 + 0x1a) = (ushort)*(byte *)(*(int *)(param_2 + 0xa4) + uVar8);
      if ((*(int *)(param_2 + 0xb4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xb8) - *(int *)(param_2 + 0xb4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x17) = *(undefined2 *)(*(int *)(param_2 + 0xb4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0xc4) == 0) ||
         ((uint)(*(int *)(param_2 + 200) - *(int *)(param_2 + 0xc4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x5e) = *(undefined2 *)(*(int *)(param_2 + 0xc4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0xd4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xd8) - *(int *)(param_2 + 0xd4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x18) = *(undefined2 *)(*(int *)(param_2 + 0xd4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0xe4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xe8) - *(int *)(param_2 + 0xe4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x62) = *(undefined2 *)(*(int *)(param_2 + 0xe4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0xf4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xf8) - *(int *)(param_2 + 0xf4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x19) = *(undefined2 *)(*(int *)(param_2 + 0xf4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x104) == 0) ||
         ((uint)(*(int *)(param_2 + 0x108) - *(int *)(param_2 + 0x104) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x66) = *(undefined2 *)(*(int *)(param_2 + 0x104) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x114) == 0) ||
         ((uint)(*(int *)(param_2 + 0x118) - *(int *)(param_2 + 0x114) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x6a) = *(undefined2 *)(*(int *)(param_2 + 0x114) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x124) == 0) ||
         ((uint)(*(int *)(param_2 + 0x128) - *(int *)(param_2 + 0x124) >> 3) <= uVar8)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(param_2 + 0x124);
      puVar1[0x14] = *(undefined4 *)(iVar3 + uVar8 * 8);
      puVar1[0x15] = *(undefined4 *)(iVar3 + 4 + uVar8 * 8);
      if ((*(int *)(param_2 + 0x144) == 0) ||
         ((uint)(*(int *)(param_2 + 0x148) - *(int *)(param_2 + 0x144) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(bool *)(puVar1 + 0x16) = *(short *)(*(int *)(param_2 + 0x144) + uVar8 * 2) != 0;
      if ((*(int *)(param_2 + 0x154) == 0) ||
         ((uint)(*(int *)(param_2 + 0x158) - *(int *)(param_2 + 0x154) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(bool *)((int)puVar1 + 0x59) = *(short *)(*(int *)(param_2 + 0x154) + uVar8 * 2) != 0;
      if ((*(int *)(param_2 + 0x164) == 0) ||
         ((uint)(*(int *)(param_2 + 0x168) - *(int *)(param_2 + 0x164) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(bool *)((int)puVar1 + 0x5a) = *(short *)(*(int *)(param_2 + 0x164) + uVar8 * 2) != 0;
      if ((*(int *)(param_2 + 0x2dc) == 0) ||
         ((uint)(*(int *)(param_2 + 0x2e0) - *(int *)(param_2 + 0x2dc)) <= uVar8)) {
        FUN_004dd294();
      }
      *(bool *)((int)puVar1 + 0x86) = *(char *)(uVar8 + *(int *)(param_2 + 0x2dc)) != '0';
      *(uint *)(iVar6 + 0x5c) = (uint)*(ushort *)(puVar1 + 0x10);
      *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)((int)puVar1 + 0x42);
      *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(puVar1 + 0x11);
      *(undefined2 *)(iVar6 + 0x96) = *(undefined2 *)((int)puVar1 + 0x46);
      *(undefined2 *)(iVar6 + 0xa6) = *(undefined2 *)(puVar1 + 0x12);
      *(byte *)(iVar6 + 0x91) =
           *(byte *)(iVar6 + 0x91) ^ (*(byte *)(puVar1 + 0x1a) ^ *(byte *)(iVar6 + 0x91)) & 7;
      *(undefined2 *)(iVar6 + 0x60) = *(undefined2 *)(puVar1 + 0x17);
      *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)((int)puVar1 + 0x5e);
      *(undefined2 *)(iVar6 + 100) = *(undefined2 *)(puVar1 + 0x18);
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)((int)puVar1 + 0x62);
      *(undefined2 *)(iVar6 + 0x68) = *(undefined2 *)(puVar1 + 0x19);
      *(undefined2 *)(iVar6 + 0x6a) = *(undefined2 *)((int)puVar1 + 0x66);
      *(undefined2 *)(iVar6 + 0xac) = *(undefined2 *)((int)puVar1 + 0x6a);
      if ((*(int *)(param_2 + 0x174) == 0) ||
         ((uint)(*(int *)(param_2 + 0x178) - *(int *)(param_2 + 0x174) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x1b) = *(undefined2 *)(*(int *)(param_2 + 0x174) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x184) == 0) ||
         ((uint)(*(int *)(param_2 + 0x188) - *(int *)(param_2 + 0x184) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x6e) = *(undefined2 *)(*(int *)(param_2 + 0x184) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x194) == 0) ||
         ((uint)(*(int *)(param_2 + 0x198) - *(int *)(param_2 + 0x194) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x1c) = *(undefined2 *)(*(int *)(param_2 + 0x194) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x1a4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1a8) - *(int *)(param_2 + 0x1a4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x72) = *(undefined2 *)(*(int *)(param_2 + 0x1a4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x1b4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1b8) - *(int *)(param_2 + 0x1b4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x1d) = *(undefined2 *)(*(int *)(param_2 + 0x1b4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x1c4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1c8) - *(int *)(param_2 + 0x1c4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x76) = *(undefined2 *)(*(int *)(param_2 + 0x1c4) + uVar8 * 2);
      *(undefined2 *)(iVar6 + 0x98) = *(undefined2 *)(puVar1 + 0x1b);
      *(undefined2 *)(iVar6 + 0x9a) = *(undefined2 *)((int)puVar1 + 0x6e);
      *(undefined2 *)(iVar6 + 0x9c) = *(undefined2 *)(puVar1 + 0x1c);
      *(undefined2 *)(iVar6 + 0x9e) = *(undefined2 *)((int)puVar1 + 0x72);
      *(undefined2 *)(iVar6 + 0xa0) = *(undefined2 *)(puVar1 + 0x1d);
      *(undefined2 *)(iVar6 + 0xa2) = *(undefined2 *)((int)puVar1 + 0x76);
      if ((*(int *)(param_2 + 0x1d4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1d8) - *(int *)(param_2 + 0x1d4)) <= uVar8)) {
        FUN_004dd294();
      }
      *(byte *)(iVar6 + 0x91) =
           *(byte *)(iVar6 + 0x91) ^
           (*(char *)(*(int *)(param_2 + 0x1d4) + uVar8) * '\b' ^ *(byte *)(iVar6 + 0x91)) & 0x18;
      if ((*(int *)(param_2 + 0x1e4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1e8) - *(int *)(param_2 + 0x1e4) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xb0) = *(undefined4 *)(*(int *)(param_2 + 0x1e4) + uVar8 * 4);
      if ((*(int *)(param_2 + 500) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1f8) - *(int *)(param_2 + 500) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xb4) = *(undefined2 *)(*(int *)(param_2 + 500) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x204) == 0) ||
         ((uint)(*(int *)(param_2 + 0x208) - *(int *)(param_2 + 0x204) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(*(int *)(param_2 + 0x204) + uVar8 * 4);
      if ((*(int *)(param_2 + 0x214) == 0) ||
         ((uint)(*(int *)(param_2 + 0x218) - *(int *)(param_2 + 0x214) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xbc) = *(undefined2 *)(*(int *)(param_2 + 0x214) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x224) == 0) ||
         ((uint)(*(int *)(param_2 + 0x228) - *(int *)(param_2 + 0x224) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xbe) = *(undefined2 *)(*(int *)(param_2 + 0x224) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x234) == 0) ||
         ((uint)(*(int *)(param_2 + 0x238) - *(int *)(param_2 + 0x234) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(*(int *)(param_2 + 0x234) + uVar8 * 4);
      if ((*(int *)(param_2 + 0x244) == 0) ||
         ((uint)(*(int *)(param_2 + 0x248) - *(int *)(param_2 + 0x244) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xc4) = *(undefined2 *)(*(int *)(param_2 + 0x244) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x254) == 0) ||
         ((uint)(*(int *)(param_2 + 600) - *(int *)(param_2 + 0x254) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xc6) = *(undefined2 *)(*(int *)(param_2 + 0x254) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x264) == 0) ||
         ((uint)(*(int *)(param_2 + 0x268) - *(int *)(param_2 + 0x264) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 200) = *(undefined2 *)(*(int *)(param_2 + 0x264) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x274) == 0) ||
         ((uint)(*(int *)(param_2 + 0x278) - *(int *)(param_2 + 0x274) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x46) = *(undefined2 *)(*(int *)(param_2 + 0x274) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x284) == 0) ||
         ((uint)(*(int *)(param_2 + 0x288) - *(int *)(param_2 + 0x284) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x1f) = *(undefined2 *)(*(int *)(param_2 + 0x284) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x294) == 0) ||
         ((uint)(*(int *)(param_2 + 0x298) - *(int *)(param_2 + 0x294) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x7e) = *(undefined2 *)(*(int *)(param_2 + 0x294) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x2a4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x2a8) - *(int *)(param_2 + 0x2a4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x20) = *(undefined2 *)(*(int *)(param_2 + 0x2a4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x2b4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x2b8) - *(int *)(param_2 + 0x2b4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar1 + 0x82) = *(undefined2 *)(*(int *)(param_2 + 0x2b4) + uVar8 * 2);
      if ((*(int *)(param_2 + 0x2c4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x2c8) - *(int *)(param_2 + 0x2c4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar1 + 0x21) = *(undefined2 *)(*(int *)(param_2 + 0x2c4) + uVar8 * 2);
      *(undefined2 *)(iVar6 + 0xca) = *(undefined2 *)((int)puVar1 + 0x46);
      *(undefined2 *)(iVar6 + 0xcc) = *(undefined2 *)(puVar1 + 0x1f);
      *(undefined2 *)(iVar6 + 0xce) = *(undefined2 *)((int)puVar1 + 0x7e);
      *(undefined2 *)(iVar6 + 0xd0) = *(undefined2 *)(puVar1 + 0x20);
      *(undefined2 *)(iVar6 + 0xd2) = *(undefined2 *)((int)puVar1 + 0x82);
      *(undefined2 *)(iVar6 + 0xd4) = *(undefined2 *)(puVar1 + 0x21);
    }
    else {
      *puVar1 = 0xffffffff;
      FUN_004096a0(&DAT_00c4f132,0);
      puVar1[1] = 0;
      FUN_004096a0(&DAT_00c4f132,0);
      *(undefined2 *)(puVar1 + 0x10) = 0;
      *(undefined2 *)((int)puVar1 + 0x42) = 0;
      *(undefined2 *)(puVar1 + 0x11) = 0;
      *(undefined2 *)((int)puVar1 + 0x46) = 0;
      *(undefined2 *)(puVar1 + 0x12) = 0;
      *(undefined2 *)(puVar1 + 0x1a) = 0;
      puVar1[0x14] = 0;
      puVar1[0x15] = 0;
      *(undefined1 *)(puVar1 + 0x16) = 0;
      *(undefined1 *)((int)puVar1 + 0x59) = 0;
      *(undefined1 *)((int)puVar1 + 0x5a) = 0;
      *(undefined1 *)((int)puVar1 + 0x86) = 0;
      *(undefined2 *)(puVar1 + 0x17) = 0xffff;
      *(undefined2 *)((int)puVar1 + 0x5e) = 0xffff;
      *(undefined2 *)(puVar1 + 0x18) = 0xffff;
      *(undefined2 *)((int)puVar1 + 0x62) = 0xffff;
      *(undefined2 *)(puVar1 + 0x19) = 0xffff;
      *(undefined2 *)((int)puVar1 + 0x66) = 0xffff;
      *(byte *)(iVar6 + 0x91) = *(byte *)(iVar6 + 0x91) & 0xf8;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      *(undefined2 *)(iVar6 + 0x6c) = 0;
      *(undefined2 *)(iVar6 + 0x6e) = 0;
      *(undefined2 *)(iVar6 + 0x96) = 0;
      *(undefined2 *)(iVar6 + 0xa6) = 0;
      *(undefined2 *)(iVar6 + 0x60) = 0xffff;
      *(undefined2 *)(iVar6 + 0x62) = 0xffff;
      *(undefined2 *)(iVar6 + 100) = 0xffff;
      *(undefined2 *)(iVar6 + 0x66) = 0xffff;
      *(undefined2 *)(iVar6 + 0x68) = 0xffff;
      *(undefined2 *)(iVar6 + 0x6a) = 0xffff;
      *(undefined2 *)(iVar6 + 0xac) = 0;
      *(undefined2 *)(puVar1 + 0x1b) = 0;
      *(undefined2 *)((int)puVar1 + 0x6e) = 0;
      *(undefined2 *)(puVar1 + 0x1c) = 0;
      *(undefined2 *)((int)puVar1 + 0x72) = 0;
      *(undefined2 *)(puVar1 + 0x1d) = 0;
      *(undefined2 *)((int)puVar1 + 0x76) = 0;
      *(undefined2 *)(iVar6 + 0x98) = 0;
      *(undefined2 *)(iVar6 + 0x9a) = 0;
      *(undefined2 *)(iVar6 + 0x9c) = 0;
      *(undefined2 *)(iVar6 + 0x9e) = 0;
      *(undefined2 *)(iVar6 + 0xa0) = 0;
      *(undefined2 *)(iVar6 + 0xa2) = 0;
      *(undefined4 *)(iVar6 + 0xb0) = 0;
      *(undefined2 *)(iVar6 + 0xb4) = 0;
      *(undefined4 *)(iVar6 + 0xb8) = 0;
      *(undefined2 *)(iVar6 + 0xbc) = 0;
      *(undefined2 *)(iVar6 + 0xbe) = 0;
      *(undefined4 *)(iVar6 + 0xc0) = 0;
      *(undefined2 *)(iVar6 + 0xc4) = 0;
      *(undefined2 *)(iVar6 + 0xc6) = 0;
      *(undefined2 *)(iVar6 + 200) = 0;
      *(undefined2 *)(iVar6 + 0xca) = 0xffff;
      *(undefined2 *)(iVar6 + 0xcc) = 0;
      *(undefined2 *)(iVar6 + 0xce) = 0;
      *(undefined2 *)(iVar6 + 0xd0) = 0;
      *(undefined2 *)(iVar6 + 0xd2) = 0;
      *(undefined2 *)(iVar6 + 0xd4) = 0;
    }
    uVar5 = *(int *)(local_8 + 0xdc) + *(uint *)(local_8 + 0xd8);
    if (uVar5 < *(uint *)(local_8 + 0xd8)) {
      FUN_004dd294();
    }
    local_10 = *(uint *)(local_8 + 0xd8);
    if (*(int *)(local_8 + 0xdc) + local_10 < local_10) {
      FUN_004dd294();
    }
    iVar6 = FUN_00754920(local_34,0,local_8 + 0xcc,local_10,0,local_8 + 0xcc,uVar5,puVar1);
    local_24 = *(int *)(iVar6 + 4);
    local_20 = *(uint *)(iVar6 + 8);
    uVar5 = *(int *)(local_8 + 0xdc) + *(uint *)(local_8 + 0xd8);
    if (uVar5 < *(uint *)(local_8 + 0xd8)) {
      FUN_004dd294();
    }
    if ((local_24 == 0) || (local_24 != local_8 + 0xcc)) {
      FUN_004dd294();
    }
    if (local_20 == uVar5) {
      *(undefined1 *)(puVar1 + 0x1e) = 0;
      if (*(int *)(local_8 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar7 = FUN_009c0700(11000);
        iVar6 = ___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
        if (iVar6 == 0) {
          FUN_009bfc70("..\\MailWnd.cpp",11000);
        }
        else {
          FUN_009c0f00(0);
        }
      }
    }
    else {
      *(undefined1 *)(puVar1 + 0x1e) = 1;
    }
    uVar8 = uVar8 + 1;
    if (5 < uVar8) {
      *(undefined1 *)(local_8 + 200) = *(undefined1 *)(param_2 + 0x2d0);
      *(undefined4 *)(local_8 + 0xe0) = *(undefined4 *)(param_2 + 0x2d4);
      return;
    }
  }
  FUN_006f2580();
LAB_00750ecf:
  FUN_006a3330();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}



// --- FUN_00750ee0 @ 00750ee0 (457 bytes) ---

undefined4 __thiscall FUN_00750ee0(int *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar7 = param_2;
  if ((param_2 == 0) || (*(char *)((int)param_1 + 0xc9) != '\0')) {
    return 0;
  }
  if (*(int *)(*(int *)(param_2 + 8) + 4) - 4000U < 6) {
    cVar2 = FUN_006e3e40(&param_2,(short)param_1[0x31] + 4000,"..\\MailWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c1790();
    }
    param_2 = ___RTDynamicCast(iVar7,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
    if (param_2 != 0) {
      uVar1 = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
      sVar3 = (short)uVar1 + -4000;
      *(short *)(param_1 + 0x31) = sVar3;
      piVar4 = (int *)FUN_009cd680((int)sVar3);
      piVar4 = (int *)*piVar4;
      if ((piVar4 != (int *)0x0) && (-1 < *piVar4)) {
        *(undefined1 *)(piVar4 + 0x16) = 1;
        puVar5 = (undefined4 *)FUN_006c43d0((int)(short)param_1[0x31]);
        FUN_0074ef30(uVar1,piVar4,*puVar5);
        FUN_009c1780();
        piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
        if (DAT_00d71354 / 2 < piVar6[2]) {
          local_c = (DAT_00d71354 / 2 - piVar6[2]) + *piVar6;
          local_8 = (undefined4 *)(((piVar6[1] - piVar6[3]) + DAT_00d71358) / 2);
          (**(code **)(*param_1 + 0x1c))(&local_c,0);
          FUN_009bfbd0(&DAT_00c996dc);
        }
        iVar7 = (**(code **)(*param_1 + 0x20))();
        uVar1 = *(undefined4 *)(iVar7 + 4);
        iVar7 = (**(code **)(*param_1 + 0x20))();
        local_14 = *(undefined4 *)(iVar7 + 8);
        local_8 = &local_14;
        local_c = 0x48;
        local_10 = uVar1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
        if (param_1[0x38] == 0) {
          FUN_00635760(*piVar4);
          return 1;
        }
        FUN_00636770(param_1[0x38],*piVar4,0);
        return 1;
      }
      FUN_009c1790();
    }
  }
  return 1;
}



// --- FUN_007510b0 @ 007510b0 (72 bytes) ---

uint FUN_007510b0(uint param_1,int *param_2)

{
  uint *puVar1;
  
  if (param_1 - 4000 < 6) {
    puVar1 = (uint *)FUN_009cd680((int)(short)((short)param_1 + -4000));
    param_1 = *puVar1;
    if (param_1 != 0) {
      *param_2 = (*(short *)(param_1 + 0x40) != 0) + 1;
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}



// --- FUN_00751100 @ 00751100 (664 bytes) ---

undefined4 FUN_00751100(undefined1 *param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 unaff_EBX;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c052f2;
  local_10 = ExceptionList;
  if ((undefined1 *)(param_2 + -4000) < &DAT_00000006) {
    iVar5 = (int)(short)((short)param_2 + -4000);
    ExceptionList = &local_10;
    *param_1 = 1;
    piVar3 = (int *)FUN_009cd680(iVar5);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (param_3 == &DAT_00000001) {
        if (*(int *)(param_4 + 4) == 1) {
          ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                           &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
          if (*(int *)(iVar1 + 0x50) == 0 && *(int *)(iVar1 + 0x54) == 0) {
            uVar4 = FUN_005f96d0(0x285);
            FUN_005000d0(uVar4);
            ExceptionList = local_10;
            return 1;
          }
          FUN_005fa380();
          if ((-1 < *(int *)(iVar1 + 0x54)) &&
             ((0 < *(int *)(iVar1 + 0x54) || (*(int *)(iVar1 + 0x50) != 0)))) {
            uVar4 = FUN_005f96d0(0x235b);
            FUN_00409840(uVar4);
            uVar4 = *(undefined4 *)(iVar1 + 0x50);
            uVar2 = *(undefined4 *)(iVar1 + 0x54);
            local_8 = 0;
            local_18 = __alldvrm(uVar4,uVar2,10000,0);
            local_20 = extraout_ECX;
            uVar6 = __allrem(uVar4,uVar2,100,0);
            uVar7 = __alldiv(local_20,unaff_EBX,100,0);
            FUN_004ff500(local_3c,"%lld,%lld,%lld",local_18,uVar7,uVar6);
            FUN_00404100(local_3c,0,0xffffffff);
            FUN_006703d0();
          }
          ExceptionList = local_10;
          return 1;
        }
      }
      else if ((param_3 == (undefined1 *)0x2) && (*(int *)(param_4 + 4) == 2)) {
        piVar3 = (int *)FUN_006c43d0(iVar5);
        iVar5 = *piVar3;
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
          *(int *)(param_4 + 0x48) = iVar5;
          *(undefined1 *)(param_4 + 0x4f) = 1;
          FUN_005fa380();
          if ((-1 < *(int *)(iVar1 + 0x54)) &&
             ((0 < *(int *)(iVar1 + 0x54) || (*(int *)(iVar1 + 0x50) != 0)))) {
            uVar4 = FUN_005f96d0(0x235b);
            FUN_00409840(uVar4);
            uVar4 = *(undefined4 *)(iVar1 + 0x50);
            uVar2 = *(undefined4 *)(iVar1 + 0x54);
            local_8 = 1;
            local_18 = __alldvrm(uVar4,uVar2,10000,0);
            local_20 = extraout_ECX_00;
            uVar6 = __allrem(uVar4,uVar2,100,0);
            uVar7 = __alldiv(local_20,param_4,100,0);
            FUN_004ff500(local_58,"%lld,%lld,%lld",local_18,uVar7,uVar6);
            FUN_00404100(local_58,0,0xffffffff);
            FUN_006703d0();
          }
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007513a0 @ 007513a0 (451 bytes) ---

void __fastcall FUN_007513a0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  bVar3 = 0;
  uVar7 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(uVar7 + 0x2af9);
      iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\MailWnd.cpp",uVar7 + 0x2af9);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0xa8);
        if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0xac) - uVar2) >> 2) <= uVar7)) {
          FUN_006f2580();
          return;
        }
        if (*(uint *)(param_1 + 0xac) < uVar2) {
          FUN_004dd294();
        }
        puVar1 = (undefined4 *)(uVar2 + uVar7 * 4);
        if ((*(undefined4 **)(param_1 + 0xac) < puVar1) ||
           (puVar1 < *(undefined4 **)(param_1 + 0xa8))) {
          FUN_004dd294();
        }
        if (*(undefined4 **)(param_1 + 0xac) <= puVar1) {
          FUN_004dd294();
        }
        if ((*(int *)*puVar1 < 1) ||
           (piVar6 = (int *)FUN_009cd680(uVar7), *(char *)(*piVar6 + 0x78) == '\0')) {
          iVar5 = 0;
        }
        else {
          iVar5 = 1;
        }
        FUN_009c0f00(iVar5);
        if (iVar5 == 1) {
          bVar3 = 1;
        }
      }
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == 6) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CButton::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(13000);
        iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\MailWnd.cpp",13000);
        }
        else {
          FUN_009c0f00((-(uint)bVar3 & 0xfffffffd) + 3);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CButton::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(14000);
        iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\MailWnd.cpp",14000);
        }
        else {
          FUN_009c0f00((-(uint)bVar3 & 0xfffffffd) + 3);
        }
      }
      return;
    }
  } while( true );
}



// --- FUN_00751570 @ 00751570 (688 bytes) ---

void __fastcall FUN_00751570(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  int local_8;
  
  local_8 = param_1;
  FUN_0074e4a0();
  FUN_0074f390();
  FUN_0074c950(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x7da);
    local_8 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    if (local_8 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7da);
    }
    else {
      FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7da,
                   (-(uint)(*(char *)(param_1 + 0xcd) != '\0') & 0x3979) + 0x27d,"..\\MailWnd.cpp");
      if ((*(int *)(*(int *)(param_1 + 0xbc) + 0x5c) == 0) &&
         (*(int *)(param_1 + 0xb0) == 0 && *(int *)(param_1 + 0xb4) == 0)) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      FUN_009c0f00(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x7e4);
    local_8 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    if (local_8 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7e4);
    }
    else {
      FUN_009c0f00((0 < *(int *)(param_1 + 0xac)) - 1U & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x7ee);
    local_8 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    if (local_8 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7ee);
    }
    else {
      if (((*(char *)(param_1 + 0xb8) == '\0') && (*(int *)(param_1 + 0xac) != 0)) &&
         ((*(int *)(*(int *)(param_1 + 0xbc) + 0x5c) != 0 ||
          (*(int *)(param_1 + 0xb0) != 0 || *(int *)(param_1 + 0xb4) != 0)))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 3;
      }
      FUN_009c0f00(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x7f8);
    local_8 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    if (local_8 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7f8);
    }
    else {
      if ((*(int *)(param_1 + 0xb4) < 1) &&
         (((*(int *)(param_1 + 0xb4) < 0 || (*(int *)(param_1 + 0xb0) == 0)) &&
          (*(int *)(*(int *)(param_1 + 0xbc) + 0x5c) == 0)))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 3;
      }
      FUN_009c0f00(uVar2);
    }
  }
  if (*(char *)(param_1 + 0xcc) != '\0') {
    cVar1 = FUN_006e3de0(&local_8,0x7da,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7f8,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbb,
               (-(uint)(*(char *)(param_1 + 0xcd) != '\0') & 0x396e) + 0x28c,"..\\MailWnd.cpp");
  return;
}



// --- FUN_00751820 @ 00751820 (149 bytes) ---

void __fastcall FUN_00751820(int param_1)

{
  char cVar1;
  int local_8;
  
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x5c) = 0;
  local_8 = param_1;
  FUN_0074f390();
  if (*(int *)(param_1 + 0xb0) == 0 && *(int *)(param_1 + 0xb4) == 0) {
    cVar1 = FUN_006e3de0(&local_8,0x7da,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7f8,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7ee,"..\\MailWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_007518c0 @ 007518c0 (541 bytes) ---

undefined4 __thiscall FUN_007518c0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (iVar1 < 0x97) {
    if (iVar1 == 0x96) {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&param_2);
      FUN_0074e0a0(piVar2[1]);
      FUN_00751570();
      return 1;
    }
    if (iVar1 == 0x48) {
      (**(code **)(*param_1 + 0x1c))(param_2[1],0);
      return 1;
    }
  }
  else if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    switch(iVar1 + -0x97) {
    case 0:
      if (param_2[1] == param_1[0x2a]) {
        FUN_00751820();
        return 1;
      }
      break;
    case 1:
      if (param_2[1] == param_1[0x2a]) {
        FUN_0074cb00();
        return 1;
      }
      break;
    case 2:
      if (DAT_00d76eac != 0) {
        FUN_00635700(*(undefined2 *)(DAT_00d76eac + 0xc6));
      }
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_10);
      return 1;
    case 3:
      if (*(short *)(param_2[1] + 0x10) == 1) {
        local_14 = FUN_005f96d0(0x2444);
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        cVar3 = FUN_006e3de0(local_8,0x7ee,"..\\MailWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c0f00(3);
          return 1;
        }
      }
      else {
        local_20 = 0x3ea;
        local_1c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_20);
        if (DAT_00d76eac != 0) {
          FUN_00635700(*(undefined2 *)(DAT_00d76eac + 0xc6));
          (**(code **)(*DAT_00d76b9c + 0x80))(0);
          return 1;
        }
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    if (DAT_00d76ea4 != (int *)0x0) {
      (**(code **)(*DAT_00d76ea4 + 0xa4))();
      DAT_00d76ea4 = (int *)0x0;
    }
    FUN_0074c670();
  }
  return 1;
}



// --- FUN_00751af0 @ 00751af0 (263 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00751af0(int param_1)

{
  if (-1 < DAT_00d76e9c) {
    if (_DAT_00d76e98 == 8) {
      FUN_00730b00(DAT_00d76ea0,DAT_00d76e9c,0);
    }
    else {
      FUN_006deaf0(DAT_00d76ea0,DAT_00d76e9c,0);
    }
  }
  if (DAT_00d76ea8 != (int *)0x0) {
    (**(code **)(*DAT_00d76ea8 + 0xa4))();
    DAT_00d76ea8 = (int *)0x0;
  }
  FUN_005fa380();
  FUN_005fa380();
  FUN_005fa380();
  DAT_00d76ea0 = 0;
  DAT_00d76e9c = 0xffff;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  FUN_005fa380();
  DAT_00d76e90 = 0;
  DAT_00d76e94 = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  _DAT_00d76e98 = 0;
  FUN_0074fa40();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  return;
}



// --- FUN_00751c00 @ 00751c00 (2233 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00751c00(int param_1)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 extraout_ECX;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 local_58 [4];
  undefined4 local_54;
  uint local_40;
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0534f;
  local_10 = ExceptionList;
  if (DAT_00d76ea8 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76ea8 + 0xa4))();
    DAT_00d76ea8 = (int *)0x0;
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  local_18._4_4_ = FUN_00604210();
  uVar3 = FUN_009c6840(local_58,0);
  local_8 = 0;
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  uVar3 = FUN_009c6840(local_58,0);
  local_8 = 1;
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  DAT_00d76e90 = 0;
  DAT_00d76e94 = 0;
  uVar3 = FUN_009c6840(local_58,0);
  local_8 = 2;
  FUN_004095b0(uVar3,0,0xffffffff);
  lVar12 = CONCAT44(DAT_00d76e94,DAT_00d76e90);
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  if (DAT_00d3f458 != 0) {
    pcVar4 = DAT_00d3f448;
    if (DAT_00d3f45c < 0x10) {
      pcVar4 = (char *)&DAT_00d3f448;
    }
    lVar5 = _atol(pcVar4);
    lVar12 = __allmul(lVar5,lVar5 >> 0x1f,10000,0);
    lVar12 = lVar12 + CONCAT44(DAT_00d76e94,DAT_00d76e90);
  }
  DAT_00d76e94 = (int)((ulonglong)lVar12 >> 0x20);
  DAT_00d76e90 = (uint)lVar12;
  uVar3 = FUN_009c6840(local_58,0);
  local_8 = 3;
  FUN_004095b0(uVar3,0,0xffffffff);
  lVar12 = CONCAT44(DAT_00d76e94,DAT_00d76e90);
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  if (DAT_00d3f458 != 0) {
    pcVar4 = DAT_00d3f448;
    if (DAT_00d3f45c < 0x10) {
      pcVar4 = (char *)&DAT_00d3f448;
    }
    lVar5 = _atol(pcVar4);
    lVar12 = __allmul(lVar5,lVar5 >> 0x1f,100,0);
    lVar12 = lVar12 + CONCAT44(DAT_00d76e94,DAT_00d76e90);
  }
  DAT_00d76e94 = (int)((ulonglong)lVar12 >> 0x20);
  DAT_00d76e90 = (uint)lVar12;
  uVar3 = FUN_009c6840(local_58,0);
  local_8 = 4;
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  if (DAT_00d3f458 != 0) {
    pcVar4 = DAT_00d3f448;
    if (DAT_00d3f45c < 0x10) {
      pcVar4 = (char *)&DAT_00d3f448;
    }
    uVar6 = _atol(pcVar4);
    bVar11 = CARRY4(DAT_00d76e90,uVar6);
    DAT_00d76e90 = DAT_00d76e90 + uVar6;
    DAT_00d76e94 = DAT_00d76e94 + ((int)uVar6 >> 0x1f) + (uint)bVar11;
  }
  uVar3 = FUN_009c6840(local_58,0);
  local_8 = 5;
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  puVar7 = DAT_00d3f3f4;
  if (DAT_00d3f408 < 0x10) {
    puVar7 = &DAT_00d3f3f4;
  }
  cVar2 = FUN_0046d9f0(puVar7);
  if (cVar2 != '\0') {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2446);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    goto LAB_00752183;
  }
  iVar8 = FUN_00535f10(0,DAT_00d3f404,&DAT_00c4f132,0);
  if (iVar8 == 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25b6);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    goto LAB_007523e2;
  }
  uVar6 = *(uint *)(param_1 + 0xa8);
  iVar8 = (int)uVar6 >> 0x1f;
  if (DAT_00d76e88 == '\0') {
    bVar11 = CARRY4(uVar6,DAT_00d76e90);
    uVar6 = uVar6 + DAT_00d76e90;
    iVar8 = iVar8 + DAT_00d76e94 + (uint)bVar11;
  }
  iVar9 = *(int *)(local_18._4_4_ + 0xfc);
  if ((iVar8 < iVar9) || ((iVar8 <= iVar9 && (uVar6 <= *(uint *)(local_18._4_4_ + 0xf8))))) {
    cVar2 = FUN_005ebf40(&DAT_00d3f40c,&DAT_00c4f132);
    if (cVar2 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      iVar8 = *(int *)(param_1 + 0xb8);
      local_8 = 6;
      if ((iVar8 == 0) || (*(int *)(iVar8 + 0x5c) == 0)) {
        if ((DAT_00d76e94 < 0) || ((DAT_00d76e94 < 1 && (DAT_00d76e90 == 0)))) goto LAB_007520d1;
        uVar3 = FUN_005f96d0(0x235b);
        FUN_00409840(uVar3);
        iVar8 = DAT_00d76e94;
        local_8._0_1_ = 7;
        local_18 = __alldvrm(DAT_00d76e90,DAT_00d76e94,10000,0);
        local_20 = extraout_ECX;
        uVar13 = __allrem(DAT_00d76e90,iVar8,100,0);
        uVar14 = __alldiv(local_20,iVar9,100,0);
        FUN_004ff500(local_58,"%lld,%lld,%lld",local_18,uVar14,uVar13);
        FUN_00404100(local_58,0,0xffffffff);
        *(undefined1 *)(param_1 + 0xb4) = 1;
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_006703d0();
      }
      else {
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar8 + 0x96));
        if (iVar8 != 0) {
          FUN_004095b0(iVar8 + 0x20,0,0xffffffff);
        }
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))
                          (*(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x5c));
        if (iVar8 == 0) {
LAB_007520d1:
          uVar3 = FUN_005f96d0(0x2445);
          FUN_005000d0(uVar3);
        }
        else {
          FUN_00404100(iVar8 + 0x88,0,0xffffffff);
          sVar1 = *(short *)(*(int *)(param_1 + 0xb8) + 0xa6);
          if (0 < sVar1) {
            uVar3 = FUN_004fea80(&DAT_00c9336c,(int)sVar1);
            FUN_005efb80(uVar3);
          }
        }
      }
      FUN_0074ea70(local_3c);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    iVar8 = *(int *)(param_1 + 0xb8);
    if ((iVar8 != 0) && (*(int *)(iVar8 + 0x5c) != 0)) {
      FUN_00604210();
      cVar2 = FUN_00694b60(DAT_00d76ea0,DAT_00d76e9c,_DAT_00d76e98);
      if (cVar2 == '\0') {
        uVar3 = 0x2443;
        goto LAB_007523d7;
      }
      cVar2 = FUN_00694c50(DAT_00d76ea0,DAT_00d76e9c,_DAT_00d76e98);
      if (cVar2 != '\0') {
        iVar8 = FUN_005f96d0(0x2443);
LAB_00752183:
        local_18._0_4_ = 3;
        local_18._4_4_ = iVar8;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        ExceptionList = local_10;
        return;
      }
      iVar9 = FUN_00697b80(_DAT_00d76e98,DAT_00d76ea0,DAT_00d76e9c);
      if (iVar9 == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar8 = *(int *)(param_1 + 0xb8);
      if (*(short *)(param_1 + 0xac) != *(short *)(iVar8 + 0x6c)) {
        uVar3 = FUN_005f96d0(0x2559);
        local_18._0_4_ = 3;
        local_18._4_4_ = uVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return;
      }
      if (((*(byte *)(iVar9 + 0x91) & 0x60) != 0) ||
         (*(int *)(param_1 + 0xb0) != *(int *)(iVar9 + 0x5c))) {
        FUN_00751af0();
        ExceptionList = local_10;
        return;
      }
    }
    if ((DAT_00d76e94 < 0) || ((DAT_00d76e94 < 1 && (DAT_00d76e90 == 0)))) {
      if (DAT_00d76e88 == '\0') goto LAB_0075245b;
    }
    else if (DAT_00d76e88 == '\0') {
      uVar3 = FUN_005f96d0(0x284);
      iVar8 = FUN_00401370(0xd8);
      local_8 = 8;
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        local_18._4_4_ = iVar8;
        iVar8 = FUN_0074c4d0();
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xa4) = iVar8;
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return;
      }
      local_18._0_4_ = 0;
      local_18._4_4_ = 0;
      FUN_00409840(uVar3);
      local_8 = 9;
      cVar2 = FUN_009d02a0(local_58,&local_18,3,0,5,1,DAT_00d76e90,DAT_00d76e94);
      local_8 = 0xffffffff;
      FUN_006703d0();
      if (cVar2 != '\0') {
        pcVar4 = (char *)FUN_005f96d0(0x127);
        pcVar10 = (char *)FUN_005f96d0(0x24f);
        if ((*pcVar4 != '\0') && (*pcVar10 != '\0')) {
          FUN_009ce5a0(pcVar4,pcVar10,0);
        }
        FUN_009ce170();
        ExceptionList = local_10;
        return;
      }
      if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x98))(1);
        *(undefined4 *)(param_1 + 0xa4) = 0;
      }
      *(undefined4 *)(param_1 + 0xa4) = 0;
      ExceptionList = local_10;
      return;
    }
    if ((0 < DAT_00d76e94) || ((-1 < DAT_00d76e94 && (DAT_00d76e90 != 0)))) {
      if ((DAT_00d76e88 != '\0') && ((iVar8 == 0 || (*(int *)(iVar8 + 0x5c) == 0)))) {
        local_1c = FUN_005f96d0(0x3bf8);
        local_20 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        ExceptionList = local_10;
        return;
      }
LAB_0075245b:
      FUN_006d3cf0(&DAT_00d3f40c);
      FUN_006d3cf0(&DAT_00d3f428);
      FUN_00639c90(&DAT_00d3f3f0,&DAT_00d3f40c,&DAT_00d3f428,DAT_00d76ea0,DAT_00d76e9c,DAT_00d76e90,
                   DAT_00d76e94,0,DAT_00d76e88,_DAT_00d76e98);
      *(undefined1 *)(param_1 + 0xd5) = 1;
      ExceptionList = local_10;
      return;
    }
    uVar3 = 0x3bf7;
  }
  else {
    uVar3 = 0x2360;
  }
LAB_007523d7:
  iVar8 = FUN_005f96d0(uVar3);
LAB_007523e2:
  local_18._0_4_ = 3;
  local_18._4_4_ = iVar8;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  ExceptionList = local_10;
  return;
}



// --- FUN_007524d0 @ 007524d0 (327 bytes) ---

void __thiscall FUN_007524d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0:
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x278);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    FUN_00751af0();
    *(undefined1 *)(param_1 + 0xd5) = 0;
    return;
  case 1:
    local_10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2444);
    if (*(uint *)(local_10 + 0x18) < 0x10) {
      local_10 = local_10 + 4;
      local_14 = 3;
      puVar1 = &local_14;
    }
    else {
      local_10 = *(int *)(local_10 + 4);
      local_14 = 3;
      puVar1 = &local_14;
    }
    break;
  default:
    goto switchD_007524e9_caseD_2;
  case 3:
    local_18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2360);
    if (*(uint *)(local_18 + 0x18) < 0x10) {
      local_18 = local_18 + 4;
    }
    else {
      local_18 = *(int *)(local_18 + 4);
    }
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    *(undefined1 *)(param_1 + 0xd5) = 0;
    return;
  case 5:
    local_20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2446);
    if (*(uint *)(local_20 + 0x18) < 0x10) {
      local_20 = local_20 + 4;
    }
    else {
      local_20 = *(int *)(local_20 + 4);
    }
    local_24 = 3;
    puVar1 = &local_24;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar1);
switchD_007524e9_caseD_2:
  *(undefined1 *)(param_1 + 0xd5) = 0;
  return;
}



// --- FUN_00752630 @ 00752630 (887 bytes) ---

undefined4 __thiscall FUN_00752630(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Error LButton Up Caller.","UI.log","..\\MailWnd.cpp",0xa97);
  }
  if (*(char *)((int)param_1 + 0xd5) != '\0') {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (uVar1 < 0x803) {
    if (uVar1 != 0x802) {
      switch(uVar1) {
      case 2000:
        break;
      default:
        return 1;
      case 0x7da:
        local_14 = (**(code **)(*param_1 + 0x20))();
        local_18 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_18);
        param_2 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&param_2);
        (**(code **)(*param_1 + 0x5c))(0);
        piVar3 = (int *)FUN_00604280();
        (**(code **)(*piVar3 + 0x84))(0x27);
        return 1;
      case 0x7e4:
        cVar2 = FUN_006e3de0(&local_8,uVar1,"..\\MailWnd.cpp");
        if (cVar2 == '\0') {
          return 1;
        }
        FUN_009c0f00(1);
        if (DAT_00d76e88 != '\0') {
          FUN_009cc260(0xff0000);
          return 1;
        }
        FUN_009c0fe0();
        return 1;
      case 0x7ee:
        if ((char)param_1[0x35] == '\0') {
          piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
          if (DAT_00d71354 < piVar3[2] + 0xa8) {
            local_24 = piVar3[1];
            local_28 = (*piVar3 - piVar3[2]) + -0xa8 + DAT_00d71354;
            (**(code **)(*param_1 + 0x1c))(&local_28,0);
          }
          local_c = piVar3[2];
          local_8 = piVar3[1];
          local_2c = &local_c;
          local_30 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_30);
          local_10 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_10);
          local_38 = 0xe5;
          local_34 = 0x29;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_38);
        }
        else {
          local_20 = 0x3ea;
          local_1c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_20);
        }
        *(bool *)(param_1 + 0x35) = (char)param_1[0x35] == '\0';
        return 1;
      case 0x7f8:
        FUN_00751c00();
        return 1;
      }
    }
    puVar7 = &local_40;
    local_40 = 0x3ea;
    local_3c = 1;
    uVar6 = 0x29;
  }
  else {
    if (uVar1 < 0x1771) {
      if (uVar1 == 6000) {
        FUN_009bb490(param_1[0x31]);
        return 1;
      }
      if (uVar1 != 0x834) {
        if (uVar1 != 0x83e) {
          return 1;
        }
        FUN_009c7b70(1);
        return 1;
      }
      FUN_009c77b0(1);
      return 1;
    }
    if (uVar1 == 9000) {
      puVar7 = &local_58;
      local_58 = 0xd8;
      local_54 = 0x29;
      local_50 = 0x20f2;
      uVar6 = 0x48;
    }
    else {
      if (uVar1 != 0x2aff) {
        return 1;
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1e8);
      iVar4 = FUN_004dcc30();
      iVar5 = FUN_00604210();
      if (iVar4 <= *(int *)(iVar5 + 0x1c)) {
        FUN_00751af0();
        FUN_0074dea0(DAT_00d76e88 == '\0');
        return 1;
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1e8);
      uVar6 = FUN_004dcc30();
      local_44 = FUN_004fea80(&DAT_00c89c54,uVar6);
      puVar7 = &local_4c;
      local_4c = 2;
      local_48 = 0x3c04;
      uVar6 = 7;
    }
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar7);
  return 1;
}



// --- FUN_007529f0 @ 007529f0 (156 bytes) ---

void __thiscall FUN_007529f0(int *param_1,char param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_c);
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_00751af0();
  FUN_009bfbd0(&DAT_00c996dc);
  if (param_2 != '\0') {
    piVar2 = (int *)FUN_00604280();
    (**(code **)(*piVar2 + 0x84))(0);
    FUN_006341b0(0xffffffff);
    if (DAT_00d76eac != 0) {
      *(undefined2 *)(DAT_00d76eac + 0xc6) = 1;
    }
  }
  pcVar1 = *(code **)(*param_1 + 0x5c);
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  (*pcVar1)(0);
  FUN_009bb460(0);
  return;
}



// --- FUN_00752a90 @ 00752a90 (286 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00752a90(int *param_1,int param_2)

{
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05361;
  local_10 = ExceptionList;
  if (DAT_00d76eb4 == 0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_006d3cf0(&DAT_00d3f40c);
    FUN_006d3cf0(&DAT_00d3f428);
    FUN_00639c90(&DAT_00d3f3f0,&DAT_00d3f40c,&DAT_00d3f428,DAT_00d76ea0,DAT_00d76e9c,DAT_00d76e90,
                 DAT_00d76e94,0,DAT_00d76e88,_DAT_00d76e98);
    FUN_00751af0();
  }
  else {
    ExceptionList = &local_10;
    if (param_2 == 1) {
      ExceptionList = &local_10;
      *(undefined1 *)(DAT_00d76eb4 + 0xd5) = 0;
      if (*(char *)(DAT_00d76eb4 + 0xb4) != '\0') {
        *(undefined1 *)(DAT_00d76eb4 + 0xb4) = 0;
        FUN_00409840(&DAT_00c4f132);
        local_8 = 0;
        FUN_0074ea70(local_2c);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00752bb0 @ 00752bb0 (2288 bytes) ---

void __fastcall FUN_00752bb0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined1 local_8c [4];
  uint local_88;
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  uint local_5c;
  uint local_58;
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  uint local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05386;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(0x7e4);
    iVar4 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x7e4);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x2aff);
    iVar4 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\MailWnd.cpp",0x2aff);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
      FUN_009cc260(0xff0000);
    }
  }
  local_18 = 0;
  do {
    iVar4 = local_18 * 10;
    local_30 = iVar4 + 0xbc5;
    iVar9 = (local_18 * 5 + 0x5e1) * 2;
    if (*(int *)(local_14 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(iVar9);
      local_24 = (int *)___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      if (local_24 == (int *)0x0) {
        FUN_009bfc70("..\\MailWnd.cpp",iVar9);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(iVar4 + 0xbc3);
        local_28 = (int *)___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        if (local_28 == (int *)0x0) {
          FUN_009bfc70("..\\MailWnd.cpp",iVar4 + 0xbc3);
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(iVar4 + 0xbc4);
          local_1c = (int *)___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          if (local_1c == (int *)0x0) {
            FUN_009bfc70("..\\MailWnd.cpp",iVar4 + 0xbc4);
          }
          uVar12 = local_30;
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700(local_30);
            local_20 = (int *)___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            if (local_20 == (int *)0x0) {
              FUN_009bfc70("..\\MailWnd.cpp",uVar12);
            }
            if (*(int *)(local_14 + 4) != 0) {
              uVar16 = 0;
              pTVar15 = &CButton::RTTI_Type_Descriptor;
              pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar13 = 0;
              iVar4 = local_18 + 0x2af9;
              uVar3 = FUN_009c0700(iVar4);
              local_38 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
              if (local_38 == 0) {
                FUN_009bfc70("..\\MailWnd.cpp",iVar4);
              }
              if (*(int *)(local_14 + 4) != 0) {
                uVar16 = 0;
                pTVar15 = &CPicture::RTTI_Type_Descriptor;
                pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar13 = 0;
                uVar3 = FUN_009c0700(local_18 + 0x2ee1);
                local_2c = (int *)___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
                if (local_2c == (int *)0x0) {
                  FUN_009bfc70("..\\MailWnd.cpp",local_18 + 0x2ee1);
                }
              }
            }
          }
        }
      }
    }
    uVar12 = *(uint *)(local_14 + 0xa8);
    if ((uVar12 == 0) || ((uint)((int)(*(uint *)(local_14 + 0xac) - uVar12) >> 2) <= local_18)) {
      FUN_006f2580();
      return;
    }
    if (*(uint *)(local_14 + 0xac) < uVar12) {
      FUN_004dd294();
    }
    iVar4 = local_14;
    piVar8 = (int *)(uVar12 + local_18 * 4);
    local_30 = uVar12;
    if ((*(int **)(local_14 + 0xac) < piVar8) || (piVar8 < *(int **)(local_14 + 0xa8))) {
      FUN_004dd294();
    }
    if (*(int **)(iVar4 + 0xac) <= piVar8) {
      FUN_004dd294();
    }
    iVar4 = local_14;
    piVar8 = (int *)*piVar8;
    uVar12 = *(uint *)(local_14 + 0xb8);
    if ((uVar12 == 0) || ((uint)((int)(*(uint *)(local_14 + 0xbc) - uVar12) >> 2) <= local_18)) {
      FUN_006a3330();
      return;
    }
    if (*(uint *)(local_14 + 0xbc) < uVar12) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)(uVar12 + local_18 * 4);
    local_30 = uVar12;
    if ((*(undefined4 **)(iVar4 + 0xbc) < puVar1) || (puVar1 < *(undefined4 **)(iVar4 + 0xb8))) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(iVar4 + 0xbc) <= puVar1) {
      FUN_004dd294();
    }
    FUN_0074ef30(local_18 + 4000,piVar8,*puVar1);
    if ((piVar8 == (int *)0x0) || (*piVar8 < 0)) {
      (**(code **)(*local_24 + 0x4c))();
      (**(code **)(*local_28 + 0x4c))();
      (**(code **)(*local_1c + 0x4c))();
      (**(code **)(*local_20 + 0x4c))();
      (**(code **)(*local_2c + 0x38))(0);
    }
    else {
      if ((uint)piVar8[8] < 0x10) {
        piVar5 = piVar8 + 3;
      }
      else {
        piVar5 = (int *)piVar8[3];
      }
      (**(code **)(*local_24 + 0x48))(piVar5,DAT_00d44290,1);
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
      FUN_004095b0(piVar8 + 9,0,0xffffffff);
      local_8._0_1_ = 0;
      local_8._1_3_ = 0;
      if (0x18 < local_5c) {
        local_74 = 0xf;
        local_78 = 0;
        local_88 = local_88 & 0xffffff00;
        FUN_004096a0(&DAT_00c5747c,3);
        local_8._0_1_ = 1;
        FUN_004ff130(local_70,local_8c,0x18);
        local_8._0_1_ = 0;
        if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_88);
        }
      }
      local_8._0_1_ = 0;
      ppppuVar7 = (undefined4 ****)local_6c[0];
      if (local_58 < 0x10) {
        ppppuVar7 = local_6c;
      }
      (**(code **)(*local_28 + 0x48))(ppppuVar7,DAT_00d44290,1);
      iVar4 = FUN_00605c50();
      uVar12 = piVar8[1] - iVar4;
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (uVar12 < 0x15181) {
        if (0xe10 < uVar12) {
          uVar11 = uVar12 / 0xe10;
          if (uVar12 != uVar11 * 0xe10) {
            uVar11 = uVar11 + 1;
          }
          pcVar6 = (char *)FUN_004fea80(&DAT_00c97c50,uVar11);
          pcVar10 = pcVar6;
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x271);
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            pcVar10 = (char *)(iVar4 + 4);
            pcVar6 = pcVar10;
          }
          else {
            pcVar10 = *(char **)(iVar4 + 4);
            pcVar6 = pcVar10;
          }
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          goto LAB_007530a9;
        }
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28d);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          ppppuVar7 = (undefined4 ****)(iVar4 + 4);
        }
        else {
          ppppuVar7 = *(undefined4 *****)(iVar4 + 4);
        }
        uVar3 = 0xff;
      }
      else {
        uVar11 = uVar12 / 0x15180;
        if (uVar12 != uVar11 * 0x15180) {
          uVar11 = uVar11 + 1;
        }
        pcVar6 = (char *)FUN_004fea80(&DAT_00c97c50,uVar11);
        pcVar10 = pcVar6;
        do {
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x272);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar4 + 4);
          pcVar6 = pcVar10;
        }
        else {
          pcVar10 = *(char **)(iVar4 + 4);
          pcVar6 = pcVar10;
        }
        do {
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
LAB_007530a9:
        FUN_00404210(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
        ppppuVar7 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar7 = local_50;
        }
        uVar3 = 0xffffff;
      }
      (**(code **)(*local_1c + 0x48))(ppppuVar7,uVar3,1);
      if (*(char *)((int)piVar8 + 0x59) == '\0') {
        if (*(char *)((int)piVar8 + 0x5a) != '\0') {
          uVar3 = 0x2b2a;
          goto LAB_00753197;
        }
        (**(code **)(*local_20 + 0x4c))();
      }
      else {
        uVar3 = 0x27f;
LAB_00753197:
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        (**(code **)(*local_20 + 0x48))(iVar4,DAT_00d44290,1);
      }
      if ((*(char *)((int)piVar8 + 0x86) == '\0') || ((short)piVar8[0x10] == 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*local_2c + 0x38))(uVar3);
      FUN_009c0f00((char)piVar8[0x1e] != '\0');
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8 = 0xffffffff;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c[0]);
      }
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
    }
    local_18 = local_18 + 1;
    if (5 < local_18) {
      if (*(int *)(local_14 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0xbb9);
        piVar8 = (int *)___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70("..\\MailWnd.cpp",0xbb9);
        }
        else {
          iVar4 = *piVar8;
          uVar3 = FUN_004fea80("%hd/5",(int)*(short *)(local_14 + 0xc6),DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar3);
        }
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x80c);
        iVar4 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\MailWnd.cpp",0x80c);
        }
        else {
          FUN_009c0f00((1 < *(short *)(local_14 + 0xc6)) - 1U & 3);
        }
      }
      iVar4 = local_14;
      if (*(int *)(local_14 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x816);
        iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        iVar4 = local_14;
        if (iVar9 == 0) {
          FUN_009bfc70("..\\MailWnd.cpp",0x816);
          iVar4 = local_14;
        }
        else {
          FUN_009c0f00(-(*(char *)(local_14 + 200) != '\0') & 3);
        }
      }
      if (*(int *)(iVar4 + 0xe0) != 0) {
        if (*(int *)(iVar4 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CButton::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x7e4);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          if (iVar9 == 0) {
            FUN_009bfc70("..\\MailWnd.cpp",0x7e4);
          }
          else {
            FUN_009c0f00(3);
          }
        }
        if (*(int *)(iVar4 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CButton::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x2aff);
          iVar4 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\MailWnd.cpp",0x2aff);
          }
          else {
            FUN_009c0f00(3);
          }
        }
      }
      FUN_007513a0();
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_007534b0 @ 007534b0 (692 bytes) ---

undefined4 __thiscall FUN_007534b0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  iVar5 = *param_2;
  if (iVar5 < 0x99) {
    if (iVar5 == 0x98) {
      piVar3 = (int *)param_1[0x2a];
      if ((int *)param_1[0x2b] < piVar3) {
        FUN_004dd294();
      }
      while( true ) {
        local_c = (int *)param_1[0x2b];
        if (local_c < (int *)param_1[0x2a]) {
          FUN_004dd294();
        }
        if (param_1 == (int *)0xffffff5c) {
          FUN_004dd294();
        }
        if (piVar3 == local_c) break;
        if (param_1 == (int *)0xffffff5c) {
          FUN_004dd294();
        }
        if ((int *)param_1[0x2b] <= piVar3) {
          FUN_004dd294();
        }
        piVar1 = (int *)*piVar3;
        if (*piVar1 == param_2[1]) {
          piVar1[0x14] = 0;
          piVar1[0x15] = 0;
          *(undefined1 *)(piVar1 + 0x16) = 1;
          FUN_00752bb0();
          return 1;
        }
        if ((int *)param_1[0x2b] <= piVar3) {
          FUN_004dd294();
        }
        piVar3 = piVar3 + 1;
      }
      return 1;
    }
    if (iVar5 == 0x48) {
      (**(code **)(*param_1 + 0x1c))(param_2[1],0);
      return 1;
    }
    if (iVar5 == 0x95) {
      *(undefined1 *)((int)param_1 + 0xc9) = 0;
      FUN_00750210(param_2[1]);
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_8);
      return 1;
    }
    if (iVar5 != 0x97) {
      return 1;
    }
    piVar3 = (int *)FUN_0070b760(local_28);
    iVar5 = *piVar3;
    piVar3 = (int *)piVar3[1];
    local_10 = iVar5;
    local_c = piVar3;
    uVar4 = FUN_004ffab0(local_20);
    cVar2 = FUN_009ef250(uVar4);
    if (cVar2 == '\0') {
      return 1;
    }
    while( true ) {
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (*(int **)(iVar5 + 8) <= piVar3) {
        FUN_004dd294();
      }
      piVar3 = (int *)*piVar3;
      if (*piVar3 == param_2[1]) break;
      FUN_00662180();
      uVar4 = FUN_004ffab0(local_20);
      cVar2 = FUN_009ef250(uVar4);
      iVar5 = local_10;
      piVar3 = local_c;
      if (cVar2 == '\0') {
        return 1;
      }
    }
    *(undefined2 *)(piVar3 + 0x10) = 0;
    *(undefined1 *)(piVar3 + 0x16) = 1;
    if (*(char *)((int)piVar3 + 0x86) != '\0') {
      piVar3[0x14] = 0;
      piVar3[0x15] = 0;
      FUN_00752bb0();
      return 1;
    }
  }
  else {
    if (iVar5 != 0x3e9) {
      if (iVar5 != 0x3ea) {
        return 1;
      }
      FUN_0074c840((char)param_2[1]);
      FUN_005f3210();
      cVar2 = FUN_006e3de0(&param_2,11000,"..\\MailWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_009c0f00(0);
      return 1;
    }
    FUN_009bfa80(&DAT_00c996dc,0);
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      local_18 = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
      local_14 = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_18,0);
    }
    (**(code **)(*param_1 + 0x5c))(1);
  }
  FUN_00752bb0();
  return 1;
}



// --- FUN_00753770 @ 00753770 (143 bytes) ---

void __fastcall FUN_00753770(int param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xac);
  if (piVar3 < *(int **)(param_1 + 0xa8)) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0xa8);
    if (*(int **)(param_1 + 0xac) < piVar1) {
      FUN_004dd294();
    }
    if (param_1 == -0xa4) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (param_1 == -0xa4) {
      FUN_004dd294();
    }
    if (piVar3 <= *(int **)(param_1 + 0xa8)) {
      FUN_004dd294();
    }
    piVar1 = piVar3 + -1;
    if (*(int **)(param_1 + 0xac) <= piVar1) {
      FUN_004dd294();
    }
    if (*(char *)(*piVar1 + 0x78) != '\0') {
      FUN_00ae0660(*piVar1);
    }
    bVar2 = piVar3 <= *(int **)(param_1 + 0xa8);
    piVar3 = piVar1;
    if (bVar2) {
      FUN_004dd294();
    }
  }
  return;
}



// --- FUN_00753800 @ 00753800 (601 bytes) ---

undefined4 __thiscall FUN_00753800(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = *param_2;
  if (iVar5 < 0x19f) {
    if (iVar5 == 0x19e) {
      FUN_0074dea0((short)param_2[1]);
      return 1;
    }
    if (iVar5 != 0x48) {
      if (iVar5 != 0x9b) {
        return 1;
      }
      FUN_007524d0(param_2[1]);
      return 1;
    }
    local_c = ((undefined4 *)param_2[1])[1];
    local_10 = *(undefined4 *)param_2[1];
    (**(code **)(*param_1 + 0x1c))(&local_10,0);
    return 1;
  }
  if (iVar5 == 0x3e9) {
    cVar2 = FUN_006e3de0(&param_2,0x7da,"..\\MailWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      local_18 = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
      local_14 = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_18,0);
      FUN_009bfbd0(&DAT_00c996dc);
    }
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
    uVar4 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar2 = FUN_009bf160(uVar4);
    if ((cVar2 != '\0') || (cVar2 = FUN_009bf710(), cVar2 != '\0')) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      local_20 = piVar3[2];
      local_1c = piVar3[1];
      local_24 = &local_20;
      local_28 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_28);
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        local_30 = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
        local_2c = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_30,0);
        iVar5 = (**(code **)(*param_1 + 0x20))();
        uVar4 = *(undefined4 *)(iVar5 + 4);
        iVar5 = (**(code **)(*param_1 + 0x20))();
        local_38 = *(undefined4 *)(iVar5 + 8);
        local_3c = &local_38;
        local_40 = 0x48;
        local_34 = uVar4;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_40);
      }
    }
    pcVar1 = *(code **)(*param_1 + 0x5c);
    *(undefined1 *)((int)param_1 + 0xd5) = 0;
    (*pcVar1)(1);
    FUN_0074ce60(0);
    FUN_009bb490(param_1[0x2f]);
    FUN_009d0c60(1);
    return 1;
  }
  if (iVar5 != 0x3ea) {
    return 1;
  }
  FUN_007529f0((char)param_2[1]);
  return 1;
}



