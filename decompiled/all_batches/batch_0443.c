// === GrandFantasia.exe FULL DECOMPILE batch_0443.c (funcs 17681..17720 / 52225) ===

// --- FUN_008a26c0 @ 008a26c0 (5 bytes) ---

undefined1 FUN_008a26c0(void)

{
  return 0;
}



// --- FUN_008a26d0 @ 008a26d0 (5 bytes) ---

undefined1 FUN_008a26d0(void)

{
  return 0;
}



// --- FUN_008a26e0 @ 008a26e0 (15 bytes) ---

void FUN_008a26e0(void)

{
  FUN_009c98d0();
  return;
}



// --- FUN_008a26f0 @ 008a26f0 (188 bytes) ---

undefined1 __thiscall FUN_008a26f0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_0070b390(param_1 + 0xa8,5000,"..\\CommonInviteWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1389,0x1a0,"..\\CommonInviteWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1772,0x127,"..\\CommonInviteWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1773,0x24f,"..\\CommonInviteWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1774,0x276,"..\\CommonInviteWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),4000,0x3fea,"..\\CommonInviteWnd.cpp");
  FUN_009bfcb0();
  return 1;
}



// --- FUN_008a27b0 @ 008a27b0 (42 bytes) ---

undefined1 FUN_008a27b0(int param_1)

{
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CommonInviteWnd.cpp",0x6c);
  }
  return 1;
}



// --- FUN_008a27e0 @ 008a27e0 (649 bytes) ---

undefined4 __thiscall FUN_008a27e0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 ******ppppppuVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 local_7c [4];
  undefined4 *****local_78 [4];
  int local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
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
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1180a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CommonInviteWnd.cpp",0x37);
  }
  switch(*(int *)(*(int *)(iVar1 + 8) + 4) + -0x1771) {
  case 0:
    local_58 = 0x3ea;
    local_54 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x108,&local_58);
    break;
  case 1:
    FUN_009c6840(local_7c,0);
    local_8 = 0;
    ppppppuVar4 = (undefined4 ******)local_78[0];
    if (local_64 < 0x10) {
      ppppppuVar4 = local_78;
    }
    FUN_00604210();
    cVar2 = FUN_0046d9f0(ppppppuVar4);
    if (cVar2 == '\0') {
      if (local_68 == 0) {
        local_44 = FUN_005f96d0(0x3ff2);
        local_48 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
        FUN_006703d0();
      }
      else {
        if (local_64 < 0x10) {
          local_78[0] = local_78;
        }
        FUN_00991740(local_78[0],0);
        local_50 = 0x3ea;
        local_4c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x108,&local_50);
        FUN_006703d0();
      }
    }
    else {
      local_3c = FUN_005f96d0(0x38e8);
      local_40 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
      FUN_006703d0();
    }
    break;
  case 2:
    puVar6 = &local_60;
    local_60 = 0x3ea;
    local_5c = 1;
    uVar5 = 0x108;
    goto LAB_008a2a47;
  case 3:
    if ((char)param_1[0x29] == '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      if (DAT_00d71354 < piVar3[2] + 0xa8) {
        local_1c = piVar3[1];
        local_20 = (*piVar3 - piVar3[2]) + -0xa8 + DAT_00d71354;
        (**(code **)(*param_1 + 0x1c))(&local_20,0);
      }
      local_28 = piVar3[2];
      local_24 = piVar3[1];
      local_2c = &local_28;
      local_30 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_30);
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&param_2);
      local_38 = 0xe5;
      local_34 = 0x108;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_38);
      *(undefined1 *)(param_1 + 0x29) = 1;
      ExceptionList = local_10;
      return 1;
    }
    puVar6 = &local_18;
    local_18 = 0x3ea;
    local_14 = 1;
    uVar5 = 0x2a;
LAB_008a2a47:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008a2a80 @ 008a2a80 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_008a2a80(undefined4 *param_1,byte param_2)

{
  _DAT_00d77548 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008a2ac0 @ 008a2ac0 (256 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_008a2ac0(undefined4 *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 extraout_ST1;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11828;
  local_10 = ExceptionList;
  iVar1 = param_1[3];
  fVar3 = (float10)param_2;
  fVar4 = (float10)1;
  ExceptionList = &local_10;
  if ((float10)iVar1 < fVar3) {
    ExceptionList = &local_10;
    local_14 = iVar1;
    iVar2 = FUN_004dcc30();
    fVar3 = (float10)((iVar2 + -1) % (iVar1 + -1)) + (extraout_ST1 - (float10)iVar2) + extraout_ST0;
    param_2 = (float)fVar3;
    fVar4 = extraout_ST0;
  }
  if (fVar3 < fVar4) {
    param_2 = (float)fVar4;
    fVar3 = fVar4;
  }
  local_14 = (iVar1 - param_1[4]) + 1;
  if ((float10)local_14 < fVar3 != (NAN((float10)local_14) || NAN(fVar3))) {
    param_2 = (float)local_14;
  }
  FUN_009d7930();
  local_24 = 0;
  local_1c = (float)(int)param_1[1];
  local_14 = param_1[4] * param_1[2];
  local_8 = 0;
  local_20 = (param_2 - _DAT_00c4688c) * (float)(int)param_1[2];
  local_18 = local_20 + (float)local_14;
  (**(code **)(*(int *)*param_1 + 0x34))(&local_24);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return (float10)param_2;
}



// --- FUN_008a2bc0 @ 008a2bc0 (38 bytes) ---

undefined4 * __fastcall FUN_008a2bc0(undefined4 *param_1)

{
  FUN_009ce420();
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *param_1 = CRainbowRoadDlg::vftable;
  DAT_00d7754c = param_1;
  return param_1;
}



// --- FUN_008a2bf0 @ 008a2bf0 (48 bytes) ---

undefined4 * __thiscall FUN_008a2bf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CRainbowRoadDlg::vftable;
  param_1[0x35] = param_3;
  DAT_00d7754c = param_1;
  return param_1;
}



// --- FUN_008a2c40 @ 008a2c40 (35 bytes) ---

void FUN_008a2c40(short param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009c0700((int)param_1);
  if (iVar1 != 0) {
    FUN_009c0f00(param_2);
  }
  return;
}



// --- FUN_008a2c70 @ 008a2c70 (67 bytes) ---

undefined4 FUN_008a2c70(int param_1,undefined4 *param_2)

{
  if (param_1 - 0x2af9U < 0xc) {
    *param_2 = 1;
    return 1;
  }
  if ((param_1 != 0x1b59) && (param_1 != 7000)) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_008a2cc0 @ 008a2cc0 (60 bytes) ---

void __fastcall FUN_008a2cc0(int param_1)

{
  if (*(char *)(param_1 + 0xb2) != '\0') {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1774,0x3ff1,"..\\RainbowRoadTypeWnd.cpp");
    return;
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1774,0x3fcc,"..\\RainbowRoadTypeWnd.cpp");
  return;
}



// --- FUN_008a2d00 @ 008a2d00 (41 bytes) ---

void FUN_008a2d00(int param_1)

{
  if (param_1 != 0) {
    FUN_006d1940(param_1);
    FUN_009c39f0(0xffffffff,0xffffff,0);
  }
  return;
}



// --- FUN_008a2d30 @ 008a2d30 (65 bytes) ---

bool __thiscall FUN_008a2d30(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0xb5) == '\0') {
    if (param_2 != 0) {
      return *(int *)(param_2 + 0x1c) != 0;
    }
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\RainbowRoadTypeWnd.cpp",0x23e);
  }
  return false;
}



// --- FUN_008a2d80 @ 008a2d80 (114 bytes) ---

void __fastcall FUN_008a2d80(int param_1)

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
    uVar1 = FUN_009c0700(0xbba);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0xbba);
    }
  }
  FUN_009c0f00((-(uint)(*(char *)(param_1 + 0xb1) != '\0') & 0xfffffffd) + 3);
  return;
}



// --- FUN_008a2e00 @ 008a2e00 (138 bytes) ---

void __thiscall FUN_008a2e00(int param_1,short param_2,char param_3)

{
  char extraout_AL;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint3 uVar4;
  uint3 extraout_var;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(param_2 + 0xfab);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_2 + 0xfab);
    }
    uVar4 = (uint3)((uint)piVar3 >> 8);
    if (piVar2 != (int *)0x0) {
      if ((param_3 != '\0') && (FUN_009bf150(), uVar4 = extraout_var, extraout_AL != '\0')) {
        (**(code **)(*piVar2 + 0x38))(CONCAT31(extraout_var,1));
        return;
      }
      (**(code **)(*piVar2 + 0x38))((uint)uVar4 << 8);
    }
  }
  return;
}



// --- FUN_008a2ec0 @ 008a2ec0 (94 bytes) ---

void FUN_008a2ec0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar1 + 4) = 1;
    *(undefined1 *)(puVar1 + 5) = 1;
    *(undefined2 *)(puVar1 + 6) = 1;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = param_2;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *puVar1 = CRainbowRoadDlgEvent::vftable;
    FUN_00a24ea0(puVar1,param_2);
    return;
  }
  FUN_00a24ea0(0,param_2);
  return;
}



// --- FUN_008a2f20 @ 008a2f20 (369 bytes) ---

void __thiscall FUN_008a2f20(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2 + 0x8fd);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_2 + 0x8fd);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2 + 0x899);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_2 + 0x899);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2 + 0x835);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_2 + 0x835);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2 + 0xfa1);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_2 + 0xfa1);
    }
  }
  return;
}



// --- FUN_008a30a0 @ 008a30a0 (139 bytes) ---

void __thiscall FUN_008a30a0(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  *(undefined2 *)(param_1 + 0xbe) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x177c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x177c);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0xbe),DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_008a3130 @ 008a3130 (63 bytes) ---

void __fastcall FUN_008a3130(int param_1)

{
  short sVar1;
  char cVar2;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0xb8);
  if ((0 < sVar1) && (sVar1 < 0xd)) {
    local_8 = param_1;
    cVar2 = FUN_006e3de0(&local_8,sVar1 + 11000,"..\\RainbowRoadTypeWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(2);
    }
  }
  return;
}



// --- FUN_008a3170 @ 008a3170 (63 bytes) ---

void __fastcall FUN_008a3170(int param_1)

{
  short sVar1;
  char cVar2;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0xb8);
  if ((0 < sVar1) && (sVar1 < 0xd)) {
    local_8 = param_1;
    cVar2 = FUN_006e3de0(&local_8,sVar1 + 11000,"..\\RainbowRoadTypeWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(1);
    }
  }
  return;
}



// --- FUN_008a31b0 @ 008a31b0 (300 bytes) ---

void __thiscall FUN_008a31b0(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x1b59);
    iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0x10c) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x1b59);
    }
    if ((*(int *)(param_1 + 0x10c) != 0) && (iVar4 = FUN_00604210(), *(int *)(iVar4 + 0x208) != 0))
    {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
      if (iVar4 == 0) {
        if (*(int *)(param_1 + 0x10c) != 0) {
          FUN_006d1940(*(int *)(param_1 + 0x10c));
          FUN_009c39f0(0xffffffff,0xffffff,0);
          return;
        }
      }
      else {
        sVar1 = FUN_006912d0(0,param_2,0,1);
        sVar2 = FUN_006912d0(8,param_2,0,1);
        if ((short)(sVar1 + sVar2) < 1) {
          FUN_008a2d00(*(undefined4 *)(param_1 + 0x10c));
          return;
        }
        FUN_006d40c0(*(undefined4 *)(param_1 + 0x10c),param_2);
        FUN_009c39f0(sVar1 + sVar2,0xffffff,0);
      }
    }
  }
  return;
}



// --- FUN_008a32e0 @ 008a32e0 (119 bytes) ---

void __thiscall FUN_008a32e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x177b);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x177b);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_008a3360 @ 008a3360 (90 bytes) ---

uint __thiscall FUN_008a3360(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_008a2d00(in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_008a33c0 @ 008a33c0 (48 bytes) ---

void FUN_008a33c0(undefined4 param_1,short param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (iVar1 != param_2) {
      FUN_008a2e00(iVar1,param_1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return;
}



// --- FUN_008a33f0 @ 008a33f0 (376 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008a33f0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  DWORD DVar4;
  int *piVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_34 [16];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11880;
  local_10 = ExceptionList;
  local_18 = 0xfab;
  local_1c = 5;
  ExceptionList = &local_10;
  local_20 = param_1;
  do {
    iVar9 = local_18;
    FUN_009ecf20(0x10);
    local_14 = FUN_00455150("F0233.dds");
    local_8 = 0;
    local_24 = FUN_009bbd10(&local_14,0);
    iVar3 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar5 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        DVar6 = GetCurrentThreadId();
        do {
          DVar7 = 0;
          LOCK();
          DVar4 = DVar6;
          if (DAT_00d5a270 != 0) {
            DVar7 = DAT_00d5a270;
            DVar4 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar4;
          UNLOCK();
        } while (DVar7 != 0);
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        iVar9 = local_18;
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (*(int *)(local_20 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CPicture::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar8 = FUN_009c0700(iVar9);
      piVar5 = (int *)___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",iVar9);
      }
      else {
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        FUN_009c4920(local_24);
        (**(code **)(*piVar5 + 0x34))(local_34);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
    }
    local_18 = iVar9 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_008a3570 @ 008a3570 (90 bytes) ---

void __thiscall FUN_008a3570(int param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  if (*(short *)(param_1 + 0xb8) == sVar2) {
    sVar2 = 0;
  }
  *(undefined2 *)(param_1 + 0xba) = *(undefined2 *)(param_1 + 0xb8);
  *(short *)(param_1 + 0xb8) = sVar2;
  if ((0 < sVar2) && (sVar2 < 0xd)) {
    cVar1 = FUN_006e3de0(&param_2,sVar2 + 11000,"..\\RainbowRoadTypeWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(1);
    }
  }
  return;
}



// --- FUN_008a35d0 @ 008a35d0 (172 bytes) ---

void __fastcall FUN_008a35d0(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0xb8);
  if (((0 < sVar1) && (sVar1 < 0xd)) &&
     (cVar3 = FUN_006e3de0(&local_8,sVar1 + 11000,"..\\RainbowRoadTypeWnd.cpp"), cVar3 != '\0')) {
    FUN_009c0f00(2);
  }
  local_8 = **(int **)(param_1 + 0xf0);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xf0);
    if (param_1 == -0xec) {
      FUN_004dd294();
    }
    if (local_8 == iVar2) break;
    if (param_1 == -0xec) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(param_1 + 0xf0)) {
      FUN_004dd294();
    }
    FUN_008a7d90();
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_008a3680 @ 008a3680 (79 bytes) ---

void FUN_008a3680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  FUN_009bf650(param_1,param_2,param_3);
  piVar2 = (int *)FUN_006bc060(0x109);
  if (piVar2 != (int *)0x0) {
    cVar1 = FUN_009bf140();
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0x18))(param_1,param_2,param_3);
    }
  }
  return;
}



// --- FUN_008a36d0 @ 008a36d0 (31 bytes) ---

void __fastcall FUN_008a36d0(undefined4 param_1)

{
  int iVar1;
  
  FUN_009bccf0(param_1);
  iVar1 = FUN_006bc060(0x109);
  if (iVar1 != 0) {
    FUN_009bccf0(iVar1);
  }
  return;
}



// --- FUN_008a36f0 @ 008a36f0 (23 bytes) ---

undefined2 __fastcall FUN_008a36f0(int param_1)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    return 0xffff;
  }
  uStack_8 = 0;
  FUN_008a7e30(&iStack_10,&uStack_8);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((iStack_10 == 0) || (iStack_10 != param_1 + 0xe0)) {
    FUN_004dd294();
  }
  if (iStack_c != iVar1) {
    if (iStack_10 == 0) {
      FUN_004dd294();
    }
    if (iStack_c == *(int *)(iStack_10 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iStack_c + 0x10) != 0) {
      if (iStack_c == *(int *)(iStack_10 + 4)) {
        FUN_004dd294();
      }
      return *(undefined2 *)(*(int *)(iStack_c + 0x10) + 0x28);
    }
  }
  return 0xffff;
}



// --- FUN_008a3707 @ 008a3707 (117 bytes) ---

undefined4 __fastcall FUN_008a3707(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar4;
  undefined2 extraout_var_03;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_008a7e30(unaff_EBP + -0xc,unaff_EBP + -4);
  iVar1 = *(int *)(unaff_EBP + -0xc);
  iVar2 = *(int *)(param_1 + 0xe4);
  if ((iVar1 == 0) || (uVar4 = extraout_var, iVar1 != param_1 + 0xe0)) {
    FUN_004dd294();
    uVar4 = extraout_var_00;
  }
  iVar3 = *(int *)(unaff_EBP + -8);
  if (iVar3 != iVar2) {
    if (iVar1 == 0) {
      FUN_004dd294();
      uVar4 = extraout_var_01;
    }
    if (iVar3 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
      uVar4 = extraout_var_02;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      if (iVar3 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
        uVar4 = extraout_var_03;
      }
      return CONCAT22(uVar4,*(undefined2 *)(*(int *)(iVar3 + 0x10) + 0x28));
    }
  }
  return CONCAT22(uVar4,0xffff);
}



// --- FUN_008a3780 @ 008a3780 (118 bytes) ---

bool __fastcall FUN_008a3780(int param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_008a7e30(&local_10,&local_8);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((local_10 == 0) || (local_10 != param_1 + 0xe0)) {
    FUN_004dd294();
  }
  if (local_c == iVar1) {
    return false;
  }
  if (local_10 == 0) {
    FUN_004dd294();
  }
  if (local_c == *(int *)(local_10 + 4)) {
    FUN_004dd294();
  }
  iVar1 = FUN_00604210();
  return *(int *)(*(int *)(local_c + 0x10) + 4) == *(int *)(iVar1 + 0x114);
}



// --- FUN_008a3800 @ 008a3800 (115 bytes) ---

bool __fastcall FUN_008a3800(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_008a7e30(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((local_c == 0) || (local_c != param_1 + 0xe0)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return false;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  iVar1 = FUN_00604210();
  return *(int *)(*(int *)(local_8 + 0x10) + 4) == *(int *)(iVar1 + 0x114);
}



// --- FUN_008a3880 @ 008a3880 (101 bytes) ---

undefined4 __fastcall FUN_008a3880(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_008a7e30(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((local_c == 0) || (local_c != param_1 + 0xe0)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(*(int *)(local_8 + 0x10) + 4);
}



// --- FUN_008a38f0 @ 008a38f0 (32 bytes) ---

undefined4 __fastcall FUN_008a38f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_008a3780();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)(char)((ushort)DAT_00d421f4 >> 8),
                  (uint)(int)DAT_00d421f4 <= *(uint *)(param_1 + 0xe8));
}



// --- FUN_008a3910 @ 008a3910 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008a3910(int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  FUN_008a7e30(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xf0);
  if ((local_c == 0) || (local_c != param_1 + 0xec)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(local_8 + 0x10);
    *(undefined4 *)(iVar1 + 0x20) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x24) = _DAT_00c46f4c;
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x3c) = (int)param_3;
    fVar2 = _DAT_00d71370 + 1.0;
    *(undefined1 *)(iVar1 + 0x40) = 1;
    *(float *)(iVar1 + 0x2c) = fVar2;
    uVar3 = _DAT_00c8bde8;
    *(undefined4 *)(iVar1 + 0x28) = _DAT_00c8bde8;
    *(undefined4 *)(iVar1 + 0x38) = uVar3;
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    *(float *)(iVar1 + 0x34) = _DAT_00d71370 + _DAT_00c46898;
  }
  return;
}



// --- FUN_008a39b0 @ 008a39b0 (194 bytes) ---

void __fastcall FUN_008a39b0(int *param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  piVar5 = param_1;
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0xbbc);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0xbbc);
    }
  }
  cVar1 = *(char *)((int)param_1 + 0xb1);
  iVar2 = *piVar5;
  if (*(char *)((int)param_1 + 0xb2) != '\0') {
    (**(code **)(iVar2 + 0x38))(0);
    return;
  }
  uVar4 = FUN_009bf150();
  (**(code **)(iVar2 + 0x38))(uVar4);
  cVar3 = FUN_008a3780();
  FUN_009c0f00((-(uint)((uint)(int)DAT_00d421f4 <= (uint)param_1[0x3a] &&
                       (cVar3 != '\0' && cVar1 != '\0')) & 0xfffffffd) + 3);
  return;
}



// --- FUN_008a3a80 @ 008a3a80 (228 bytes) ---

void __fastcall FUN_008a3a80(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xbb9);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0xbb9);
    }
  }
  bVar4 = true;
  if (*(char *)(param_1 + 0xb2) == '\0') {
    if ((*(char *)(param_1 + 0xb1) != '\0') && (cVar1 = FUN_008a3780(), cVar1 == '\0')) {
      bVar4 = false;
    }
    if (4 < *(uint *)(param_1 + 0xe8)) {
      bVar4 = false;
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar5 = 0x3fea;
  }
  else {
    bVar4 = *(char *)(param_1 + 0xb4) == '\0' &&
            (*(char *)(param_1 + 0xb3) != '\0' && *(char *)(param_1 + 0xb1) != '\0');
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar5 = 0x3fec;
  }
  FUN_006d36d0(uVar2,0xbb9,uVar5,"..\\RainbowRoadTypeWnd.cpp");
  FUN_009c0f00((-(uint)bVar4 & 0xfffffffd) + 3);
  return;
}



