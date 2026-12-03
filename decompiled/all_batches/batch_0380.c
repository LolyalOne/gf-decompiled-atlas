// === GrandFantasia.exe FULL DECOMPILE batch_0380.c (funcs 15161..15200 / 52225) ===

// --- FUN_007b8500 @ 007b8500 (294 bytes) ---

void __thiscall FUN_007b8500(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c082cb;
  local_10 = ExceptionList;
  puVar5 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_14 = (uint)(short)(*(short *)(param_1 + 0x16c) * 0x14 + -0x14);
  local_8 = 0;
  ExceptionList = &local_10;
  uVar3 = FUN_009d2a70();
  if (local_14 < uVar3) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_14)) {
        FUN_004dd294();
        puVar4 = local_24;
        puVar5 = local_28;
      }
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + local_14 * 4);
      if ((puVar5 == (undefined4 *)0x0) ||
         ((uint)(local_20 - (int)puVar5 >> 2) <= (uint)((int)puVar4 - (int)puVar5 >> 2))) {
        if (puVar4 < puVar5) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_1c,local_2c,puVar4,puVar1);
      }
      else {
        *puVar4 = *puVar1;
        local_24 = puVar4 + 1;
      }
      puVar4 = local_24;
      puVar5 = local_28;
      if ((local_28 != (undefined4 *)0x0) && (0x13 < (uint)((int)local_24 - (int)local_28 >> 2)))
      break;
      local_14 = local_14 + 1;
      uVar3 = FUN_009d2a70();
    } while (local_14 < uVar3);
  }
  local_28 = *(undefined4 **)(param_2 + 4);
  *(undefined4 **)(param_2 + 4) = puVar5;
  local_24 = *(undefined4 **)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = puVar4;
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(int *)(param_2 + 0xc) = local_20;
  if (local_28 != (undefined4 *)0x0) {
    local_20 = uVar2;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b8630 @ 007b8630 (510 bytes) ---

void __fastcall FUN_007b8630(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_84 [24];
  ushort local_6c;
  undefined1 local_60 [4];
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c082e5;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x108) == 0) {
    local_48 = 0xf;
    local_4c = 0;
    local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_007b2cd0(local_60,*(undefined2 *)(param_1 + 200));
    local_11 = '\0';
    FUN_00605bf0();
    local_2c = FUN_00621aa0();
    local_28 = 0;
    FUN_00a2e2e8(local_84,&local_2c);
    uVar1 = *(ushort *)(param_1 + 200);
    bVar7 = uVar1 == 0xffff;
    if (bVar7) {
      local_11 = '\x01';
      uVar1 = local_6c;
    }
    local_1c = (uint)uVar1;
    FUN_009c0f00(bVar7);
    local_18 = (int *)0x0;
    cVar4 = FUN_006d6e20(&local_18,0x7919,"..\\OptimizeRecommendedEventsWnd.cpp");
    if (cVar4 != '\0') {
      ppppuVar5 = (undefined4 ****)local_5c[0];
      if (local_48 < 0x10) {
        ppppuVar5 = local_5c;
      }
      (**(code **)(*local_18 + 0x48))(ppppuVar5,DAT_00d44290,1);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_20 = **(int **)(param_1 + 0x154);
    local_24 = param_1 + 0x150;
    local_8 = CONCAT31(local_8._1_3_,1);
    while( true ) {
      iVar3 = local_20;
      iVar6 = local_24;
      local_30 = *(int *)(param_1 + 0x154);
      if ((local_24 == 0) || (local_24 != param_1 + 0x150)) {
        FUN_004dd294();
      }
      if (iVar3 == local_30) break;
      if (iVar6 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar6 + 4)) {
        FUN_004dd294();
      }
      sVar2 = *(short *)(*(int *)(iVar3 + 0x14) + 0x44);
      local_18 = (int *)(iVar3 + 0x14);
      if (sVar2 == (short)local_1c) {
LAB_007b87a9:
        if (iVar3 == *(int *)(iVar6 + 4)) {
          FUN_004dd294();
        }
        FUN_0084c690(local_18);
LAB_007b87bf:
        FUN_00629860();
      }
      else {
        if (sVar2 != 7) {
          if (sVar2 == 8) goto LAB_007b87a9;
          goto LAB_007b87bf;
        }
        if (local_11 != '\0') goto LAB_007b87a9;
        FUN_00629860();
      }
    }
    if (local_40 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = local_3c - local_40 >> 2;
    }
    *(int *)(param_1 + 0x170) = iVar6;
    FUN_007b8500(local_44);
    FUN_007b4660(local_44);
    if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b8840 @ 007b8840 (548 bytes) ---

void __fastcall FUN_007b8840(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_c8;
  uint local_c4;
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  undefined4 *puStack_b8;
  TypeDescriptor *local_b4;
  TypeDescriptor *local_b0;
  undefined1 *puStack_ac;
  undefined1 local_9c [12];
  undefined1 local_90 [4];
  undefined4 local_8c;
  uint local_78;
  undefined4 local_70;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0831d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    puStack_ac = (undefined1 *)0x0;
    local_b0 = &CText::RTTI_Type_Descriptor;
    local_b4 = &CContainerWnd::RTTI_Type_Descriptor;
    puStack_b8 = (undefined4 *)0x0;
    puStack_bc = (undefined1 *)0x7919;
    uStack_c0 = 0x7b8889;
    ExceptionList = &local_10;
    local_14 = param_1;
    puStack_bc = (undefined1 *)FUN_009c0700();
    uStack_c0 = 0x7b888f;
    iVar1 = ___RTDynamicCast();
    if (iVar1 == 0) {
      puStack_ac = (undefined1 *)0x7919;
      local_b0 = (TypeDescriptor *)0xc9e2b0;
      local_b4 = (TypeDescriptor *)0x7b88a7;
      FUN_009bfc70();
    }
    else {
      local_2c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
      local_70 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
      puStack_ac = (undefined1 *)0xc4;
      local_b0 = (TypeDescriptor *)0x7b88d0;
      puVar2 = (undefined4 *)FUN_00401370();
      local_8 = 0;
      local_18 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puStack_ac = (undefined1 *)0x7b88e6;
        FUN_00991a40();
        *puVar2 = COptimizeRecommendedEventsWnd::CWeekSelectMenu::vftable;
      }
      *(undefined4 **)(param_1 + 0xfc) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        local_50 = 0xf;
        local_54 = 0;
        local_64 = local_64 & 0xffffff00;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_8._1_3_ = 0;
        iVar1 = 0;
        do {
          local_8._0_1_ = 2;
          local_b0 = (TypeDescriptor *)local_68;
          local_b4 = (TypeDescriptor *)0x7b893f;
          puStack_ac = (undefined1 *)iVar1;
          FUN_007b2cd0();
          puStack_ac = local_68;
          local_b0 = (TypeDescriptor *)0x7b894b;
          FUN_00500860();
          local_18 = &iStack_c8;
          local_b0 = (TypeDescriptor *)0xf;
          local_b4 = (TypeDescriptor *)0x0;
          local_c4 = local_c4 & 0xffffff00;
          puStack_ac = (undefined1 *)iVar1;
          FUN_004095b0(local_68,0,0xffffffff);
          iVar3 = FUN_007ba210(local_90);
          puStack_ac = (undefined1 *)0xffffffff;
          local_b0 = (TypeDescriptor *)0x0;
          local_8._0_1_ = 3;
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          puStack_b8 = (undefined4 *)0x7b899b;
          local_b4 = (TypeDescriptor *)iVar3;
          FUN_004095b0();
          local_30 = *(undefined2 *)(iVar3 + 0x1c);
          puStack_ac = local_4c;
          local_b0 = (TypeDescriptor *)local_9c;
          local_8._0_1_ = 4;
          local_b4 = (TypeDescriptor *)0x7b89c0;
          FUN_007ba9e0();
          if (0xf < local_34) {
            puStack_ac = (undefined1 *)local_48;
                    /* WARNING: Subroutine does not return */
            local_b0 = (TypeDescriptor *)&UNK_007b89d3;
            FUN_004013b0();
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          local_8._0_1_ = 2;
          if (0xf < local_78) {
            puStack_ac = (undefined1 *)local_8c;
                    /* WARNING: Subroutine does not return */
            local_b0 = (TypeDescriptor *)&UNK_007b89f8;
            FUN_004013b0();
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 7);
        puStack_ac = local_28;
        local_b0 = (TypeDescriptor *)local_2c;
        local_b4 = (TypeDescriptor *)local_70;
        puStack_b8 = (undefined4 *)0x7b8a26;
        (**(code **)(**(int **)(local_14 + 0xfc) + 0xb8))();
        if (local_24 != 0) {
          puStack_b8 = local_18;
          puStack_bc = local_28;
          uStack_c0 = local_20;
          local_c4 = local_24;
          iStack_c8 = 0x7b8a3f;
          FUN_004fd590();
          iStack_c8 = local_24;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        if (0xf < local_50) {
          puStack_b8 = (undefined4 *)local_64;
                    /* WARNING: Subroutine does not return */
          puStack_bc = &UNK_007b8a62;
          FUN_004013b0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b8a80 @ 007b8a80 (336 bytes) ---

undefined4 * __fastcall FUN_007b8a80(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08367;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = COptimizeRecommendedEventsWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 1;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  iVar1 = FUN_009ef620();
  param_1[0x55] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x55] + 4) = param_1[0x55];
  *(undefined4 *)param_1[0x55] = param_1[0x55];
  *(undefined4 *)(param_1[0x55] + 8) = param_1[0x55];
  param_1[0x56] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_00bb6da0();
  param_1[0x58] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x58] + 4) = param_1[0x58];
  *(undefined4 *)param_1[0x58] = param_1[0x58];
  *(undefined4 *)(param_1[0x58] + 8) = param_1[0x58];
  param_1[0x59] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  *(undefined2 *)(param_1 + 0x5b) = 1;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_009c0290(0xce);
  FUN_009bf5a0();
  _memset(param_1 + 0x43,0,0x30);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007b8bd0 @ 007b8bd0 (86 bytes) ---

void __fastcall FUN_007b8bd0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c083a3;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = COptimizeRecommendedEventsWnd::vftable;
  local_8 = 3;
  local_14 = param_1;
  FUN_00bb7590(local_1c,param_1 + 0x57,*(undefined4 *)param_1[0x58],param_1 + 0x57,
               (undefined4 *)param_1[0x58]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x58]);
}



// --- FUN_007b8cf0 @ 007b8cf0 (251 bytes) ---

void __fastcall FUN_007b8cf0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_54 [4];
  int local_50;
  undefined4 local_4c;
  undefined1 local_44 [8];
  undefined1 local_3c [4];
  undefined4 *local_38;
  undefined4 local_34;
  int local_28;
  uint local_20;
  int local_1c;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c083bd;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_28 = param_1;
  local_1c = FUN_00604210();
  uVar1 = *(uint *)(param_1 + 0xdc);
  if (uVar1 < *(uint *)(param_1 + 0xd8)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xd8);
  if (*(uint *)(param_1 + 0xdc) < uVar2) {
    FUN_004dd294();
  }
  FUN_007bc3b0(local_44,param_1 + 0xd4,uVar2,param_1 + 0xd4,uVar1);
  local_20 = (uint)*(byte *)(local_1c + 0x1438);
  local_38 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_38 + 0x15) = 1;
  local_38[1] = local_38;
  *local_38 = local_38;
  local_38[2] = local_38;
  local_34 = 0;
  local_8 = 0;
  FUN_007bb820(5,local_3c);
  local_8._0_1_ = 1;
  FUN_007bc7a0(7,local_54);
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_50 != 0) {
    FUN_007bb160(local_50,local_4c,local_54,local_28);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(local_44,local_3c,*local_38,local_3c,local_38);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_007b8f40 @ 007b8f40 (220 bytes) ---

void __fastcall FUN_007b8f40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00604210();
  if ((uint)*(ushort *)(param_1 + 0x106) != (int)*(short *)(iVar1 + 0x1438)) {
    FUN_007b8cf0();
  }
  FUN_007b2d70();
  FUN_007b6750();
  FUN_007b0740();
  FUN_007b12d0();
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x1444) != 0) {
    (**(code **)(*DAT_00d76b9c + 8))(0x4c);
    local_c = 0x45;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x4e27);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0x4e27);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  return;
}



// --- FUN_007b9020 @ 007b9020 (572 bytes) ---

undefined4 __thiscall FUN_007b9020(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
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
  
  switch(*param_2 + -0x3e9) {
  case 0:
    piVar2 = (int *)FUN_006bc060(0x95);
    if ((piVar2 == (int *)0x0) || (cVar1 = FUN_009bf150(), cVar1 == '\0')) {
      piVar2 = (int *)FUN_006bc060(0xe2);
      if ((piVar2 != (int *)0x0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
        iVar4 = *param_1;
        uVar3 = (**(code **)(*piVar2 + 0x20))(0);
        (**(code **)(iVar4 + 0x1c))(uVar3);
        goto LAB_007b9168;
      }
      piVar2 = (int *)FUN_006bc060(0xe5);
      if ((piVar2 == (int *)0x0) || (cVar1 = FUN_009bf150(), cVar1 == '\0')) {
        FUN_009bfcb0();
        goto LAB_007b9168;
      }
    }
    iVar4 = *param_1;
    uVar3 = (**(code **)(*piVar2 + 0x20))(0);
    (**(code **)(iVar4 + 0x1c))(uVar3);
LAB_007b9168:
    (**(code **)(*param_1 + 0x5c))(1);
    iVar4 = FUN_00604210();
    *(undefined1 *)(iVar4 + 0x144a) = 0;
    FUN_007b8cf0();
    FUN_007b8f40();
    return 1;
  case 1:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xcf,&local_28);
      local_30 = 0x3ea;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&local_30);
      (**(code **)(*param_1 + 0x5c))(0);
    }
    if ((param_1[0x3f] != 0) && (cVar1 = FUN_009bca80(param_1[0x3f],0), cVar1 != '\0')) {
      param_1[0x3f] = 0;
    }
    break;
  case 2:
    break;
  case 3:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_007b8cf0();
      FUN_007b8f40();
      local_8 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_8);
      return 1;
    }
    break;
  case 4:
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_2);
      return 1;
    }
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xcf,&local_10);
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&local_18);
    local_20 = 0x3ea;
    local_1c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&local_20);
    return 1;
  default:
    goto switchD_007b903e_default;
  }
switchD_007b903e_default:
  return 1;
}



// --- FUN_007b9270 @ 007b9270 (1784 bytes) ---

undefined4 __thiscall FUN_007b9270(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 local_ac [28];
  undefined1 local_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c [4];
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c083dd;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar4 < 0x5209) {
    if (iVar4 == 21000) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0x16c) = 1;
      *(undefined4 *)(param_1 + 0x108) = 1;
      FUN_007b8f40();
      ExceptionList = local_10;
      return 1;
    }
    switch(iVar4) {
    case 20000:
    case 0x4e24:
      local_3c = 0x3ea;
      local_38 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&local_3c);
      ExceptionList = local_10;
      return 1;
    case 0x4e21:
      local_64 = 0xd8;
      local_60 = 0xce;
      local_5c = 0x2cb3;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_64);
      ExceptionList = local_10;
      return 1;
    case 0x4e22:
      local_70 = 0xd8;
      local_6c = 0xce;
      local_68 = 0x32ed;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_70);
      ExceptionList = local_10;
      return 1;
    case 0x4e23:
      local_88 = 0xd8;
      local_84 = 0xce;
      local_80 = 0x32ee;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_88);
      ExceptionList = local_10;
      return 1;
    case 0x4e25:
      ExceptionList = &local_10;
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xcf);
      if (cVar2 != '\0') {
        local_34 = 0x3ea;
        local_30 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xcf,&local_34);
        ExceptionList = local_10;
        return 1;
      }
      (**(code **)(*DAT_00d76b9c + 8))(0xcf);
      ExceptionList = local_10;
      return 1;
    case 0x4e26:
      ExceptionList = &local_10;
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd0);
      if (cVar2 != '\0') {
        local_44 = 0x3ea;
        local_40 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&local_44);
        ExceptionList = local_10;
        return 1;
      }
      FUN_0063d770();
      ExceptionList = local_10;
      return 1;
    case 0x4e27:
      ExceptionList = &local_10;
      iVar4 = FUN_00604210();
      if (*(short *)(iVar4 + 0x143a) < 0) {
        local_58 = 2;
        local_54 = 0x32fa;
        local_50 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
        ExceptionList = local_10;
        return 1;
      }
      if (*(int *)(param_1 + 0x100) == 0) {
        local_14 = FUN_00401370(0xd0);
        local_8 = 0;
        if (local_14 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_007b02d0();
        }
        local_8 = 0xffffffff;
        *(int *)(param_1 + 0x100) = iVar4;
        if (iVar4 != 0) {
          local_4c = 0;
          local_48 = 0;
          uVar7 = FUN_005f96d0(0x32a8);
          FUN_00409840(uVar7);
          local_8 = 1;
          cVar2 = FUN_009d02a0(local_ac,&local_4c,3,0,1,0,0,0);
          if (cVar2 != '\0') {
            uVar8 = 0;
            uVar7 = FUN_005f96d0(0x24f);
            uVar3 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar3,uVar7,uVar8);
            FUN_009ce170();
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
          if (*(int **)(param_1 + 0x100) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x100) + 0x98))(1);
            *(undefined4 *)(param_1 + 0x100) = 0;
          }
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
      break;
    case 0x4e28:
      if (*(int *)(param_1 + 0xfc) == 0) {
        ExceptionList = &local_10;
        FUN_007b8840();
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      cVar2 = FUN_009bca80(*(int *)(param_1 + 0xfc),0);
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0xfc) = 0;
        ExceptionList = local_10;
        return 1;
      }
      break;
    case 0x4e29:
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 200) = 0xffff;
      param_2 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_2);
      ExceptionList = local_10;
      return 1;
    default:
      goto switchD_007b92bb_default;
    }
  }
  else {
    if (iVar4 < 0x520c) {
      if (iVar4 == 0x520b) {
        ExceptionList = &local_10;
        FUN_00638900();
        FUN_009c0f00(0);
        FUN_009c0fe0();
        ExceptionList = local_10;
        return 1;
      }
      if (iVar4 == 0x5209) {
        local_18 = 0x3e9;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_18);
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&local_24);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar4 == 0x520a) {
        ExceptionList = &local_10;
        FUN_00638780(0,0);
        FUN_009c0f00(0);
        FUN_009c0fe0();
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if (iVar4 == 22000) {
        uVar7 = 0xc;
LAB_007b994d:
        ExceptionList = &local_10;
        FUN_007b1400(uVar7,1);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar4 == 0x55f1) {
        uVar7 = 0xfffffff4;
        goto LAB_007b994d;
      }
    }
switchD_007b92bb_default:
    if (iVar4 - 41000U < 0x3e9) {
      local_14 = *(int *)(param_2 + 0x1c);
      if (((-1 < local_14) && (*(char *)(param_1 + 0x104) != '\0')) &&
         (((*(byte *)(DAT_00d71368 + 0x26) & 4) != 0 ||
          (((*(byte *)(DAT_00d71368 + 0x27) & 0x40) != 0 || (*(int *)(param_1 + 0xd0) == local_14)))
          ))) {
        ExceptionList = &local_10;
        local_78 = FUN_00604210();
        local_74 = *(undefined4 *)(local_78 + 0x1440);
        local_78 = local_78 + 0x143c;
        piVar9 = &local_78;
        piVar6 = &local_14;
        puVar5 = local_90;
        FUN_00604210(puVar5,piVar6,piVar9);
        FUN_0062a180(puVar5,piVar6);
        cVar2 = FUN_00629240(piVar9);
        if ((cVar2 == '\0') || (iVar4 = FUN_00604210(), 4 < *(uint *)(iVar4 + 0x1444))) {
          FUN_0063db20(*(undefined4 *)(iVar1 + 0x1c));
          local_14 = *(int *)(iVar1 + 0x1c);
          piVar9 = &local_14;
          FUN_00604210(piVar9);
          FUN_00688f80(piVar9);
        }
        else {
          FUN_0063daa0(*(undefined4 *)(iVar1 + 0x1c));
          local_14 = *(int *)(iVar1 + 0x1c);
          piVar9 = &local_14;
          puVar5 = local_7c;
          FUN_00604210(puVar5,piVar9);
          FUN_0062b350(puVar5,piVar9);
        }
        FUN_007b8f40();
        local_1c = 0x175;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_1c);
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      *(int *)(param_1 + 0xd0) = local_14;
      FUN_007b8f40();
      ExceptionList = local_10;
      return 1;
    }
    if ((59999 < iVar4) && (local_28 = *(int *)(param_2 + 0x1c), local_28 != 0)) {
      local_2c = 0xdb;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_2c);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007b9990 @ 007b9990 (162 bytes) ---

void __thiscall FUN_007b9990(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int local_c;
  int local_8;
  
  FUN_00bb6eb0(&local_c,param_2);
  iVar1 = *(int *)(param_1 + 0x160);
  if ((local_c == 0) || (local_c != param_1 + 0x15c)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *(undefined2 *)(param_1 + 200) = *(undefined2 *)(local_8 + 0x28);
    *(undefined2 *)(param_1 + 0x16c) = 1;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_007b8f40();
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    cVar2 = FUN_009bca80(*(int *)(param_1 + 0xfc),0);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
  }
  return;
}



// --- FUN_007b9a40 @ 007b9a40 (917 bytes) ---

void FUN_007b9a40(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_54 [4];
  int local_50;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c083ff;
  local_10 = ExceptionList;
  if ((DAT_00d770a4 == 0) || (DAT_00d770a8 - DAT_00d770a4 >> 4 == 0)) {
    local_28 = 0;
    local_30 = 0;
    local_2c = 0;
    ExceptionList = &local_10;
    FUN_007ba8a0(5,&local_30);
    local_8 = 0;
    FUN_007bb0b0(5,local_54);
    local_8._0_1_ = 1;
    FUN_007bbc20(7,local_44);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_007bcba0(2,local_34);
    iVar5 = local_30;
    if (local_30 != 0) {
      FUN_007bb4e0(local_30,local_2c,local_34,local_24);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar5);
    }
    if (local_40 != 0) {
      FUN_00801fd0(local_40,local_3c,local_44,local_24);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_8 = 0xffffffff;
    if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    local_2c = FUN_00b24350();
    local_28 = **(int **)(local_2c + 4);
    local_24 = local_2c;
    while( true ) {
      iVar4 = local_28;
      iVar3 = local_2c;
      iVar5 = *(int *)(local_24 + 4);
      if ((local_2c == 0) || (local_2c != local_24)) {
        FUN_004dd294();
      }
      if (iVar4 == iVar5) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      puVar2 = *(undefined4 **)(iVar4 + 0x10);
      local_1c = (uint)*(ushort *)(puVar2 + 2);
      local_20 = puVar2[4];
      local_18 = (uint)*(ushort *)(puVar2 + 3);
      uVar6 = puVar2[1];
      local_14 = (uint)*(ushort *)((int)puVar2 + 10);
      if ((DAT_00d770a4 == 0) || ((uint)(DAT_00d770a8 - DAT_00d770a4 >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + DAT_00d770a4;
      uVar6 = local_14 & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + *(int *)(iVar5 + 4);
      uVar6 = local_18 & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + *(int *)(iVar5 + 4);
      uVar6 = local_1c & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0xc) <= uVar6)) {
        FUN_004dd294();
      }
      *(uint *)(*(int *)(iVar5 + 4) + uVar6 * 0xc) = local_20;
      local_14 = *puVar2;
      local_18 = (uint)*(ushort *)(puVar2 + 2);
      local_1c = (uint)*(ushort *)(puVar2 + 3);
      uVar6 = puVar2[1];
      local_20 = (uint)*(ushort *)((int)puVar2 + 10);
      if ((DAT_00d770a4 == 0) || ((uint)(DAT_00d770a8 - DAT_00d770a4 >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + DAT_00d770a4;
      uVar6 = local_20 & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + *(int *)(iVar5 + 4);
      uVar6 = local_1c & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + *(int *)(iVar5 + 4);
      uVar6 = local_18 & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0xc) <= uVar6)) {
        FUN_004dd294();
      }
      *(uint *)(*(int *)(iVar5 + 4) + 4 + uVar6 * 0xc) = local_14;
      local_20 = (uint)*(ushort *)(puVar2 + 3);
      local_18 = (uint)*(ushort *)(puVar2 + 6);
      local_1c = (uint)*(ushort *)(puVar2 + 2);
      uVar1 = *(ushort *)((int)puVar2 + 10);
      uVar6 = puVar2[1];
      if ((DAT_00d770a4 == 0) || ((uint)(DAT_00d770a8 - DAT_00d770a4 >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + DAT_00d770a4;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 4) <= (uint)uVar1)) {
        FUN_004dd294();
      }
      iVar5 = (uint)uVar1 * 0x10 + *(int *)(iVar5 + 4);
      uVar6 = local_20 & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 4) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = uVar6 * 0x10 + *(int *)(iVar5 + 4);
      uVar6 = local_1c & 0xffff;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0xc) <= uVar6)) {
        FUN_004dd294();
      }
      *(uint *)(*(int *)(iVar5 + 4) + 8 + uVar6 * 0xc) = local_18 & 0xffff;
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b9de0 @ 007b9de0 (32 bytes) ---

void FUN_007b9de0(void)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(0xce);
  if (iVar1 != 0) {
    FUN_007b9990();
    return;
  }
  return;
}



// --- FUN_007b9e00 @ 007b9e00 (332 bytes) ---

byte __thiscall FUN_007b9e00(int param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x32e8,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x32e9,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),32000,0x32f0,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d01,0x32e9,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x32e7,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x32ea,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x32ef,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e24,0x32e2,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 200,32000,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0xcc,0x7d01,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar11 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    FUN_007b9a40();
    FUN_007b0980();
    FUN_009bfcb0();
    FUN_007b2110();
  }
  return bVar11;
}



// --- FUN_007b9f50 @ 007b9f50 (30 bytes) ---

int __fastcall FUN_007b9f50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0xc;
}



// --- FUN_007b9f70 @ 007b9f70 (30 bytes) ---

void FUN_007b9f70(char *param_1,char *param_2)

{
  _vsprintf_s(param_1,0x100,param_2,&stack0x0000000c);
  return;
}



// --- FUN_007b9f90 @ 007b9f90 (30 bytes) ---

undefined4 __thiscall FUN_007b9f90(undefined4 param_1,byte param_2)

{
  FUN_007b0450();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007b9fc0 @ 007b9fc0 (30 bytes) ---

undefined4 __thiscall FUN_007b9fc0(undefined4 param_1,byte param_2)

{
  FUN_007b0650();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007b9ff0 @ 007b9ff0 (87 bytes) ---

void __thiscall FUN_007b9ff0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x2d) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007ba050 @ 007ba050 (78 bytes) ---

int FUN_007ba050(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      *(undefined4 *)(iVar2 + 4 + (int)param_1) = param_1[1];
      *(undefined4 *)(iVar2 + 8 + (int)param_1) = param_1[2];
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 / 0xc) * 0xc;
}



// --- FUN_007ba0a0 @ 007ba0a0 (79 bytes) ---

void __fastcall FUN_007ba0a0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    local_8 = param_1 & 0xffffff00;
    uVar3 = FUN_007ba050(uVar1,*(undefined4 *)(param_1 + 8),uVar2,local_8,local_8,local_8);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_007ba0f0 @ 007ba0f0 (65 bytes) ---

undefined4 * __thiscall FUN_007ba0f0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = COptimizeRecommendedEventsWnd::CCheckWnd::vftable;
  iVar1 = FUN_006bc060(0xce);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x100) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007ba140 @ 007ba140 (49 bytes) ---

int __thiscall FUN_007ba140(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 4,0,0xffffffff);
  return param_2;
}



// --- FUN_007ba180 @ 007ba180 (30 bytes) ---

undefined4 __thiscall FUN_007ba180(undefined4 param_1,byte param_2)

{
  FUN_007b1640();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007ba1b0 @ 007ba1b0 (30 bytes) ---

undefined4 __thiscall FUN_007ba1b0(undefined4 param_1,byte param_2)

{
  FUN_007b1750();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007ba1e0 @ 007ba1e0 (30 bytes) ---

undefined4 __thiscall FUN_007ba1e0(undefined4 param_1,byte param_2)

{
  FUN_007b17d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007ba210 @ 007ba210 (102 bytes) ---

int FUN_007ba210(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1c) = in_stack_00000024;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007ba280 @ 007ba280 (88 bytes) ---

undefined4 * __thiscall
FUN_007ba280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_5 + 0x1c);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}



// --- FUN_007ba2e0 @ 007ba2e0 (205 bytes) ---

void __thiscall FUN_007ba2e0(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar1 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      if ((*param_3 < (int)puVar4[3]) ||
         ((*param_3 <= (int)puVar4[3] && (param_3[1] < (int)puVar4[4])))) {
        puVar2 = (undefined4 *)*puVar4;
        bVar1 = true;
        local_8 = CONCAT31(local_8._1_3_,1);
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
        bVar1 = false;
        local_8 = (uint)local_8._1_3_ << 8;
      }
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar1) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      iVar5 = 1;
      goto LAB_007ba33f;
    }
    FUN_0092eb20();
  }
  iVar5 = local_8;
  if ((*param_3 <= (int)local_c[3]) &&
     ((*param_3 < (int)local_c[3] || (param_3[1] <= (int)local_c[4])))) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_007ba33f:
  piVar3 = (int *)FUN_00b745f0(&local_10,iVar5,puVar4,param_3);
  iVar5 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar5;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_007ba3b0 @ 007ba3b0 (114 bytes) ---

int FUN_007ba3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08421;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_007ba280(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@007ba422 @ 007ba422 (9 bytes) ---

void Catch_All_007ba422(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_007ba440 @ 007ba440 (78 bytes) ---

undefined4 __thiscall FUN_007ba440(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0xfffffff < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_0080f3e0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x10 + iVar2;
  return 1;
}



// --- FUN_007ba490 @ 007ba490 (79 bytes) ---

undefined4 __thiscall FUN_007ba490(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x15555555 < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_0078d320(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0xc;
  return 1;
}



// --- FUN_007ba4e0 @ 007ba4e0 (171 bytes) ---

int __thiscall FUN_007ba4e0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08430;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0xc;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_007ba490(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_00b3c800(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@007ba58b @ 007ba58b (18 bytes) ---

void Catch_All_007ba58b(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007ba5a0 @ 007ba5a0 (318 bytes) ---

int __thiscall FUN_007ba5a0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0xc + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0xc;
      }
      if (uVar6 <= uVar3) {
        FUN_0091ec60(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc) * 0xc;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0xc;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        uVar4 = FUN_007b9f50();
        cVar2 = FUN_007ba490(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = *(undefined4 *)(param_1 + 4);
        iVar5 = *(int *)(param_2 + 4);
      }
      else {
        iVar5 = FUN_007b9f50();
        iVar5 = *(int *)(param_2 + 4) + iVar5 * 0xc;
        FUN_0091ec60(*(int *)(param_2 + 4),iVar5,iVar1);
        uVar4 = *(undefined4 *)(param_1 + 8);
      }
      uVar4 = FUN_0091ed00(iVar5,*(undefined4 *)(param_2 + 8),uVar4);
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_007ba0a0();
  return param_1;
}



// --- FUN_007ba6f0 @ 007ba6f0 (431 bytes) ---

void __thiscall
FUN_007ba6f0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_007ba3b0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x2c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00bb6d40(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_007b9ff0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_007b9ff0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_00bb6d40(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x2c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_007ba8a0 @ 007ba8a0 (116 bytes) ---

void __thiscall FUN_007ba8a0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_007ba490(param_2);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    param_2 = param_2 & 0xffffff00;
    local_8 = 0;
    FUN_0090e4f0(iVar1,uVar2,param_3,param_1,param_2,param_2);
    *(uint *)(param_1 + 8) = iVar1 + uVar2 * 0xc;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@007ba914 @ 007ba914 (18 bytes) ---

void Catch_All_007ba914(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007ba930 @ 007ba930 (174 bytes) ---

undefined2 * __fastcall FUN_007ba930(undefined2 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined1 local_24 [8];
  undefined2 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0845b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_18 = 0;
  local_14 = 5;
  puVar4 = param_1;
  local_1c = param_1;
  do {
    uVar1 = *(uint *)(param_1 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(param_1 + 6) - uVar1) >> 2))) {
      uVar3 = *(uint *)(param_1 + 6);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_00746220(local_24,param_1 + 2,uVar3,&local_18);
      puVar4 = local_1c;
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 6);
      *puVar2 = 0;
      *(undefined4 **)(param_1 + 6) = puVar2 + 1;
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  ExceptionList = local_10;
  return puVar4;
}



// --- FUN_007ba9e0 @ 007ba9e0 (370 bytes) ---

void __thiscall FUN_007ba9e0(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar5 = (undefined4 *)local_8[1];
  bVar7 = true;
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(char *)((int)puVar5 + 0x2d) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_1c = *(uint *)(param_3 + 0x18);
    local_20 = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        local_c = puVar5 + 4;
      }
      else {
        local_c = (undefined4 *)puVar5[4];
      }
      uVar6 = local_18;
      if (local_14 < local_18) {
        uVar6 = local_14;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      piVar3 = (int *)(param_3 + 4);
      if (0xf < local_1c) {
        piVar3 = (int *)*piVar3;
      }
      local_8 = puVar5;
      uVar2 = FUN_004fe2e0(piVar3,local_c,uVar2);
      if (uVar2 == 0) {
        if (uVar6 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar6 != uVar1);
        }
      }
      bVar7 = (int)uVar2 < 0;
      local_10 = CONCAT31(local_10._1_3_,bVar7);
      if (bVar7) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
      param_1 = local_20;
    } while (*(char *)((int)puVar5 + 0x2d) == '\0');
  }
  local_24 = (int)param_1;
  local_20 = local_8;
  if (bVar7) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar3 = (int *)FUN_007ba6f0(&local_24,1,local_8,param_3);
      iVar4 = *piVar3;
      param_2[1] = piVar3[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar4;
      return;
    }
    FUN_00535d20();
  }
  puVar5 = local_20;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  iVar4 = FUN_00535f10(0,local_20[8],iVar4,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar4) {
    param_2[1] = (int)puVar5;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_24;
    return;
  }
  piVar3 = (int *)FUN_007ba6f0(&local_24,local_10,local_8,param_3);
  iVar4 = *piVar3;
  param_2[1] = piVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar4;
  return;
}



