// === GrandFantasia.exe FULL DECOMPILE batch_0389.c (funcs 15521..15560 / 52225) ===

// --- FUN_007da820 @ 007da820 (59 bytes) ---

void __thiscall FUN_007da820(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(short *)(param_1 + 0xa6) = *(short *)(param_1 + 0xa6) + 1;
    FUN_007d9fc0(*(undefined2 *)(param_1 + 0xa6));
    return;
  }
  *(short *)(param_1 + 0xa6) = *(short *)(param_1 + 0xa6) + -1;
  FUN_007d9fc0(*(undefined2 *)(param_1 + 0xa6));
  return;
}



// --- FUN_007da860 @ 007da860 (200 bytes) ---

void __thiscall FUN_007da860(int param_1,int param_2)

{
  *(int *)(param_1 + 0xa8) = param_2;
  if (param_2 == 0) {
    FUN_009c0f00(3);
    FUN_009c0fe0();
    FUN_009c0f00(0);
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      FUN_009c0f00(0);
      FUN_009c0f00(0);
      FUN_009c0f00(3);
      FUN_009c0fe0();
      FUN_007d9fc0(1);
      return;
    }
    FUN_009c0f00(0);
    FUN_009c0f00(3);
    FUN_009c0fe0();
  }
  FUN_009c0f00(0);
  FUN_007d9fc0(1);
  return;
}



// --- FUN_007da930 @ 007da930 (576 bytes) ---

undefined4 __thiscall FUN_007da930(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  switch(*(undefined4 *)(param_2[2] + 4)) {
  case 2000:
    if (DAT_00d779d4 != 0) {
      FUN_007dac60(1);
    }
    FUN_007d9fc0(1);
    break;
  case 0x7d1:
    cVar3 = FUN_006d6e20(&param_2,0x67,"..\\CustomKeyWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
      FUN_009d2820();
    }
    FUN_007d9fc0(*(undefined2 *)(param_1 + 0xa6));
    local_20 = 2;
    local_1c = 0x2a5e;
    local_18 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    break;
  case 0x7d2:
    if (DAT_00d779d4 != 0) {
      FUN_007dac60(0);
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x84,&local_c);
    break;
  case 0x7d3:
    if (DAT_00d779d4 != 0) {
      FUN_007dac60(0);
    }
    puVar5 = &local_14;
    local_14 = 0x3ea;
    local_10 = 1;
    uVar4 = 0x84;
    goto LAB_007dab3c;
  case 0x7d4:
    *(short *)(param_1 + 0xa6) = *(short *)(param_1 + 0xa6) + -1;
    FUN_007d9fc0(*(undefined2 *)(param_1 + 0xa6));
    break;
  case 0x7d5:
    *(short *)(param_1 + 0xa6) = *(short *)(param_1 + 0xa6) + 1;
    FUN_007d9fc0(*(undefined2 *)(param_1 + 0xa6));
    break;
  case 0x7d6:
    FUN_007da860(0);
    break;
  case 0x7d7:
    *(undefined4 *)(param_1 + 0xa8) = 1;
    FUN_009c0f00(0);
    FUN_009c0f00(3);
    FUN_009c0fe0();
    FUN_009c0f00(0);
    FUN_007d9fc0(1);
    break;
  case 0x7d8:
    *(undefined4 *)(param_1 + 0xa8) = 2;
    FUN_009c0f00(0);
    FUN_009c0f00(0);
    FUN_009c0f00(3);
    FUN_009c0fe0();
    FUN_007d9fc0(1);
    break;
  case 0x7d9:
    puVar5 = &local_2c;
    local_2c = 0xd8;
    local_28 = 0x84;
    local_24 = 0x2a4a;
    uVar4 = 0x48;
LAB_007dab3c:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar5);
  }
  uVar1 = *(uint *)(piVar2[2] + 4);
  if ((5000 < uVar1) && (uVar1 < 0x1393)) {
    FUN_007d6ff0(uVar1);
  }
  return 1;
}



// --- FUN_007daba0 @ 007daba0 (185 bytes) ---

undefined4 __thiscall FUN_007daba0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_007d6f70(0);
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        FUN_007da860(0);
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x84,&param_2);
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x84,&local_c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007dac60 @ 007dac60 (23 bytes) ---

void __fastcall FUN_007dac60(int param_1)

{
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_009d29b0();
    return;
  }
  return;
}



// --- FUN_007dac80 @ 007dac80 (55 bytes) ---

int __thiscall FUN_007dac80(int param_1,int param_2)

{
  undefined1 local_c [8];
  
  if (param_1 != param_2) {
    FUN_00b2a000(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,
                 *(undefined4 **)(param_1 + 4));
    FUN_0074a080(param_2);
  }
  return param_1;
}



// --- FUN_007dacc0 @ 007dacc0 (30 bytes) ---

undefined4 __thiscall FUN_007dacc0(undefined4 param_1,byte param_2)

{
  FUN_007d7ff0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007dacf0 @ 007dacf0 (39 bytes) ---

undefined4 * __thiscall FUN_007dacf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CCheckRecruitJoinDlg::vftable;
  DAT_00d77100 = param_1;
  return param_1;
}



// --- FUN_007dad40 @ 007dad40 (36 bytes) ---

void __thiscall FUN_007dad40(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009cf090(param_2);
  *(undefined4 *)(param_1 + 0xd0) = param_3;
  FUN_009ce170();
  return;
}



// --- FUN_007dad70 @ 007dad70 (59 bytes) ---

void __thiscall FUN_007dad70(int *param_1,int param_2)

{
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0xa4))();
    return;
  }
  FUN_00636260(param_1[0x34]);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007dadb0 @ 007dadb0 (208 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007dadb0(int param_1,undefined4 param_2)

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
    uVar1 = FUN_009c0700(0x195);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\FamilyRecruitWnd.cpp",0x195);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x196);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\FamilyRecruitWnd.cpp",0x196);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  FUN_00636200(param_2);
  *(undefined1 *)(param_1 + 0xb8) = 1;
  *(undefined4 *)(param_1 + 0xbc) = _DAT_00d71370;
  return;
}



// --- FUN_007dae80 @ 007dae80 (171 bytes) ---

void __fastcall FUN_007dae80(int param_1)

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
    uVar1 = FUN_009c0700(0x195);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\FamilyRecruitWnd.cpp",0x195);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x196);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\FamilyRecruitWnd.cpp",0x196);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  return;
}



// --- FUN_007daf30 @ 007daf30 (42 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007daf30(int param_1)

{
  float fVar1;
  
  if ((*(char *)(param_1 + 0xb8) == '\0') &&
     (fVar1 = *(float *)(param_1 + 0xbc) + _DAT_00c46894,
     fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370)))) {
    FUN_007dae80();
  }
  return;
}



// --- FUN_007daf60 @ 007daf60 (457 bytes) ---

void __fastcall FUN_007daf60(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_54 [28];
  undefined1 local_38 [4];
  undefined4 **local_34 [5];
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c096fb;
  local_10 = ExceptionList;
  local_14 = (undefined4 *)(param_1 + 0xc0);
  if (0 < *(int *)(param_1 + 0xc0)) {
    ExceptionList = &local_10;
    FUN_007dc570(&local_1c,local_14);
    iVar1 = local_1c;
    iVar3 = *(int *)(param_1 + 0xb0);
    if ((local_1c == 0) || (local_1c != param_1 + 0xac)) {
      FUN_004dd294();
    }
    iVar4 = local_18;
    if (local_18 != iVar3) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29ef);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8._0_1_ = 0;
      local_8._1_3_ = 0;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(iVar4 + 0x2c) < 0x10) {
        iVar4 = iVar4 + 0x18;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x18);
      }
      FUN_004ff500(local_38,&DAT_00c4f13c,iVar4);
      iVar3 = DAT_00d77100;
      if (DAT_00d77100 == 0) {
        local_18 = FUN_00401370(0xd8);
        local_8._0_1_ = 1;
        if (local_18 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_007dacf0(*local_14);
        }
        local_8._0_1_ = 0;
        uVar2 = (undefined1)local_8;
        local_8._0_1_ = 0;
        if (iVar3 != 0) {
          local_1c = 0;
          local_18 = 0;
          pppuVar5 = (undefined4 ***)local_34[0];
          if (local_20 < 0x10) {
            pppuVar5 = local_34;
          }
          FUN_00409840(pppuVar5);
          local_8._0_1_ = 2;
          FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
          local_8._0_1_ = 0;
          FUN_006703d0();
          uVar8 = 0;
          uVar6 = FUN_005f96d0(0x24f);
          uVar7 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar7,uVar6,uVar8);
          FUN_009ce170();
          *(undefined1 *)(iVar3 + 0xbe) = 1;
          uVar2 = (undefined1)local_8;
        }
      }
      else {
        uVar6 = *local_14;
        FUN_009cf090(local_38);
        *(undefined4 *)(iVar3 + 0xd0) = uVar6;
        FUN_009ce170();
        uVar2 = (undefined1)local_8;
      }
      local_8._0_1_ = uVar2;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007db130 @ 007db130 (375 bytes) ---

undefined4 __thiscall FUN_007db130(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\FamilyRecruitWnd.cpp",0xaf);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  switch(uVar1 - 0x191) {
  case 0:
  case 2:
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x82,&local_c);
    break;
  case 1:
    local_18 = 0xd8;
    local_14 = 0x82;
    local_10 = 0x29ee;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    break;
  case 3:
    FUN_007daf60();
    break;
  case 4:
    if ((short)*(ushort *)(param_1 + 0xa4) < 1) {
      FUN_007dadb0(0);
    }
    else {
      FUN_007dadb0(*(ushort *)(param_1 + 0xa4) - 1);
    }
    break;
  case 5:
    if ((int)(short)*(ushort *)(param_1 + 0xa4) < *(short *)(param_1 + 0xa6) + -1) {
      FUN_007dadb0(*(ushort *)(param_1 + 0xa4) + 1);
    }
    else {
      FUN_007dadb0(0);
    }
  }
  if (uVar1 - 0x3e9 < 1000) {
    param_2 = 0;
    cVar3 = FUN_006d6e20(&param_2,(0xb - uVar1 / 100) * 100 + uVar1,"..\\FamilyRecruitWnd.cpp");
    iVar2 = param_2;
    if (((cVar3 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) &&
       (*(int **)(param_1 + 0xa8) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(*(int *)(param_2 + 8) + 0xc);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar2 + 0x1c);
    }
  }
  return 1;
}



// --- FUN_007db2c0 @ 007db2c0 (264 bytes) ---

int * __thiscall
FUN_007db2c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0971b;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007db3d0 @ 007db3d0 (705 bytes) ---

byte __thiscall FUN_007db3d0(int *param_1,undefined4 param_2)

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
  int iVar12;
  uint uVar13;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0972d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x193,0x128,"..\\FamilyRecruitWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x194,0x29ed,"..\\FamilyRecruitWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x12d,0x29dc,"..\\FamilyRecruitWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x3e9,0x29be,"..\\FamilyRecruitWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x3ea,0x2430,"..\\FamilyRecruitWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x3eb,0x29eb,"..\\FamilyRecruitWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x3ec,0x2136,"..\\FamilyRecruitWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x3ed,0x29ec,"..\\FamilyRecruitWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x2a,500,"..\\FamilyRecruitWnd.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0x31,1000,"..\\FamilyRecruitWnd.cpp");
  if ((param_1[0x31] != 0) && (param_1[0x2a] != 0)) {
    local_14 = 0;
    local_1c = 0x3e9;
    do {
      uVar13 = local_1c;
      cVar1 = FUN_006d6e20(&local_14,local_1c,"..\\FamilyRecruitWnd.cpp");
      if (cVar1 != '\0') {
        local_38 = *(int *)(*(int *)(local_14 + 8) + 0xc);
        iVar12 = *(int *)(*(int *)(local_14 + 8) + 0x18) + 2;
        local_24 = (local_1c % 100) * 100;
        local_18 = 0;
        local_20 = local_38;
        do {
          local_3c = 0xf;
          local_40 = 0;
          local_50 = local_50 & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_30 = (*(int *)(*(int *)(local_14 + 8) + 0x14) -
                     *(int *)(*(int *)(local_14 + 8) + 0xc)) + local_20;
          local_2c = iVar12 + 0x10;
          local_8 = 0;
          local_34 = iVar12;
          local_28 = FUN_007db2c0(&local_38,local_54,0,local_24 + 1000 + local_18,0xffffffff,0,1,1);
          local_8 = 0xffffffff;
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50 = local_50 & 0xffffff00;
          if (local_28 != 0) {
            if (param_1[0x31] != 0) {
              FUN_009c0d50(local_28,0);
            }
            iVar12 = iVar12 + 0xd;
          }
          local_18 = local_18 + 1;
          uVar13 = local_1c;
        } while (local_18 < 0xf);
      }
      local_1c = uVar13 + 1;
    } while (local_1c < 0x3ee);
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007db6a0 @ 007db6a0 (3044 bytes) ---

void __thiscall FUN_007db6a0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int aiStack_178 [11];
  undefined4 uStack_14c;
  char *pcStack_148;
  undefined *puStack_144;
  TypeDescriptor *pTStack_140;
  TypeDescriptor *pTStack_13c;
  char *pcStack_138;
  TypeDescriptor local_10c;
  undefined1 local_100 [12];
  undefined4 local_f4;
  uint local_e0;
  uint local_d8;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_b8 [3];
  uint local_ac;
  undefined4 local_9c;
  uint local_98;
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  int local_6c;
  undefined4 local_68 [2];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  int local_24;
  int local_20;
  int local_1c;
  TypeDescriptor *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09760;
  local_10 = ExceptionList;
  local_24 = 0;
  uVar8 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    iVar6 = piVar1[5];
    if ((iVar6 == 0) || ((uint)(piVar1[6] - iVar6 >> 2) <= uVar8)) {
      if (local_24 < 0xf) {
        param_2 = (int *)(0xf - local_24);
        iVar6 = local_24 + 0x4b0;
        do {
          if (*(int *)(local_14 + 4) != 0) {
            pcStack_138 = (char *)0x0;
            pTStack_13c = &CText::RTTI_Type_Descriptor;
            pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
            pcStack_148 = (char *)(iVar6 + -100);
            puStack_144 = (undefined *)0x0;
            uStack_14c = 0x7dbfd7;
            pcStack_148 = (char *)FUN_009c0700();
            uStack_14c = 0x7dbfdd;
            piVar4 = (int *)___RTDynamicCast();
            if (piVar4 == (int *)0x0) {
              pcStack_138 = (char *)(iVar6 + -100);
              pTStack_13c = (TypeDescriptor *)0xc9f064;
              pTStack_140 = (TypeDescriptor *)0x7dbff4;
              FUN_009bfc70();
            }
            else {
              pcStack_138 = (char *)0x7dc00d;
              (**(code **)(*piVar4 + 0x4c))();
              piVar4[7] = 0;
              if (*(int *)(local_14 + 4) != 0) {
                pcStack_138 = (char *)0x0;
                pTStack_13c = &CText::RTTI_Type_Descriptor;
                pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
                puStack_144 = (undefined *)0x0;
                uStack_14c = 0x7dc036;
                pcStack_148 = (char *)iVar6;
                pcStack_148 = (char *)FUN_009c0700();
                uStack_14c = 0x7dc03c;
                piVar4 = (int *)___RTDynamicCast();
                if (piVar4 == (int *)0x0) {
                  pTStack_13c = (TypeDescriptor *)0xc9f064;
                  pTStack_140 = (TypeDescriptor *)0x7dc050;
                  pcStack_138 = (char *)iVar6;
                  FUN_009bfc70();
                }
                else {
                  pcStack_138 = (char *)0x7dc069;
                  (**(code **)(*piVar4 + 0x4c))();
                  piVar4[7] = 0;
                  if (*(int *)(local_14 + 4) != 0) {
                    pcStack_138 = (char *)0x0;
                    pTStack_13c = &CText::RTTI_Type_Descriptor;
                    pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
                    pcStack_148 = (char *)(iVar6 + 100);
                    puStack_144 = (undefined *)0x0;
                    uStack_14c = 0x7dc095;
                    pcStack_148 = (char *)FUN_009c0700();
                    uStack_14c = 0x7dc09b;
                    piVar4 = (int *)___RTDynamicCast();
                    if (piVar4 == (int *)0x0) {
                      pcStack_138 = (char *)(iVar6 + 100);
                      pTStack_13c = (TypeDescriptor *)0xc9f064;
                      pTStack_140 = (TypeDescriptor *)0x7dc0b2;
                      FUN_009bfc70();
                    }
                    else {
                      pcStack_138 = (char *)0x7dc0cb;
                      (**(code **)(*piVar4 + 0x4c))();
                      piVar4[7] = 0;
                      if (*(int *)(local_14 + 4) != 0) {
                        pcStack_138 = (char *)0x0;
                        pTStack_13c = &CText::RTTI_Type_Descriptor;
                        pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
                        pcStack_148 = (char *)(iVar6 + 200);
                        puStack_144 = (undefined *)0x0;
                        uStack_14c = 0x7dc0fa;
                        pcStack_148 = (char *)FUN_009c0700();
                        uStack_14c = 0x7dc100;
                        piVar4 = (int *)___RTDynamicCast();
                        if (piVar4 == (int *)0x0) {
                          pcStack_138 = (char *)(iVar6 + 200);
                          pTStack_13c = (TypeDescriptor *)0xc9f064;
                          pTStack_140 = (TypeDescriptor *)0x7dc11a;
                          FUN_009bfc70();
                        }
                        else {
                          pcStack_138 = (char *)0x7dc12f;
                          (**(code **)(*piVar4 + 0x4c))();
                          piVar4[7] = 0;
                          if (*(int *)(local_14 + 4) != 0) {
                            pcStack_138 = (char *)0x0;
                            pTStack_13c = &CText::RTTI_Type_Descriptor;
                            pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
                            pcStack_148 = (char *)(iVar6 + 300);
                            puStack_144 = (undefined *)0x0;
                            uStack_14c = 0x7dc15a;
                            pcStack_148 = (char *)FUN_009c0700();
                            uStack_14c = 0x7dc160;
                            piVar4 = (int *)___RTDynamicCast();
                            if (piVar4 == (int *)0x0) {
                              pcStack_138 = (char *)(iVar6 + 300);
                              pTStack_13c = (TypeDescriptor *)0xc9f064;
                              pTStack_140 = (TypeDescriptor *)0x7dc17a;
                              FUN_009bfc70();
                            }
                            else {
                              pcStack_138 = (char *)0x7dc18f;
                              (**(code **)(*piVar4 + 0x4c))();
                              piVar4[7] = 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
          param_2 = (int *)((int)param_2 + -1);
        } while (param_2 != (int *)0x0);
      }
      uVar8 = (int)*(short *)((int)piVar1 + 0x72) / 0xf;
      param_2 = (int *)(uVar8 & 0xffff);
      if ((short)uVar8 < 1) {
        param_2 = (int *)0x1;
      }
      if (0 < (int)*(short *)((int)piVar1 + 0x72) % 0xf) {
        param_2 = (int *)((int)param_2 + 1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        pcStack_138 = (char *)0x0;
        pTStack_13c = &CText::RTTI_Type_Descriptor;
        pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
        puStack_144 = (undefined *)0x0;
        pcStack_148 = (char *)0x197;
        uStack_14c = 0x7dc1f0;
        pcStack_148 = (char *)FUN_009c0700();
        uStack_14c = 0x7dc1f6;
        piVar4 = (int *)___RTDynamicCast();
        if (piVar4 == (int *)0x0) {
          pcStack_138 = (char *)0x197;
          pTStack_13c = (TypeDescriptor *)0xc9f064;
          pTStack_140 = (TypeDescriptor *)0x7dc20e;
          FUN_009bfc70();
        }
        else {
          pTStack_140 = (TypeDescriptor *)(int)(short)param_2;
          iVar6 = *piVar4;
          pcStack_138 = (char *)0x1;
          pTStack_13c = DAT_00d44290;
          puStack_144 = (undefined *)((short)piVar1[0x1c] + 1);
          pcStack_148 = "%d / %d";
          uStack_14c = 0x7dc23f;
          pTStack_140 = (TypeDescriptor *)FUN_004fea80();
          puStack_144 = (undefined *)0x7dc249;
          (**(code **)(iVar6 + 0x48))();
        }
      }
      iVar7 = local_14;
      *(undefined1 *)(local_14 + 0xb8) = 0;
      iVar6 = piVar1[0x1c];
      *(short *)(local_14 + 0xa6) = (short)param_2;
      *(short *)(local_14 + 0xa4) = (short)iVar6;
      if (*(int **)(local_14 + 0xa8) != (int *)0x0) {
        pcStack_138 = (char *)0x0;
        pTStack_13c = (TypeDescriptor *)0x7dc27d;
        (**(code **)(**(int **)(local_14 + 0xa8) + 0x38))();
      }
      *(undefined4 *)(iVar7 + 0xc0) = 0;
      ExceptionList = local_10;
      return;
    }
    if ((iVar6 == 0) || ((uint)(piVar1[6] - iVar6 >> 2) <= uVar8)) {
      pcStack_138 = (char *)0x7db700;
      FUN_004dd294();
    }
    iVar6 = local_14;
    pcStack_138 = (char *)(piVar1[5] + uVar8 * 4);
    pTStack_13c = (TypeDescriptor *)&local_20;
    iVar7 = local_14 + 0xac;
    pTStack_140 = (TypeDescriptor *)0x7db721;
    FUN_007dc570();
    local_6c = *(int *)(iVar6 + 0xb0);
    if ((local_20 == 0) || (local_20 != iVar7)) {
      pcStack_138 = (char *)0x7db737;
      FUN_004dd294();
    }
    iVar6 = local_1c;
    if (local_1c == local_6c) {
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      local_8 = 0;
      if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
        pcStack_138 = (char *)0x7db91c;
        FUN_004dd294();
      }
      local_68[0] = *(undefined4 *)(piVar1[5] + uVar8 * 4);
      if ((piVar1[9] == 0) || ((uint)((piVar1[10] - piVar1[9]) / 0x1c) <= uVar8)) {
        pcStack_138 = (char *)0x7db94f;
        FUN_004dd294();
      }
      pcStack_138 = (char *)0xffffffff;
      piVar4 = (int *)(uVar8 * 0x1c);
      pTStack_140 = (TypeDescriptor *)(piVar1[9] + (int)piVar4);
      pTStack_13c = (TypeDescriptor *)0x0;
      puStack_144 = (undefined *)0x7db971;
      param_2 = piVar4;
      FUN_004095b0();
      if ((piVar1[0xd] == 0) || ((uint)((piVar1[0xe] - piVar1[0xd]) / 0x1c) <= uVar8)) {
        pcStack_138 = (char *)0x7db999;
        FUN_004dd294();
      }
      pcStack_138 = (char *)0xffffffff;
      pTStack_140 = (TypeDescriptor *)(piVar1[0xd] + (int)piVar4);
      pTStack_13c = (TypeDescriptor *)0x0;
      puStack_144 = (undefined *)0x7db9ab;
      FUN_004095b0();
      if ((piVar1[0x11] == 0) || ((uint)(piVar1[0x12] - piVar1[0x11] >> 1) <= uVar8)) {
        pcStack_138 = (char *)0x7db9c2;
        FUN_004dd294();
      }
      local_2c = *(undefined2 *)(piVar1[0x11] + uVar8 * 2);
      if ((piVar1[0x15] == 0) || ((uint)(piVar1[0x16] - piVar1[0x15] >> 1) <= uVar8)) {
        pcStack_138 = (char *)0x7db9e4;
        FUN_004dd294();
      }
      local_2a = *(undefined2 *)(piVar1[0x15] + uVar8 * 2);
      if ((piVar1[0x19] == 0) || ((uint)(piVar1[0x1a] - piVar1[0x19] >> 1) <= uVar8)) {
        pcStack_138 = (char *)0x7dba06;
        FUN_004dd294();
      }
      local_28 = *(undefined2 *)(piVar1[0x19] + uVar8 * 2);
      local_18 = (TypeDescriptor *)aiStack_178;
      FUN_007dc5e0(local_68);
      puVar3 = (undefined4 *)FUN_007dc680(local_100,local_68[0]);
      local_b8[0] = *puVar3;
      pcStack_138 = (char *)(puVar3 + 1);
      local_8._0_1_ = 1;
      pTStack_13c = (TypeDescriptor *)0x7dba50;
      FUN_007dc5e0();
      pcStack_138 = (char *)local_b8;
      pTStack_13c = &local_10c;
      local_8 = CONCAT31(local_8._1_3_,2);
      pTStack_140 = (TypeDescriptor *)0x7dba70;
      FUN_007dccd0();
      if (0xf < local_7c) {
        pcStack_138 = (char *)local_90;
                    /* WARNING: Subroutine does not return */
        pTStack_13c = (TypeDescriptor *)&UNK_007dba86;
        FUN_004013b0();
      }
      local_7c = 0xf;
      local_80 = 0;
      local_90 = local_90 & 0xffffff00;
      if (0xf < local_98) {
        pcStack_138 = (char *)local_ac;
                    /* WARNING: Subroutine does not return */
        pTStack_13c = (TypeDescriptor *)&UNK_007dbab2;
        FUN_004013b0();
      }
      local_98 = 0xf;
      local_9c = 0;
      local_ac = local_ac & 0xffffff00;
      if (0xf < local_c4) {
        pcStack_138 = (char *)local_d8;
                    /* WARNING: Subroutine does not return */
        pTStack_13c = (TypeDescriptor *)&UNK_007dbae4;
        FUN_004013b0();
      }
      local_c4 = 0xf;
      local_c8 = 0;
      local_d8 = local_d8 & 0xffffff00;
      if (0xf < local_e0) {
        pcStack_138 = (char *)local_f4;
                    /* WARNING: Subroutine does not return */
        pTStack_13c = (TypeDescriptor *)&UNK_007dbb16;
        FUN_004013b0();
      }
      local_8 = 0xffffffff;
      if (0xf < local_30) {
        pcStack_138 = (char *)local_44;
                    /* WARNING: Subroutine does not return */
        pTStack_13c = (TypeDescriptor *)&UNK_007dbb2e;
        FUN_004013b0();
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      if (0xf < local_4c) {
        pcStack_138 = (char *)local_60;
                    /* WARNING: Subroutine does not return */
        pTStack_13c = (TypeDescriptor *)&UNK_007dbb51;
        FUN_004013b0();
      }
    }
    else {
      if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
        pcStack_138 = (char *)0x7db75b;
        FUN_004dd294();
      }
      param_2 = (int *)(piVar1[5] + uVar8 * 4);
      if (local_20 == 0) {
        pcStack_138 = (char *)0x7db775;
        FUN_004dd294();
      }
      if (iVar6 == *(int *)(local_20 + 4)) {
        pcStack_138 = (char *)0x7db785;
        FUN_004dd294();
      }
      *(int *)(iVar6 + 0x10) = *param_2;
      if ((piVar1[9] == 0) || ((uint)((piVar1[10] - piVar1[9]) / 0x1c) <= uVar8)) {
        pcStack_138 = (char *)0x7db7b5;
        FUN_004dd294();
      }
      param_2 = (int *)(uVar8 * 0x1c);
      local_18 = (TypeDescriptor *)(piVar1[9] + (int)param_2);
      if (iVar6 == *(int *)(local_20 + 4)) {
        pcStack_138 = (char *)0x7db7da;
        FUN_004dd294();
      }
      pcStack_138 = (char *)0xffffffff;
      pTStack_13c = (TypeDescriptor *)0x0;
      pTStack_140 = local_18;
      puStack_144 = (undefined *)0x7db7ea;
      FUN_004095b0();
      if ((piVar1[0xd] == 0) || ((uint)((piVar1[0xe] - piVar1[0xd]) / 0x1c) <= uVar8)) {
        pcStack_138 = (char *)0x7db812;
        FUN_004dd294();
      }
      local_18 = (TypeDescriptor *)(piVar1[0xd] + (int)param_2);
      if (iVar6 == *(int *)(local_20 + 4)) {
        pcStack_138 = (char *)0x7db828;
        FUN_004dd294();
      }
      pcStack_138 = (char *)0xffffffff;
      pTStack_13c = (TypeDescriptor *)0x0;
      pTStack_140 = local_18;
      puStack_144 = (undefined *)0x7db838;
      FUN_004095b0();
      if ((piVar1[0x11] == 0) || ((uint)(piVar1[0x12] - piVar1[0x11] >> 1) <= uVar8)) {
        pcStack_138 = (char *)0x7db84f;
        FUN_004dd294();
      }
      local_18 = (TypeDescriptor *)(piVar1[0x11] + uVar8 * 2);
      if (iVar6 == *(int *)(local_20 + 4)) {
        pcStack_138 = (char *)0x7db867;
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x4c) = *(undefined2 *)local_18;
      if ((piVar1[0x15] == 0) || ((uint)(piVar1[0x16] - piVar1[0x15] >> 1) <= uVar8)) {
        pcStack_138 = (char *)0x7db888;
        FUN_004dd294();
      }
      local_18 = (TypeDescriptor *)(piVar1[0x15] + uVar8 * 2);
      if (iVar6 == *(int *)(local_20 + 4)) {
        pcStack_138 = (char *)0x7db8a0;
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x4e) = *(undefined2 *)local_18;
      if ((piVar1[0x19] == 0) || ((uint)(piVar1[0x1a] - piVar1[0x19] >> 1) <= uVar8)) {
        pcStack_138 = (char *)0x7db8c1;
        FUN_004dd294();
      }
      local_18 = (TypeDescriptor *)(piVar1[0x19] + uVar8 * 2);
      if (iVar6 == *(int *)(local_20 + 4)) {
        pcStack_138 = (char *)0x7db8d9;
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x50) = *(undefined2 *)local_18;
    }
    if (*(int *)(local_14 + 4) != 0) {
      pcStack_138 = (char *)0x0;
      pTStack_13c = &CText::RTTI_Type_Descriptor;
      pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
      puStack_144 = (undefined *)0x0;
      pcStack_148 = (char *)(uVar8 + 0x44c);
      uStack_14c = 0x7dbb7c;
      pcStack_148 = (char *)FUN_009c0700();
      uStack_14c = 0x7dbb82;
      piVar4 = (int *)___RTDynamicCast();
      if (piVar4 == (int *)0x0) {
        pcStack_138 = (char *)(uVar8 + 0x44c);
        pTStack_13c = (TypeDescriptor *)0xc9f064;
        pTStack_140 = (TypeDescriptor *)0x7dbb9c;
        FUN_009bfc70();
      }
      else {
        if ((piVar1[9] == 0) || ((uint)((piVar1[10] - piVar1[9]) / 0x1c) <= uVar8)) {
          pcStack_138 = (char *)0x7dbbd4;
          FUN_004dd294();
        }
        iVar6 = piVar1[9];
        if (*(uint *)((int)param_2 + iVar6 + 0x18) < 0x10) {
          pTStack_140 = (TypeDescriptor *)((int)param_2 + iVar6 + 4);
        }
        else {
          pTStack_140 = *(TypeDescriptor **)((int)param_2 + iVar6 + 4);
        }
        pcStack_138 = (char *)0x1;
        pTStack_13c = DAT_00d44290;
        puStack_144 = (undefined *)0x7dbbfb;
        (**(code **)(*piVar4 + 0x48))();
        if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
          pcStack_138 = (char *)0x7dbc13;
          FUN_004dd294();
        }
        piVar4[7] = *(int *)(piVar1[5] + uVar8 * 4);
        if (*(int *)(local_14 + 4) != 0) {
          pcStack_138 = (char *)0x0;
          pTStack_13c = &CText::RTTI_Type_Descriptor;
          pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
          puStack_144 = (undefined *)0x0;
          pcStack_148 = (char *)(uVar8 + 0x4b0);
          uStack_14c = 0x7dbc44;
          pcStack_148 = (char *)FUN_009c0700();
          uStack_14c = 0x7dbc4a;
          piVar4 = (int *)___RTDynamicCast();
          if (piVar4 == (int *)0x0) {
            pcStack_138 = (char *)(uVar8 + 0x4b0);
            pTStack_13c = (TypeDescriptor *)0xc9f064;
            pTStack_140 = (TypeDescriptor *)0x7dbc64;
            FUN_009bfc70();
          }
          else {
            if ((piVar1[0xd] == 0) || ((uint)((piVar1[0xe] - piVar1[0xd]) / 0x1c) <= uVar8)) {
              pcStack_138 = (char *)0x7dbc9c;
              FUN_004dd294();
            }
            iVar6 = piVar1[0xd];
            if (*(uint *)((int)param_2 + iVar6 + 0x18) < 0x10) {
              pTStack_140 = (TypeDescriptor *)((int)param_2 + iVar6 + 4);
            }
            else {
              pTStack_140 = *(TypeDescriptor **)((int)param_2 + iVar6 + 4);
            }
            pcStack_138 = (char *)0x1;
            pTStack_13c = DAT_00d44290;
            puStack_144 = (undefined *)0x7dbcc3;
            (**(code **)(*piVar4 + 0x48))();
            if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
              pcStack_138 = (char *)0x7dbcdb;
              FUN_004dd294();
            }
            piVar4[7] = *(int *)(piVar1[5] + uVar8 * 4);
            if (*(int *)(local_14 + 4) != 0) {
              pcStack_138 = (char *)0x0;
              pTStack_13c = &CText::RTTI_Type_Descriptor;
              pTStack_140 = &CContainerWnd::RTTI_Type_Descriptor;
              puStack_144 = (undefined *)0x0;
              uStack_14c = 0x7dbd0c;
              pcStack_148 = (char *)(uVar8 + 0x514);
              pcStack_148 = (char *)FUN_009c0700();
              uStack_14c = 0x7dbd12;
              param_2 = (int *)___RTDynamicCast();
              bVar9 = param_2 == (int *)0x0;
              if (bVar9) {
                pTStack_13c = (TypeDescriptor *)0xc9f064;
                pTStack_140 = (TypeDescriptor *)0x7dbd27;
                pcStack_138 = (char *)(uVar8 + 0x514);
                FUN_009bfc70();
                bVar9 = param_2 == (int *)0x0;
              }
              if (!bVar9) {
                if ((piVar1[0x11] == 0) || ((uint)(piVar1[0x12] - piVar1[0x11] >> 1) <= uVar8)) {
                  pcStack_138 = (char *)0x7dbd51;
                  FUN_004dd294();
                }
                iVar6 = *param_2;
                pTStack_140 = (TypeDescriptor *)(int)*(short *)(piVar1[0x11] + uVar8 * 2);
                pcStack_138 = (char *)0x1;
                pTStack_13c = DAT_00d44290;
                puStack_144 = &DAT_00c48228;
                pcStack_148 = (char *)0x7dbd79;
                pTStack_140 = (TypeDescriptor *)FUN_004fea80();
                puStack_144 = (undefined *)0x7dbd84;
                (**(code **)(iVar6 + 0x48))();
                if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
                  pcStack_138 = (char *)0x7dbd9c;
                  FUN_004dd294();
                }
                param_2[7] = *(int *)(piVar1[5] + uVar8 * 4);
                pcStack_138 = "..\\FamilyRecruitWnd.cpp";
                pTStack_13c = (TypeDescriptor *)(uVar8 + 0x578);
                pTStack_140 = (TypeDescriptor *)&param_2;
                puStack_144 = (undefined *)0x7dbdc0;
                cVar2 = FUN_006d6e20();
                if (cVar2 != '\0') {
                  if ((piVar1[0x15] == 0) || ((uint)(piVar1[0x16] - piVar1[0x15] >> 1) <= uVar8)) {
                    pcStack_138 = (char *)0x7dbddf;
                    FUN_004dd294();
                  }
                  iVar6 = *param_2;
                  pTStack_140 = (TypeDescriptor *)(int)*(short *)(piVar1[0x15] + uVar8 * 2);
                  pcStack_138 = (char *)0x1;
                  pTStack_13c = DAT_00d44290;
                  puStack_144 = &DAT_00c48228;
                  pcStack_148 = (char *)0x7dbe07;
                  pTStack_140 = (TypeDescriptor *)FUN_004fea80();
                  puStack_144 = (undefined *)0x7dbe12;
                  (**(code **)(iVar6 + 0x48))();
                  if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
                    pcStack_138 = (char *)0x7dbe2a;
                    FUN_004dd294();
                  }
                  param_2[7] = *(int *)(piVar1[5] + uVar8 * 4);
                  pcStack_138 = "..\\FamilyRecruitWnd.cpp";
                  pTStack_13c = (TypeDescriptor *)(uVar8 + 0x5dc);
                  pTStack_140 = (TypeDescriptor *)&param_2;
                  puStack_144 = (undefined *)0x7dbe4e;
                  cVar2 = FUN_006d6e20();
                  if (cVar2 != '\0') {
                    if ((piVar1[0x19] == 0) || ((uint)(piVar1[0x1a] - piVar1[0x19] >> 1) <= uVar8))
                    {
                      pcStack_138 = (char *)0x7dbe6d;
                      FUN_004dd294();
                    }
                    if (*(short *)(piVar1[0x19] + uVar8 * 2) == 0) {
                      pcStack_138 = (char *)0x26b4;
                      pTStack_13c = (TypeDescriptor *)0x7dbf45;
                      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
                      piVar4 = param_2;
                      if (*(uint *)(iVar6 + 0x18) < 0x10) {
                        puStack_144 = (undefined *)(iVar6 + 4);
                      }
                      else {
                        puStack_144 = *(undefined **)(iVar6 + 4);
                      }
                      pTStack_13c = (TypeDescriptor *)&DAT_00000001;
                      pTStack_140 = DAT_00d44290;
                      pcStack_148 = (char *)0x7dbf69;
                      (**(code **)(*param_2 + 0x48))();
                    }
                    else {
                      pcStack_138 = "";
                      pTStack_13c = (TypeDescriptor *)0x7dbe8b;
                      FUN_00409840();
                      iVar6 = *DAT_00d7c4e4;
                      local_8 = 3;
                      local_18 = (TypeDescriptor *)DAT_00d7c4e4;
                      pTStack_13c = (TypeDescriptor *)0x7dbeab;
                      pcStack_138 = (char *)uVar8;
                      psVar5 = (short *)FUN_00629ac0();
                      pcStack_138 = (char *)(int)*psVar5;
                      pTStack_13c = (TypeDescriptor *)0x7dbeb6;
                      iVar6 = (**(code **)(iVar6 + 0xc0))();
                      piVar4 = param_2;
                      if (iVar6 == 0) {
                        param_2 = (int *)(*param_2 + 0x48);
                        pTStack_13c = (TypeDescriptor *)&DAT_00000001;
                        pTStack_140 = DAT_00d44290;
                        puStack_144 = (undefined *)0x26b4;
                        pcStack_148 = (char *)0x7dbf15;
                        puStack_144 = (undefined *)FUN_005f96d0();
                        pcStack_148 = (char *)0x7dbf1f;
                        (*(code *)*param_2)();
                        local_8 = 0xffffffff;
                        pcStack_138 = (char *)0x7dbf31;
                        FUN_006703d0();
                      }
                      else {
                        if (*(uint *)(iVar6 + 0x1c) < 0x10) {
                          puStack_144 = (undefined *)(iVar6 + 8);
                        }
                        else {
                          puStack_144 = *(undefined **)(iVar6 + 8);
                        }
                        pTStack_13c = (TypeDescriptor *)&DAT_00000001;
                        pTStack_140 = DAT_00d44290;
                        pcStack_148 = (char *)0x7dbede;
                        (**(code **)(*param_2 + 0x48))();
                        local_8 = 0xffffffff;
                        pcStack_138 = (char *)0x7dbef0;
                        FUN_006703d0();
                      }
                    }
                    if ((piVar1[5] == 0) || ((uint)(piVar1[6] - piVar1[5] >> 2) <= uVar8)) {
                      pcStack_138 = (char *)0x7dbf81;
                      FUN_004dd294();
                    }
                    local_24 = local_24 + 1;
                    piVar4[7] = *(int *)(piVar1[5] + uVar8 * 4);
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}



// --- FUN_007dc2a0 @ 007dc2a0 (187 bytes) ---

undefined4 __thiscall FUN_007dc2a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0xe6) {
    FUN_007db6a0(param_2[1]);
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      if (param_1[0x2a] != 0) {
        (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
      }
      FUN_007dadb0(0);
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      if (DAT_00d77100 != (int *)0x0) {
        (**(code **)(*DAT_00d77100 + 0xa4))();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_007dc360 @ 007dc360 (114 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007dc360(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c09780;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CFamilyRecruitWnd::vftable;
  local_8 = 1;
  local_14 = param_1;
  if (DAT_00d77100 != (int *)0x0) {
    (**(code **)(*DAT_00d77100 + 0xa4))();
  }
  _DAT_00d77104 = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_007dcd80(local_1c,param_1 + 0x2b,*(undefined4 *)param_1[0x2c],param_1 + 0x2b,
               (undefined4 *)param_1[0x2c]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2c]);
}



// --- FUN_007dc400 @ 007dc400 (183 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_007dc400(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c097a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyRecruitWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  iVar1 = FUN_008f0190();
  param_1[0x2c] = iVar1;
  *(undefined1 *)(iVar1 + 0x55) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  FUN_009c0290(0x82);
  FUN_009bf5a0();
  _DAT_00d77104 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007dc4c0 @ 007dc4c0 (28 bytes) ---

void FUN_007dc4c0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x55);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x55);
  }
  return;
}



// --- FUN_007dc4e0 @ 007dc4e0 (46 bytes) ---

undefined4 * __thiscall FUN_007dc4e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckRecruitJoinDlg::vftable;
  DAT_00d77100 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007dc520 @ 007dc520 (65 bytes) ---

void __fastcall FUN_007dc520(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007dc570 @ 007dc570 (107 bytes) ---

void __thiscall FUN_007dc570(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x55) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x55) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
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



// --- FUN_007dc5e0 @ 007dc5e0 (146 bytes) ---

undefined4 * __thiscall FUN_007dc5e0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07dfb;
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
  *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
  *(undefined2 *)((int)param_1 + 0x3e) = *(undefined2 *)((int)param_2 + 0x3e);
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x10);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007dc680 @ 007dc680 (116 bytes) ---

undefined4 *
FUN_007dc680(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint in_stack_00000028;
  uint in_stack_00000030;
  undefined4 in_stack_00000040;
  uint in_stack_00000044;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c097b8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_007dc5e0(&param_3);
  if (0xf < in_stack_00000044) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000030);
  }
  in_stack_00000044 = 0xf;
  in_stack_00000040 = 0;
  in_stack_00000030 = in_stack_00000030 & 0xffffff00;
  if (0xf < in_stack_00000028) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_5);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007dc700 @ 007dc700 (134 bytes) ---

undefined4 *
FUN_007dc700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c097e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x58);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_007dc5e0(param_4 + 1);
    *(undefined1 *)(puVar1 + 0x15) = param_5;
    *(undefined1 *)((int)puVar1 + 0x55) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@007dc786 @ 007dc786 (9 bytes) ---

void Catch_All_007dc786(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_007dc7a0 @ 007dc7a0 (707 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007dc8b2) */
/* WARNING: Removing unreachable block (ram,0x007dc8c2) */
/* WARNING: Removing unreachable block (ram,0x007dc8cb) */
/* WARNING: Removing unreachable block (ram,0x007dc8ce) */
/* WARNING: Removing unreachable block (ram,0x007dc8be) */
/* WARNING: Removing unreachable block (ram,0x007dc8dc) */
/* WARNING: Removing unreachable block (ram,0x007dc8ec) */
/* WARNING: Removing unreachable block (ram,0x007dc8f7) */
/* WARNING: Removing unreachable block (ram,0x007dc8f3) */
/* WARNING: Removing unreachable block (ram,0x007dc8e7) */
/* WARNING: Removing unreachable block (ram,0x007dc8fa) */

void FUN_007dc7a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x55) != '\0') {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_30);
    local_58[0] = std::out_of_range::vftable;
    __CxxThrowException_8(local_58,&DAT_00cdbb2c);
  }
  FUN_008f0090();
  piVar4 = (int *)*param_3;
  if (*(char *)((int)piVar4 + 0x55) == '\0') {
    if (*(char *)(param_3[2] + 0x55) == '\0') {
      piVar4 = (int *)param_3[2];
    }
  }
  else {
    piVar4 = (int *)param_3[2];
  }
  piVar5 = (int *)param_3[1];
  if (*(char *)((int)piVar4 + 0x55) == '\0') {
    piVar4[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar4;
  }
  else if ((int *)*piVar5 == param_3) {
    *piVar5 = (int)piVar4;
  }
  else {
    piVar5[2] = (int)piVar4;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == param_3) {
    piVar1 = piVar5;
    if (*(char *)((int)piVar4 + 0x55) == '\0') {
      piVar1 = (int *)FUN_007dc4c0(piVar4);
    }
    **(undefined4 **)(local_14 + 4) = piVar1;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 8) == param_3) {
    if (*(char *)((int)piVar4 + 0x55) == '\0') {
      uVar2 = FUN_008eff50(piVar4);
      *(undefined4 *)(*(int *)(local_14 + 4) + 8) = uVar2;
    }
    else {
      *(int **)(*(int *)(local_14 + 4) + 8) = piVar5;
    }
  }
  if ((char)param_3[0x15] == '\x01') {
    iVar3 = local_14;
    if (piVar4 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        if ((char)piVar4[0x15] != '\x01') break;
        piVar1 = (int *)*piVar5;
        if (piVar4 == piVar1) {
          piVar1 = (int *)piVar5[2];
          if ((char)piVar1[0x15] == '\0') {
            *(undefined1 *)(piVar1 + 0x15) = 1;
            *(undefined1 *)(piVar5 + 0x15) = 0;
            FUN_008effd0(piVar5);
            piVar1 = (int *)piVar5[2];
            iVar3 = local_14;
          }
          if (*(char *)((int)piVar1 + 0x55) == '\0') {
            if ((*(char *)(*piVar1 + 0x54) != '\x01') || (*(char *)(piVar1[2] + 0x54) != '\x01')) {
              if (*(char *)(piVar1[2] + 0x54) == '\x01') {
                *(undefined1 *)(*piVar1 + 0x54) = 1;
                *(undefined1 *)(piVar1 + 0x15) = 0;
                FUN_008f0030(piVar1);
                piVar1 = (int *)piVar5[2];
              }
              *(char *)(piVar1 + 0x15) = (char)piVar5[0x15];
              *(undefined1 *)(piVar5 + 0x15) = 1;
              *(undefined1 *)(piVar1[2] + 0x54) = 1;
              FUN_008effd0(piVar5);
              break;
            }
LAB_007dc9d5:
            *(undefined1 *)(piVar1 + 0x15) = 0;
          }
        }
        else {
          if ((char)piVar1[0x15] == '\0') {
            *(undefined1 *)(piVar1 + 0x15) = 1;
            *(undefined1 *)(piVar5 + 0x15) = 0;
            FUN_008f0030(piVar5);
            piVar1 = (int *)*piVar5;
            iVar3 = local_14;
          }
          if (*(char *)((int)piVar1 + 0x55) == '\0') {
            if ((*(char *)(piVar1[2] + 0x54) == '\x01') && (*(char *)(*piVar1 + 0x54) == '\x01'))
            goto LAB_007dc9d5;
            if (*(char *)(*piVar1 + 0x54) == '\x01') {
              *(undefined1 *)(piVar1[2] + 0x54) = 1;
              *(undefined1 *)(piVar1 + 0x15) = 0;
              FUN_008effd0(piVar1);
              piVar1 = (int *)*piVar5;
            }
            *(char *)(piVar1 + 0x15) = (char)piVar5[0x15];
            *(undefined1 *)(piVar5 + 0x15) = 1;
            *(undefined1 *)(*piVar1 + 0x54) = 1;
            FUN_008f0030(piVar5);
            break;
          }
        }
        bVar6 = piVar5 != *(int **)(*(int *)(iVar3 + 4) + 4);
        piVar4 = piVar5;
        piVar5 = (int *)piVar5[1];
      } while (bVar6);
    }
    *(undefined1 *)(piVar4 + 0x15) = 1;
  }
  if (0xf < (uint)param_3[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3[0xd]);
  }
  param_3[0x12] = 0xf;
  param_3[0x11] = 0;
  *(undefined1 *)(param_3 + 0xd) = 0;
  if (0xf < (uint)param_3[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3[6]);
  }
  param_3[0xb] = 0xf;
  param_3[10] = 0;
  *(undefined1 *)(param_3 + 6) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_007dcaa0 @ 007dcaa0 (107 bytes) ---

void FUN_007dcaa0(int param_1)

{
  if (*(char *)(param_1 + 0x55) != '\0') {
    return;
  }
  FUN_007dcaa0(*(undefined4 *)(param_1 + 8));
  if (0xf < *(uint *)(param_1 + 0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x48) = 0xf;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  if (0xf < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_007dcb20 @ 007dcb20 (431 bytes) ---

void __thiscall
FUN_007dcb20(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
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
  if (0x38e38e1 < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_007dc700(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x54);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x54) == '\0') {
        *(undefined1 *)(piVar2 + 0x15) = 1;
        *(undefined1 *)(iVar4 + 0x54) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x54) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008effd0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x54) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x54) = 0;
        FUN_008f0030(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x54) == '\0') {
        *(undefined1 *)(piVar2 + 0x15) = 1;
        *(undefined1 *)(iVar4 + 0x54) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x54) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_008f0030(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x54) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x54) = 0;
        FUN_008effd0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x54);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x54) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_007dccd0 @ 007dccd0 (174 bytes) ---

void __thiscall FUN_007dccd0(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x55) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x55) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_007dcd28;
    }
    FUN_008f0100();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_007dcd28:
  piVar4 = (int *)FUN_007dcb20(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_007dcd80 @ 007dcd80 (198 bytes) ---

void __thiscall
FUN_007dcd80(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_007dcaa0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_008f0090();
    FUN_007dc7a0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_007dce50 @ 007dce50 (38 bytes) ---

void __fastcall FUN_007dce50(int param_1)

{
  undefined1 local_c [8];
  
  FUN_007dcd80(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_007dce90 @ 007dce90 (30 bytes) ---

undefined4 __thiscall FUN_007dce90(undefined4 param_1,byte param_2)

{
  FUN_007dc360();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007dcec0 @ 007dcec0 (326 bytes) ---

undefined4 FUN_007dcec0(short param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if (iVar1 < 0x3e9) {
    if (iVar1 == 1000) {
      return 0x29a0;
    }
    switch(iVar1) {
    case 1:
      return 0x29c2;
    case 2:
      return 0x29c3;
    case 3:
      return 0x29c4;
    case 4:
      return 0x29c5;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
      return 0x29c6;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      return 0x29c7;
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
      return 0x29c8;
    case 0x2a:
    case 0x2b:
    case 0x2c:
      return 0x29c9;
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      return 0x29ca;
    case 0x3a:
      return 0x317b;
    case 0x3b:
      return 0x29cb;
    case 0x3c:
      return 0x29cc;
    case 0x3d:
      return 0x29cd;
    case 0x3e:
      return 0x29ce;
    case 0x3f:
      return 0x2f33;
    case 0x40:
      return 0x2f34;
    case 0x41:
      return 0x3345;
    case 0x42:
      return 0x2f6f;
    case 0x43:
      return 0x2f70;
    case 0x44:
      return 0x2f71;
    case 0x45:
      return 0x2f72;
    case 0x46:
      return 0x2f73;
    case 0x47:
      return 0x2f74;
    case 0x48:
      return 0x2f75;
    case 0x49:
      return 0x2f76;
    case 0x4a:
      return 0x364f;
    case 0x4b:
      return 0x3650;
    case 0x4c:
      return 0x3ca1;
    case 0x4d:
      return 0x3ca2;
    }
  }
  return 0;
}



// --- FUN_007dd0d0 @ 007dd0d0 (84 bytes) ---

void __fastcall FUN_007dd0d0(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0xdc);
  if (((sVar1 < 1) || (0x39 < sVar1)) && ((sVar1 < 0x42 || (0x4d < sVar1)))) {
    if ((0x3a < sVar1) && (sVar1 < 0x3f)) {
      *(undefined2 *)(param_1 + 0x114) = 0;
    }
  }
  else {
    *(short *)(param_1 + 0x114) = *(short *)(param_1 + 0x114) + 1;
    if (1 < *(short *)(param_1 + 0x114)) {
      *(undefined2 *)(param_1 + 0x114) = 0;
      return;
    }
  }
  return;
}



// --- FUN_007dd130 @ 007dd130 (82 bytes) ---

void __fastcall FUN_007dd130(int param_1)

{
  short sVar1;
  
  *(short *)(param_1 + 0x116) = *(short *)(param_1 + 0x116) + 1;
  switch(*(undefined2 *)(param_1 + 0xdc)) {
  case 1:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x3a:
  case 0x3e:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    sVar1 = 1;
    break;
  case 2:
  case 0x3b:
  case 0x3c:
    sVar1 = 2;
    break;
  case 3:
  case 0x3d:
    sVar1 = 5;
    break;
  default:
    sVar1 = 0;
  }
  if (sVar1 < *(short *)(param_1 + 0x116)) {
    *(undefined2 *)(param_1 + 0x116) = 0;
  }
  return;
}



// --- FUN_007dd1f0 @ 007dd1f0 (43 bytes) ---

void __fastcall FUN_007dd1f0(int param_1)

{
  *(short *)(param_1 + 0x118) = *(short *)(param_1 + 0x118) + 1;
  if ((short)(ushort)(*(short *)(param_1 + 0xdc) == 0x3a) < *(short *)(param_1 + 0x118)) {
    *(undefined2 *)(param_1 + 0x118) = 0;
  }
  return;
}



