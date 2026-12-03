// === GrandFantasia.exe FULL DECOMPILE batch_0392.c (funcs 15641..15680 / 52225) ===

// --- FUN_007e8b30 @ 007e8b30 (30 bytes) ---

undefined4 __thiscall FUN_007e8b30(undefined4 param_1,byte param_2)

{
  FUN_007e8060();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007e8b60 @ 007e8b60 (102 bytes) ---

undefined4 * __fastcall FUN_007e8b60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a5f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00797b50();
  local_8 = 0;
  *param_1 = CBotBackWnd::vftable;
  FUN_009c0290(0x7f);
  FUN_009bf5a0();
  param_1[0x29] = 0x12d;
  param_1[0x2a] = 0x12f;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007e8be0 @ 007e8be0 (5 bytes) ---

undefined1 FUN_007e8be0(void)

{
  return 1;
}



// --- FUN_007e8bf0 @ 007e8bf0 (49 bytes) ---

void FUN_007e8bf0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x1d4 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x580 + param_1 * 4) = param_2;
  }
  return;
}



// --- FUN_007e8c30 @ 007e8c30 (49 bytes) ---

void FUN_007e8c30(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x3a8 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x754 + param_1 * 4) = param_2;
  }
  return;
}



// --- FUN_007e8c70 @ 007e8c70 (266 bytes) ---

void __thiscall FUN_007e8c70(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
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
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",param_2);
    }
    else {
      bVar4 = *(int *)(iVar2 + 0x3c) == 1;
      uVar3 = (uint)bVar4;
      iVar2 = FUN_00604210();
      if (param_2 < 0x259) {
        if (param_2 == 600) {
          *(bool *)(iVar2 + 0x8b8) = bVar4;
          return;
        }
        switch(param_2) {
        case 0x1f5:
          *(uint *)(iVar2 + 0xa10) = uVar3;
          return;
        case 0x1f6:
          *(uint *)(iVar2 + 0xa14) = uVar3;
          return;
        case 0x1f7:
          *(uint *)(iVar2 + 0xa1c) = uVar3;
          return;
        case 0x1f8:
          *(uint *)(iVar2 + 0xa24) = uVar3;
          return;
        case 0x1f9:
          *(uint *)(iVar2 + 0xa2c) = uVar3;
          return;
        case 0x1fa:
          *(uint *)(iVar2 + 0xa30) = uVar3;
          return;
        }
      }
      else if (param_2 == 0x4e23) {
        *(uint *)(iVar2 + 0xa84) = uVar3;
      }
    }
  }
  return;
}



// --- FUN_007e8da0 @ 007e8da0 (661 bytes) ---

undefined4 __thiscall FUN_007e8da0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x121) {
    if (iVar2 == 0x120) {
      (**(code **)(*param_1 + 0xec))
                ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2],
                 *(undefined2 *)((int)param_2 + 10),(short)param_2[3],
                 *(undefined2 *)((int)param_2 + 0xe));
      return 1;
    }
    if (iVar2 < 0x88) {
      if (iVar2 == 0x87) {
        (**(code **)(*param_1 + 0xa8))();
        return 1;
      }
      if (iVar2 == 0x1e) {
        (**(code **)(*param_1 + 0xf4))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x1f) {
        (**(code **)(*param_1 + 0xfc))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
    }
    else {
      if (iVar2 == 0x89) {
        (**(code **)(*param_1 + 0x104))((short)param_2[1]);
        return 1;
      }
      if (iVar2 == 0x11f) {
        (**(code **)(*param_1 + 0xf0))
                  ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2]);
        return 1;
      }
    }
  }
  else if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        if (param_1[0x32] != 0) {
          FUN_009c0f00(1);
        }
        if (param_1[0x31] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x2f] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x30] != 0) {
          FUN_009c0f00(0);
        }
        (**(code **)(*param_1 + 0x5c))(1);
        (**(code **)(*param_1 + 0xac))();
        return 1;
      }
    }
    else if (iVar2 == 0x121) {
      iVar2 = FUN_00604210();
      param_2 = (int *)0x0;
      cVar1 = FUN_006e3de0(&param_2,600,"..\\BotBackWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(*(char *)(iVar2 + 0x8b8) != '\0');
        return 1;
      }
    }
    else if (iVar2 == 0x127) {
      (**(code **)(*param_1 + 0xac))();
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_00604210();
    FUN_00680380(0);
  }
  else if (iVar2 == 0x3ec) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0xac))();
      return 1;
    }
  }
  return 1;
}



// --- FUN_007e9040 @ 007e9040 (729 bytes) ---

undefined4 __thiscall FUN_007e9040(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BotBackWnd.cpp",0xaf);
  }
  uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 4);
  if (0x96 < uVar1) {
    if (uVar1 < 0x259) {
      if (uVar1 == 600) {
LAB_007e92e0:
        FUN_007e8c70(uVar1);
        return 1;
      }
      if (uVar1 < 0x9a) {
        if (uVar1 == 0x99) {
          (**(code **)(*param_1 + 0x5c))(0);
          FUN_00604210();
          FUN_00680380(1);
          return 1;
        }
        if ((0x96 < uVar1) && (uVar1 < 0x99)) {
          local_34 = 0x3ea;
          local_30 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_34);
          return 1;
        }
      }
      else if (500 < uVar1) {
        if (0x1fa < uVar1) {
          return 1;
        }
        goto LAB_007e92e0;
      }
    }
    else if (19999 < uVar1) {
      if (uVar1 < 0x4e23) {
        iVar3 = FUN_00604210();
        *(uint *)(iVar3 + 0xa80) = uVar1 - 20000;
        (**(code **)(*param_1 + 0xac))();
      }
      else if (uVar1 == 0x4e23) goto LAB_007e92e0;
    }
switchD_007e9091_default:
    return 1;
  }
  if (uVar1 == 0x96) {
    local_40 = 0xd8;
    local_3c = 0x7f;
    local_38 = 0x2986;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_40);
    return 1;
  }
  switch(uVar1 - 0x65) {
  case 0:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_18 = &local_14;
    local_1c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_1c);
    puVar2 = &param_2;
    param_2 = 0x3e9;
    uVar4 = 0x7c;
    break;
  case 1:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_20 = &local_14;
    local_24 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_24);
    puVar2 = &local_8;
    local_8 = 0x3e9;
    uVar4 = 0x7d;
    break;
  case 2:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_28 = &local_14;
    local_2c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_2c);
    puVar2 = &local_c;
    local_c = 0x3e9;
    uVar4 = 0x7e;
    break;
  case 3:
    if (*(int *)(param_1[0x32] + 0x3c) == 1) {
      FUN_009c0fe0();
      return 1;
    }
    FUN_009c0f00(1);
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    goto LAB_007e90f1;
  default:
    goto switchD_007e9091_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar2);
LAB_007e90f1:
  FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
  return 1;
}



// --- FUN_007e9330 @ 007e9330 (1088 bytes) ---

byte __thiscall FUN_007e9330(int *param_1,undefined4 param_2)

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
  int iVar30;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x32,0x2956,"..\\BotBackWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x259,0x295d,"..\\BotBackWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x99,0x127,"..\\BotBackWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x98,0x128,"..\\BotBackWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xc9,0x2979,"..\\BotBackWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0xcb,0x297a,"..\\BotBackWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xcc,0x297b,"..\\BotBackWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0xd2,0x297c,"..\\BotBackWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0xcd,0x297d,"..\\BotBackWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0xd3,0x288,"..\\BotBackWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0xd4,0x287,"..\\BotBackWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0xce,0x297e,"..\\BotBackWnd.cpp");
    bVar14 = FUN_006d36d0(param_1[1],0xd5,0x297f,"..\\BotBackWnd.cpp");
    bVar15 = FUN_006d36d0(param_1[1],0xcf,0x2980,"..\\BotBackWnd.cpp");
    bVar16 = FUN_006d36d0(param_1[1],0xd0,0x2981,"..\\BotBackWnd.cpp");
    bVar17 = FUN_006d36d0(param_1[1],0xd1,0x2978,"..\\BotBackWnd.cpp");
    bVar18 = FUN_006d36d0(param_1[1],0xd6,0x297c,"..\\BotBackWnd.cpp");
    bVar19 = FUN_006d36d0(param_1[1],0xd7,0x297c,"..\\BotBackWnd.cpp");
    bVar20 = FUN_006d36d0(param_1[1],30000,11999,"..\\BotBackWnd.cpp");
    bVar21 = FUN_006d36d0(param_1[1],0x7531,12000,"..\\BotBackWnd.cpp");
    bVar22 = FUN_006d36d0(param_1[1],0x7532,0x2ee1,"..\\BotBackWnd.cpp");
    bVar23 = FUN_006d36d0(param_1[1],0x7533,0x2ee2,"..\\BotBackWnd.cpp");
    bVar24 = FUN_006d36d0(param_1[1],0x7534,0x2ee3,"..\\BotBackWnd.cpp");
    bVar25 = FUN_006d36d0(param_1[1],0x7535,0x2ee4,"..\\BotBackWnd.cpp");
    bVar26 = FUN_006e3de0(param_1 + 0x2f,0x65,"..\\BotBackWnd.cpp");
    bVar27 = FUN_006e3de0(param_1 + 0x30,0x66,"..\\BotBackWnd.cpp");
    bVar28 = FUN_006e3de0(param_1 + 0x31,0x67,"..\\BotBackWnd.cpp");
    bVar29 = FUN_006e3de0(param_1 + 0x32,0x68,"..\\BotBackWnd.cpp");
    if (param_1[0x2f] != 0) {
      iVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
      if (*(uint *)(iVar30 + 0x18) < 0x10) {
        iVar30 = iVar30 + 4;
      }
      else {
        iVar30 = *(int *)(iVar30 + 4);
      }
      FUN_009c15e0(iVar30);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x30] != 0) {
      iVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x259e);
      if (*(uint *)(iVar30 + 0x18) < 0x10) {
        iVar30 = iVar30 + 4;
      }
      else {
        iVar30 = *(int *)(iVar30 + 4);
      }
      FUN_009c15e0(iVar30);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x31] != 0) {
      iVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a0);
      if (*(uint *)(iVar30 + 0x18) < 0x10) {
        iVar30 = iVar30 + 4;
      }
      else {
        iVar30 = *(int *)(iVar30 + 4);
      }
      FUN_009c15e0(iVar30);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x32] != 0) {
      iVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2978);
      if (*(uint *)(iVar30 + 0x18) < 0x10) {
        iVar30 = iVar30 + 4;
      }
      else {
        iVar30 = *(int *)(iVar30 + 4);
      }
      FUN_009c15e0(iVar30);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29;
  }
  return 0;
}



// --- FUN_007e9770 @ 007e9770 (551 bytes) ---

void __thiscall FUN_007e9770(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  char ***pppcVar6;
  long lVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_88 [28];
  undefined1 local_6c [32];
  char **local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  char **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a62d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    local_14 = param_1;
    uVar2 = FUN_009c0700(param_2);
    iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",uVar5);
    }
    else {
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (char **)((uint)local_4c[0] & 0xffffff00);
      local_8 = 0;
      uVar2 = FUN_009c6840(local_34,0);
      local_8._0_1_ = 1;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8._0_1_ = 0;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
      pppcVar6 = (char ***)local_4c[0];
      if (local_38 < 0x10) {
        pppcVar6 = local_4c;
      }
      lVar4 = _atol((char *)pppcVar6);
      local_18 = FUN_00604210();
      switch(uVar5) {
      case 0x191:
        *(long *)(local_18 + 0xa18) = lVar4;
        break;
      case 0x192:
      case 0x194:
        param_2 = 0;
        cVar1 = FUN_0070b390(&param_2,0x192,"..\\BotBackWnd.cpp");
        if (cVar1 == '\0') {
LAB_007e98fa:
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        local_1c = 0xf;
        local_20 = 0;
        local_30[0] = (char **)((uint)local_30[0] & 0xffffff00);
        local_8._0_1_ = 2;
        uVar5 = FUN_009c6840(local_6c,0);
        local_8._0_1_ = 3;
        FUN_004095b0(uVar5,0,0xffffffff);
        local_8._0_1_ = 2;
        FUN_006703d0();
        pppcVar6 = (char ***)local_30[0];
        if (local_1c < 0x10) {
          pppcVar6 = local_30;
        }
        lVar4 = _atol((char *)pppcVar6);
        cVar1 = FUN_0070b390(&param_2,0x194,"..\\BotBackWnd.cpp");
        if (cVar1 == '\0') {
          FUN_006703d0();
          goto LAB_007e98fa;
        }
        uVar5 = FUN_009c6840(local_88,0);
        local_8._0_1_ = 4;
        FUN_004095b0(uVar5,0,0xffffffff);
        FUN_006703d0();
        pppcVar6 = (char ***)local_30[0];
        if (local_1c < 0x10) {
          pppcVar6 = local_30;
        }
        lVar7 = _atol((char *)pppcVar6);
        *(long *)(local_18 + 0xa20) = lVar4 * 0xe10 + lVar7 * 0x3c;
        FUN_006703d0();
        break;
      case 0x193:
        *(long *)(local_18 + 0xa28) = lVar4;
      }
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007e99b0 @ 007e99b0 (2519 bytes) ---

void __fastcall FUN_007e99b0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *****pppppuVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_38 [4];
  undefined4 ****local_34 [4];
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a63f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  local_18 = FUN_00604210();
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(600);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",600);
    }
    else {
      FUN_009c0f00(*(char *)(local_18 + 0x8b8) != '\0');
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x1f5);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x1f5);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa10));
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x1f6);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x1f6);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa14));
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x1f7);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x1f7);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa1c));
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x1f8);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x1f8);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa24));
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x1f9);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x1f9);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa2c));
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x1fa);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x1fa);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa30));
    }
  }
  local_14 = 0;
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x191);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 99;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x192);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 99;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x194);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x194);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 0x3b;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x193);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x193);
    }
    else {
      *(undefined4 *)(local_14 + 0xb8) = 99;
      *(undefined4 *)(local_14 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x191);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (local_1c[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x192);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (local_1c[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x194);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x194);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  if (local_1c[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x193);
    local_14 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x193);
    }
    else {
      *(undefined4 *)(local_14 + 0xc0) = 1;
    }
  }
  iVar3 = local_18;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ****)((uint)local_34[0] & 0xffffff00);
  local_8 = 0;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0xa18));
  pcVar8 = pcVar4;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
  if (*(int *)(iVar3 + 0xa18) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x191,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x191,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_38);
    }
  }
  iVar3 = *(int *)(iVar3 + 0xa20);
  iVar5 = iVar3 / 0xe10;
  iVar3 = (iVar3 % 0xe10) / 0x3c;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,iVar5);
  pcVar8 = pcVar4;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
  if (iVar5 < 1) {
    cVar1 = FUN_0070b390(&local_14,0x192,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x192,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_38);
    }
  }
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,iVar3);
  pcVar8 = pcVar4;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
  if (iVar3 < 1) {
    cVar1 = FUN_0070b390(&local_14,0x194,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x194,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_38);
    }
  }
  iVar3 = local_18;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_18 + 0xa28));
  pcVar8 = pcVar4;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
  if (*(int *)(iVar3 + 0xa28) < 1) {
    cVar1 = FUN_0070b390(&local_14,0x193,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_14,0x193,"..\\BotBackWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_38);
    }
  }
  iVar5 = 0x12d;
  puVar9 = (undefined4 *)(iVar3 + 0xa34);
  iVar3 = 3;
  do {
    (**(code **)(*local_1c + 0xe0))(iVar5,*puVar9,puVar9[0x75]);
    piVar6 = local_1c;
    iVar5 = iVar5 + 1;
    puVar9 = puVar9 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 20000;
  do {
    if (piVar6[1] != 0) {
      uVar13 = 0;
      pTVar12 = &CButton::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar2 = FUN_009c0700(iVar3);
      iVar5 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\BotBackWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(*(int *)(local_18 + 0xa80) == iVar3 + -20000);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x4e23);
  if (piVar6[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x7534);
    piVar6 = (int *)___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x7534);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee3);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
      if ((*(char *)(local_18 + 0x50c) == '\0') || (*(int *)(local_18 + 0x13bc) == 0)) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        uVar2 = FUN_004dcc30();
        uVar2 = FUN_004dcc30(uVar2);
      }
      else {
        uVar2 = FUN_004dcc30();
        uVar2 = FUN_004dcc30(uVar2);
      }
      FUN_004ff500(local_38,"%ld,%ld",uVar2);
      pppppuVar7 = (undefined4 *****)local_34[0];
      if (local_20 < 0x10) {
        pppppuVar7 = local_34;
      }
      (**(code **)(*piVar6 + 0x48))(pppppuVar7,DAT_00d44290,1);
    }
  }
  if (local_1c[1] != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0x4e23);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBackWnd.cpp",0x4e23);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_18 + 0xa84));
    }
  }
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34[0]);
}



// --- FUN_007ea390 @ 007ea390 (38 bytes) ---

uint FUN_007ea390(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if ((400 < uVar1) && (uVar1 < 0x195)) {
    uVar1 = FUN_007e9770(uVar1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_007ea3c0 @ 007ea3c0 (36 bytes) ---

undefined4 * __thiscall FUN_007ea3c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CBotBackWnd::vftable;
  FUN_007978f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007ea3f0 @ 007ea3f0 (102 bytes) ---

undefined4 * __fastcall FUN_007ea3f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a658;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00797b50();
  local_8 = 0;
  *param_1 = CBotOtherWnd::vftable;
  FUN_009c0290(0x7e);
  FUN_009bf5a0();
  param_1[0x29] = 0x12d;
  param_1[0x2a] = 0x132;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007ea470 @ 007ea470 (5 bytes) ---

undefined1 FUN_007ea470(void)

{
  return 1;
}



// --- FUN_007ea480 @ 007ea480 (138 bytes) ---

void FUN_007ea480(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 == 0x12d) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x62c) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x9d8) = param_2;
  }
  if (param_1 == 0x12e) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x638) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x9e4) = param_2;
  }
  if (param_1 - 0x12fU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 400 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x53c + param_1 * 4) = param_2;
  }
  if (param_1 == 0x132) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x660) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xa0c) = param_2;
  }
  return;
}



// --- FUN_007ea510 @ 007ea510 (138 bytes) ---

void FUN_007ea510(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 == 0x12d) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x800) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xbac) = param_2;
  }
  if (param_1 == 0x12e) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x80c) = param_2;
    }
    *(undefined4 *)(iVar1 + 3000) = param_2;
  }
  if (param_1 - 0x12fU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x364 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x710 + param_1 * 4) = param_2;
  }
  if (param_1 == 0x132) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x834) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xbe0) = param_2;
  }
  return;
}



// --- FUN_007ea5a0 @ 007ea5a0 (331 bytes) ---

void __thiscall FUN_007ea5a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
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
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",param_2);
    }
    else {
      bVar4 = *(int *)(iVar2 + 0x3c) == 1;
      uVar3 = (uint)bVar4;
      iVar2 = FUN_00604210();
      switch(param_2) {
      case 0x1f5:
        *(uint *)(iVar2 + 0x9c0) = uVar3;
        return;
      case 0x1f6:
        *(uint *)(iVar2 + 0x9c4) = uVar3;
        return;
      case 0x1f7:
        *(uint *)(iVar2 + 0x9c8) = uVar3;
        return;
      case 0x1f8:
        *(uint *)(iVar2 + 0x9cc) = uVar3;
        return;
      case 0x1f9:
        *(uint *)(iVar2 + 0x9d0) = uVar3;
        return;
      case 0x1fa:
        *(uint *)(iVar2 + 0x9dc) = uVar3;
        return;
      case 0x1fb:
        *(uint *)(iVar2 + 0x9e8) = uVar3;
        return;
      case 0x1fc:
        *(uint *)(iVar2 + 0x9ec) = uVar3;
        return;
      case 0x1fd:
        *(uint *)(iVar2 + 0x9f0) = uVar3;
        return;
      case 0x1fe:
        *(uint *)(iVar2 + 0x9f4) = uVar3;
        return;
      case 0x1ff:
        *(uint *)(iVar2 + 0xa04) = uVar3;
        return;
      case 0x200:
        *(uint *)(iVar2 + 0xa08) = uVar3;
        break;
      case 600:
        *(bool *)(iVar2 + 0x8b8) = bVar4;
        return;
      }
    }
  }
  return;
}



// --- FUN_007ea790 @ 007ea790 (661 bytes) ---

undefined4 __thiscall FUN_007ea790(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x121) {
    if (iVar2 == 0x120) {
      (**(code **)(*param_1 + 0xec))
                ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2],
                 *(undefined2 *)((int)param_2 + 10),(short)param_2[3],
                 *(undefined2 *)((int)param_2 + 0xe));
      return 1;
    }
    if (iVar2 < 0x88) {
      if (iVar2 == 0x87) {
        (**(code **)(*param_1 + 0xa8))();
        return 1;
      }
      if (iVar2 == 0x1e) {
        (**(code **)(*param_1 + 0xf4))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x1f) {
        (**(code **)(*param_1 + 0xfc))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
    }
    else {
      if (iVar2 == 0x89) {
        (**(code **)(*param_1 + 0x104))((short)param_2[1]);
        return 1;
      }
      if (iVar2 == 0x11f) {
        (**(code **)(*param_1 + 0xf0))
                  ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2]);
        return 1;
      }
    }
  }
  else if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        if (param_1[0x31] != 0) {
          FUN_009c0f00(1);
        }
        if (param_1[0x2f] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x30] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x32] != 0) {
          FUN_009c0f00(0);
        }
        (**(code **)(*param_1 + 0x5c))(1);
        (**(code **)(*param_1 + 0xac))();
        return 1;
      }
    }
    else if (iVar2 == 0x121) {
      iVar2 = FUN_00604210();
      param_2 = (int *)0x0;
      cVar1 = FUN_006e3de0(&param_2,600,"..\\BotOtherWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(*(char *)(iVar2 + 0x8b8) != '\0');
        return 1;
      }
    }
    else if (iVar2 == 0x127) {
      (**(code **)(*param_1 + 0xac))();
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_00604210();
    FUN_00680380(0);
  }
  else if (iVar2 == 0x3ec) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0xac))();
      return 1;
    }
  }
  return 1;
}



// --- FUN_007eaa30 @ 007eaa30 (629 bytes) ---

undefined4 __thiscall FUN_007eaa30(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BotOtherWnd.cpp",0xaa);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (0x96 < uVar1) {
    if (uVar1 < 0x201) {
      if (uVar1 < 0x1f5) {
        if (uVar1 < 0x97) {
          return 1;
        }
        if (0x98 < uVar1) {
          if (uVar1 != 0x99) {
            return 1;
          }
          (**(code **)(*param_1 + 0x5c))(0);
          FUN_00604210();
          FUN_00680380(1);
          return 1;
        }
        local_34 = 0x3ea;
        local_30 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_34);
        return 1;
      }
    }
    else if (uVar1 != 600) {
      return 1;
    }
    FUN_007ea5a0(uVar1);
switchD_007eaa81_default:
    return 1;
  }
  if (uVar1 == 0x96) {
    local_40 = 0xd8;
    local_3c = 0x7e;
    local_38 = 0x2985;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_40);
    return 1;
  }
  switch(uVar1 - 0x65) {
  case 0:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar3[1];
    local_14 = *puVar3;
    local_18 = &local_14;
    local_1c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_1c);
    puVar3 = &param_2;
    param_2 = 0x3e9;
    uVar4 = 0x7c;
    break;
  case 1:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar3[1];
    local_14 = *puVar3;
    local_20 = &local_14;
    local_24 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_24);
    puVar3 = &local_8;
    local_8 = 0x3e9;
    uVar4 = 0x7d;
    break;
  case 2:
    if (*(int *)(param_1[0x31] + 0x3c) != 1) {
      FUN_009c0f00(1);
      FUN_009c0fe0();
      FUN_009c0fe0();
      FUN_009c0fe0();
    }
    FUN_009c0fe0();
    return 1;
  case 3:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar3[1];
    local_14 = *puVar3;
    local_28 = &local_14;
    local_2c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_2c);
    puVar3 = &local_c;
    local_c = 0x3e9;
    uVar4 = 0x7f;
    break;
  default:
    goto switchD_007eaa81_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar3);
  FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
  return 1;
}



// --- FUN_007eacc0 @ 007eacc0 (1062 bytes) ---

byte __thiscall FUN_007eacc0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x32,0x2956,"..\\BotOtherWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x259,0x295d,"..\\BotOtherWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x99,0x127,"..\\BotOtherWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x98,0x128,"..\\BotOtherWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xc9,0x2969,"..\\BotOtherWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0xca,0x296a,"..\\BotOtherWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xcb,0x296b,"..\\BotOtherWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0xcc,0x296c,"..\\BotOtherWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0xcd,0x296d,"..\\BotOtherWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0xce,0x296e,"..\\BotOtherWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0xd0,0x296f,"..\\BotOtherWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0xd1,0x296f,"..\\BotOtherWnd.cpp");
    bVar14 = FUN_006d36d0(param_1[1],0xda,0x2970,"..\\BotOtherWnd.cpp");
    bVar15 = FUN_006d36d0(param_1[1],0xcf,0x2971,"..\\BotOtherWnd.cpp");
    bVar16 = FUN_006d36d0(param_1[1],0xdb,0x2972,"..\\BotOtherWnd.cpp");
    bVar17 = FUN_006d36d0(param_1[1],0xd2,0x2973,"..\\BotOtherWnd.cpp");
    bVar18 = FUN_006d36d0(param_1[1],0xd3,0x221,"..\\BotOtherWnd.cpp");
    bVar19 = FUN_006d36d0(param_1[1],0xd4,0x2974,"..\\BotOtherWnd.cpp");
    bVar20 = FUN_006d36d0(param_1[1],0xd5,0x296f,"..\\BotOtherWnd.cpp");
    bVar21 = FUN_006d36d0(param_1[1],0xd6,0x2975,"..\\BotOtherWnd.cpp");
    bVar22 = FUN_006d36d0(param_1[1],0xd7,0x2976,"..\\BotOtherWnd.cpp");
    bVar23 = FUN_006d36d0(param_1[1],0xd8,0x296f,"..\\BotOtherWnd.cpp");
    bVar24 = FUN_006d36d0(param_1[1],0xd9,0x2977,"..\\BotOtherWnd.cpp");
    bVar25 = FUN_006e3de0(param_1 + 0x2f,0x65,"..\\BotOtherWnd.cpp");
    bVar26 = FUN_006e3de0(param_1 + 0x30,0x66,"..\\BotOtherWnd.cpp");
    bVar27 = FUN_006e3de0(param_1 + 0x31,0x67,"..\\BotOtherWnd.cpp");
    bVar28 = FUN_006e3de0(param_1 + 0x32,0x68,"..\\BotOtherWnd.cpp");
    if (param_1[0x2f] != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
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
      FUN_009c0f00(1);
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
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28;
  }
  return 0;
}



// --- FUN_007eb0f0 @ 007eb0f0 (261 bytes) ---

void __thiscall FUN_007eb0f0(int param_1,int param_2)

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
  puStack_c = &LAB_00c0a672;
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",param_2);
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
      if (param_2 == 0x191) {
        *(long *)(iVar2 + 0x9d4) = lVar3;
      }
      else if (param_2 == 0x192) {
        *(long *)(iVar2 + 0x9e0) = lVar3;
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



// --- FUN_007eb200 @ 007eb200 (2055 bytes) ---

void __fastcall FUN_007eb200(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a684;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  local_14 = FUN_00604210();
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(600);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",600);
    }
    else {
      FUN_009c0f00(*(char *)(local_14 + 0x8b8) != '\0');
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1f5);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9c0));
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1f6);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9c4));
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1f7);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9c8));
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1f8);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9cc));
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1f9);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9d0));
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
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1fa);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9dc));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1fb);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1fb);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9e8));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1fc);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1fc);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9ec));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1fd);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1fd);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9f0));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1fe);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1fe);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9f4));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x1ff);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x1ff);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0xa04));
    }
  }
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x200);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x200);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0xa08));
    }
  }
  local_18 = 0;
  if (param_1[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x191);
    local_18 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_18 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_18 + 0xb8) = 999;
      *(undefined4 *)(local_18 + 0xbc) = 0;
    }
  }
  if (local_1c[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x192);
    local_18 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_18 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_18 + 0xb8) = 999;
      *(undefined4 *)(local_18 + 0xbc) = 0;
    }
  }
  if (local_1c[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x191);
    local_18 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_18 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_18 + 0xc0) = 1;
    }
  }
  if (local_1c[1] != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_009c0700(0x192);
    local_18 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    if (local_18 == 0) {
      FUN_009bfc70("..\\BotOtherWnd.cpp",0x192);
    }
    else {
      *(undefined4 *)(local_18 + 0xc0) = 1;
    }
  }
  iVar4 = local_14;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_8 = 0;
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_14 + 0x9d4));
  pcVar6 = pcVar5;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  if (*(int *)(iVar4 + 0x9d4) < 1) {
    cVar2 = FUN_0070b390(&local_18,0x191,"..\\BotOtherWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar2 = FUN_0070b390(&local_18,0x191,"..\\BotOtherWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c98d0(local_38);
    }
  }
  pcVar5 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar4 + 0x9e0));
  pcVar6 = pcVar5;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  if (*(int *)(iVar4 + 0x9e0) < 1) {
    cVar2 = FUN_0070b390(&local_18,0x192,"..\\BotOtherWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar2 = FUN_0070b390(&local_18,0x192,"..\\BotOtherWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c98d0(local_38);
    }
  }
  iVar4 = local_14;
  piVar1 = local_1c;
  (**(code **)(*local_1c + 0xe0))
            (0x12d,*(undefined4 *)(local_14 + 0x9d8),*(undefined4 *)(local_14 + 0xbac));
  (**(code **)(*piVar1 + 0xe0))(0x12e,*(undefined4 *)(iVar4 + 0x9e4),*(undefined4 *)(iVar4 + 3000));
  iVar8 = 0x12f;
  puVar7 = (undefined4 *)(iVar4 + 0x9f8);
  iVar4 = 3;
  do {
    (**(code **)(*local_1c + 0xe0))(iVar8,*puVar7,puVar7[0x75]);
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (**(code **)(*local_1c + 0xe0))
            (0x132,*(undefined4 *)(local_14 + 0xa0c),*(undefined4 *)(local_14 + 0xbe0));
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_007eba10 @ 007eba10 (38 bytes) ---

uint FUN_007eba10(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if ((400 < uVar1) && (uVar1 < 0x193)) {
    uVar1 = FUN_007eb0f0(uVar1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_007eba40 @ 007eba40 (36 bytes) ---

undefined4 * __thiscall FUN_007eba40(undefined4 *param_1,byte param_2)

{
  *param_1 = CBotOtherWnd::vftable;
  FUN_007978f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007eba70 @ 007eba70 (102 bytes) ---

undefined4 * __fastcall FUN_007eba70(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0a698;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00797b50();
  local_8 = 0;
  *param_1 = CBotBattleWnd::vftable;
  FUN_009c0290(0x7d);
  FUN_009bf5a0();
  param_1[0x29] = 0x12d;
  param_1[0x2a] = 0x146;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007ebaf0 @ 007ebaf0 (5 bytes) ---

undefined1 FUN_007ebaf0(void)

{
  return 1;
}



// --- FUN_007ebb00 @ 007ebb00 (141 bytes) ---

void FUN_007ebb00(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 2) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xd8 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x484 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x12fU < 8) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xdc + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x488 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x137U < 8) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xe0 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x48c + param_1 * 4) = param_2;
  }
  if (param_1 - 0x13fU < 8) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xe8 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x494 + param_1 * 4) = param_2;
  }
  return;
}



// --- FUN_007ebb90 @ 007ebb90 (141 bytes) ---

void FUN_007ebb90(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 2) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x2ac + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x658 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x12fU < 8) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x2b0 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x65c + param_1 * 4) = param_2;
  }
  if (param_1 - 0x137U < 8) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x2b4 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x660 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x13fU < 8) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 700 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x668 + param_1 * 4) = param_2;
  }
  return;
}



// --- FUN_007ebc20 @ 007ebc20 (267 bytes) ---

void __thiscall FUN_007ebc20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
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
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",param_2);
    }
    else {
      bVar4 = *(int *)(iVar2 + 0x3c) == 1;
      uVar3 = (uint)bVar4;
      iVar2 = FUN_00604210();
      switch(param_2) {
      case 0x1f5:
        *(uint *)(iVar2 + 0x934) = uVar3;
        return;
      case 0x1f6:
        *(uint *)(iVar2 + 0x940) = uVar3;
        return;
      case 0x1f7:
        *(uint *)(iVar2 + 0x964) = uVar3;
        return;
      case 0x1f8:
        *(uint *)(iVar2 + 0x988) = uVar3;
        return;
      case 0x1f9:
        *(uint *)(iVar2 + 0x9b0) = uVar3;
        return;
      case 0x1fa:
        *(uint *)(iVar2 + 0x9b4) = uVar3;
        return;
      case 0x1fb:
        *(uint *)(iVar2 + 0x9b8) = uVar3;
        return;
      case 0x1fc:
        *(uint *)(iVar2 + 0x9bc) = uVar3;
        break;
      case 600:
        *(bool *)(iVar2 + 0x8b8) = bVar4;
        return;
      }
    }
  }
  return;
}



// --- FUN_007ebdc0 @ 007ebdc0 (661 bytes) ---

undefined4 __thiscall FUN_007ebdc0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x121) {
    if (iVar2 == 0x120) {
      (**(code **)(*param_1 + 0xec))
                ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2],
                 *(undefined2 *)((int)param_2 + 10),(short)param_2[3],
                 *(undefined2 *)((int)param_2 + 0xe));
      return 1;
    }
    if (iVar2 < 0x88) {
      if (iVar2 == 0x87) {
        (**(code **)(*param_1 + 0xa8))();
        return 1;
      }
      if (iVar2 == 0x1e) {
        (**(code **)(*param_1 + 0xf4))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x1f) {
        (**(code **)(*param_1 + 0xfc))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
    }
    else {
      if (iVar2 == 0x89) {
        (**(code **)(*param_1 + 0x104))((short)param_2[1]);
        return 1;
      }
      if (iVar2 == 0x11f) {
        (**(code **)(*param_1 + 0xf0))
                  ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2]);
        return 1;
      }
    }
  }
  else if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        if (param_1[0x30] != 0) {
          FUN_009c0f00(1);
        }
        if (param_1[0x2f] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x31] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x32] != 0) {
          FUN_009c0f00(0);
        }
        (**(code **)(*param_1 + 0x5c))(1);
        (**(code **)(*param_1 + 0xac))();
        return 1;
      }
    }
    else if (iVar2 == 0x121) {
      iVar2 = FUN_00604210();
      param_2 = (int *)0x0;
      cVar1 = FUN_006e3de0(&param_2,600,"..\\BotBattleWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(*(char *)(iVar2 + 0x8b8) != '\0');
        return 1;
      }
    }
    else if (iVar2 == 0x127) {
      (**(code **)(*param_1 + 0xac))();
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_00604210();
    FUN_00680380(0);
  }
  else if (iVar2 == 0x3ec) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0xac))();
      return 1;
    }
  }
  return 1;
}



// --- FUN_007ec060 @ 007ec060 (639 bytes) ---

undefined4 __thiscall FUN_007ec060(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BotBattleWnd.cpp",0x94);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (0x96 < uVar1) {
    if (uVar1 < 0x1fd) {
      if (uVar1 < 0x1f5) {
        if (uVar1 < 0x97) {
          return 1;
        }
        if (0x98 < uVar1) {
          if (uVar1 != 0x99) {
            return 1;
          }
          (**(code **)(*param_1 + 0x5c))(0);
          FUN_00604210();
          FUN_00680380(1);
          return 1;
        }
        local_34 = 0x3ea;
        local_30 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_34);
        return 1;
      }
    }
    else if (uVar1 != 600) {
      return 1;
    }
    FUN_007ebc20(uVar1);
switchD_007ec0b1_default:
    return 1;
  }
  if (uVar1 == 0x96) {
    local_40 = 0xd8;
    local_3c = 0x7d;
    local_38 = 0x2984;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_40);
    return 1;
  }
  switch(uVar1 - 0x65) {
  case 0:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar3[1];
    local_14 = *puVar3;
    local_18 = &local_14;
    local_1c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_1c);
    puVar3 = &param_2;
    param_2 = 0x3e9;
    uVar4 = 0x7c;
    break;
  case 1:
    if (*(int *)(param_1[0x30] + 0x3c) == 1) {
      FUN_009c0fe0();
      return 1;
    }
    FUN_009c0f00(1);
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    goto LAB_007ec111;
  case 2:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar3[1];
    local_14 = *puVar3;
    local_20 = &local_14;
    local_24 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
    puVar3 = &local_8;
    local_8 = 0x3e9;
    uVar4 = 0x7e;
    break;
  case 3:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar3[1];
    local_14 = *puVar3;
    local_28 = &local_14;
    local_2c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_2c);
    puVar3 = &local_c;
    local_c = 0x3e9;
    uVar4 = 0x7f;
    break;
  default:
    goto switchD_007ec0b1_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar3);
LAB_007ec111:
  FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
  return 1;
}



// --- FUN_007ec2f0 @ 007ec2f0 (822 bytes) ---

byte __thiscall FUN_007ec2f0(int *param_1,undefined4 param_2)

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
  int iVar20;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x32,0x2956,"..\\BotBattleWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x259,0x295d,"..\\BotBattleWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x99,0x127,"..\\BotBattleWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x98,0x128,"..\\BotBattleWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xc9,0x2987,"..\\BotBattleWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0xca,0x2960,"..\\BotBattleWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xcb,0x2961,"..\\BotBattleWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0xcc,0x2962,"..\\BotBattleWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0xcd,0x2963,"..\\BotBattleWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0xce,0x2964,"..\\BotBattleWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0xcf,0x2965,"..\\BotBattleWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0xd0,0x2966,"..\\BotBattleWnd.cpp");
    bVar14 = FUN_006d36d0(param_1[1],0xd1,0x2967,"..\\BotBattleWnd.cpp");
    bVar15 = FUN_006d36d0(param_1[1],0xd2,0x2968,"..\\BotBattleWnd.cpp");
    bVar16 = FUN_006e3de0(param_1 + 0x2f,0x65,"..\\BotBattleWnd.cpp");
    bVar17 = FUN_006e3de0(param_1 + 0x30,0x66,"..\\BotBattleWnd.cpp");
    bVar18 = FUN_006e3de0(param_1 + 0x31,0x67,"..\\BotBattleWnd.cpp");
    bVar19 = FUN_006e3de0(param_1 + 0x32,0x68,"..\\BotBattleWnd.cpp");
    if (param_1[0x2f] != 0) {
      iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        iVar20 = iVar20 + 4;
      }
      else {
        iVar20 = *(int *)(iVar20 + 4);
      }
      FUN_009c15e0(iVar20);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x30] != 0) {
      iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x259e);
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        iVar20 = iVar20 + 4;
      }
      else {
        iVar20 = *(int *)(iVar20 + 4);
      }
      FUN_009c15e0(iVar20);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    if (param_1[0x31] != 0) {
      iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a0);
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        iVar20 = iVar20 + 4;
      }
      else {
        iVar20 = *(int *)(iVar20 + 4);
      }
      FUN_009c15e0(iVar20);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    if (param_1[0x32] != 0) {
      iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2978);
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        iVar20 = iVar20 + 4;
      }
      else {
        iVar20 = *(int *)(iVar20 + 4);
      }
      FUN_009c15e0(iVar20);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19;
  }
  return 0;
}



// --- FUN_007ec630 @ 007ec630 (242 bytes) ---

void __thiscall FUN_007ec630(int param_1,int param_2)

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
  puStack_c = &LAB_00c0a6b2;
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
      FUN_009bfc70("..\\BotBattleWnd.cpp",param_2);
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
      if (param_2 == 0x191) {
        *(long *)(iVar2 + 0x98c) = lVar3;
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



// --- FUN_007ec730 @ 007ec730 (1463 bytes) ---

void __fastcall FUN_007ec730(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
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
  puStack_c = &LAB_00c0a6c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00604210();
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(600);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",600);
    }
    else {
      FUN_009c0f00(*(char *)(local_14 + 0x8b8) != '\0');
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1f5);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1f5);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x934));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1f6);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1f6);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x940));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1f7);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1f7);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x964));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1f8);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1f8);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x988));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1f9);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1f9);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9b0));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1fa);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1fa);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9b4));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1fb);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1fb);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9b8));
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1fc);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x1fc);
    }
    else {
      FUN_009c0f00(0 < *(int *)(local_14 + 0x9bc));
    }
  }
  local_18 = 0;
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x191);
    local_18 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (local_18 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_18 + 0xb8) = 99;
      *(undefined4 *)(local_18 + 0xbc) = 0;
    }
  }
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x191);
    local_18 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (local_18 == 0) {
      FUN_009bfc70("..\\BotBattleWnd.cpp",0x191);
    }
    else {
      *(undefined4 *)(local_18 + 0xc0) = 1;
    }
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_14 + 0x98c));
  pcVar5 = pcVar4;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
  if (*(int *)(local_14 + 0x98c) < 1) {
    cVar1 = FUN_0070b390(&local_18,0x191,"..\\BotBattleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    cVar1 = FUN_0070b390(&local_18,0x191,"..\\BotBattleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c98d0(local_34);
    }
  }
  iVar3 = 0x12d;
  puVar6 = (undefined4 *)(local_14 + 0x938);
  local_18 = 2;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar6,puVar6[0x75]);
    iVar3 = iVar3 + 1;
    puVar6 = puVar6 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  iVar3 = 0x12f;
  puVar6 = (undefined4 *)(local_14 + 0x944);
  local_18 = 8;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar6,puVar6[0x75]);
    iVar3 = iVar3 + 1;
    puVar6 = puVar6 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  iVar3 = 0x137;
  puVar6 = (undefined4 *)(local_14 + 0x968);
  local_18 = 8;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar6,puVar6[0x75]);
    iVar3 = iVar3 + 1;
    puVar6 = puVar6 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  iVar3 = 0x13f;
  puVar6 = (undefined4 *)(local_14 + 0x990);
  local_18 = 8;
  do {
    (**(code **)(*param_1 + 0xe0))(iVar3,*puVar6,puVar6[0x75]);
    iVar3 = iVar3 + 1;
    puVar6 = puVar6 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_007ecd00 @ 007ecd00 (31 bytes) ---

uint FUN_007ecd00(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 == 0x191) {
    uVar1 = FUN_007ec630(0x191);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_007ecd20 @ 007ecd20 (36 bytes) ---

undefined4 * __thiscall FUN_007ecd20(undefined4 *param_1,byte param_2)

{
  *param_1 = CBotBattleWnd::vftable;
  FUN_007978f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007ecd50 @ 007ecd50 (86 bytes) ---

int FUN_007ecd50(short param_1)

{
  if ((param_1 == 1) || (param_1 == 2)) {
    return 5;
  }
  if ((param_1 != 3) && (param_1 != 4)) {
    if ((param_1 != 5) && (param_1 != 6)) {
      return (-(uint)(param_1 != 7) & 0xfffffff7) + 8;
    }
    return 7;
  }
  return 6;
}



// --- FUN_007ecdb0 @ 007ecdb0 (24 bytes) ---

undefined4 * __fastcall FUN_007ecdb0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CInviteDlg::vftable;
  DAT_00d77108 = param_1;
  return param_1;
}



// --- FUN_007ecdf0 @ 007ecdf0 (38 bytes) ---

undefined4 * __thiscall FUN_007ecdf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  *param_1 = CBeInviteDlg::vftable;
  DAT_00d77110 = param_2;
  DAT_00d7710c = param_1;
  return param_1;
}



