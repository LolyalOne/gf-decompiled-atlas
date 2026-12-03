// === GrandFantasia.exe FULL DECOMPILE batch_0439.c (funcs 17521..17560 / 52225) ===

// --- FUN_00897de0 @ 00897de0 (267 bytes) ---

undefined4 FUN_00897de0(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (((uVar1 - 41000 < 0x12f) && (uVar3 = (uVar1 % 1000) / 100, uVar3 < 4)) &&
     ((**(code **)(*DAT_00d76b9c + 8))(0xe1), DAT_00d774e0 != 0)) {
    puVar2 = (undefined2 *)FUN_00629ac0(uVar3);
    FUN_00897d30(*puVar2);
  }
  if (uVar1 == 11000) {
    if ((-1 < *(int *)(param_1 + 0x1c)) &&
       ((**(code **)(*DAT_00d76b9c + 8))(0xe1), DAT_00d774e0 != 0)) {
      FUN_00897d30(*(undefined4 *)(param_1 + 0x1c));
      return 1;
    }
  }
  else if ((uVar1 - 0x2ee1 < 4) && ((**(code **)(*DAT_00d76b9c + 8))(0xe1), DAT_00d774e0 != 0)) {
    puVar2 = (undefined2 *)FUN_00629ac0(uVar1 - 0x2ee1);
    FUN_00897d30(*puVar2);
  }
  return 1;
}



// --- FUN_00897ef0 @ 00897ef0 (160 bytes) ---

undefined4 * __fastcall FUN_00897ef0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1130e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CUpanishadWnd::vftable;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 1;
  FUN_009c0290(0xe0);
  FUN_009bf5a0();
  if (DAT_00d774dc != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CUpanishadWnd!","UI.log",
                 "..\\UpanishadWnd.cpp",0x16b);
  }
  DAT_00d774dc = param_1;
  param_1[0x2f] = 0xffffffff;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00897f90 @ 00897f90 (989 bytes) ---

void FUN_00897f90(void)

{
  int iVar1;
  undefined4 local_8;
  
  FUN_005f9fb0();
  iVar1 = FUN_00604210();
  if (0x2c < *(int *)(iVar1 + 0x1c)) {
    switch(*(undefined4 *)(iVar1 + 0xc0)) {
    case 0x11:
    case 0x20:
    case 0x28:
      local_8 = 0xd9d9;
      FUN_005fda40(&local_8);
      local_8 = 0xd9dc;
      FUN_005fda40(&local_8);
      local_8 = 0xd9df;
      FUN_005fda40(&local_8);
      local_8 = 0xd9e1;
      FUN_005fda40(&local_8);
      return;
    case 0x12:
    case 0x21:
    case 0x29:
      local_8 = 0xd9e2;
      FUN_005fda40(&local_8);
      local_8 = 0xd9e5;
      FUN_005fda40(&local_8);
      local_8 = 0xd9e8;
      FUN_005fda40(&local_8);
      local_8 = 0xd9ea;
      FUN_005fda40(&local_8);
      return;
    case 0x13:
    case 0x22:
    case 0x2a:
      local_8 = 0xd9eb;
      FUN_005fda40(&local_8);
      local_8 = 0xd9ee;
      FUN_005fda40(&local_8);
      local_8 = 0xd9f1;
      FUN_005fda40(&local_8);
      local_8 = 0xd9f3;
      FUN_005fda40(&local_8);
      return;
    case 0x14:
    case 0x23:
    case 0x2b:
      local_8 = 0xd9f4;
      FUN_005fda40(&local_8);
      local_8 = 0xd9f7;
      FUN_005fda40(&local_8);
      local_8 = 0xd9fa;
      FUN_005fda40(&local_8);
      local_8 = 0xd9fc;
      FUN_005fda40(&local_8);
      return;
    case 0x15:
    case 0x24:
    case 0x2c:
      local_8 = 0xda0f;
      FUN_005fda40(&local_8);
      local_8 = 0xda12;
      FUN_005fda40(&local_8);
      local_8 = 0xda15;
      FUN_005fda40(&local_8);
      local_8 = 0xda17;
      FUN_005fda40(&local_8);
      return;
    case 0x16:
    case 0x25:
    case 0x2d:
      local_8 = 0xda18;
      FUN_005fda40(&local_8);
      local_8 = 0xda1b;
      FUN_005fda40(&local_8);
      local_8 = 0xda1e;
      FUN_005fda40(&local_8);
      local_8 = 0xda20;
      FUN_005fda40(&local_8);
      return;
    case 0x17:
    case 0x26:
    case 0x2e:
      local_8 = 0xd9fd;
      FUN_005fda40(&local_8);
      local_8 = 0xda00;
      FUN_005fda40(&local_8);
      local_8 = 0xda03;
      FUN_005fda40(&local_8);
      local_8 = 0xda05;
      FUN_005fda40(&local_8);
      return;
    case 0x18:
    case 0x27:
    case 0x2f:
      local_8 = 0xda06;
      FUN_005fda40(&local_8);
      local_8 = 0xda09;
      FUN_005fda40(&local_8);
      local_8 = 0xda0c;
      FUN_005fda40(&local_8);
      local_8 = 0xda0e;
      FUN_005fda40(&local_8);
      return;
    case 0x1d:
    case 0x30:
    case 0x32:
      local_8 = 0xda21;
      FUN_005fda40(&local_8);
      local_8 = 0xda24;
      FUN_005fda40(&local_8);
      local_8 = 0xda27;
      FUN_005fda40(&local_8);
      local_8 = 0xda29;
      FUN_005fda40(&local_8);
      return;
    case 0x1e:
    case 0x31:
    case 0x33:
      local_8 = 0xda2a;
      FUN_005fda40(&local_8);
      local_8 = 0xda2d;
      FUN_005fda40(&local_8);
      local_8 = 0xda30;
      FUN_005fda40(&local_8);
      local_8 = 0xda32;
      FUN_005fda40(&local_8);
      return;
    case 0x36:
    case 0x38:
    case 0x3a:
    case 0x3c:
      local_8 = 0xdd96;
      FUN_005fda40(&local_8);
      local_8 = 0xdd99;
      FUN_005fda40(&local_8);
      local_8 = 0xdd9c;
      FUN_005fda40(&local_8);
      local_8 = 0xdd9e;
      FUN_005fda40(&local_8);
      return;
    case 0x37:
    case 0x39:
    case 0x3b:
    case 0x3d:
      local_8 = 0xdd9f;
      FUN_005fda40(&local_8);
      local_8 = 0xdda2;
      FUN_005fda40(&local_8);
      local_8 = 0xdda5;
      FUN_005fda40(&local_8);
      local_8 = 0xdda7;
      FUN_005fda40(&local_8);
    }
  }
  return;
}



// --- FUN_008983e0 @ 008983e0 (1282 bytes) ---

void __fastcall FUN_008983e0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  ushort *local_c;
  uint local_8;
  
  FUN_00897f90();
  iVar3 = FUN_00604210();
  local_1c = iVar3;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(iVar3 + 0x1514));
  if (iVar4 == 0) {
    cVar2 = FUN_006e3e40((undefined4 *)(param_1 + 0xb8),40000,"..\\UpanishadWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d1940(*(undefined4 *)(param_1 + 0xb8));
    }
    cVar2 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),0x9c42,"..\\UpanishadWnd.cpp");
    if (cVar2 == '\0') goto LAB_008984d3;
    piVar7 = *(int **)(param_1 + 0xa8);
    puVar9 = &DAT_00c4f132;
  }
  else {
    cVar2 = FUN_006e3e40(param_1 + 0xb8,40000,"..\\UpanishadWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d4440(*(undefined4 *)(param_1 + 0xb8),*(undefined2 *)(iVar3 + 0x1514));
    }
    cVar2 = FUN_006d6e20(param_1 + 0xa8,0x9c42,"..\\UpanishadWnd.cpp");
    if (cVar2 == '\0') goto LAB_008984d3;
    if (*(uint *)(iVar4 + 0x8c) < 0x10) {
      puVar9 = (undefined1 *)(iVar4 + 0x78);
    }
    else {
      puVar9 = *(undefined1 **)(iVar4 + 0x78);
    }
    piVar7 = *(int **)(param_1 + 0xa8);
  }
  (**(code **)(*piVar7 + 0x48))(puVar9,DAT_00d44290,1);
LAB_008984d3:
  local_14 = *(uint *)(param_1 + 0xbc);
  local_c = (ushort *)(local_1c + 0x151c);
  local_20 = -0x151c - local_1c;
  local_8 = 0;
  iVar3 = 0xa02a;
  do {
    local_10 = (uint)*local_c;
    if (((local_10 == 0) && (iVar4 = *(int *)(param_1 + 0xc4), iVar4 != 0)) &&
       (local_8 < (uint)(*(int *)(param_1 + 200) - iVar4 >> 1))) {
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar4 >> 1) <= local_8)) {
        FUN_004dd294();
      }
      local_10 = (uint)*(ushort *)((int)local_c + *(int *)(param_1 + 0xc4) + local_20);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_10);
    local_18 = iVar4;
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        iVar6 = iVar4;
        uVar5 = FUN_009c0700(iVar3 + -2);
        iVar4 = ___RTDynamicCast(uVar5,iVar4,pTVar10,pTVar11,iVar6);
        *(int *)(param_1 + 0xb8) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\UpanishadWnd.cpp",iVar3 + -2);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_006d1940(*(undefined4 *)(param_1 + 0xb8));
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CText::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar5 = FUN_009c0700(iVar3);
        iVar4 = ___RTDynamicCast(uVar5,uVar8,pTVar10,pTVar11,uVar12);
        *(int *)(param_1 + 0xa8) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\UpanishadWnd.cpp",iVar3);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
    }
    else {
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar5 = FUN_009c0700(iVar3 + -2);
        iVar4 = ___RTDynamicCast(uVar5,uVar8,pTVar10,pTVar11,uVar12);
        *(int *)(param_1 + 0xb8) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\UpanishadWnd.cpp",iVar3 + -2);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_006d4440(*(undefined4 *)(param_1 + 0xb8),local_10);
        }
      }
      iVar4 = local_18;
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CText::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar5 = FUN_009c0700(iVar3);
        iVar6 = ___RTDynamicCast(uVar5,uVar8,pTVar10,pTVar11,uVar12);
        *(int *)(param_1 + 0xa8) = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\UpanishadWnd.cpp",iVar3);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if (*(uint *)(iVar4 + 0x8c) < 0x10) {
            iVar4 = iVar4 + 0x78;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x78);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar4,DAT_00d44290,1);
        }
      }
      if (((int)local_14 < 0) && (local_10 == *(ushort *)(local_1c + 0x1514))) {
        local_14 = local_8;
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CPicture::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        iVar6 = local_8 + 0x2ee1;
        uVar5 = FUN_009c0700(iVar6);
        iVar4 = ___RTDynamicCast(uVar5,uVar8,pTVar10,pTVar11,uVar12);
        *(int *)(param_1 + 0xac) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\UpanishadWnd.cpp",iVar6);
        }
        if (*(int *)(param_1 + 0xac) != 0) {
          (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(*local_c == 0);
        }
      }
    }
    uVar1 = local_14;
    local_8 = local_8 + 1;
    local_c = local_c + 1;
    iVar3 = iVar3 + 100;
  } while (iVar3 < 0xa1ba);
  *(uint *)(param_1 + 0xbc) = local_14;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar5 = FUN_009c0700(11000);
    iVar3 = ___RTDynamicCast(uVar5,uVar8,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0xac) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\UpanishadWnd.cpp",11000);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      if (-1 < (int)uVar1) {
        if (*(int *)(param_1 + 0xc4) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 1;
        }
        if ((int)uVar1 < iVar3) {
          cVar2 = FUN_006e3e40((int *)(param_1 + 0xb8),(uVar1 + 0x19a) * 100,"..\\UpanishadWnd.cpp")
          ;
          if (cVar2 != '\0') {
            iVar3 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
            local_24 = *(int *)(iVar3 + 0xc) + -10;
            local_20 = *(int *)(iVar3 + 0x10) + -9;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_24);
          }
          uVar1 = *(uint *)(param_1 + 0xbc);
          if ((*(int *)(param_1 + 0xc4) == 0) ||
             ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 1) <= uVar1)) {
            FUN_004dd294();
          }
          *(uint *)(*(int *)(param_1 + 0xac) + 0x1c) =
               (uint)*(ushort *)(*(int *)(param_1 + 0xc4) + uVar1 * 2);
          (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
          return;
        }
      }
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
  }
  return;
}



// --- FUN_008988f0 @ 008988f0 (203 bytes) ---

undefined4 __thiscall FUN_008988f0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7919) {
    if (uVar1 == 31000) {
      FUN_00896bf0();
      return 1;
    }
    if (uVar1 != 30000) {
      if (uVar1 != 0x7531) goto LAB_0089894b;
      puVar3 = &local_18;
      local_18 = 0xd8;
      local_14 = 0xe0;
      local_10 = 0x3672;
      uVar2 = 0x48;
      goto LAB_008989a5;
    }
  }
  else if (uVar1 != 0x7919) {
LAB_0089894b:
    if (0x12e < uVar1 - 41000) {
      return 1;
    }
    uVar1 = (uVar1 % 1000) / 100;
    if (uVar1 < 4) {
      *(uint *)(param_1 + 0xbc) = uVar1;
    }
    FUN_008983e0();
    return 1;
  }
  puVar3 = &local_c;
  local_c = 0x3ea;
  local_8 = 1;
  uVar2 = 0xe0;
LAB_008989a5:
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,puVar3);
  return 1;
}



// --- FUN_008989c0 @ 008989c0 (209 bytes) ---

undefined4 __thiscall FUN_008989c0(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*param_2 + -0x3e9) {
  case 0:
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2f] = -1;
    (*pcVar1)(1);
    FUN_008983e0();
    return 1;
  case 1:
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2f] = -1;
    (*pcVar1)(0);
    return 1;
  default:
    return 1;
  case 3:
    break;
  case 4:
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe0,&param_2);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe0,&local_c);
    return 1;
  }
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 1;
  }
  FUN_008983e0();
  return 1;
}



// --- FUN_00898ab0 @ 00898ab0 (477 bytes) ---

undefined4 FUN_00898ab0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined **ppuStack_88;
  undefined1 **ppuStack_84;
  undefined1 local_74 [8];
  int local_6c;
  undefined4 local_60 [2];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [16];
  int local_2c;
  int local_28;
  int local_24;
  undefined *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11330;
  local_10 = ExceptionList;
  if (DAT_00d774f8 == 0) {
    ppuStack_84 = (undefined1 **)0x898ae0;
    ExceptionList = &local_10;
    local_28 = FUN_00b24190();
    local_24 = **(int **)(local_28 + 4);
    local_18 = local_28;
    while( true ) {
      iVar3 = local_24;
      iVar2 = local_28;
      iVar1 = *(int *)(local_18 + 4);
      if ((local_28 == 0) || (local_28 != local_18)) {
        ppuStack_84 = (undefined1 **)0x898b00;
        FUN_004dd294();
      }
      if (iVar3 == iVar1) break;
      if (iVar2 == 0) {
        ppuStack_84 = (undefined1 **)0x898b11;
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        ppuStack_84 = (undefined1 **)0x898b1b;
        FUN_004dd294();
      }
      puVar6 = *(undefined4 **)(iVar3 + 0x10);
      ppuStack_84 = (undefined1 **)puVar6[0x4f];
      puVar5 = puVar6;
      while (ppuStack_84 != (undefined1 **)0x0) {
        ppuStack_88 = (undefined **)0x898b3e;
        puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))();
        ppuStack_84 = (undefined1 **)puVar5[0x4f];
      }
      local_14 = (undefined1 *)*puVar5;
      ppuStack_84 = &local_14;
      ppuStack_88 = &local_20;
      uStack_8c = 0x898b61;
      FUN_006bbf60();
      puVar4 = local_20;
      local_2c = DAT_00d774f4;
      if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00d774f0)) {
        ppuStack_84 = (undefined1 **)0x898b80;
        FUN_004dd294();
      }
      if (local_1c == local_2c) {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        ppuStack_84 = &local_14;
        local_8 = 0;
        local_14 = (undefined1 *)*puVar6;
        ppuStack_88 = (undefined **)0x898bab;
        FUN_00ba9d20();
        local_14 = auStack_90;
        FUN_006ae890(local_4c);
        puVar6 = (undefined4 *)FUN_006bc280(local_74,*puVar5);
        local_60[0] = *puVar6;
        ppuStack_84 = (undefined1 **)(puVar6 + 1);
        local_8._0_1_ = 1;
        ppuStack_88 = (undefined **)0x898be0;
        FUN_006ae890();
        ppuStack_84 = (undefined1 **)local_60;
        ppuStack_88 = (undefined **)local_3c;
        local_8 = CONCAT31(local_8._1_3_,2);
        uStack_8c = 0x898bf6;
        FUN_006aebd0();
        if (local_58 != 0) {
          ppuStack_84 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
          ppuStack_88 = (undefined **)&UNK_00898c05;
          FUN_004013b0();
        }
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        if (local_6c != 0) {
          ppuStack_84 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
          ppuStack_88 = (undefined **)&UNK_00898c1e;
          FUN_004013b0();
        }
        local_8 = 0xffffffff;
        if (local_48 != 0) {
          ppuStack_84 = (undefined1 **)local_48;
                    /* WARNING: Subroutine does not return */
          ppuStack_88 = (undefined **)&UNK_00898c35;
          FUN_004013b0();
        }
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
      }
      else {
        local_14 = (undefined1 *)*puVar6;
        if (puVar4 == (undefined *)0x0) {
          ppuStack_84 = (undefined1 **)0x898c51;
          FUN_004dd294();
        }
        if (local_1c == *(int *)(puVar4 + 4)) {
          ppuStack_84 = (undefined1 **)0x898c5e;
          FUN_004dd294();
        }
        ppuStack_84 = &local_14;
        ppuStack_88 = (undefined **)0x898c6d;
        FUN_00ba9d20();
      }
      ppuStack_84 = (undefined1 **)0x898c75;
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00898ca0 @ 00898ca0 (251 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00898d54) */
/* WARNING: Removing unreachable block (ram,0x00898d81) */

byte __thiscall FUN_00898ca0(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11342;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\UpanishadWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3675,"..\\UpanishadWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0xa8,35000,"..\\UpanishadWnd.cpp");
  bVar5 = FUN_00898ab0();
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    FUN_009bfcb0();
    ExceptionList = local_10;
    return bVar5;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00898db0 @ 00898db0 (46 bytes) ---

undefined4 * __thiscall FUN_00898db0(undefined4 *param_1,byte param_2)

{
  DAT_00d774e0 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00898df0 @ 00898df0 (88 bytes) ---

undefined4 * __thiscall FUN_00898df0(undefined4 *param_1,byte param_2)

{
  *param_1 = CUpanishadWnd::vftable;
  DAT_00d774dc = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00898e50 @ 00898e50 (78 bytes) ---

undefined4 * __fastcall FUN_00898e50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11358;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMentorshipLVRewardWnd::vftable;
  FUN_009c0290(0xec);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00898eb0 @ 00898eb0 (49 bytes) ---

undefined4 __thiscall FUN_00898eb0(int *param_1,int *param_2)

{
  if (*param_2 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (*param_2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    return 1;
  }
  return 1;
}



// --- FUN_00898ef0 @ 00898ef0 (37 bytes) ---

int FUN_00898ef0(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 400U >> 8);
  if (param_1 - 400U < 0x12) {
    *param_2 = 2;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_00898f20 @ 00898f20 (157 bytes) ---

undefined4 FUN_00898f20(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MentorshipLVRewardWnd.cpp",0x31);
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 1000) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xec,&local_c);
  }
  else if (iVar1 == 0x3e9) {
    local_18 = 0xd8;
    local_14 = 0xec;
    local_10 = 0x388b;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  return 1;
}



// --- FUN_00898fc0 @ 00898fc0 (79 bytes) ---

undefined4 FUN_00898fc0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 - 400U < 0x12) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\MentorshipLVRewardWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      *param_1 = 1;
      *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00899010 @ 00899010 (903 bytes) ---

void FUN_00899010(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ***pppuVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_44 [4];
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1136a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = FUN_00b24460();
  local_24 = **(int **)(local_28 + 4);
  iVar9 = 400;
  local_1c = 0x12;
  local_20 = local_28;
  do {
    iVar2 = local_28;
    iVar5 = *(int *)(local_20 + 4);
    if ((local_28 == 0) || (local_28 != local_20)) {
      FUN_004dd294();
    }
    if (local_24 == iVar5) {
      if (*(int *)(local_14 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar3 = FUN_009c0700(iVar9 + -100);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\MentorshipLVRewardWnd.cpp",iVar9 + -100);
        }
        else {
          (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CSlot::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(iVar9);
          iVar5 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar5 == 0) {
            FUN_009bfc70("..\\MentorshipLVRewardWnd.cpp",iVar9);
          }
          else {
            FUN_006d1940(iVar5);
          }
        }
      }
    }
    else {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (local_24 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      local_18 = *(int *)(local_24 + 0x10);
      if (local_18 == 0) {
        if (*(int *)(local_14 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CText::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(iVar9 + -100);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\MentorshipLVRewardWnd.cpp",iVar9 + -100);
          }
          else {
            (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar13 = 0;
            pTVar12 = &CSlot::RTTI_Type_Descriptor;
            pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar3 = FUN_009c0700(iVar9);
            iVar5 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
            if (iVar5 != 0) {
              FUN_006d1940(iVar5);
              FUN_00b36cd0();
              goto LAB_0089937c;
            }
            FUN_009bfc70("..\\MentorshipLVRewardWnd.cpp",iVar9);
          }
        }
      }
      else if (*(int *)(local_14 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar3 = FUN_009c0700(iVar9 + -100);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\MentorshipLVRewardWnd.cpp",iVar9 + -100);
        }
        else {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x388c);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar8 = (char *)(iVar5 + 4);
          }
          else {
            pcVar8 = *(char **)(iVar5 + 4);
          }
          local_2c = 0xf;
          local_30 = 0;
          local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
          pcVar6 = pcVar8;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
          local_8 = 0;
          uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined1 *)(local_18 + 4));
          FUN_004ff500(local_44,uVar3);
          pppuVar7 = (undefined4 ***)local_40[0];
          if (local_2c < 0x10) {
            pppuVar7 = local_40;
          }
          (**(code **)(*piVar4 + 0x48))(pppuVar7,DAT_00d44290,1);
          local_8 = 0xffffffff;
          if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_40[0]);
          }
          local_2c = 0xf;
          local_30 = 0;
          local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CSlot::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(iVar9);
          iVar5 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar5 == 0) {
            FUN_009bfc70("..\\MentorshipLVRewardWnd.cpp",iVar9);
          }
          else {
            FUN_006d40c0(iVar5,*(undefined4 *)(local_18 + 8));
          }
        }
      }
      FUN_00b36cd0();
    }
LAB_0089937c:
    iVar9 = iVar9 + 1;
    local_1c = local_1c + -1;
    if (local_1c == 0) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_008993a0 @ 008993a0 (138 bytes) ---

uint __thiscall FUN_008993a0(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_009c0090(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar1 = FUN_006e3de0(param_1 + 0x29,1000,"..\\MentorshipLVRewardWnd.cpp");
  FUN_006d36d0(param_1[1],2000,0x3882,"..\\MentorshipLVRewardWnd.cpp");
  FUN_006d36d0(param_1[1],0x7d1,0x3883,"..\\MentorshipLVRewardWnd.cpp");
  FUN_00899010();
  FUN_009bfcb0();
  uVar3 = (**(code **)(*param_1 + 0x5c))(0);
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar1) & 0xffffff01;
}



// --- FUN_00899430 @ 00899430 (39 bytes) ---

undefined4 * __thiscall FUN_00899430(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CMentorshipDlg::vftable;
  DAT_00d77508 = param_1;
  return param_1;
}



// --- FUN_00899460 @ 00899460 (74 bytes) ---

void __fastcall FUN_00899460(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 1) {
    FUN_0063c8c0(*(undefined4 *)(param_1 + 0xa8),0);
  }
  else {
    if (iVar1 == 2) {
      FUN_0063c960(*(undefined4 *)(param_1 + 0xa8),0);
      return;
    }
    if (iVar1 == 5) {
      FUN_0063cbe0(*(undefined4 *)(param_1 + 0xa8),0);
      return;
    }
  }
  return;
}



// --- FUN_008994b0 @ 008994b0 (5 bytes) ---

undefined1 FUN_008994b0(void)

{
  return 1;
}



// --- FUN_008994c0 @ 008994c0 (100 bytes) ---

undefined4 FUN_008994c0(int param_1,undefined4 *param_2)

{
  if (((800 < param_1) && (param_1 < 0x323)) || (param_1 - 0x327U < 2)) {
    *param_2 = 4;
    return 1;
  }
  if (param_1 - 0x323U < 3) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 0x326) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_00899530 @ 00899530 (148 bytes) ---

void __fastcall FUN_00899530(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1138b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x4c);
  local_8 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00993940();
    *puVar1 = CMentorshipWnd::CStudentListMgr::vftable;
    puVar1[0x12] = param_1;
    puVar2 = puVar1;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0x118) = puVar2;
  FUN_00993680(0x44c,0x514,0x4b0,300,0x131,1,6,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xa4) = 2;
  ExceptionList = local_10;
  return;
}



// --- FUN_008995d0 @ 008995d0 (113 bytes) ---

void __fastcall FUN_008995d0(int param_1)

{
  int iVar1;
  
  if (DAT_00d77508 == 0) {
    return;
  }
  iVar1 = *(int *)(DAT_00d77508 + 0xd0);
  if (iVar1 == 1) {
    FUN_0063c8c0(*(undefined4 *)(param_1 + 0x140),0);
  }
  else if (iVar1 == 2) {
    FUN_0063c960(*(undefined4 *)(param_1 + 0x140),0);
  }
  else {
    if (iVar1 != 5) goto LAB_00899628;
    FUN_0063cbe0(*(undefined4 *)(param_1 + 0x140),0);
  }
  *(undefined4 *)(param_1 + 0x140) = 0;
LAB_00899628:
  FUN_009bca80(DAT_00d77508,1);
  DAT_00d77508 = 0;
  return;
}



// --- FUN_00899650 @ 00899650 (121 bytes) ---

undefined4 __thiscall FUN_00899650(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x4b0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x118) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x118) + 0x40) - iVar1 >> 2)) {
      FUN_00993490(param_3);
      if (*(int *)(param_1 + 0x120) != -1) {
        FUN_00995dd0(*(undefined4 *)(param_1 + 0x118),300,0x131,*(undefined4 *)(param_1 + 0x104),
                     *(int *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x108),0xd);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_008996d0 @ 008996d0 (128 bytes) ---

undefined4 __thiscall FUN_008996d0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x118) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x118) + 0x40) - iVar1 >> 2)) {
      if (param_2 < 1) {
        FUN_00993440(-param_2);
      }
      else {
        FUN_009933b0(param_2);
      }
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x118),300,0x131,*(undefined4 *)(param_1 + 0x104),
                   *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x108),0xd);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00899750 @ 00899750 (95 bytes) ---

int __fastcall FUN_00899750(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x120) != -1) {
    uVar1 = FUN_00a42240(*(int *)(param_1 + 0x120));
    if ((DAT_00d7bc88 == 0) || ((uint)(DAT_00d7bc8c - DAT_00d7bc88 >> 1) <= uVar1)) {
      FUN_004dd294();
    }
    return *(short *)(DAT_00d7bc88 + uVar1 * 2) + 1;
  }
  return DAT_00d7bc24 + 1;
}



// --- FUN_008997b0 @ 008997b0 (187 bytes) ---

undefined2 FUN_008997b0(int param_1)

{
  undefined2 uVar1;
  
  if (99 < param_1) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1c7);
    uVar1 = FUN_004dcc30();
    return uVar1;
  }
  if (0x54 < param_1) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1c6);
    uVar1 = FUN_004dcc30();
    return uVar1;
  }
  if (0x45 < param_1) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1c5);
    uVar1 = FUN_004dcc30();
    return uVar1;
  }
  if (0x36 < param_1) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1c4);
    uVar1 = FUN_004dcc30();
    return uVar1;
  }
  if (0x27 < param_1) {
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1c3);
    uVar1 = FUN_004dcc30();
    return uVar1;
  }
  return 0;
}



// --- FUN_00899870 @ 00899870 (477 bytes) ---

void FUN_00899870(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  local_8 = 0;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x118))((int)DAT_00d7bc34);
  if (iVar3 == 0) {
    cVar2 = FUN_006e3e40(&local_8,0x321,"..\\MentorshipWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d1940(local_8);
    }
    cVar2 = FUN_006e3e40(&local_8,0x322,"..\\MentorshipWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d1940(local_8);
    }
  }
  else {
    cVar2 = FUN_006e3e40(&local_8,0x321,"..\\MentorshipWnd.cpp");
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 8));
      iVar1 = local_8;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_006d4280(local_8,*puVar4);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 8);
      }
    }
    cVar2 = FUN_006e3e40(&local_8,0x322,"..\\MentorshipWnd.cpp");
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0xc));
      iVar1 = local_8;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_006d4280(local_8,*puVar4);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0xc);
      }
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x118))((int)DAT_00d7bc30);
  cVar2 = FUN_006e3e40(&local_8,0x327,"..\\MentorshipWnd.cpp");
  if (iVar3 == 0) {
    if (cVar2 != '\0') {
      FUN_006d1940(local_8);
    }
    cVar2 = FUN_006e3e40(&local_8,0x328,"..\\MentorshipWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d1940(local_8);
    }
  }
  else {
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 8));
      iVar1 = local_8;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_006d4280(local_8,*puVar4);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 8);
      }
    }
    cVar2 = FUN_006e3e40(&local_8,0x328,"..\\MentorshipWnd.cpp");
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0xc));
      iVar1 = local_8;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_006d4280(local_8,*puVar4);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0xc);
        return;
      }
    }
  }
  return;
}



// --- FUN_00899a50 @ 00899a50 (165 bytes) ---

void __fastcall FUN_00899a50(int param_1)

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
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x326);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\MentorshipWnd.cpp",0x326);
    }
    else {
      iVar3 = *DAT_00d7c4e4;
      uVar1 = FUN_00899750();
      iVar3 = (**(code **)(iVar3 + 0x11c))(uVar1);
      if (iVar3 != 0) {
        FUN_006d40c0(piVar2,*(undefined4 *)(iVar3 + 0x78));
        (**(code **)(*piVar2 + 0x38))(1);
        return;
      }
      (**(code **)(*piVar2 + 0x38))(0);
    }
  }
  return;
}



// --- FUN_00899b00 @ 00899b00 (223 bytes) ---

void __thiscall
FUN_00899b00(int param_1,undefined4 param_2,char *param_3,undefined2 param_4,undefined2 param_5,
            undefined2 param_6,undefined1 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0x118) != 0) &&
     (puVar2 = (undefined4 *)FUN_004d95b0(0x120), puVar2 != (undefined4 *)0x0)) {
    piVar1 = puVar2 + 1;
    *puVar2 = NiRefObject::vftable;
    *piVar1 = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = CMentorshipWnd::SStudentMember::vftable;
    _strcpy_s((char *)(puVar2 + 4),0x104,param_3);
    *(undefined2 *)(puVar2 + 3) = param_5;
    puVar2[2] = param_2;
    *(undefined2 *)((int)puVar2 + 0xe) = param_4;
    *(undefined2 *)(puVar2 + 0x47) = param_6;
    *(undefined1 *)((int)puVar2 + 0x116) = param_7;
    *(undefined1 *)((int)puVar2 + 0x117) = 0;
    puVar3 = (undefined4 *)FUN_00401370(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined2 *)((int)puVar3 + 6) = 0xffff;
      puVar3[2] = 0;
      *puVar3 = param_2;
      puVar3[2] = puVar2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      FUN_00993980(puVar3);
    }
  }
  return;
}



// --- FUN_00899be0 @ 00899be0 (1493 bytes) ---

void __fastcall FUN_00899be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x195);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a2);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27f4);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b68);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3870);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38c3);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x387d);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x387e);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x387f);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3880);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3881);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38c4);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x387c);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x387c);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x387c);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x38))(0);
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x196,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d1,0x3871,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d2,0x3872,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d3,0x280a,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d4,0x27f6,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d5,0x27f5,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d6,0x38f0,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d7,0x3874,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7dc,0x38ee,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d8,0x3875,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d9,0x3873,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7da,0x3876,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7db,0x3877,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7e0,0x387a,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7e1,0x387b,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),22000,0x3878,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f1,0x1a5,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f2,0x1a6,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f3,0x3879,"..\\MentorshipWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbb9,0x38c1,"..\\MentorshipWnd.cpp");
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38c2);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
  uVar2 = FUN_004dcc30();
  FUN_004fea80(iVar1,uVar2);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0xfa1);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MentorshipWnd.cpp",0xfa1);
    }
    else {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38c2);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
      uVar2 = FUN_004dcc30();
      uVar2 = FUN_004fea80(iVar1,uVar2);
      (**(code **)(*piVar3 + 0x48))(uVar2,DAT_00d44290,1);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d2,0x3872,"..\\MentorshipWnd.cpp");
  return;
}



// --- FUN_0089a1c0 @ 0089a1c0 (297 bytes) ---

undefined4 * __fastcall FUN_0089a1c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c113ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  *param_1 = CMentorshipWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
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
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  *(undefined1 *)((int)param_1 + 0x11f) = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x4f] = 0xf;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x50] = 0xffffffff;
  local_8 = 1;
  FUN_009c0290(0xeb);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0089a2f0 @ 0089a2f0 (184 bytes) ---

void __fastcall FUN_0089a2f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c113cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CMentorshipWnd::vftable;
  local_8 = 1;
  if (param_1[0x46] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x46])(1);
    param_1[0x46] = 0;
  }
  if (DAT_00d77508 != (int *)0x0) {
    (**(code **)(*DAT_00d77508 + 0xa4))();
  }
  if (0xf < (uint)param_1[0x4f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4f] = 0xf;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0089a3b0 @ 0089a3b0 (665 bytes) ---

byte __thiscall FUN_0089a3b0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2b,0x65,"..\\MentorshipWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x2c,0x66,"..\\MentorshipWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2e,0x68,"..\\MentorshipWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2d,0x67,"..\\MentorshipWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x73,0x3458,"..\\MentorshipWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x30,0x73,"..\\MentorshipWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x2f,0x74,"..\\MentorshipWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x31,20000,"..\\MentorshipWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x32,0x4e21,"..\\MentorshipWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x33,0x4e22,"..\\MentorshipWnd.cpp");
  bVar12 = FUN_006e3de0(param_1 + 0x34,0x4e23,"..\\MentorshipWnd.cpp");
  bVar13 = FUN_006e3de0(param_1 + 0x35,0x4e24,"..\\MentorshipWnd.cpp");
  bVar14 = FUN_006e3de0(param_1 + 0x36,0x4e25,"..\\MentorshipWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x40,0x3eb,"..\\MentorshipWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x37,0x4e27,"..\\MentorshipWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x38,0x4e26,"..\\MentorshipWnd.cpp");
  bVar18 = FUN_006e3de0(param_1 + 0x3d,21000,"..\\MentorshipWnd.cpp");
  bVar19 = FUN_006e3de0(param_1 + 0x3e,0x5209,"..\\MentorshipWnd.cpp");
  bVar20 = FUN_006e3de0(param_1 + 0x3f,0x520a,"..\\MentorshipWnd.cpp");
  bVar21 = FUN_006d6e80(param_1 + 0x41,23000,"..\\MentorshipWnd.cpp");
  bVar21 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21;
  if (bVar21 != 0) {
    (**(code **)(*(int *)param_1[0x41] + 0x38))(0);
  }
  bVar2 = FUN_006d6e20(param_1 + 0x42,300,"..\\MentorshipWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x43,3000,"..\\MentorshipWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x44,4000,"..\\MentorshipWnd.cpp");
  FUN_00899be0();
  FUN_00899530();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar21 & bVar2 & bVar3 & bVar4;
}



// --- FUN_0089a650 @ 0089a650 (319 bytes) ---

void __thiscall FUN_0089a650(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 ***pppuVar2;
  undefined1 local_48 [28];
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c113e5;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    if (param_1[0x34] == 0) {
      ExceptionList = &local_10;
      FUN_009cf100(local_2c);
    }
    switch(param_1[0x34]) {
    case 0:
      if (local_18 != 0) {
        pppuVar2 = (undefined4 ***)local_28[0];
        if (local_14 < 0x10) {
          pppuVar2 = local_28;
        }
        FUN_00409840(pppuVar2);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00639800(local_48);
        FUN_006703d0();
      }
      break;
    case 1:
      FUN_0063c8c0(param_3,1);
      break;
    case 2:
      FUN_0063c960(param_3,1);
      break;
    case 3:
      FUN_0063ca00(DAT_00d7bc40);
      break;
    case 4:
      FUN_0063caa0(param_3);
      break;
    case 5:
      FUN_0063cbe0(param_3,1);
      break;
    case 6:
      FUN_0063cc80();
    }
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  }
  else {
    ExceptionList = &local_10;
    FUN_00899460();
  }
  pcVar1 = *(code **)(*param_1 + 0xa4);
  param_1[0x34] = 7;
  (*pcVar1)();
  ExceptionList = local_10;
  return;
}



// --- FUN_0089a7b0 @ 0089a7b0 (381 bytes) ---

undefined4 FUN_0089a7b0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c113f7;
  local_10 = ExceptionList;
  if (((param_2 < 0x321) || (0x322 < param_2)) && (1 < param_2 - 0x327U)) {
    if (param_2 - 0x323U < 3) {
      param_2 = 0;
      ExceptionList = &local_10;
      cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\MentorshipWnd.cpp");
      if ((cVar1 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x11c))(*(int *)(param_2 + 0x1c));
        if (iVar3 != 0) {
          uVar4 = FUN_0089d430(local_2c);
          local_8 = 0;
          FUN_00500040(uVar4);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else if (param_2 == 0x326) {
      param_2 = 0;
      ExceptionList = &local_10;
      cVar1 = FUN_006e3e40(&param_2,0x326,"..\\MentorshipWnd.cpp");
      if (cVar1 != '\0') {
        if (*(int *)(param_2 + 0x1c) != 0) {
          *(int *)(param_4 + 0x40) = *(int *)(param_2 + 0x1c);
          *(undefined4 *)(param_4 + 0x48) = 0;
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  else {
    param_2 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\MentorshipWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      puVar2 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(int *)(param_2 + 0x1c));
      if (puVar2 != (undefined4 *)0x0) {
        *param_1 = 1;
        *(undefined4 *)(param_4 + 0x40) = *puVar2;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0089a930 @ 0089a930 (561 bytes) ---

void FUN_0089a930(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11414;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
  iVar2 = FUN_004dcc30();
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x1c) < iVar2) {
    local_24 = 2;
    local_20 = 0x38b8;
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
    uVar4 = FUN_004dcc30();
    local_1c = (undefined1 *)FUN_004fea80(&DAT_00c89c54,uVar4);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d7bc48 == 0) {
    sVar6 = 0;
  }
  else {
    sVar6 = (short)(DAT_00d7bc4c - DAT_00d7bc48 >> 2);
  }
  iVar2 = FUN_00604210();
  sVar1 = FUN_008997b0(*(undefined4 *)(iVar2 + 0x1c));
  if (sVar1 <= sVar6) {
    local_24 = 2;
    local_20 = 0x38e0;
    local_1c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    ExceptionList = local_10;
    return;
  }
  FUN_008995d0();
  puVar5 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar5;
    FUN_009ce420();
    *puVar5 = CMentorshipDlg::vftable;
    puVar5[0x34] = 0;
    DAT_00d77508 = puVar5;
  }
  local_8 = 0xffffffff;
  if (puVar5 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a0);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 1;
    FUN_009d02a0(local_40,&local_18,3,0,2,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar3,iVar2,0);
    FUN_009ce3e0(0xc);
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089ab70 @ 0089ab70 (451 bytes) ---

void FUN_0089ab70(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11431;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
  iVar1 = FUN_004dcc30();
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x1c) < iVar1) {
    local_24 = 2;
    local_20 = 0x38b8;
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1ba);
    uVar3 = FUN_004dcc30();
    local_1c = FUN_004fea80(&DAT_00c89c54,uVar3);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    ExceptionList = local_10;
    return;
  }
  FUN_008995d0();
  puVar4 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar4;
    FUN_009ce420();
    *puVar4 = CMentorshipDlg::vftable;
    puVar4[0x34] = 6;
    DAT_00d77508 = puVar4;
  }
  local_8 = 0xffffffff;
  if (puVar4 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38d0);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 1;
    FUN_009d02a0(local_40,&local_18,3,0,1,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_009ce5a0(iVar1,iVar2,0);
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089ad40 @ 0089ad40 (734 bytes) ---

void __thiscall FUN_0089ad40(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11443;
  local_10 = ExceptionList;
  if ((param_3 != 0) && (ExceptionList = &local_10, cVar2 = FUN_009bf150(), cVar2 != '\0')) {
    if ((param_2 == 0) || (iVar1 = *(int *)(param_2 + 8), iVar1 == 0)) {
      FUN_009957e0(param_3,*(undefined4 *)(param_1 + 4),300,100);
    }
    else {
      uVar10 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(param_3);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x48))
                  (iVar1 + 0x10,(-(uint)(*(char *)(iVar1 + 0x116) != '\0') & 0xffbfbfc0) + 0x404040,
                   1);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca4a7c);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar10 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(param_3 + 100);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        uVar3 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar1 + 0xe),
                             (-(uint)(*(char *)(iVar1 + 0x116) != '\0') & 0xffbfbfc0) + 0x404040,1);
        (**(code **)(iVar5 + 0x48))(uVar3);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca4a7c);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar10 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(param_3 + 200);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if ((piVar4 != (int *)0x0) &&
         (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xc))
                            ((int)*(short *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xe)), iVar5 != 0)
         ) {
        if (*(uint *)(iVar5 + 0x1c) < 0x10) {
          iVar5 = iVar5 + 8;
        }
        else {
          iVar5 = *(int *)(iVar5 + 8);
        }
        (**(code **)(*piVar4 + 0x48))
                  (iVar5,(-(uint)(*(char *)(iVar1 + 0x116) != '\0') & 0xffbfbfc0) + 0x404040,1);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca4a7c);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar10 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(param_3 + 300);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 != (int *)0x0) {
        local_14 = 0xf;
        local_18 = 0;
        local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
        local_8 = 0;
        if ((*(char *)(iVar1 + 0x116) == '\0') ||
           (cVar2 = FUN_00a423d0(*(undefined4 *)(iVar1 + 8)), cVar2 == '\0')) {
          uVar3 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar1 + 0x11c));
        }
        else {
          uVar3 = FUN_005f96d0(0x3872);
        }
        FUN_005000d0(uVar3);
        ppppuVar6 = (undefined4 ****)local_28[0];
        if (local_14 < 0x10) {
          ppppuVar6 = local_28;
        }
        (**(code **)(*piVar4 + 0x48))
                  (ppppuVar6,(-(uint)(*(char *)(iVar1 + 0x116) != '\0') & 0xffbfbfc0) + 0x404040,1);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca4a7c);
        (**(code **)(*piVar4 + 0x38))(1);
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0089b020 @ 0089b020 (134 bytes) ---

int FUN_0089b020(int param_1,short param_2)

{
  int iVar1;
  
  if (5 < (ushort)(param_2 - 1U)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    return param_1;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)(short)(param_2 + 0x3884));
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_00409840(*(undefined4 *)(iVar1 + 4));
    return param_1;
  }
  FUN_00409840(iVar1 + 4);
  return param_1;
}



