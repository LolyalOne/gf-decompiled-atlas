// === GrandFantasia.exe FULL DECOMPILE batch_0371.c (funcs 14801..14840 / 52225) ===

// --- FUN_00793ae0 @ 00793ae0 (218 bytes) ---

void __thiscall FUN_00793ae0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  if (iVar4 != 0) {
    iVar1 = *(int *)param_1[0x2d];
    while( true ) {
      iVar2 = param_1[0x2d];
      if (param_1 == (int *)0xffffff50) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == (int *)0xffffff50) {
        FUN_004dd294();
      }
      if (iVar1 == param_1[0x2d]) {
        FUN_004dd294();
      }
      puVar3 = *(undefined4 **)(iVar1 + 0x10);
      if (((puVar3 != (undefined4 *)0x0) && (puVar3[2] == 1)) &&
         (puVar3[3] == *(int *)(iVar4 + 0x13c))) {
        puVar3[3] = param_2;
        (**(code **)(*param_1 + 0x108))(*puVar3);
        iVar2 = *param_1;
        uVar5 = (**(code **)(iVar2 + 0xd4))(puVar3,1);
        (**(code **)(iVar2 + 0xd8))(*puVar3,uVar5);
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_00793bc0 @ 00793bc0 (232 bytes) ---

void __fastcall FUN_00793bc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  cVar3 = FUN_009bf150();
  if (cVar3 != '\0') {
    iVar1 = *(int *)param_1[0x2d];
    while( true ) {
      iVar5 = param_1[0x2d];
      if (param_1 == (int *)0xffffff50) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) {
        return;
      }
      if (param_1 == (int *)0xffffff50) {
        FUN_004dd294();
      }
      if (iVar1 == param_1[0x2d]) {
        FUN_004dd294();
      }
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
      if (param_1[1] == 0) {
        return;
      }
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar4 = FUN_009c0700(uVar2);
      iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar5 == 0) break;
      if (iVar1 == param_1[0x2d]) {
        FUN_004dd294();
      }
      (**(code **)(*param_1 + 0xc0))(iVar5,*(undefined4 *)(iVar1 + 0x10));
      FUN_00b36cd0();
    }
    FUN_009bfc70("..\\BotNormalWnd.cpp",uVar2);
  }
  return;
}



// --- FUN_00793cb0 @ 00793cb0 (182 bytes) ---

void __thiscall FUN_00793cb0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07332;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0xe1);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0xe1);
    }
    else {
      puVar3 = param_3;
      if (in_stack_0000001c < 0x10) {
        puVar3 = &param_3;
      }
      (**(code **)(*piVar2 + 0x48))(puVar3,DAT_00d44290,1);
      iVar4 = FUN_00604210();
      *(undefined4 *)(iVar4 + 0x910) = in_stack_00000020;
    }
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_00793d70 @ 00793d70 (182 bytes) ---

void __thiscall FUN_00793d70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07344;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0x7594);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x7594);
    }
    else {
      puVar3 = param_3;
      if (in_stack_0000001c < 0x10) {
        puVar3 = &param_3;
      }
      (**(code **)(*piVar2 + 0x48))(puVar3,DAT_00d44290,1);
      iVar4 = FUN_00604210();
      *(undefined4 *)(iVar4 + 0x11b4) = in_stack_00000020;
    }
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_00793e30 @ 00793e30 (1114 bytes) ---

undefined4 __fastcall FUN_00793e30(int *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_2c;
  undefined1 *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d779dc == DAT_00d779d4) {
    return 0;
  }
  local_24 = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 1;
  }
  local_18 = ___RTDynamicCast(*(undefined4 *)(param_1[1] + 0x28),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
  if (local_18 == 0) {
    return 0;
  }
  iVar4 = *(int *)(*(int *)(local_18 + 8) + 4);
  if ((iVar4 < param_1[0x29]) || (param_1[0x2a] < iVar4)) {
    return 0;
  }
  local_8 = iVar4;
  iVar3 = FUN_006cfb00();
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"ERROR : CBotSlotWnd::DropItem() null drag source!","UI.log",
                 "..\\BotNormalWnd.cpp",0x135);
    return 0;
  }
  iVar4 = (**(code **)(*param_1 + 0xc4))(iVar4);
  if (iVar4 == 0) {
    FUN_004fe8f0(0,"ERROR: Create SFuncLink* pkLink false","UI.log","..\\BotNormalWnd.cpp",0x13b);
    return 0;
  }
  iVar5 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  local_28 = *(undefined1 **)(*(int *)(iVar5 + 0x24) + 0x10);
  if (local_28 == (undefined1 *)0x21) {
    if (local_8 == 0x13f) {
      return 0;
    }
    uVar6 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CSpellViewWnd::RTTI_Type_Descriptor,0);
    iVar5 = ___RTDynamicCast(uVar6);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = FUN_006ef700(*(undefined4 *)(*(int *)(iVar3 + 8) + 4));
    if (iVar5 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar4 + 8) = 1;
  }
  else {
    if (local_28 == &DAT_00000004) {
      uVar6 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,
                           0);
      local_14 = (int *)___RTDynamicCast(uVar6);
      if (local_14 == (int *)0x0) {
        return 0;
      }
      cVar1 = FUN_006d7640(*(undefined4 *)(*(int *)(iVar3 + 8) + 4));
      if (cVar1 == '\0') {
        return 0;
      }
      FUN_00604210();
      local_c = 0xffffffff;
      local_10 = 0xffffffff;
      puVar7 = &local_10;
      puVar8 = &local_c;
      uVar6 = FUN_006d7760(*(undefined4 *)(*(int *)(iVar3 + 8) + 4));
      FUN_00692230(0,uVar6,puVar8,puVar7);
      local_20 = FUN_00694510(local_c,local_10);
      if (local_20 == 0) {
        return 0;
      }
      local_1c = *DAT_00d7c4e4;
      local_14 = DAT_00d7c4e4;
      uVar6 = FUN_006a2450(local_10,local_c);
      local_14 = (int *)(**(code **)(local_1c + 0x18))(uVar6);
      if (local_14 == (undefined4 *)0x0) {
        return 0;
      }
      if (local_14[0x29] == 0x15) {
        return 0;
      }
      if ((local_14[0x2b] & 1U) == 0) {
        return 0;
      }
      if (local_8 == 0x13f) {
        if (local_14[0x61] == 0) {
          return 0;
        }
        if (((*(byte *)(local_20 + 0x91) & 0x18) == 0) && ((local_14[0x2b] & 4U) == 0)) {
          local_28 = (undefined1 *)FUN_005f96d0(0x3553);
          local_2c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
          return 0;
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x34))(local_14[0x61]);
        if ((iVar5 == 0) || (puVar7 = (undefined4 *)FUN_0060f2f0(0), *(int *)*puVar7 != 0x856)) {
          local_28 = (undefined1 *)FUN_005f96d0(0x3553);
          local_2c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
          return 0;
        }
        cVar1 = FUN_00694300(*local_14,1,0);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      *(undefined4 *)(iVar4 + 8) = 2;
      *(int *)(iVar4 + 0x10) = (int)(short)local_c;
      *(int *)(iVar4 + 0xc) = (int)(short)local_10;
      *(int *)(iVar4 + 4) = *local_14;
      param_1 = local_24;
      goto LAB_007941dc;
    }
    if (local_28 != (undefined1 *)0x4d) {
      if (local_28 != (undefined1 *)param_1[4]) {
        return 0;
      }
      if (iVar3 == local_18) {
        return 0;
      }
      if (local_8 == 0x13f) {
        return 0;
      }
      if (*(int *)(*(int *)(iVar3 + 8) + 4) == 0x13f) {
        return 0;
      }
      *(undefined4 *)(local_18 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
      (**(code **)(*param_1 + 0xcc))(iVar3,local_18);
      return 1;
    }
    if (local_8 == 0x13f) {
      return 0;
    }
    uVar6 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CSpellNormalWnd::RTTI_Type_Descriptor,0);
    iVar5 = ___RTDynamicCast(uVar6);
    if (iVar5 == 0) {
      return 0;
    }
    sVar2 = FUN_00762a20(*(undefined4 *)(*(int *)(iVar3 + 8) + 4));
    iVar5 = (int)sVar2;
    if (iVar5 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar4 + 8) = 5;
  }
  *(int *)(iVar4 + 0xc) = iVar5;
  *(undefined4 *)(iVar4 + 0x10) = 0;
LAB_007941dc:
  *(undefined4 *)(local_18 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
  (**(code **)(*param_1 + 0xc0))(local_18,iVar4);
  iVar3 = local_8;
  (**(code **)(*param_1 + 0xd8))
            (local_8,(*(int *)(iVar4 + 8) << 0x10 | *(uint *)(iVar4 + 0xc)) << 0xc |
                     *(uint *)(iVar4 + 0x10),0);
  if (local_28 == &DAT_00000004) {
    (**(code **)(*param_1 + 0xdc))(iVar3,*(undefined4 *)(iVar4 + 4),0);
  }
  return 1;
}



// --- FUN_00794290 @ 00794290 (207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00794290(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2;
  iVar2 = param_1;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  param_1 = _DAT_00c468a0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x44))(0,(int)*(short *)(iVar2 + 0xc),&param_1);
  if (cVar1 == '\0') {
    if (*(int *)(iVar4 + 0x50) != 3) {
      FUN_009c35b0(_DAT_00c468a0);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar2 + 0xc));
    if (iVar2 == 0) {
      return;
    }
    uVar3 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CSpellViewWnd::RTTI_Type_Descriptor,0);
    iVar4 = ___RTDynamicCast(uVar3);
    if (iVar4 == 0) {
      return;
    }
    cVar1 = FUN_006efba0(iVar2,0);
    if (cVar1 == '\0') {
      FUN_009c2280(1,1);
      return;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x50) == 3) {
      return;
    }
    FUN_009c35b0(param_1);
  }
  FUN_009c2280(0,1);
  return;
}



// --- FUN_00794360 @ 00794360 (141 bytes) ---

void __thiscall FUN_00794360(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *local_c;
  int local_8;
  
  FUN_006fb9a0(&local_c,&param_2);
  iVar1 = param_1[0x2d];
  if ((local_c == (int *)0x0) || (local_c != param_1 + 0x2c)) {
    FUN_004dd294();
  }
  iVar2 = local_8;
  if (local_8 != iVar1) {
    local_8 = 0;
    cVar3 = FUN_006e3e40(&local_8,param_2,"..\\BotNormalWnd.cpp");
    if (cVar3 != '\0') {
      if (local_c == (int *)0x0) {
        FUN_004dd294();
      }
      if (iVar2 == local_c[1]) {
        FUN_004dd294();
      }
      (**(code **)(*param_1 + 0xc0))(local_8,*(undefined4 *)(iVar2 + 0x10));
    }
  }
  return;
}



// --- FUN_007943f0 @ 007943f0 (681 bytes) ---

undefined4 __fastcall FUN_007943f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00604210();
  local_8 = 0x12d;
  iVar4 = param_1 + 0xb0;
  do {
    local_c = (int)(short)local_8;
    FUN_006fb9a0(&local_14,&local_c);
    iVar2 = local_14;
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((local_14 == 0) || (local_14 != iVar4)) {
      FUN_004dd294();
    }
    iVar3 = local_10;
    if (local_10 != iVar1) {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
      if ((iVar1 != 2) && (iVar1 != 0)) {
        return 0;
      }
    }
    local_8 = local_8 + 1;
  } while ((short)local_8 < 0x131);
  local_8 = 0x131;
  do {
    local_c = (int)(short)local_8;
    FUN_006fb9a0(&local_14,&local_c);
    iVar2 = local_14;
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((local_14 == 0) || (local_14 != iVar4)) {
      FUN_004dd294();
    }
    iVar3 = local_10;
    if (local_10 != iVar1) {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
      if ((iVar1 != 2) && (iVar1 != 0)) {
        return 0;
      }
    }
    local_8 = local_8 + 1;
  } while ((short)local_8 < 0x135);
  local_8 = 0x135;
  do {
    local_c = (int)(short)local_8;
    FUN_006fb9a0(&local_14,&local_c);
    iVar2 = local_14;
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((local_14 == 0) || (local_14 != iVar4)) {
      FUN_004dd294();
    }
    iVar3 = local_10;
    if (local_10 != iVar1) {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
      if ((iVar1 != 2) && (iVar1 != 0)) {
        return 0;
      }
    }
    local_8 = local_8 + 1;
  } while ((short)local_8 < 0x139);
  local_8 = 0x139;
  do {
    local_c = local_8;
    FUN_006fb9a0(&local_14,&local_c);
    iVar2 = local_14;
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((local_14 == 0) || (local_14 != iVar4)) {
      FUN_004dd294();
    }
    iVar3 = local_10;
    if (local_10 != iVar1) {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
      if ((iVar1 != 2) && (iVar1 != 0)) {
        return 0;
      }
    }
    local_8 = local_8 + 1;
    if (0x13b < local_8) {
      local_8 = 0x13c;
      do {
        local_c = local_8;
        FUN_006fb9a0(&local_14,&local_c);
        iVar2 = local_14;
        iVar1 = *(int *)(param_1 + 0xb4);
        if ((local_14 == 0) || (local_14 != iVar4)) {
          FUN_004dd294();
        }
        iVar3 = local_10;
        if (local_10 != iVar1) {
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
          if ((iVar1 != 2) && (iVar1 != 0)) {
            return 0;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < 0x13f);
      local_c = 0x13f;
      FUN_006fb9a0(&local_14,&local_c);
      iVar1 = *(int *)(param_1 + 0xb4);
      if ((local_14 == 0) || (local_14 != iVar4)) {
        FUN_004dd294();
      }
      if (local_10 != iVar1) {
        if (local_14 == 0) {
          FUN_004dd294();
        }
        if (local_10 == *(int *)(local_14 + 4)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(local_10 + 0x10) + 8);
        if ((iVar4 != 2) && (iVar4 != 0)) {
          return 0;
        }
      }
      return 1;
    }
  } while( true );
}



// --- FUN_007946a0 @ 007946a0 (521 bytes) ---

void __thiscall FUN_007946a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xc4) == '\0') {
    iVar2 = FUN_006bc060();
    if (iVar2 != 0) {
      (**(code **)(*DAT_00d7c4e4 + 0x38))();
      iVar2 = FUN_00535f10();
      if (iVar2 == 0) {
        FUN_004095b0(param_2,0);
        FUN_00793cb0();
        return;
      }
      (**(code **)(*DAT_00d7c4e4 + 0x38))();
      cVar1 = FUN_006d53a0();
      if (cVar1 != '\0') {
        FUN_00409770(param_2);
        FUN_00793cb0();
        return;
      }
    }
  }
  else {
    iVar2 = FUN_006bc060();
    if (iVar2 != 0) {
      (**(code **)(*DAT_00d7c4e4 + 0x38))();
      iVar2 = FUN_00535f10();
      if (iVar2 == 0) {
        FUN_004095b0(param_2,0);
        FUN_00793d70();
        return;
      }
      (**(code **)(*DAT_00d7c4e4 + 0x38))();
      cVar1 = FUN_006d53a0();
      if (cVar1 == '\0') {
        (**(code **)(*DAT_00d7c4e4 + 0x38))();
        cVar1 = FUN_006d53a0();
        if (cVar1 == '\0') {
          (**(code **)(*DAT_00d7c4e4 + 0x38))();
          cVar1 = FUN_006d53a0();
          if (cVar1 == '\0') {
            (**(code **)(*DAT_00d7c4e4 + 0x38))();
            cVar1 = FUN_006d53a0();
            if (cVar1 == '\0') {
              return;
            }
          }
        }
      }
      FUN_00409770(param_2);
      FUN_00793d70();
    }
  }
  return;
}



// --- FUN_007948b0 @ 007948b0 (838 bytes) ---

undefined4 __thiscall FUN_007948b0(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = (int)param_2;
  if (param_2 == (int *)0x0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BotNormalWnd.cpp",0x93f);
  }
  uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 4);
  if (uVar1 < 0x2c26) {
    if (uVar1 == 0x2c25) {
LAB_00794aa2:
      FUN_00792b10(uVar1);
      return 1;
    }
    if (uVar1 < 0x9a) {
      if (uVar1 == 0x99) {
        iVar3 = FUN_00604210();
        if (*(char *)(iVar3 + 0x50c) != '\0') {
          local_10 = FUN_005f96d0(0x2c7a);
          local_14 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
          return 0;
        }
        cVar2 = FUN_007943f0();
        if (cVar2 == '\0') {
          local_18 = FUN_005f96d0(0x2c7b);
          local_1c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
          return 0;
        }
        FUN_006801f0(1);
        cVar2 = FUN_0067e720();
        FUN_0067edb0(cVar2 != '\0');
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_24);
        local_28 = FUN_005f96d0(0x2c7c);
        local_2c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
        return 1;
      }
      if (uVar1 == 0x96) {
        local_38 = 0xd8;
        local_34 = 0x93;
        local_30 = 0x2c76;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_38);
        return 1;
      }
      if ((0x96 < uVar1) && (uVar1 < 0x99)) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_c);
        return 1;
      }
    }
    else if ((500 < uVar1) && ((uVar1 < 0x1f7 || (uVar1 == 0x1f8)))) goto LAB_00794aa2;
  }
  else if (uVar1 < 0x520a) {
    if (20999 < uVar1) goto LAB_00794aa2;
    if (uVar1 == 20000) {
      param_2 = (int *)0x0;
      cVar2 = FUN_006d6e80(&param_2,10000,"..\\BotNormalWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,20000,"..\\BotNormalWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      cVar2 = FUN_006e3de0(&param_2,0x4e21,"..\\BotNormalWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(1);
      }
      *(undefined1 *)(param_1 + 0xd0) = 0;
      return 1;
    }
    if (uVar1 == 0x4e21) {
      param_2 = (int *)0x0;
      cVar2 = FUN_006d6e80(&param_2,10000,"..\\BotNormalWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 0x38))(1);
      }
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,20000,"..\\BotNormalWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(1);
      }
      cVar2 = FUN_006e3de0(&param_2,0x4e21,"..\\BotNormalWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      *(undefined1 *)(param_1 + 0xd0) = 1;
      return 1;
    }
  }
  else if (uVar1 == 22000) {
    FUN_00792c00();
  }
  return 1;
}



// --- FUN_00794c00 @ 00794c00 (304 bytes) ---

undefined4 __thiscall
FUN_00794c00(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1[0x29] <= param_3) && (param_3 <= param_1[0x2a])) {
    iVar1 = (**(code **)(*param_1 + 0xc4))(param_3);
    if (iVar1 == 0) {
      FUN_004fe8f0(0,"ERROR : ShortCut Bar Slot - null pointer!","UI.log","..\\BotNormalWnd.cpp",
                   0xc4);
    }
    else if (param_4 == 2) {
      if (*(int *)(param_5 + 4) == 2) {
        if (*(int *)(iVar1 + 8) == 2) {
          FUN_00604210();
          iVar1 = FUN_00694510(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xc));
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
            *(int *)(param_5 + 0x48) = iVar1;
            return 1;
          }
        }
        else if (*(int *)(iVar1 + 8) == 4) {
          FUN_006ef260();
          *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar1 + 0xc);
          return 1;
        }
      }
    }
    else {
      if (param_4 == 3) {
        iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0xc);
        return 1;
      }
      if (param_4 == 1) {
        uVar3 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CSpellNormalWnd::RTTI_Type_Descriptor,0);
        iVar2 = ___RTDynamicCast(uVar3);
        if (iVar2 != 0) {
          uVar3 = FUN_007626a0(*(undefined2 *)(iVar1 + 0xc));
          FUN_00500040(uVar3);
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_00794d30 @ 00794d30 (162 bytes) ---

void __thiscall FUN_00794d30(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
    iVar2 = (**(code **)(*param_1 + 0xc4))(uVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar2 + 8) = 0;
      FUN_004096a0("Slot32.dds",10);
      *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
      FUN_005fa380();
      FUN_009c39f0(0xffffffff,0xffffff,0);
      (**(code **)(*param_1 + 0xc0))(param_2,iVar2);
      (**(code **)(*param_1 + 0xd8))(uVar1,0,0);
      (**(code **)(*param_1 + 0xdc))(uVar1,0,0);
    }
  }
  return;
}



// --- FUN_00794de0 @ 00794de0 (665 bytes) ---

void __thiscall FUN_00794de0(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  uVar1 = param_2;
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(param_2);
    iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",uVar1);
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0xc4))(uVar1);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 8) = (int)param_3 >> 0x1c;
        *(uint *)(iVar5 + 0x10) = param_3 & 0xfff;
        *(uint *)(iVar5 + 0xc) = (int)param_3 >> 0xc & 0xffff;
        FUN_006d1940(iVar4);
        iVar6 = *(int *)(iVar5 + 8);
        if (iVar6 == 0) {
          FUN_006ef350();
        }
        else if (iVar6 == 1) {
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar5 + 0xc));
          if (iVar6 == 0) goto LAB_00794fff;
          uVar3 = *(undefined4 *)(iVar5 + 0xc);
          FUN_00604210(uVar3);
          cVar2 = FUN_0067f0c0(uVar3);
          if (cVar2 == '\0') {
            FUN_006ef350();
            (**(code **)(*param_1 + 0xd8))(uVar1,0,0);
            (**(code **)(*param_1 + 0xdc))(uVar1,0,0);
            return;
          }
        }
        else if (iVar6 == 2) {
          FUN_00604210();
          iVar6 = FUN_00694510(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0xc));
          if ((iVar6 == 0) && (param_4 == 0)) {
LAB_00794fff:
            FUN_006ef350();
            (**(code **)(*param_1 + 0xd8))(uVar1,0,0);
            (**(code **)(*param_1 + 0xdc))(uVar1,0,0);
            return;
          }
          if ((param_4 < 1) || ((iVar6 != 0 && (param_4 == *(int *)(iVar6 + 0x5c))))) {
            if ((param_4 == 0) && (iVar6 != 0)) {
              param_4 = *(int *)(iVar6 + 0x5c);
              (**(code **)(*param_1 + 0xdc))(uVar1,param_4,1);
            }
          }
          else {
            param_2 = 0xffffffff;
            param_3 = 0xffffffff;
            FUN_006916a0(0,param_4,&param_2,&param_3);
            *(int *)(iVar5 + 0x10) = (int)(short)param_2;
            *(int *)(iVar5 + 0xc) = (int)(short)param_3;
            iVar6 = *param_1;
            uVar3 = (**(code **)(iVar6 + 0xd4))(iVar5,1);
            (**(code **)(iVar6 + 0xd8))(uVar1,uVar3);
          }
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_4);
          if ((iVar6 == 0) || ((*(byte *)(iVar6 + 0xac) & 1) == 0)) goto LAB_00794fff;
          *(int *)(iVar5 + 4) = param_4;
        }
        else if (iVar6 == 4) {
          if ((0 < param_4) && (*(int *)(iVar5 + 0xc) != param_4)) {
            *(int *)(iVar5 + 0xc) = param_4;
            *(int *)(iVar5 + 4) = param_4;
          }
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0xc));
          if (iVar6 == 0) goto LAB_00794fff;
        }
        else if (iVar6 != 5) {
          FUN_006ef350();
          (**(code **)(*param_1 + 0xd8))(uVar1,0,0);
          (**(code **)(*param_1 + 0xdc))(uVar1,0,0);
        }
        (**(code **)(*param_1 + 0xc0))(iVar4,iVar5);
      }
    }
  }
  return;
}



// --- FUN_00795080 @ 00795080 (1256 bytes) ---

void __thiscall
FUN_00795080(int *param_1,short param_2,undefined4 param_3,undefined4 param_4,short param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  
  iVar1 = *(int *)param_1[0x2d];
LAB_007950a0:
  iVar4 = param_1[0x2d];
  if (param_1 == (int *)0xffffff50) {
    FUN_004dd294();
  }
  if (iVar1 == iVar4) {
    (**(code **)(*param_1 + 0x10c))();
    return;
  }
  if (param_1 == (int *)0xffffff50) {
    FUN_004dd294();
  }
  if (iVar1 == param_1[0x2d]) {
    FUN_004dd294();
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if ((((puVar2 != (undefined4 *)0x0) && (iVar4 = puVar2[2], iVar4 != 0)) && (iVar4 != 1)) &&
     (iVar4 != 5)) {
    if (param_2 == param_5) {
      if (iVar4 != 2) goto LAB_00795543;
      if (((param_2 == 0) && (puVar2[4] == (int)(short)param_4)) &&
         (puVar2[3] == (int)(short)param_3)) {
        puVar2[4] = (int)(short)param_7;
        puVar2[3] = (int)(short)param_6;
      }
      else {
        if (((param_5 != 0) || (puVar2[4] != (int)(short)param_7)) ||
           (puVar2[3] != (int)(short)param_6)) goto LAB_00795543;
        puVar2[4] = (int)(short)param_4;
        puVar2[3] = (int)(short)param_3;
      }
      iVar4 = *param_1;
      uVar3 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
      (**(code **)(iVar4 + 0xd8))(*puVar2,uVar3);
      FUN_00b36cd0();
      goto LAB_007950a0;
    }
    if (iVar4 == 2) {
      if ((param_2 == 0) && (param_5 == 1)) {
        if ((puVar2[4] == (int)(short)param_4) && (puVar2[3] == (int)(short)param_3)) {
          FUN_00604210();
          iVar4 = FUN_00694850(param_7,param_6);
          if (*(int *)(iVar4 + 0x5c) != 0) {
            iVar5 = (int)(short)param_7;
            puVar2[2] = 3;
            iVar7 = (int)(short)param_6;
LAB_00795505:
            puVar2[4] = iVar5;
            puVar2[3] = iVar7;
            puVar2[1] = *(undefined4 *)(iVar4 + 0x5c);
            iVar4 = *param_1;
            uVar3 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
            (**(code **)(iVar4 + 0xd8))(*puVar2,uVar3);
            (**(code **)(*param_1 + 0xdc))(*puVar2,puVar2[1],1);
            goto LAB_00795543;
          }
          FUN_006ef350();
          uVar3 = *puVar2;
          pcVar6 = *(code **)(*param_1 + 0xd8);
LAB_00795217:
          (*pcVar6)(uVar3,0,1);
          (**(code **)(*param_1 + 0xdc))(*puVar2,0,1);
          FUN_00b36cd0();
          goto LAB_007950a0;
        }
      }
      else if (param_5 == 0) {
        if (param_2 == 1) {
          if ((puVar2[4] == (int)(short)param_7) && (puVar2[3] == (int)(short)param_6)) {
            FUN_00604210();
            iVar4 = FUN_00694850(param_4,param_3);
            if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_0079529a;
            puVar2[2] = 3;
LAB_00795501:
            iVar7 = (int)(short)param_3;
            iVar5 = (int)(short)param_4;
            goto LAB_00795505;
          }
        }
        else if (((param_2 == 4) && (puVar2[4] == (int)(short)param_7)) &&
                (puVar2[3] == (int)(short)param_6)) {
          FUN_00604210();
          iVar4 = FUN_00694510(param_7,param_6);
          if ((*(int *)(iVar4 + 0x5c) == 0) || (*(int *)(iVar4 + 0x5c) == puVar2[1])) {
            (**(code **)(*param_1 + 0xf8))(param_7,param_6);
            FUN_00b36cd0();
            goto LAB_007950a0;
          }
        }
      }
      else if ((((param_5 == 4) && (param_2 == 0)) && (puVar2[4] == (int)(short)param_4)) &&
              (puVar2[3] == (int)(short)param_3)) {
        FUN_00604210();
        iVar4 = FUN_00694510(param_4,param_3);
        if ((*(int *)(iVar4 + 0x5c) == 0) || (*(int *)(iVar4 + 0x5c) == puVar2[1])) {
          (**(code **)(*param_1 + 0xf8))(param_4,param_3);
          FUN_00b36cd0();
          goto LAB_007950a0;
        }
      }
    }
    else if (iVar4 == 3) {
      if ((param_2 == 1) && (param_5 == 0)) {
        if ((puVar2[4] == (int)(short)param_4) && (puVar2[3] == (int)(short)param_3)) {
          FUN_00604210();
          iVar4 = FUN_00694510(param_7,param_6);
          if (*(int *)(iVar4 + 0x5c) != 0) {
            iVar5 = (int)(short)param_7;
            puVar2[2] = 2;
            iVar7 = (int)(short)param_6;
            goto LAB_00795505;
          }
LAB_0079529a:
          FUN_006ef350();
          uVar3 = *puVar2;
          pcVar6 = *(code **)(*param_1 + 0xd8);
          goto LAB_00795217;
        }
      }
      else if ((param_5 == 1) &&
              (((param_2 == 0 && (puVar2[4] == (int)(short)param_7)) &&
               (puVar2[3] == (int)(short)param_6)))) {
        FUN_00604210();
        iVar4 = FUN_00694510(param_4,param_3);
        if (*(int *)(iVar4 + 0x5c) != 0) {
LAB_007954fa:
          puVar2[2] = 2;
          goto LAB_00795501;
        }
        goto LAB_0079529a;
      }
    }
    else if (iVar4 == 4) {
      if (param_5 == 0) {
        if (param_2 == 4) {
          FUN_00604210();
          iVar4 = FUN_00694510(param_7,param_6);
          if ((*(int *)(iVar4 + 0x5c) != 0) && (*(int *)(iVar4 + 0x5c) == puVar2[3])) {
            iVar5 = (int)(short)param_7;
            iVar7 = (int)(short)param_6;
            puVar2[2] = 2;
            goto LAB_00795505;
          }
        }
      }
      else if ((param_5 == 4) && (param_2 == 0)) {
        FUN_00604210();
        iVar4 = FUN_00694510(param_4,param_3);
        if ((*(int *)(iVar4 + 0x5c) != 0) && (*(int *)(iVar4 + 0x5c) == puVar2[3]))
        goto LAB_007954fa;
      }
    }
  }
LAB_00795543:
  FUN_00b36cd0();
  goto LAB_007950a0;
}



// --- FUN_00795570 @ 00795570 (214 bytes) ---

char __thiscall FUN_00795570(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07356;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar1 = FUN_009bc870(local_2c,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_00795650 @ 00795650 (288 bytes) ---

void __thiscall FUN_00795650(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char ***_Str;
  long lVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07370;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",param_2);
    }
    else {
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
      local_8 = 0;
      uVar1 = FUN_009c6840(local_48,0);
      local_8._0_1_ = 1;
      FUN_004095b0(uVar1,0,0xffffffff);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      _Str = (char ***)local_28[0];
      if (local_14 < 0x10) {
        _Str = local_28;
      }
      lVar3 = _atol((char *)_Str);
      iVar2 = FUN_00604210();
      switch(param_2) {
      case 0x191:
        *(long *)(iVar2 + 0x8c0) = lVar3;
        break;
      case 0x192:
        *(long *)(iVar2 + 0x8c8) = lVar3;
        break;
      case 0x193:
        *(long *)(iVar2 + 0x8e0) = lVar3;
        break;
      case 0x194:
        *(long *)(iVar2 + 0x8f8) = lVar3;
        break;
      case 0x195:
        *(long *)(iVar2 + 0x924) = lVar3;
      }
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00795790 @ 00795790 (2714 bytes) ---

void __fastcall FUN_00795790(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07382;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  local_18 = iVar2;
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(600);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",600);
    }
    else {
      FUN_009c0f00(*(char *)(iVar2 + 0x8b8) != '\0');
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1f5);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f5);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar2 + 0x8bc));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1f6);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f6);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar2 + 0x8c4));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1f7);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f7);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar2 + 0x8dc));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1f8);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f8);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar2 + 0x8f4));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1f9);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f9);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar2 + 0x90c));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1fa);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1fa);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar2 + 0x920));
    }
  }
  local_14 = 0;
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x191);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x192);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x193);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x193);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x194);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x194);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x195);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x195);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x191);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x192);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x193);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x193);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x194);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x194);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x195);
    local_14 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x195);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  iVar2 = local_18;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0x8c0));
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  if (*(int *)(iVar2 + 0x8c0) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x191,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x191,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x8c8));
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  if (*(int *)(iVar2 + 0x8c8) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x192,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x192,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x8e0));
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  if (*(int *)(iVar2 + 0x8e0) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x193,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x193,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x8f8));
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  if (*(int *)(iVar2 + 0x8f8) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x194,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x194,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x924));
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
  if (*(int *)(iVar2 + 0x924) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x195,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x195,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  iVar4 = 0x12d;
  puVar8 = (undefined4 *)(iVar2 + 0x8cc);
  local_14 = 4;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar4,*puVar8,puVar8[0x75]);
    iVar4 = iVar4 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar2 = 0x131;
  puVar8 = (undefined4 *)(local_18 + 0x8e4);
  local_14 = 4;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar2,*puVar8,puVar8[0x75]);
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar2 = 0x135;
  puVar8 = (undefined4 *)(local_18 + 0x8fc);
  local_14 = 4;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar2,*puVar8,puVar8[0x75]);
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar2 = 0x139;
  puVar8 = (undefined4 *)(local_18 + 0x914);
  local_14 = 3;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar2,*puVar8,puVar8[0x75]);
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar2 = 0x13c;
  puVar8 = (undefined4 *)(local_18 + 0x928);
  local_14 = 3;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar2,*puVar8,puVar8[0x75]);
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (param_1[1] == 0) goto LAB_00796226;
  uVar12 = 0;
  pTVar11 = &CText::RTTI_Type_Descriptor;
  pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar3 = FUN_009c0700(0xe1);
  piVar6 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
  if (piVar6 == (int *)0x0) {
    FUN_009bfc70("..\\BotNormalWnd.cpp",0xe1);
    goto LAB_00796226;
  }
  if (*(int *)(local_18 + 0x910) == 0x262) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2995);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
LAB_007961f6:
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  else {
    if (*(int *)(local_18 + 0x910) != 0x32a) {
      (**(code **)(*piVar6 + 0x4c))();
      iVar2 = FUN_00604210();
      *(undefined4 *)(iVar2 + 0x910) = 0;
      goto LAB_00796226;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2994);
    if (*(uint *)(iVar2 + 0x18) < 0x10) goto LAB_007961f6;
    iVar2 = *(int *)(iVar2 + 4);
  }
  (**(code **)(*piVar6 + 0x48))(iVar2,DAT_00d44290,1);
LAB_00796226:
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_00796250 @ 00796250 (293 bytes) ---

void __thiscall FUN_00796250(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char ***_Str;
  long lVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0739c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",param_2);
    }
    else {
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
      local_8 = 0;
      uVar1 = FUN_009c6840(local_48,0);
      local_8._0_1_ = 1;
      FUN_004095b0(uVar1,0,0xffffffff);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      _Str = (char ***)local_28[0];
      if (local_14 < 0x10) {
        _Str = local_28;
      }
      lVar3 = _atol((char *)_Str);
      iVar2 = FUN_00604210();
      if (param_2 < 0x195) {
        if (param_2 == 0x194) {
          *(long *)(iVar2 + 0x1050) = lVar3;
        }
        else if (param_2 == 0x191) {
          *(long *)(iVar2 + 0x1020) = lVar3;
        }
        else if (param_2 == 0x192) {
          *(long *)(iVar2 + 0x1038) = lVar3;
        }
      }
      else if (param_2 == 0x7595) {
        *(long *)(iVar2 + 0x11c8) = lVar3;
      }
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00796380 @ 00796380 (2671 bytes) ---

void __fastcall FUN_00796380(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c073ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00604210();
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x1f5);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f5);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0x101c));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x1f6);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f6);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0x1034));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x1f8);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x1f8);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0x104c));
    }
  }
  local_14 = 0;
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x191);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x192);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x194);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x194);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 100;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x191);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x192);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x194);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x194);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0x1020));
  pcVar7 = pcVar4;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
  if (*(int *)(local_18 + 0x1020) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x191,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x191,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0x1038));
  pcVar7 = pcVar4;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
  if (*(int *)(local_18 + 0x1038) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x192,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x192,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0x1050));
  pcVar7 = pcVar4;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
  if (*(int *)(local_18 + 0x1050) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x194,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x194,"..\\BotNormalWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  iVar3 = 0x12d;
  puVar8 = (undefined4 *)(local_18 + 0x1024);
  local_14 = 4;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar8,puVar8[0x75]);
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar3 = 0x131;
  puVar8 = (undefined4 *)(local_18 + 0x103c);
  local_14 = 4;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar8,puVar8[0x75]);
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar3 = 0x135;
  puVar8 = (undefined4 *)(local_18 + 0x1054);
  local_14 = 4;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar8,puVar8[0x75]);
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  iVar3 = local_18;
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x2c25);
    iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    iVar3 = local_18;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x2c25);
      iVar3 = local_18;
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0x11e0));
    }
  }
  (**(code **)(*param_1 + 0xe0))
            (0x13f,*(undefined4 *)(iVar3 + 0x11e4),*(undefined4 *)(iVar3 + 0x13b8));
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(10000);
    piVar6 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",10000);
    }
    else {
      (**(code **)(*piVar6 + 0x38))((char)param_1[0x34]);
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(20000);
    iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",20000);
    }
    else {
      FUN_009c0f00((char)param_1[0x34] != '\0');
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x4e21);
    iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x4e21);
    }
    else {
      FUN_009c0f00((char)param_1[0x34] == '\0');
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(21000);
    iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",21000);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar3 + 0x11b0));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x5209);
    iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x5209);
    }
    else {
      FUN_009c0f00(0 < *(int *)(iVar3 + 0x11c4));
    }
  }
  puVar8 = (undefined4 *)(local_18 + 0x11b8);
  iVar3 = 0x139;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar8,puVar8[0x75]);
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar3 < 0x13c);
  iVar3 = 0x13c;
  puVar8 = (undefined4 *)(local_18 + 0x11cc);
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar8,puVar8[0x75]);
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar3 < 0x13f);
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x7595);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x7595);
    }
    else {
      *(undefined4 *)(iVar3 + 0xb8) = 100;
      *(undefined4 *)(iVar3 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x7595);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x7595);
    }
    else {
      *(undefined4 *)(iVar3 + 0xc0) = 1;
    }
  }
  iVar3 = local_18;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0x11c8));
  pcVar7 = pcVar4;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
  if (*(int *)(iVar3 + 0x11c8) < 1) {
    if (param_1[1] != 0) {
      uVar12 = 0;
      pTVar11 = &CEdit::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar2 = FUN_009c0700(0x7595);
      iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\BotNormalWnd.cpp",0x7595);
      }
      else {
        FUN_009c5940();
      }
    }
  }
  else if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x7595);
    iVar5 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x7595);
    }
    else {
      FUN_009c98d0(local_34);
    }
  }
  iVar3 = *(int *)(iVar3 + 0x11b4);
  if (iVar3 < 0x19b) {
    if (iVar3 == 0x19a) {
      iVar3 = param_1[1];
      uVar2 = 0x225;
    }
    else {
      if (iVar3 == 10) {
        uVar2 = 0x2d85;
        goto LAB_00796dc7;
      }
      if (iVar3 != 0xd2) goto LAB_00796dd8;
      iVar3 = param_1[1];
      uVar2 = 0x2d84;
    }
  }
  else if (iVar3 == 0x262) {
    uVar2 = 0x2995;
LAB_00796dc7:
    iVar3 = param_1[1];
  }
  else {
    if (iVar3 != 0x32a) goto LAB_00796dd8;
    iVar3 = param_1[1];
    uVar2 = 0x2994;
  }
  FUN_006d36d0(iVar3,0x7594,uVar2,"..\\BotNormalWnd.cpp");
LAB_00796dd8:
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_00796e00 @ 00796e00 (1072 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00796e00(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined1 local_24 [16];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c073e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  piVar1 = param_1;
  FUN_006d1940(param_1);
  FUN_009c2280(0,1);
  iVar6 = param_2;
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (iVar5 == 2) {
    param_1 = (int *)FUN_00694510(*(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc));
    if (((param_1 == (int *)0x0) || (iVar5 = param_1[0x17], iVar5 == 0)) ||
       (iVar5 != *(int *)(iVar6 + 4))) {
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 8) = 4;
      *(undefined4 *)(iVar6 + 0x10) = 0;
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 4));
      if (iVar5 == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar4 = FUN_006829f0(local_40,iVar5 + 4,&DAT_00c74dd8);
      local_8 = 1;
      FUN_004095b0(uVar4,0,0xffffffff);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      FUN_004095b0(iVar5 + 0x88,0,0xffffffff);
      FUN_009c3c50(*(undefined4 *)(iVar6 + 0xc),0,0);
      iVar5 = (int)*(short *)(iVar6 + 0xc);
LAB_00796feb:
      piVar1[7] = iVar5;
      FUN_009c39f0(0,0xffffff,0);
      uVar4 = 1;
LAB_00797167:
      FUN_009c2280(uVar4,1);
      goto LAB_0079716e;
    }
    puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar5);
    if (puVar3 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*local_14 + 0xe8))(iVar6,piVar1);
    uVar4 = FUN_006829f0(local_40,puVar3 + 1,&DAT_00c74dd8);
    local_8 = 0;
    FUN_00500040(uVar4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00500040(puVar3 + 0x22);
    FUN_009c3c50(param_1[0x17],0,0);
    piVar1[7] = param_1[0x17];
    if (1 < *(ushort *)((int)puVar3 + 0x19e)) {
      if ((*(byte *)((int)param_1 + 0x91) & 0x60) == 0) {
        (**(code **)(*local_14 + 0xd0))(piVar1,*puVar3);
      }
      else {
        FUN_009c39f0((short)param_1[0x1b],0xffffff,0);
      }
      goto LAB_0079716e;
    }
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 == 4) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0xc));
        if (iVar5 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar4 = FUN_006829f0(local_40,iVar5 + 4,&DAT_00c74dd8);
        local_8 = 3;
        FUN_00500040(uVar4);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_00500040(iVar5 + 0x88);
        FUN_009c3c50(*(undefined4 *)(iVar6 + 0xc),0,0);
        iVar5 = *(int *)(iVar6 + 0xc);
        goto LAB_00796feb;
      }
      if (iVar5 != 5) goto LAB_0079716e;
      uVar4 = FUN_004fea80("normal%02d.dds",*(undefined4 *)(param_2 + 0xc));
      FUN_005000d0(uVar4);
      FUN_009c39f0(0xffffffff,0xffffff,0);
      uVar4 = 0;
      goto LAB_00797167;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_2 + 0xc));
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar4 = *(undefined4 *)(iVar6 + 0xc);
    FUN_00604210(uVar4);
    cVar2 = FUN_0067f0c0(uVar4);
    if (cVar2 == '\0') {
      FUN_006ef350();
      FUN_009c1f20();
      piVar1[7] = 0;
    }
    else {
      uVar4 = FUN_006829f0(local_40,iVar5 + 4,&DAT_00c74dd8);
      local_8 = 2;
      FUN_00500040(uVar4);
      local_8 = 0xffffffff;
      FUN_006703d0();
      FUN_00500040(iVar5 + 0x74);
      (**(code **)(*local_14 + 0xe4))(iVar6,piVar1);
    }
  }
  FUN_009c39f0(0xffffffff,0xffffff,0);
LAB_0079716e:
  if ((*(int *)(iVar6 + 8) == 1) || (*(int *)(iVar6 + 8) == 5)) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = 0xe;
  }
  FUN_009ecf20(uVar4);
  if (*(uint *)(iVar6 + 0x2c) < 0x10) {
    iVar6 = iVar6 + 0x18;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x18);
  }
  param_1 = (int *)FUN_00455150(iVar6);
  local_8 = 4;
  iVar5 = FUN_009bbd10(&param_1,0);
  local_8 = 0xffffffff;
  FUN_00401710();
  if (iVar5 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 5;
    FUN_009c4920(iVar5);
    (**(code **)(*piVar1 + 0x34))(local_24);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



// --- FUN_00797240 @ 00797240 (548 bytes) ---

void __thiscall FUN_00797240(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c073fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*param_1 + 0xc4))(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
  iVar4 = (**(code **)(*param_1 + 0xc4))(*(undefined4 *)(*(int *)(param_3 + 8) + 4));
  iVar6 = 0;
  if ((iVar3 != 0) && (iVar4 != 0)) {
    iVar5 = FUN_00401370(0x4c);
    local_8 = 0;
    if (iVar5 != 0) {
      iVar6 = FUN_006ef390();
    }
    local_8 = 0xffffffff;
    if (iVar6 != 0) {
      FUN_004095b0(iVar4 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar4 + 4);
      FUN_004095b0(iVar4 + 0x14,0,0xffffffff);
      FUN_004095b0(iVar3 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar3 + 4);
      FUN_004095b0(iVar3 + 0x14,0,0xffffffff);
      FUN_004095b0(iVar6 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar6 + 4);
      FUN_004095b0(iVar6 + 0x14,0,0xffffffff);
      FUN_006ef2f0(1);
      iVar6 = ___RTDynamicCast(param_2,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0)
      ;
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 0xc0))(iVar6,iVar3);
        (**(code **)(*param_1 + 0xc0))(param_3,iVar4);
        iVar6 = *(int *)(iVar4 + 8);
        uVar1 = *(uint *)(iVar4 + 0xc);
        uVar2 = *(uint *)(iVar4 + 0x10);
        (**(code **)(*param_1 + 0xd8))
                  (*(undefined4 *)(*(int *)(param_2 + 8) + 4),
                   (*(int *)(iVar3 + 8) << 0x10 | *(uint *)(iVar3 + 0xc)) << 0xc |
                   *(uint *)(iVar3 + 0x10),0);
        (**(code **)(*param_1 + 0xdc))
                  (*(undefined4 *)(*(int *)(param_2 + 8) + 4),*(undefined4 *)(iVar3 + 4),0);
        (**(code **)(*param_1 + 0xd8))
                  (*(undefined4 *)(*(int *)(param_3 + 8) + 4),(iVar6 << 0x10 | uVar1) << 0xc | uVar2
                   ,0);
        (**(code **)(*param_1 + 0xdc))
                  (*(undefined4 *)(*(int *)(param_3 + 8) + 4),*(undefined4 *)(iVar4 + 4),0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00797470 @ 00797470 (38 bytes) ---

uint FUN_00797470(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if ((400 < uVar1) && (uVar1 < 0x196)) {
    uVar1 = FUN_00795650(uVar1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_007974a0 @ 007974a0 (60 bytes) ---

uint FUN_007974a0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x195) {
    if (uVar1 != 0x194) {
      if (uVar1 < 0x191) goto LAB_007974d6;
      if (0x192 < uVar1) {
        return uVar1 & 0xffffff00;
      }
    }
  }
  else if (uVar1 != 0x7595) goto LAB_007974d6;
  uVar1 = FUN_00796250(uVar1);
LAB_007974d6:
  return uVar1 & 0xffffff00;
}



// --- FUN_007974e0 @ 007974e0 (207 bytes) ---

undefined4 * __thiscall FUN_007974e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_24 [12];
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07412;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006fb9a0(&local_18,&param_2);
  iVar1 = *(int *)(param_1 + 0xb4);
  if ((local_18 == 0) || (local_18 != param_1 + 0xb0)) {
    FUN_004dd294();
  }
  if (local_14 != (int *)iVar1) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (local_14 == (int *)*(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    ExceptionList = local_10;
    return *(undefined4 **)((int)local_14 + 0x10);
  }
  local_14 = (int *)FUN_00401370(0x4c);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (local_14 != (int *)0x0) {
    piVar2 = (int *)FUN_006ef390();
  }
  local_8 = 0xffffffff;
  *piVar2 = param_2;
  local_18 = param_2;
  local_14 = piVar2;
  FUN_00b57430(local_24,&local_18);
  ExceptionList = local_10;
  return piVar2;
}



// --- FUN_007975b0 @ 007975b0 (286 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007975b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar6 = param_1[0x29];
  if (iVar6 <= param_1[0x2a]) {
    do {
      if (param_1[1] != 0) {
        uVar10 = 0;
        pTVar9 = &CSlot::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar2 = FUN_009c0700(iVar6);
        iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\BotNormalWnd.cpp",iVar6);
        }
        else {
          iVar4 = (**(code **)(*param_1 + 0xc4))(iVar6);
          if (iVar4 != 0) {
            iVar1 = *(int *)(iVar4 + 8);
            if (iVar1 == 0) {
              if (*(int *)(iVar3 + 0x50) == 3) {
                FUN_009c2110(0,0);
              }
LAB_007976a1:
              FUN_009c35b0(_DAT_00c468a0);
            }
            else {
              if (iVar1 == 1) {
                pcVar5 = *(code **)(*param_1 + 0xe4);
              }
              else {
                if ((iVar1 != 2) && (iVar1 != 3)) {
                  if (iVar1 == 5) {
                    FUN_005ef690();
                    iVar3 = FUN_00603a70();
                    if ((*(uint *)(*(int *)(iVar3 + 0x1c) + 0x40) >> 5 & 1) == 0) {
                      FUN_009c2280(0,1);
                    }
                    else {
                      FUN_009c2280(1,1);
                    }
                  }
                  else if (*(int *)(iVar3 + 0x50) != 3) goto LAB_007976a1;
                  goto LAB_007976c2;
                }
                pcVar5 = *(code **)(*param_1 + 0xe8);
              }
              (*pcVar5)(iVar4,iVar3);
            }
          }
        }
      }
LAB_007976c2:
      iVar6 = iVar6 + 1;
    } while (iVar6 <= param_1[0x2a]);
  }
  return;
}



// --- FUN_007976e0 @ 007976e0 (513 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007976e0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  FUN_00604210();
  iVar9 = param_1;
  if (*(int *)(param_1 + 8) == 2) {
    iVar5 = FUN_00694510(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0xc));
  }
  else {
    iVar5 = FUN_00694850(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0xc));
  }
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x5c) == 0) {
      if (*(int *)(param_2 + 0x50) == 3) {
        FUN_009c2110(0,0);
      }
      FUN_009c35b0(_DAT_00c468a0);
      FUN_009c2280(0,1);
      return;
    }
    bVar1 = 1;
    if (*(int *)(iVar9 + 8) == 2) {
      uVar6 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,
                           0);
      iVar7 = ___RTDynamicCast(uVar6);
      if (iVar7 == 0) {
        return;
      }
      bVar1 = FUN_006d84f0(*(undefined2 *)(iVar9 + 0x10),*(undefined2 *)(iVar9 + 0xc));
      bVar1 = bVar1 & 1;
    }
    puVar8 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
    if (puVar8 != (undefined4 *)0x0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = FUN_00603a70();
      if (((*(uint *)(*(int *)(iVar9 + 0x1c) + 0x40) >> 5 & 1) != 0) &&
         (*(char *)((int)puVar8 + 0x205) == '\0')) {
        FUN_009c2280(1,1);
        return;
      }
      if ((puVar8[0x2a] != 0) && ((int)puVar8[0x2a] < 0xe)) {
        bVar2 = FUN_006d4600(*puVar8);
        bVar1 = bVar1 & bVar2;
      }
      bVar2 = FUN_00694300(*puVar8,0,0);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar3 = FUN_0068ad40();
      param_1 = _DAT_00c468a0;
      cVar4 = (**(code **)(*DAT_00d76b9c + 0x44))(1,*(undefined2 *)(puVar8 + 0x3e),&param_1);
      if (cVar4 == '\0') {
        if (*(int *)(param_2 + 0x50) != 3) {
          FUN_009c35b0(_DAT_00c468a0);
        }
        if ((bVar1 & bVar2 & cVar3 == '\0') == 0) {
          FUN_009c2280(1,1);
          return;
        }
      }
      else {
        if (*(int *)(param_2 + 0x50) == 3) {
          return;
        }
        FUN_009c35b0(param_1);
      }
      FUN_009c2280(0,1);
    }
  }
  return;
}



// --- FUN_007978f0 @ 007978f0 (337 bytes) ---

void __fastcall FUN_007978f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c07432;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CBotSlotWnd::vftable;
  local_18 = *(int *)param_1[0x2d];
  puVar1 = param_1 + 0x2c;
  local_8 = 1;
  local_1c = puVar1;
  local_14 = param_1;
  do {
    iVar3 = local_18;
    puVar4 = local_1c;
    local_20 = param_1[0x2d];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != puVar1)) {
      FUN_004dd294();
    }
    if (iVar3 == local_20) {
      iVar3 = *(int *)(param_1[0x2d] + 4);
      if (*(char *)(iVar3 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar3 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      *(undefined4 *)(param_1[0x2d] + 4) = param_1[0x2d];
      param_1[0x2e] = 0;
      *(undefined4 *)param_1[0x2d] = param_1[0x2d];
      *(undefined4 *)(param_1[0x2d] + 8) = param_1[0x2d];
      local_8 = local_8 & 0xffffff00;
      FUN_00b2a000(local_24,puVar1,*(undefined4 *)param_1[0x2d],puVar1,(undefined4 *)param_1[0x2d]);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_1[0x2d]);
    }
    if (puVar4 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar3 == puVar4[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      if (iVar3 == puVar4[1]) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar3 + 0x10);
      if (iVar2 != 0) {
        if (0xf < *(uint *)(iVar2 + 0x48)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 0x34));
        }
        *(undefined4 *)(iVar2 + 0x48) = 0xf;
        *(undefined4 *)(iVar2 + 0x44) = 0;
        *(undefined1 *)(iVar2 + 0x34) = 0;
        if (0xf < *(uint *)(iVar2 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 0x18));
        }
        *(undefined4 *)(iVar2 + 0x2c) = 0xf;
        *(undefined4 *)(iVar2 + 0x28) = 0;
        *(undefined1 *)(iVar2 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if (iVar3 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00797a90 @ 00797a90 (85 bytes) ---

void __fastcall FUN_00797a90(undefined4 *param_1)

{
  *param_1 = CBotNormalWnd::vftable;
  if (param_1[0x35] != 0) {
    FUN_004fd590(param_1[0x35],param_1[0x36],param_1 + 0x34,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_007978f0();
  return;
}



// --- FUN_00797af0 @ 00797af0 (85 bytes) ---

void __fastcall FUN_00797af0(undefined4 *param_1)

{
  *param_1 = CBotDrinkWnd::vftable;
  if (param_1[0x31] != 0) {
    FUN_004fd590(param_1[0x31],param_1[0x32],param_1 + 0x30,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_007978f0();
  return;
}



// --- FUN_00797b50 @ 00797b50 (128 bytes) ---

undefined4 * __fastcall FUN_00797b50(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07444;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2b] = 0;
  local_8 = 0;
  *param_1 = CBotSlotWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  iVar1 = FUN_00b28680();
  param_1[0x2d] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(undefined4 *)param_1[0x2d] = param_1[0x2d];
  *(undefined4 *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00797bd0 @ 00797bd0 (122 bytes) ---

undefined4 * __fastcall FUN_00797bd0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07464;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00797b50();
  *param_1 = CBotNormalWnd::vftable;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8 = 1;
  FUN_009c0290(0x7c);
  FUN_009bf5a0();
  param_1[0x29] = 0x12d;
  param_1[0x2a] = 0x13e;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00797c50 @ 00797c50 (139 bytes) ---

undefined4 * __fastcall FUN_00797c50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07484;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00797b50();
  *param_1 = CBotDrinkWnd::vftable;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 1;
  FUN_009c0290(0x93);
  FUN_009bf5a0();
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x29] = 0x12d;
  param_1[0x2a] = 0x13f;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00797ce0 @ 00797ce0 (1120 bytes) ---

byte __thiscall FUN_00797ce0(int *param_1,undefined4 param_2)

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
  int iVar29;
  undefined4 uVar30;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x32,0x2956,"..\\BotNormalWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x259,0x295d,"..\\BotNormalWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x99,0x127,"..\\BotNormalWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x98,0x128,"..\\BotNormalWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xc9,0x2957,"..\\BotNormalWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0xd3,0x2958,"..\\BotNormalWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xcb,0x2959,"..\\BotNormalWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0xcc,0x2959,"..\\BotNormalWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0xcd,0x2959,"..\\BotNormalWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0xce,0x295a,"..\\BotNormalWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0xd4,0x295b,"..\\BotNormalWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0xd5,0x295c,"..\\BotNormalWnd.cpp");
    bVar14 = FUN_006d36d0(param_1[1],0xcf,0x295e,"..\\BotNormalWnd.cpp");
    bVar15 = FUN_006d36d0(param_1[1],0xd0,0x295f,"..\\BotNormalWnd.cpp");
    bVar16 = FUN_006d36d0(param_1[1],0xd1,0x295f,"..\\BotNormalWnd.cpp");
    bVar17 = FUN_006d36d0(param_1[1],0xd2,0x295f,"..\\BotNormalWnd.cpp");
    bVar18 = FUN_006d36d0(param_1[1],0xd6,0x295f,"..\\BotNormalWnd.cpp");
    bVar19 = FUN_006d36d0(param_1[1],0xd7,0x295f,"..\\BotNormalWnd.cpp");
    bVar20 = FUN_006d36d0(param_1[1],0xdc,0x2683,"..\\BotNormalWnd.cpp");
    bVar21 = FUN_006d36d0(param_1[1],0xdd,0x2683,"..\\BotNormalWnd.cpp");
    bVar22 = FUN_006d36d0(param_1[1],0xde,0x2683,"..\\BotNormalWnd.cpp");
    bVar23 = FUN_006d36d0(param_1[1],0xdf,0x2683,"..\\BotNormalWnd.cpp");
    bVar24 = FUN_006d36d0(param_1[1],0xe0,0x2683,"..\\BotNormalWnd.cpp");
    bVar25 = FUN_006e3de0(param_1 + 0x2f,0x65,"..\\BotNormalWnd.cpp");
    bVar26 = FUN_006e3de0(param_1 + 0x30,0x66,"..\\BotNormalWnd.cpp");
    bVar27 = FUN_006e3de0(param_1 + 0x31,0x67,"..\\BotNormalWnd.cpp");
    bVar28 = FUN_006e3de0(param_1 + 0x32,0x68,"..\\BotNormalWnd.cpp");
    if (param_1[0x2f] != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
      if (*(uint *)(iVar29 + 0x18) < 0x10) {
        iVar29 = iVar29 + 4;
      }
      else {
        iVar29 = *(int *)(iVar29 + 4);
      }
      FUN_009c15e0(iVar29);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    if (param_1[0x30] != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x259e);
      if (*(uint *)(iVar29 + 0x18) < 0x10) {
        iVar29 = iVar29 + 4;
      }
      else {
        iVar29 = *(int *)(iVar29 + 4);
      }
      FUN_009c15e0(iVar29);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x31] != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a0);
      if (*(uint *)(iVar29 + 0x18) < 0x10) {
        iVar29 = iVar29 + 4;
      }
      else {
        iVar29 = *(int *)(iVar29 + 4);
      }
      FUN_009c15e0(iVar29);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x32] != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2978);
      if (*(uint *)(iVar29 + 0x18) < 0x10) {
        iVar29 = iVar29 + 4;
      }
      else {
        iVar29 = *(int *)(iVar29 + 4);
      }
      FUN_009c15e0(iVar29);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    uVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2994);
    FUN_00500860(uVar30);
    uVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2995);
    FUN_00500860(uVar30);
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28;
  }
  return 0;
}



// --- FUN_00798140 @ 00798140 (1037 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00798532) */

byte __thiscall FUN_00798140(int *param_1,int *param_2)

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
  int iVar21;
  char *pcVar22;
  undefined4 ****ppppuVar23;
  undefined4 uVar24;
  char *pcVar25;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0749e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x32,0x2c75,"..\\BotNormalWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x99,0x127,"..\\BotNormalWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x98,0x128,"..\\BotNormalWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xcb,0x2959,"..\\BotNormalWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xcc,0x2959,"..\\BotNormalWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xce,0x295a,"..\\BotNormalWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xd0,0x295f,"..\\BotNormalWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0xd1,0x295f,"..\\BotNormalWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0xd2,0x295f,"..\\BotNormalWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0xdc,0x2683,"..\\BotNormalWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0xdd,0x2683,"..\\BotNormalWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0xde,0x2683,"..\\BotNormalWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x2c26,0x3552,"..\\BotNormalWnd.cpp");
  param_2 = (int *)0x0;
  local_8 = 0;
  bVar15 = FUN_006d36d0(param_1[1],20000,0x2d86,"..\\BotNormalWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x4e21,0x2d87,"..\\BotNormalWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],30000,0x295b,"..\\BotNormalWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x7531,0x295f,"..\\BotNormalWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x7532,0x295c,"..\\BotNormalWnd.cpp");
  iVar21 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2683);
  if (*(uint *)(iVar21 + 0x18) < 0x10) {
    pcVar25 = (char *)(iVar21 + 4);
  }
  else {
    pcVar25 = *(char **)(iVar21 + 4);
  }
  local_18 = 0;
  local_14 = 0xf;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  pcVar22 = pcVar25;
  do {
    cVar1 = *pcVar22;
    pcVar22 = pcVar22 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar25,(int)pcVar22 - (int)(pcVar25 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00404210(&DAT_00c538ac,1);
  iVar21 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x295f);
  if (*(uint *)(iVar21 + 0x18) < 0x10) {
    pcVar25 = (char *)(iVar21 + 4);
  }
  else {
    pcVar25 = *(char **)(iVar21 + 4);
  }
  pcVar22 = pcVar25;
  do {
    cVar1 = *pcVar22;
    pcVar22 = pcVar22 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar25,(int)pcVar22 - (int)(pcVar25 + 1));
  bVar20 = FUN_006d6e20(&param_2,0x7533,"..\\BotNormalWnd.cpp");
  bVar20 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20;
  if (bVar20 != 0) {
    ppppuVar23 = (undefined4 ****)local_28[0];
    if (local_14 < 0x10) {
      ppppuVar23 = local_28;
    }
    (**(code **)(*param_2 + 0x48))(ppppuVar23,DAT_00d44290,1);
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7594,0x2994,"..\\BotNormalWnd.cpp");
  uVar24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2994);
  FUN_00500860(uVar24);
  uVar24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2995);
  FUN_00500860(uVar24);
  uVar24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x225);
  FUN_00500860(uVar24);
  uVar24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d84);
  FUN_00500860(uVar24);
  uVar24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d85);
  FUN_00500860(uVar24);
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return bVar20 & bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_00798560 @ 00798560 (30 bytes) ---

undefined4 __thiscall FUN_00798560(undefined4 param_1,byte param_2)

{
  FUN_007978f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00798590 @ 00798590 (30 bytes) ---

undefined4 __thiscall FUN_00798590(undefined4 param_1,byte param_2)

{
  FUN_00797a90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007985c0 @ 007985c0 (30 bytes) ---

undefined4 __thiscall FUN_007985c0(undefined4 param_1,byte param_2)

{
  FUN_00797af0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00798610 @ 00798610 (134 bytes) ---

void __thiscall FUN_00798610(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_8;
  
  *(int *)(param_1 + 0xb0) = param_2 + -300;
  iVar3 = 0x12d;
  local_8 = 3;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\RecruitPlayerWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(iVar3 == param_2);
      }
    }
    iVar3 = iVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_007986a0 @ 007986a0 (1287 bytes) ---

byte __thiscall FUN_007986a0(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  iVar11 = FUN_00604210();
  bVar2 = FUN_006d36d0(param_1[1],1000,0x2b6c,"..\\RecruitPlayerWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3e9,0x2b66,"..\\RecruitPlayerWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3ea,0x2b67,"..\\RecruitPlayerWnd.cpp");
  bVar4 = bVar1 & bVar2 & bVar3 & bVar4;
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar12 = FUN_00a32470(3);
  if (iVar12 == 0) {
    bVar2 = FUN_006d36d0(param_1[1],0x3eb,0x2b6d,"..\\RecruitPlayerWnd.cpp");
    bVar1 = FUN_006d36d0(param_1[1],0x3ec,0x2b6e,"..\\RecruitPlayerWnd.cpp");
    bVar1 = bVar4 & bVar2 & bVar1;
    bVar2 = FUN_006d36d0(param_1[1],0x65,0x1a1,"..\\RecruitPlayerWnd.cpp");
  }
  else {
    bVar2 = FUN_006d36d0(param_1[1],0x3eb,0x42f8,"..\\RecruitPlayerWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x3ec,0x42f9,"..\\RecruitPlayerWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x3ed,0x42fa,"..\\RecruitPlayerWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x3ee,0x42fb,"..\\RecruitPlayerWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x3ef,0x42fc,"..\\RecruitPlayerWnd.cpp");
    bVar1 = FUN_006d36d0(param_1[1],0x65,0x42fd,"..\\RecruitPlayerWnd.cpp");
    bVar1 = bVar4 & bVar2 & bVar3 & bVar5 & bVar6 & bVar7 & bVar1;
    param_2 = 0x12d;
    local_8 = 3;
    do {
      if (param_1[1] == 0) {
        bVar8 = false;
      }
      else {
        uVar17 = 0;
        pTVar16 = &CButton::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar13 = FUN_009c0700(param_2);
        iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
        if (iVar12 == 0) {
          FUN_009bfc70("..\\RecruitPlayerWnd.cpp",param_2);
        }
        bVar8 = iVar12 != 0;
      }
      bVar1 = bVar1 & bVar8;
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    param_1[0x2b] = 1;
    param_1[0x2c] = 1;
    if (param_1[1] != 0) {
      uVar17 = 0;
      pTVar16 = &CButton::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar13 = FUN_009c0700(0x12d);
      iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
      if (iVar12 == 0) {
        FUN_009bfc70("..\\RecruitPlayerWnd.cpp",0x12d);
      }
      else {
        FUN_009c0f00(1);
      }
    }
    if (param_1[1] == 0) {
      bVar2 = 0;
    }
    else {
      uVar17 = 0;
      pTVar16 = &CButton::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar13 = FUN_009c0700(100);
      iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
      param_1[0x2a] = iVar12;
      if (iVar12 == 0) {
        FUN_009bfc70("..\\RecruitPlayerWnd.cpp",100);
      }
      bVar2 = param_1[0x2a] != 0;
    }
  }
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar13 = FUN_009c0700(0x65);
    iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x29] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\RecruitPlayerWnd.cpp",0x65);
    }
    bVar8 = param_1[0x29] != 0;
  }
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar13 = FUN_009c0700(500);
    iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x2d] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\RecruitPlayerWnd.cpp",500);
    }
    bVar9 = param_1[0x2d] != 0;
  }
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar13 = FUN_009c0700(0x1f5);
    iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x2e] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\RecruitPlayerWnd.cpp",0x1f5);
    }
    bVar10 = param_1[0x2e] != 0;
  }
  if (param_1[1] != 0) {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar13 = FUN_009c0700(0x96);
    iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x2f] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\RecruitPlayerWnd.cpp",0x96);
    }
    if (param_1[0x2f] != 0) {
      FUN_009c0f00(0 < *(int *)(iVar11 + 0xa50));
    }
  }
  if (param_1[1] != 0) {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar13 = FUN_009c0700(0x97);
    iVar12 = ___RTDynamicCast(uVar13,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x30] = iVar12;
    if (iVar12 == 0) {
      FUN_009bfc70("..\\RecruitPlayerWnd.cpp",0x97);
    }
    if (param_1[0x30] != 0) {
      FUN_009c0f00(0 < *(int *)(iVar11 + 0xa54));
    }
  }
  FUN_009bb490(param_1[0x2d]);
  FUN_009bb490(param_1[0x2e]);
  *(undefined4 *)(param_1[0x2d] + 0xa0) = 0x26;
  FUN_009c4d30(0,0,0);
  *(undefined4 *)(param_1[0x2d] + 0xa4) = 1;
  FUN_009c4d60(1);
  *(undefined4 *)(param_1[0x2e] + 0xa0) = 0x72;
  FUN_009c4d30(0,0,0);
  *(undefined4 *)(param_1[0x2e] + 0xa4) = 3;
  FUN_009c4d60(3);
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar1 & bVar2 & bVar8 & bVar9 & bVar10;
}



// --- FUN_00798bb0 @ 00798bb0 (113 bytes) ---

void __fastcall FUN_00798bb0(undefined4 *param_1)

{
  *param_1 = CRecruitPlayerWnd::vftable;
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  if (0xf < (uint)param_1[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0xf;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



