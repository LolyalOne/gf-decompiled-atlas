// === GrandFantasia.exe FULL DECOMPILE batch_0336.c (funcs 13401..13440 / 52225) ===

// --- FUN_00716b70 @ 00716b70 (122 bytes) ---

void __thiscall FUN_00716b70(int *param_1,int param_2)

{
  if ((DAT_00d76cd4 != 0) && (param_2 == 0)) {
    FUN_00635a00(DAT_00d76cc8,DAT_00d76cc4,0,DAT_00d76ca8,DAT_00d76cac,DAT_00d76cb8,DAT_00d76cbc);
    FUN_007164b0();
    (**(code **)(*DAT_00d76b9c + 0x80))(5);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00716bf0 @ 00716bf0 (898 bytes) ---

undefined4 * __fastcall FUN_00716bf0(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined1 local_28 [8];
  undefined4 *local_20;
  undefined1 local_1c [4];
  uint local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03907;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_009bf5e0();
  *param_1 = CAuctionBuyWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x55] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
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
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 0;
  *(undefined1 *)((int)param_1 + 0x126) = 1;
  *(undefined1 *)((int)param_1 + 0x127) = 1;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  *(undefined1 *)((int)param_1 + 0x129) = 1;
  *(undefined1 *)((int)param_1 + 0x12a) = 1;
  *(undefined1 *)((int)param_1 + 299) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined2 *)((int)param_1 + 0x12e) = 0;
  param_1[0x4c] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4d) = 0;
  *(undefined2 *)((int)param_1 + 0x136) = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  *(undefined2 *)(param_1 + 0x52) = 0;
  *(undefined2 *)((int)param_1 + 0x14a) = 0;
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(undefined2 *)((int)param_1 + 0x14e) = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 1;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  FUN_009c0290(0x40);
  FUN_009bf5a0();
  DAT_00d76cd8 = param_1;
  local_14 = (uint *)FUN_00401370(0x4c);
  local_8._0_1_ = 2;
  if (local_14 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *local_14 = (uint)CAuctionBuyWnd::CAuctionBuyList::vftable;
    local_14[0x12] = (uint)param_1;
    puVar1 = local_14;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x2a] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004fe8f0(0,"m_pkAuctionBuyList","UI.log","..\\AuctionWnd.cpp",0x34f);
  }
  local_18 = param_1[0x2d];
  if (local_18 < (uint)param_1[0x2c]) {
    FUN_004dd294();
  }
  local_14 = (uint *)param_1[0x2c];
  if ((uint)param_1[0x2d] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0x2b,local_14,param_1 + 0x2b,local_18);
  local_18 = (uint)DAT_00d76db4;
  if (DAT_00d76db4 < DAT_00d76db0) {
    FUN_004dd294();
  }
  local_14 = DAT_00d76db0;
  if (DAT_00d76db4 < DAT_00d76db0) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,&DAT_00d76dac,local_14,&DAT_00d76dac,local_18);
  local_14 = (uint *)0x28;
  do {
    iVar2 = FUN_004d95b0(0x80);
    if (iVar2 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_00717c90();
    }
    if (local_18 != 0) {
      LOCK();
      *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
      UNLOCK();
      FUN_0084c690(&local_18);
    }
    local_14 = (uint *)((int)local_14 + -1);
  } while (local_14 != (uint *)0x0);
  local_14 = (uint *)0x7;
  do {
    local_18 = FUN_00401370(0xf4);
    local_8._0_1_ = 3;
    if (local_18 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c3880();
    }
    puVar1 = DAT_00d76db4;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_18 != 0) {
      if ((DAT_00d76db0 == (uint *)0x0) ||
         ((uint)(DAT_00d76db8 - (int)DAT_00d76db0 >> 2) <=
          (uint)((int)DAT_00d76db4 - (int)DAT_00d76db0 >> 2))) {
        if (DAT_00d76db4 < DAT_00d76db0) {
          FUN_004dd294();
        }
        FUN_006c7090(local_28,&DAT_00d76dac,puVar1,&local_18);
      }
      else {
        *DAT_00d76db4 = local_18;
        DAT_00d76db4 = DAT_00d76db4 + 1;
      }
    }
    local_14 = (uint *)((int)local_14 + -1);
  } while (local_14 != (uint *)0x0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00716f80 @ 00716f80 (722 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00716f80(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined1 local_28 [8];
  undefined4 *local_20;
  undefined1 local_1c [4];
  uint local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0393d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_009bf5e0();
  *param_1 = CAuctionSellWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1[0x2f] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 2;
  param_1[0x38] = 0xffffffff;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  FUN_009c0290(0x41);
  DAT_00d76cd4 = param_1;
  local_14 = (uint *)FUN_00401370(0x48);
  local_8._0_1_ = 2;
  if (local_14 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *local_14 = (uint)CAuctionSellWnd::CAuctionSellList::vftable;
    puVar1 = local_14;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x2a] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004fe8f0(0,"m_pkAuctionSellList","UI.log","..\\AuctionWnd.cpp",0x976);
  }
  DAT_00d76cc8 = 0;
  DAT_00d76cc4 = 0xffff;
  DAT_00d76cc0 = 0;
  DAT_00d76ca8 = 0;
  DAT_00d76cac = 0;
  _DAT_00d76ca0 = 0;
  DAT_00d76ca4 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  DAT_00d76cbc = 0;
  DAT_00d76cb8 = 1;
  local_18 = param_1[0x2d];
  if (local_18 < (uint)param_1[0x2c]) {
    FUN_004dd294();
  }
  local_14 = (uint *)param_1[0x2c];
  if ((uint)param_1[0x2d] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0x2b,local_14,param_1 + 0x2b,local_18);
  local_18 = (uint)DAT_00d76dc4;
  if (DAT_00d76dc4 < DAT_00d76dc0) {
    FUN_004dd294();
  }
  local_14 = DAT_00d76dc0;
  if (DAT_00d76dc4 < DAT_00d76dc0) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,&DAT_00d76dbc,local_14,&DAT_00d76dbc,local_18);
  _DAT_00d76cb0 = 0;
  DAT_00d76cb4 = 0;
  local_14 = (uint *)0x28;
  do {
    iVar2 = FUN_004d95b0(0x80);
    if (iVar2 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_00717c90();
    }
    if (local_18 != 0) {
      LOCK();
      *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
      UNLOCK();
      FUN_0084c690(&local_18);
    }
    local_14 = (uint *)((int)local_14 + -1);
  } while (local_14 != (uint *)0x0);
  local_14 = (uint *)0x8;
  do {
    local_18 = FUN_00401370(0xf4);
    local_8._0_1_ = 3;
    if (local_18 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c3880();
    }
    puVar1 = DAT_00d76dc4;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_18 != 0) {
      if ((DAT_00d76dc0 == (uint *)0x0) ||
         ((uint)(DAT_00d76dc8 - (int)DAT_00d76dc0 >> 2) <=
          (uint)((int)DAT_00d76dc4 - (int)DAT_00d76dc0 >> 2))) {
        if (DAT_00d76dc4 < DAT_00d76dc0) {
          FUN_004dd294();
        }
        FUN_006c7090(local_28,&DAT_00d76dbc,puVar1,&local_18);
      }
      else {
        *DAT_00d76dc4 = local_18;
        DAT_00d76dc4 = DAT_00d76dc4 + 1;
      }
    }
    local_14 = (uint *)((int)local_14 + -1);
  } while (local_14 != (uint *)0x0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00717260 @ 00717260 (1715 bytes) ---

undefined4 __thiscall FUN_00717260(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 local_12c [23];
  uint local_d0;
  undefined2 local_cc;
  undefined2 local_ca;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined2 local_c4;
  undefined2 local_c2;
  undefined2 local_9a;
  undefined2 local_86;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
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
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03952;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (int *)0x0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Error LButton Up Caller.","UI.log","..\\AuctionWnd.cpp",0xe09);
  }
  uVar3 = *(uint *)(piVar4[2] + 4);
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar6 = FUN_009c0700(0x7f8);
    param_2 = (int *)___RTDynamicCast(uVar6,uVar9,pTVar10,pTVar11,uVar12);
    if (param_2 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7f8);
    }
    else if (uVar3 - 0xe10 < 0x47) {
      FUN_006d6e20(&local_14,uVar3,"..\\AuctionWnd.cpp");
      iVar8 = local_14[7];
      iVar7 = FUN_009935f0(iVar8);
      if (iVar7 == 0) {
        (**(code **)(*(int *)param_1[0x30] + 0x38))(0);
        FUN_009c0f00(3);
        ExceptionList = local_10;
        return 1;
      }
      param_1[0x38] = iVar8;
      *(short *)(param_1 + 0x37) = (short)uVar3;
      iVar8 = *(int *)(iVar7 + 8);
      param_1[0x3c] = *(int *)(iVar8 + 8);
      iVar7 = local_14[2];
      (**(code **)(*(int *)param_1[0x30] + 0x38))(1);
      (**(code **)(*(int *)param_1[0x30] + 0x10))(iVar7 + 0xc);
      if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
        FUN_006a2810(&DAT_00d77130);
        local_8 = 0;
        FUN_006c3e10();
        local_d0 = (uint)*(ushort *)(iVar8 + 0x28);
        local_86 = *(undefined2 *)(iVar8 + 0x30);
        local_cc = *(undefined2 *)(iVar8 + 0x32);
        local_ca = *(undefined2 *)(iVar8 + 0x34);
        local_c8 = *(undefined2 *)(iVar8 + 0x36);
        local_c6 = *(undefined2 *)(iVar8 + 0x38);
        local_c4 = *(undefined2 *)(iVar8 + 0x3a);
        local_c2 = *(undefined2 *)(iVar8 + 0x3c);
        local_14 = local_12c;
        local_9a = 0xffff;
        local_18 = 0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
        iVar8 = (**(code **)(*param_1 + 0x20))();
        local_20 = *(undefined4 *)(iVar8 + 4);
        local_24 = *(undefined4 *)(iVar8 + 8);
        local_14 = &local_24;
        local_18 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
        local_8 = 0xffffffff;
        FUN_006c3820();
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c0f00(0);
      ExceptionList = local_10;
      return 1;
    }
  }
  if (uVar3 < 0x83f) {
    if (uVar3 == 0x83e) {
      iVar8 = *(int *)(param_1[0x2a] + 0x3c);
      if ((iVar8 != 0) && (*(int *)(param_1[0x2a] + 0x40) - iVar8 >> 2 != 0)) {
        FUN_00993400();
        FUN_0070d490();
      }
      goto LAB_007178f7;
    }
    switch(uVar3) {
    case 2000:
    case 0x802:
      FUN_00716b00(1);
      FUN_006d1f20();
      break;
    default:
      goto switchD_007174ce_caseD_7d1;
    case 0x7da:
      uVar6 = (**(code **)(*param_1 + 0x20))();
      cVar5 = (**(code **)(*DAT_00d76b9c + 8))(0x40);
      if (cVar5 != '\0') {
        local_2c = 0x48;
        local_28 = uVar6;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x40,&local_2c);
        local_1c = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x40,&local_1c);
      }
      FUN_007164b0();
      (**(code **)(*param_1 + 0x5c))(0);
      break;
    case 0x7e4:
      cVar5 = FUN_006e3de0(&param_2,uVar3,"..\\AuctionWnd.cpp");
      if (cVar5 != '\0') {
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
      break;
    case 0x7f8:
      FUN_0070c700();
      break;
    case 0x80c:
      FUN_00716650();
      break;
    case 0x834:
      iVar8 = FUN_00717c70();
      if (iVar8 != 0) {
        FUN_00993380();
        FUN_0070d490();
      }
    }
    goto LAB_007178f7;
  }
  if (uVar3 < 0xc8b) {
    if (uVar3 == 0xc8a) {
      (**(code **)(*(int *)param_1[0x31] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x32] + 0x38))(1);
      (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
      if (*(short *)((int)param_1 + 0xde) == 2) {
        *(bool *)(param_1 + 0x3d) = (char)param_1[0x3d] == '\0';
      }
      else {
        *(undefined1 *)(param_1 + 0x3d) = 0;
        *(undefined2 *)((int)param_1 + 0xde) = 2;
      }
      uVar1 = (undefined1)param_1[0x3d];
      uVar2 = *(undefined2 *)((int)param_1 + 0xde);
LAB_007178ef:
      FUN_006359a0(uVar2,uVar1);
      goto LAB_007178f7;
    }
    if (uVar3 == 0x8fc) {
      if (1 < DAT_00d76cb8) {
        DAT_00d76cb8 = DAT_00d76cb8 + -1;
        cVar5 = FUN_006d6e20(&param_2,0x910,"..\\AuctionWnd.cpp");
        if (cVar5 != '\0') {
          iVar8 = *param_2;
          uVar6 = FUN_004fea80(&DAT_00c9746c,(int)DAT_00d76cb8,DAT_00d44290,1);
          (**(code **)(iVar8 + 0x48))(uVar6);
        }
        if ((int *)param_1[0x29] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x29] + 0xa4))();
        }
      }
      goto LAB_007178f7;
    }
    if (uVar3 == 0x906) {
      if (DAT_00d76cb8 <= DAT_00d76cb4) {
        DAT_00d76cb8 = DAT_00d76cb8 + 1;
        cVar5 = FUN_006d6e20(&param_2,0x910,"..\\AuctionWnd.cpp");
        if (cVar5 != '\0') {
          iVar8 = *param_2;
          uVar6 = FUN_004fea80(&DAT_00c9746c,(int)DAT_00d76cb8,DAT_00d44290,1);
          (**(code **)(iVar8 + 0x48))(uVar6);
        }
        if ((int *)param_1[0x29] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x29] + 0xa4))();
        }
      }
      goto LAB_007178f7;
    }
    if (uVar3 == 0xc80) {
      (**(code **)(*(int *)param_1[0x31] + 0x38))(1);
      (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
      if (*(short *)((int)param_1 + 0xde) == 1) {
        *(bool *)(param_1 + 0x3d) = (char)param_1[0x3d] == '\0';
        FUN_0070c6e0();
      }
      else {
        *(undefined2 *)((int)param_1 + 0xde) = 1;
        *(undefined1 *)(param_1 + 0x3d) = 0;
        FUN_0070c6e0();
      }
      goto LAB_007178f7;
    }
  }
  else {
    if (uVar3 == 0xc94) {
      (**(code **)(*(int *)param_1[0x31] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x33] + 0x38))(1);
      if (*(short *)((int)param_1 + 0xde) == 3) {
        *(bool *)(param_1 + 0x3d) = (char)param_1[0x3d] == '\0';
      }
      else {
        *(undefined1 *)(param_1 + 0x3d) = 0;
        *(undefined2 *)((int)param_1 + 0xde) = 3;
      }
      uVar1 = (undefined1)param_1[0x3d];
      uVar2 = *(undefined2 *)((int)param_1 + 0xde);
      goto LAB_007178ef;
    }
    if (uVar3 == 9000) {
      local_38 = 0xd8;
      local_34 = 0x41;
      local_30 = 0x20f0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_38);
      goto LAB_007178f7;
    }
  }
switchD_007174ce_caseD_7d1:
  *(undefined2 *)(param_1 + 0x37) = 0;
  param_1[0x38] = -1;
  (**(code **)(*(int *)param_1[0x30] + 0x38))(0);
  cVar5 = FUN_006e3de0(&param_2,0x7f8,"..\\AuctionWnd.cpp");
  if (cVar5 != '\0') {
    FUN_009c0f00(3);
  }
LAB_007178f7:
  FUN_007111c0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007179a0 @ 007179a0 (720 bytes) ---

undefined4 __thiscall FUN_007179a0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar4 = *param_2;
  if (iVar4 < 0xd2) {
    if (iVar4 == 0xd1) {
      FUN_007169c0(param_2[1]);
      FUN_007111c0();
      return 1;
    }
    if (iVar4 == 0x48) {
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    }
    if (iVar4 == 0xcf) {
      FUN_006359a0(*(undefined2 *)((int)param_1 + 0xde),(char)param_1[0x3d]);
      return 1;
    }
    if (iVar4 != 0xd0) {
      return 1;
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_00714f70(piVar2[1]);
    FUN_0070d090();
    return 1;
  }
  if (iVar4 == 0x3e9) {
    piVar2 = (int *)FUN_00604280();
    (**(code **)(*piVar2 + 0x84))(0x41);
    cVar1 = FUN_009bf710();
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
      local_10 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
      local_14 = DAT_00d71354 / 3 - (piVar2[2] - *piVar2) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_14,0);
      FUN_009bfbd0("AUCTION");
    }
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    uVar3 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar1 = FUN_009bf160(uVar3);
    if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
      local_1c = piVar2[2];
      local_18 = piVar2[1];
      local_20 = &local_1c;
      local_24 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_24);
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        local_2c = DAT_00d71354 / 3 - (piVar2[2] - *piVar2) / 2;
        local_28 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_2c,0);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        uVar3 = *(undefined4 *)(iVar4 + 4);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_34 = *(undefined4 *)(iVar4 + 8);
        local_38 = &local_34;
        local_3c = 0x48;
        local_30 = uVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_3c);
      }
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_0070d090();
    FUN_006359a0(*(undefined2 *)((int)param_1 + 0xde),(char)param_1[0x3d]);
    return 1;
  }
  if (iVar4 == 0x3ea) {
    FUN_00716b00((char)param_2[1]);
    return 1;
  }
  if (iVar4 != 0x3ec) {
    return 1;
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    return 1;
  }
  FUN_0070d090();
  return 1;
}



// --- FUN_00717c70 @ 00717c70 (19 bytes) ---

int __fastcall FUN_00717c70(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
}



// --- FUN_00717c90 @ 00717c90 (170 bytes) ---

void __fastcall FUN_00717c90(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = STxAuction::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 1;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x6e) = 0xffff;
  *(undefined4 *)((int)param_1 + 0x32) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x36) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3a) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x42) = 0;
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  return;
}



// --- FUN_00717d40 @ 00717d40 (55 bytes) ---

undefined4 * __thiscall FUN_00717d40(undefined4 *param_1,byte param_2)

{
  *param_1 = CAuctionSellConfirmWnd::vftable;
  if (DAT_00d76cd4 != 0) {
    *(undefined4 *)(DAT_00d76cd4 + 0xa4) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00717d80 @ 00717d80 (42 bytes) ---

int __thiscall FUN_00717d80(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2;
}



// --- FUN_00717db0 @ 00717db0 (51 bytes) ---

undefined4 * __thiscall FUN_00717db0(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x80);
  }
  return param_1;
}



// --- FUN_00717df0 @ 00717df0 (156 bytes) ---

void FUN_00717df0(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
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
    iVar2 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_00717e90 @ 00717e90 (161 bytes) ---

void FUN_00717e90(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) {
      _Src = *(void **)(param_1 + 8);
      if (_Src < *(void **)(param_1 + 4)) {
        FUN_004dd294();
      }
      _Dst = *(void **)(param_1 + 4);
      if (*(void **)(param_1 + 8) < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar2 = *(int *)(param_1 + 8) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
      }
      return;
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    iVar2 = *piVar3;
    if (iVar2 != 0) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  FUN_006c3820();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00717f40 @ 00717f40 (30 bytes) ---

undefined4 __thiscall FUN_00717f40(undefined4 param_1,byte param_2)

{
  FUN_00710470();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00717f70 @ 00717f70 (30 bytes) ---

undefined4 __thiscall FUN_00717f70(undefined4 param_1,byte param_2)

{
  FUN_00710580();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00717fa0 @ 00717fa0 (30 bytes) ---

undefined4 __thiscall FUN_00717fa0(undefined4 param_1,byte param_2)

{
  FUN_00710650();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00717fd0 @ 00717fd0 (137 bytes) ---

undefined4 * __thiscall
FUN_00717fd0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03968;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CEquItemBindWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  local_8 = 0;
  if (DAT_00d76dd0 != 0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CEquItemBindWnd!","UI.log",
                 "..\\EquipmentUI.cpp",0x7a);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00718070 @ 00718070 (12 bytes) ---

undefined1 __fastcall FUN_00718070(int param_1)

{
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return 0;
}



// --- FUN_00718080 @ 00718080 (55 bytes) ---

void FUN_00718080(int param_1)

{
  int iVar1;
  
  if ((ushort)((short)param_1 - 3000U) < 0xe) {
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 0x208) != 0) {
      FUN_00697c40(1,0,param_1 + -3000);
    }
  }
  return;
}



// --- FUN_007180c0 @ 007180c0 (37 bytes) ---

undefined2 FUN_007180c0(ushort param_1)

{
  if (((param_1 < 0x1f41) || (0x1f47 < param_1)) && (param_1 != 0x1f4a)) {
    return 0;
  }
  return 1;
}



// --- FUN_007180f0 @ 007180f0 (65 bytes) ---

bool FUN_007180f0(short param_1)

{
  if ((((0xd < (ushort)(param_1 - 3000U)) && (7 < (ushort)(param_1 + 0xe0bfU))) &&
      (param_1 != 0x1f4a)) && ((param_1 != 0x1f4b && (param_1 != 0x1f4c)))) {
    return param_1 == 0x1f4d;
  }
  return true;
}



// --- FUN_00718140 @ 00718140 (137 bytes) ---

undefined4 FUN_00718140(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0x1f41) {
    return 1;
  }
  if (param_1 == 0x1f42) {
    return 6;
  }
  if (param_1 == 0x1f43) {
    return 7;
  }
  if (param_1 == 0x1f44) {
    return 8;
  }
  if (param_1 == 0x1f45) {
    return 2;
  }
  if (param_1 == 0x1f46) {
    return 0xb;
  }
  if (param_1 == 0x1f4a) {
    return 0xf;
  }
  if (param_1 == 0x1f4d) {
    uVar1 = 0x10;
  }
  return uVar1;
}



// --- FUN_007181d0 @ 007181d0 (176 bytes) ---

undefined4 FUN_007181d0(int param_1,undefined4 *param_2)

{
  if (((param_1 - 0xbb9U < 0xd) ||
      ((((8000 < param_1 && (param_1 < 0x1f48)) || (param_1 == 0x1f4a)) ||
       ((param_1 == 0x1f4b || (param_1 == 0x1f4c)))))) || (param_1 == 0x1f4d)) {
    *param_2 = 2;
    return 1;
  }
  if (((param_1 - 0x1b59U < 6) || (param_1 - 0xfabU < 0xd)) || (param_1 - 0xfb8U < 0xd)) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 0xbc6) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 0xbc7) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_00718280 @ 00718280 (5 bytes) ---

undefined2 FUN_00718280(void)

{
  return 3000;
}



// --- FUN_00718290 @ 00718290 (65 bytes) ---

void __fastcall FUN_00718290(int param_1)

{
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  return;
}



// --- FUN_007182f0 @ 007182f0 (11 bytes) ---

void __fastcall FUN_007182f0(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}



// --- FUN_00718300 @ 00718300 (14 bytes) ---

bool FUN_00718300(int param_1)

{
  return param_1 == 4;
}



// --- FUN_00718310 @ 00718310 (64 bytes) ---

void __fastcall FUN_00718310(int param_1)

{
  short sVar1;
  
  if (DAT_00d76c38 != 0) {
    sVar1 = FUN_006d7620();
    FUN_006d9840(sVar1 + *(short *)(param_1 + 0xd0));
  }
  if (DAT_00d76dcc != 0) {
    *(undefined4 *)(DAT_00d76dcc + 0xac) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_00718350 @ 00718350 (398 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00718350(int param_1,short param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03982;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(param_2);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\EquipmentUI.cpp",param_2);
    }
    else {
      FUN_009c1f20();
      FUN_009ecf20(0xe);
      local_14 = FUN_00455150("Slot32.dds");
      local_8 = 0;
      iVar5 = FUN_009bbd10(&local_14,1);
      iVar7 = local_14;
      local_8 = 0xffffffff;
      if (local_14 != 0) {
        piVar6 = (int *)(local_14 + -8);
        uVar2 = *(undefined2 *)(local_14 + -2);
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
      if (iVar5 != 0) {
        FUN_009c4920(iVar5);
        uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        (**(code **)(*piVar4 + 0x34))(uVar3);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      FUN_009c39f0(0,0xffffff,0);
      piVar4[7] = 0;
      if (param_2 == 0x1f46) {
        iVar7 = FUN_00604210();
        if (*(char *)(iVar7 + 0x500) == '\0') {
          uVar3 = 2;
        }
        else {
          uVar3 = 0;
        }
        FUN_009c2230(uVar3);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007184e0 @ 007184e0 (211 bytes) ---

void FUN_007184e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar2 = FUN_00604210();
  local_20 = *(undefined4 *)(iVar2 + 0x38);
  local_24 = *(undefined4 *)(iVar2 + 0x34);
  local_1c = *(undefined4 *)(iVar2 + 0x3c);
  local_18 = *(undefined4 *)(iVar2 + 0x40);
  local_14 = *(undefined4 *)(iVar2 + 0x44);
  local_10 = *(undefined4 *)(iVar2 + 0x48);
  local_8 = &local_24;
  iVar2 = 0x100b;
  do {
    if (*(int *)(local_c + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar3 = FUN_009c0700(iVar2);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\EquipmentUI.cpp",iVar2);
      }
      else {
        iVar1 = *piVar4;
        uVar3 = FUN_004fea80(&DAT_00c89c54,*local_8,DAT_00d44290,1);
        (**(code **)(iVar1 + 0x48))(uVar3);
      }
    }
    local_8 = local_8 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1011);
  return;
}



// --- FUN_007185c0 @ 007185c0 (374 bytes) ---

void __thiscall FUN_007185c0(int param_1,undefined4 param_2)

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
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(8000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\EquipmentUI.cpp",8000);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1f48);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\EquipmentUI.cpp",0x1f48);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  iVar3 = 0x1f41;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\EquipmentUI.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(param_2);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1f48);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1f4a);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\EquipmentUI.cpp",0x1f4a);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  return;
}



// --- FUN_00718740 @ 00718740 (30 bytes) ---

undefined4 __thiscall FUN_00718740(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0xb4) = *(undefined2 *)(*(int *)(param_2 + 8) + 4);
  }
  return 1;
}



// --- FUN_00718760 @ 00718760 (30 bytes) ---

undefined4 __thiscall FUN_00718760(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0xb4) = *(undefined2 *)(*(int *)(param_2 + 8) + 4);
  }
  return 1;
}



// --- FUN_00718780 @ 00718780 (164 bytes) ---

uint FUN_00718780(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(ushort *)(*(uint *)(param_1 + 8) + 4);
  uVar2 = *(uint *)(param_1 + 8);
  if ((ushort)(uVar1 - 3000) < 0xe) {
    uVar2 = FUN_00604210();
    if (*(int *)(uVar2 + 0x208) != 0) {
      uVar3 = FUN_00694850(0,uVar1 - 3000);
      uVar2 = uVar3;
      if ((uVar3 != 0) && (uVar2 = *(uint *)(uVar3 + 0x5c), uVar2 != 0)) {
        uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
        if (((uVar2 != 0) && ((*(byte *)(uVar2 + 0xac) & 0x20) == 0)) &&
           ((((uVar2 = *(uint *)(uVar2 + 0xa4), 0 < (int)uVar2 && ((int)uVar2 < 0x12)) ||
             ((0x35 < (int)uVar2 && ((int)uVar2 < 0x39)))) ||
            ((0x3a < (int)uVar2 && ((int)uVar2 < 0x3d)))))) {
          return CONCAT31((int3)(uVar2 >> 8),*(short *)(uVar3 + 0x6c) < *(short *)(uVar3 + 0x6e));
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_00718830 @ 00718830 (151 bytes) ---

uint FUN_00718830(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = (ushort)param_1;
  if ((((0xd < (ushort)(uVar1 - 3000)) && (7 < (ushort)(param_1 + -0x1f41))) && (uVar1 != 0x1f4a))
     && (((uVar1 != 0x1f4b && (uVar1 != 0x1f4c)) && (uVar1 != 0x1f4d)))) {
    return CONCAT22((short)((uint)(param_1 + -0x1f41) >> 0x10),0xffff);
  }
  uVar2 = 0xffffffff;
  if ((ushort)(uVar1 - 3000) < 0xe) {
    return param_1 - 3000U & 0xffff;
  }
  if (((8000 < uVar1) && (uVar1 < 0x1f48)) ||
     ((uVar1 == 0x1f4a || (((uVar1 == 0x1f4b || (uVar1 == 0x1f4c)) || (uVar1 == 0x1f4d)))))) {
    uVar2 = FUN_00718140(param_1);
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}



// --- FUN_007188d0 @ 007188d0 (231 bytes) ---

void __fastcall FUN_007188d0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int *local_8;
  
  iVar4 = FUN_00604210();
  uVar1 = *(undefined4 *)(iVar4 + 0x1c);
  uVar2 = *(undefined4 *)(iVar4 + 0xc0);
  uVar5 = FUN_004fea80(&DAT_00c89c54,uVar1);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar6 = FUN_009c0700(0x1772);
    local_8 = (int *)___RTDynamicCast(uVar6,uVar7,pTVar8,pTVar9,uVar10);
    if (local_8 == (int *)0x0) {
      FUN_009bfc70("..\\EquipmentUI.cpp",0x1772);
    }
    else {
      (**(code **)(*local_8 + 0x48))(uVar5,DAT_00d44290,1);
    }
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xc))(uVar2,uVar1);
  if ((iVar4 != 0) && (cVar3 = FUN_006d6e20(&local_8,0x1771,"..\\EquipmentUI.cpp"), cVar3 != '\0'))
  {
    if (*(uint *)(iVar4 + 0x1c) < 0x10) {
      iVar4 = iVar4 + 8;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
    }
    (**(code **)(*local_8 + 0x48))(iVar4,DAT_00d44290,1);
  }
  return;
}



// --- FUN_007189c0 @ 007189c0 (290 bytes) ---

undefined4 __thiscall
FUN_007189c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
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
    if (iVar4 == 0) {
      uVar5 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\EquipmentUI.cpp",0x93);
      FUN_004fe8f0(0,uVar5);
    }
    if (iVar3 == 0) {
      uVar5 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\EquipmentUI.cpp",0x94);
      FUN_004fe8f0(0,uVar5);
    }
    FUN_009ce5a0(iVar3,iVar4,0);
    if (DAT_00d76c38 != 0) {
      sVar2 = FUN_006d7620();
      FUN_006dd170(sVar2 + *(short *)(param_1 + 0xd0));
    }
    return 1;
  }
  return 0;
}



// --- FUN_00718af0 @ 00718af0 (358 bytes) ---

void __fastcall FUN_00718af0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c039b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CEquipmentUI::vftable;
  local_8 = 2;
  local_18 = param_1;
  FUN_009bfbd0("EQUIPMENT");
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
    param_1[0x2b] = 0;
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
    param_1[0x2c] = 0;
  }
  if (((int *)param_1[0x2b] != (int *)0x0) && (DAT_00d76dd0 != 0)) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
  }
  uVar1 = param_1[0x32];
  if (uVar1 < (uint)param_1[0x31]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x31];
  if ((uint)param_1[0x32] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x30,local_14,param_1 + 0x30,uVar1);
  local_18 = (undefined4 *)param_1[0x36];
  if (local_18 < (uint)param_1[0x35]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x35];
  if ((uint)param_1[0x36] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x34,local_14,param_1 + 0x34,local_18);
  param_1[0x2b] = 0;
  DAT_00d76dcc = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00718c60 @ 00718c60 (781 bytes) ---

void __thiscall FUN_00718c60(int *param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_48 [4];
  undefined4 ***local_44 [5];
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 ***local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c039c2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) goto LAB_00718f4e;
  ExceptionList = &local_10;
  if (DAT_00d76c38 != 0) {
    ExceptionList = &local_10;
    sVar2 = FUN_006d7620();
    FUN_006d9840(sVar2 + (short)param_1[0x34]);
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) goto LAB_00718f4e;
  local_14 = 0;
  param_2 = 0;
  cVar1 = FUN_00692230(0,(short)param_1[0x34],&local_14,&param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if ((short)local_14 < 0) {
    ExceptionList = local_10;
    return;
  }
  if ((short)param_2 < 0) {
    ExceptionList = local_10;
    return;
  }
  iVar3 = FUN_00694510(local_14,param_2);
  if (iVar3 == 0) {
LAB_00718f2f:
    FUN_00698df0((short)param_1[0x34],(short)param_1[0x35],*(undefined2 *)((int)param_1 + 0xd2));
    goto LAB_00718f4e;
  }
  if ((*(byte *)(iVar3 + 0x91) & 0x60) != 0) {
    uVar4 = FUN_005f96d0(0x28ad);
    FUN_00409840(uVar4);
    local_8 = 0;
    iVar3 = FUN_006c3f30();
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_004ff500(local_48,&DAT_00c4f13c,iVar3);
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_1c = 3;
    local_18 = local_44[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_1c = local_14 & 0xffff;
    local_18 = (undefined4 ***)(param_2 & 0xffff);
    local_20 = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
    local_1c = 0xf5;
    local_18 = (undefined4 ***)0x0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    local_1c = 0x10b;
    local_18 = (undefined4 ***)0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    (**(code **)(*param_1 + 0xa4))();
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_006a1fd0();
  if ((iVar5 == 0) || (iVar5 = FUN_006a1fd0(), (*(uint *)(iVar5 + 0xb0) & 0x180) == 0)) {
    iVar5 = FUN_006a1fd0();
    if ((iVar5 != 0) && (iVar5 = FUN_006a1fd0(), (*(uint *)(iVar5 + 0xb0) & 0x1800) != 0)) {
      if (*(short *)(iVar3 + 0xbe) != 0) {
        FUN_00638ea0(local_14,param_2);
        goto LAB_00718f4e;
      }
      local_1c = 0x3dab;
      goto LAB_00718e6f;
    }
    iVar5 = FUN_006a1fd0();
    if ((iVar5 == 0) || (iVar5 = FUN_006a1fd0(), (*(uint *)(iVar5 + 0xb0) & 0x8000) == 0))
    goto LAB_00718f2f;
    if (*(short *)(iVar3 + 0x96) != 0) {
      FUN_00638fc0(local_14,param_2);
      goto LAB_00718f4e;
    }
    local_2c = 2;
    local_28 = 0x3dab;
    local_24 = &DAT_00c4f132;
    puVar6 = &local_2c;
  }
  else {
    if (*(short *)(iVar3 + 0xbe) != 0) {
      FUN_006387e0(local_14,param_2);
      goto LAB_00718f4e;
    }
    local_1c = 0x36ab;
LAB_00718e6f:
    local_20 = 2;
    local_18 = (undefined4 ***)&DAT_00c4f132;
    puVar6 = &local_20;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar6);
LAB_00718f4e:
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00718f70 @ 00718f70 (694 bytes) ---

undefined4 __thiscall FUN_00718f70(int *param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_114 [92];
  undefined4 local_b8;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined2 local_b0;
  undefined2 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_82;
  undefined2 local_6e;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c039d7;
  local_10 = ExceptionList;
  uVar4 = *(uint *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  if ((int *)param_1[0x2b] != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
    param_1[0x2b] = 0;
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
    param_1[0x2c] = 0;
  }
  if ((*(short *)((int)param_1 + 0xe2) != 1) &&
     ((((((sVar1 = (short)uVar4, (ushort)(sVar1 - 3000U) < 0xe || ((ushort)(sVar1 + 0xe0bfU) < 8))
         || (sVar1 == 0x1f4a)) || ((sVar1 == 0x1f4b || (sVar1 == 0x1f4c)))) || (sVar1 == 0x1f4d)) &&
      (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x208) != 0)))) {
    if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
      if (uVar4 - 3000 < 0xe) {
        cVar2 = FUN_00695c10(1,uVar4 - 3000,0);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
      }
      else if (((8000 < uVar4) && (uVar4 < 0x1f48)) ||
              ((uVar4 == 0x1f4a || (((uVar4 == 0x1f4b || (uVar4 == 0x1f4c)) || (uVar4 == 0x1f4d)))))
              ) {
        if (uVar4 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar6 = 1;
        uVar5 = FUN_00718140(uVar4);
        cVar2 = FUN_00695c10(1,uVar5,uVar6);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 0x38) = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (uVar4 - 3000 < 0xe) {
      uVar4 = uVar4 - 3000;
      uVar5 = 0;
    }
    else {
      if ((((uVar4 < 0x1f41) || (0x1f47 < uVar4)) &&
          ((uVar4 != 0x1f4a && ((uVar4 != 0x1f4b && (uVar4 != 0x1f4c)))))) && (uVar4 != 0x1f4d)) {
        ExceptionList = local_10;
        return 0;
      }
      uVar4 = FUN_00718140(uVar4);
      uVar4 = uVar4 & 0xffff;
      uVar5 = 1;
    }
    iVar3 = FUN_00694850(uVar5,uVar4);
    if (iVar3 != 0) {
      FUN_006a2810(&DAT_00d77130);
      local_8 = 0;
      FUN_006c3e10();
      local_6e = *(undefined2 *)(iVar3 + 0xa6);
      local_b4 = *(undefined2 *)(iVar3 + 0x60);
      local_b8 = *(undefined4 *)(iVar3 + 0x5c);
      local_b0 = *(undefined2 *)(iVar3 + 100);
      local_b2 = *(undefined2 *)(iVar3 + 0x62);
      local_ae = *(undefined2 *)(iVar3 + 0x66);
      local_aa = *(undefined2 *)(iVar3 + 0x6a);
      local_ac = *(undefined2 *)(iVar3 + 0x68);
      local_14 = (undefined4 *)local_114;
      local_82 = 0xffff;
      local_18 = 0x101;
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
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00719230 @ 00719230 (422 bytes) ---

undefined4 __thiscall FUN_00719230(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c039f4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = FUN_006945b0(param_2);
  if (*(int *)(iVar2 + 0x5c) != 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c));
    if (((iVar3 != 0) && ((*(byte *)(iVar3 + 0xac) & 0x80) != 0)) &&
       ((*(byte *)(iVar2 + 0x91) & 8) == 0)) {
      iVar2 = FUN_00401370(0xd8);
      local_8 = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00717fd0(param_2,param_3,*(undefined2 *)(param_1 + 0xb6));
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xac) = iVar2;
      if (iVar2 != 0) {
        uVar4 = FUN_005f96d0(0x219);
        FUN_00409840(uVar4);
        local_8 = 1;
        cVar1 = FUN_007189c0(local_2c,0,0,3,0,1);
        if (cVar1 != '\0') {
          iVar2 = FUN_005f96d0(0x127);
          iVar3 = FUN_005f96d0(0x128);
          if ((iVar2 != 0) && (iVar3 != 0)) {
            FUN_009ce5a0(iVar2,iVar3,0);
          }
          FUN_006d1db0(*(undefined4 *)(param_1 + 0xac));
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        if (*(int **)(param_1 + 0xac) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xac) + 0x98))(1);
          *(undefined4 *)(param_1 + 0xac) = 0;
        }
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



