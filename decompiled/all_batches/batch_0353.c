// === GrandFantasia.exe FULL DECOMPILE batch_0353.c (funcs 14081..14120 / 52225) ===

// --- FUN_00756910 @ 00756910 (238 bytes) ---

void __fastcall FUN_00756910(int param_1)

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
    uVar1 = FUN_009c0700(0x1773);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x1773);
    }
    else {
      iVar3 = FUN_00604210();
      (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(iVar3 + 0x110),DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1772);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x1772);
    }
    else {
      if (*(uint *)(param_1 + 200) < 0x10) {
        param_1 = param_1 + 0xb4;
      }
      else {
        param_1 = *(int *)(param_1 + 0xb4);
      }
      (**(code **)(*piVar2 + 0x48))(param_1,DAT_00d44290,1);
    }
  }
  FUN_00756300();
  FUN_007560a0();
  return;
}



// --- FUN_00756a00 @ 00756a00 (155 bytes) ---

void __thiscall FUN_00756a00(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int local_1c [2];
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  uVar1 = param_2;
  FUN_009bfd00(param_2);
  if ((char)uVar1 != '\0') {
    FUN_00756910();
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    FUN_006d8240(local_1c);
    local_c = *piVar3 - local_1c[0];
    if (local_c < 0) {
      local_c = 0;
    }
    local_8 = piVar3[1];
    local_10 = &local_c;
    local_14 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
  }
  return;
}



// --- FUN_00756aa0 @ 00756aa0 (501 bytes) ---

void __fastcall FUN_00756aa0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  char ***pppcVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_28 [4];
  char **local_24 [4];
  int local_14;
  uint local_10;
  uint local_8;
  
  local_8 = 0;
  lVar8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar1 = FUN_009c0700(0x13ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13ee);
      lVar8 = (ulonglong)local_8 << 0x20;
    }
    else {
      FUN_009c6840(local_28,0);
      lVar8 = (ulonglong)local_8 << 0x20;
      if (local_14 != 0) {
        pppcVar4 = (char ***)local_24[0];
        if (local_10 < 0x10) {
          pppcVar4 = local_24;
        }
        lVar3 = _atol((char *)pppcVar4);
        lVar8 = __allmul(lVar3,lVar3 >> 0x1f,10000,0);
      }
      local_8 = (uint)((ulonglong)lVar8 >> 0x20);
      if (0xf < local_10) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24[0]);
      }
    }
  }
  local_8 = (uint)((ulonglong)lVar8 >> 0x20);
  uVar1 = (undefined4)lVar8;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x13ef);
    iVar2 = ___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13ef);
      lVar8 = CONCAT44(local_8,uVar1);
    }
    else {
      FUN_009c6840(local_28,0);
      lVar8 = CONCAT44(local_8,uVar1);
      if (local_14 != 0) {
        pppcVar4 = (char ***)local_24[0];
        if (local_10 < 0x10) {
          pppcVar4 = local_24;
        }
        lVar3 = _atol((char *)pppcVar4);
        lVar8 = __allmul(lVar3,lVar3 >> 0x1f,100,0);
        lVar8 = lVar8 + CONCAT44(local_8,uVar1);
      }
      local_8 = (uint)((ulonglong)lVar8 >> 0x20);
      if (0xf < local_10) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24[0]);
      }
    }
  }
  local_8 = (uint)((ulonglong)lVar8 >> 0x20);
  uVar6 = (uint)lVar8;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar1 = FUN_009c0700(0x13f0);
    iVar2 = ___RTDynamicCast(uVar1,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13f0);
      lVar8 = CONCAT44(local_8,uVar6);
    }
    else {
      FUN_009c6840(local_28,0);
      if (local_14 != 0) {
        pppcVar4 = (char ***)local_24[0];
        if (local_10 < 0x10) {
          pppcVar4 = local_24;
        }
        uVar5 = _atol((char *)pppcVar4);
        bVar7 = CARRY4(uVar6,uVar5);
        uVar6 = uVar6 + uVar5;
        local_8 = local_8 + ((int)uVar5 >> 0x1f) + (uint)bVar7;
      }
      lVar8 = CONCAT44(local_8,uVar6);
      if (0xf < local_10) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24[0]);
      }
    }
  }
  local_8 = (uint)((ulonglong)lVar8 >> 0x20);
  iVar2 = FUN_00604210();
  iVar2 = *(int *)(iVar2 + 0x208);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x2c8) = (int)lVar8;
    *(uint *)(iVar2 + 0x2cc) = local_8;
    FUN_006349b0((int)lVar8,local_8,0);
  }
  return;
}



// --- FUN_00756ca0 @ 00756ca0 (422 bytes) ---

byte __thiscall FUN_00756ca0(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xfa1,500,"..\\TradeUI.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xfa3,0x128,"..\\TradeUI.cpp");
  param_2 = (int *)0x0;
  bVar4 = FUN_006e3de0(&param_2,0xfa2,"..\\TradeUI.cpp");
  bVar4 = bVar2 & 1 & bVar3 & bVar4;
  if (bVar4 != 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_009c15e0(iVar5);
    FUN_009c0f00(3);
  }
  bVar2 = FUN_006d36d0(param_1[1],0x1771,499,"..\\TradeUI.cpp");
  param_2 = (int *)0x0;
  cVar1 = FUN_006d6e80(&param_2,0x1b5a,"..\\TradeUI.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  cVar1 = FUN_006d6e80(&param_2,0x1b59,"..\\TradeUI.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  param_2 = (int *)0x0;
  bVar3 = FUN_0070b390(&param_2,0x13ee,"..\\TradeUI.cpp");
  bVar3 = bVar4 & bVar2 & bVar3;
  if (bVar3 != 0) {
    *(undefined4 *)((int)param_2 + 0xa0) = 5;
  }
  bVar2 = FUN_0070b390(&param_2,0x13ef,"..\\TradeUI.cpp");
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    *(undefined4 *)((int)param_2 + 0xa0) = 2;
  }
  bVar2 = FUN_0070b390(&param_2,0x13f0,"..\\TradeUI.cpp");
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    *(undefined4 *)((int)param_2 + 0xa0) = 2;
    FUN_00756910();
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return bVar3;
}



// --- FUN_00756e50 @ 00756e50 (174 bytes) ---

undefined4 * __thiscall
FUN_00756e50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05460;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  param_1[0x35] = param_3;
  *param_1 = CTradeRequestDlg::vftable;
  param_1[0x34] = param_2;
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_004095b0(param_4,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00d76eb8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CTradeRequest!","UI.log",
                 "..\\TradeUI.cpp",0x34);
  }
  FUN_009bf5a0();
  DAT_00d76eb8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00756f00 @ 00756f00 (176 bytes) ---

undefined4 * __fastcall FUN_00756f00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05480;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTradeUI::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)((int)param_1 + 0xd1) = 0;
  *(undefined1 *)((int)param_1 + 0xd2) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_009c0290(0x14);
  FUN_009bf5a0();
  DAT_00d76ebc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00756fb0 @ 00756fb0 (871 bytes) ---

void __fastcall FUN_00756fb0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar4 = FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0x208);
  uVar6 = 0;
  do {
    while( true ) {
      iVar3 = *(int *)(iVar4 + 0x88);
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar4 + 0x8c) - iVar3 >> 1) <= uVar6)) {
        FUN_0069a7d0();
        if (DAT_00d76eb8 != (int *)0x0) {
          (**(code **)(*DAT_00d76eb8 + 0xa4))();
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CEdit::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(0x13ee);
          iVar4 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x13ee);
          }
          else {
            *(undefined1 *)(iVar4 + 0xda) = 0;
            FUN_009c5940();
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CEdit::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(0x13ef);
          iVar4 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x13ef);
          }
          else {
            *(undefined1 *)(iVar4 + 0xda) = 0;
            FUN_009c5940();
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CEdit::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(0x13f0);
          iVar4 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x13f0);
          }
          else {
            *(undefined1 *)(iVar4 + 0xda) = 0;
            FUN_009c5940();
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CEdit::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(0x138a);
          iVar4 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x138a);
          }
          else {
            FUN_009c5940();
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CEdit::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(0x138b);
          iVar4 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x138b);
          }
          else {
            FUN_009c5940();
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CEdit::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(0x138c);
          iVar4 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x138c);
          }
          else {
            FUN_009c5940();
          }
        }
        *(undefined4 *)(param_1 + 0xcc) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        FUN_004096a0(&DAT_00c4f132,0);
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined1 *)(param_1 + 0xd1) = 0;
        *(undefined1 *)(param_1 + 0xd0) = 0;
        return;
      }
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar4 + 0x8c) - iVar3 >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      sVar1 = *(short *)(*(int *)(iVar4 + 0x88) + uVar6 * 2);
      if ((*(int *)(iVar4 + 0x98) == 0) ||
         ((uint)(*(int *)(iVar4 + 0x9c) - *(int *)(iVar4 + 0x98) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      sVar2 = *(short *)(*(int *)(iVar4 + 0x98) + uVar6 * 2);
      if ((sVar1 != -1) && (sVar2 != -1)) break;
LAB_007570cb:
      uVar6 = uVar6 + 1;
    }
    if ((*(int *)(iVar4 + 0xa8) == 0) ||
       ((uint)(*(int *)(iVar4 + 0xac) - *(int *)(iVar4 + 0xa8) >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(iVar4 + 0xa8);
    if (*(int *)(iVar3 + uVar6 * 4) != 0) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar4 + 0xac) - iVar3 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(iVar4 + 0xa8) + uVar6 * 4) == 8) {
        FUN_00730b00(sVar1,sVar2,0);
      }
      goto LAB_007570cb;
    }
    FUN_006deaf0(sVar1,sVar2,0);
    uVar6 = uVar6 + 1;
  } while( true );
}



// --- FUN_00757320 @ 00757320 (500 bytes) ---

void __thiscall FUN_00757320(int param_1,short param_2)

{
  int iVar1;
  undefined1 local_68 [4];
  undefined4 ****local_64 [5];
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ****local_48 [5];
  uint local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 ****local_24;
  undefined4 local_20;
  undefined4 ****local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0549a;
  local_10 = ExceptionList;
  if (param_2 == 1) {
    ExceptionList = &local_10;
    local_2c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24b5);
    if (*(uint *)(local_2c + 0x18) < 0x10) {
      local_2c = local_2c + 4;
    }
    else {
      local_2c = *(int *)(local_2c + 4);
    }
    local_30 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
    ExceptionList = local_10;
    return;
  }
  if (param_2 == 6) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24b3);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    if (*(uint *)(param_1 + 200) < 0x10) {
      param_1 = param_1 + 0xb4;
    }
    else {
      param_1 = *(int *)(param_1 + 0xb4);
    }
    FUN_004ff500(local_68,param_1);
    local_24 = local_64[0];
    if (local_50 < 0x10) {
      local_24 = local_64;
    }
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
  }
  else {
    if (param_2 != 7) {
      ExceptionList = &local_10;
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x239a);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24b4);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 1;
    if (*(uint *)(param_1 + 200) < 0x10) {
      param_1 = param_1 + 0xb4;
    }
    else {
      param_1 = *(int *)(param_1 + 0xb4);
    }
    FUN_004ff500(local_4c,param_1);
    local_1c = local_48[0];
    if (local_34 < 0x10) {
      local_1c = local_48;
    }
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    local_64[0] = local_48[0];
    local_50 = local_34;
  }
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00757520 @ 00757520 (262 bytes) ---

void __fastcall FUN_00757520(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x29] != 0) {
    FUN_00634900(param_1[0x29],6);
  }
  local_c = 0x68;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
  FUN_00756fb0();
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
  if (param_1[1] != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xfa1);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0xfa1);
    }
    else {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(500);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_009c15e0(iVar2);
    }
  }
  FUN_007551d0(0);
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00757630 @ 00757630 (748 bytes) ---

undefined4 __thiscall FUN_00757630(int *param_1,undefined2 *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_11c [92];
  uint local_c0;
  undefined2 local_bc;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined2 local_8a;
  undefined2 local_76;
  undefined2 local_70;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c054af;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(param_2 + 4) + 4);
  local_1c = param_1;
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
    if (iVar7 - 0xc1dU < 8) {
      param_2 = (undefined2 *)0x0;
      ExceptionList = &local_10;
      cVar1 = FUN_006e3e40(&param_2,iVar7,"..\\TradeUI.cpp");
      if ((cVar1 == '\0') || (0 < *(int *)((int)param_2 + 0x1c))) {
        *(undefined1 *)((int)param_1 + 0xd2) = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  iVar3 = *(int *)(iVar3 + 0x208);
  if (iVar7 - 0xc1dU < 8) {
    uVar8 = iVar7 - 0xc1d;
    if (*(int *)(iVar3 + 0x88) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if ((uint)(*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 1) <= uVar8) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(iVar3 + 0x98) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if ((uint)(*(int *)(iVar3 + 0x9c) - *(int *)(iVar3 + 0x98) >> 1) <= uVar8) {
      ExceptionList = local_10;
      return 0;
    }
    local_18 = 0x101;
    param_2 = (undefined2 *)FUN_00629ac0(uVar8);
    puVar4 = (undefined2 *)FUN_00629ac0(uVar8);
    local_14 = (undefined1 *)FUN_00694510(*puVar4,*param_2);
    (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
    param_1 = local_1c;
  }
  else if (iVar7 - 0xbb9U < 8) {
    sVar2 = (short)iVar7 + -0xbb9;
    if (sVar2 < 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar7 = (int)sVar2;
    psVar5 = (short *)FUN_00629ac0(iVar7);
    if (*psVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_006a2810(&DAT_00d77130);
    local_8 = 0;
    FUN_006c3e10();
    local_8a = 0xffff;
    puVar6 = (ushort *)FUN_00629ac0(iVar7);
    local_c0 = (uint)*puVar6;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_76 = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_bc = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_ba = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_b8 = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_b6 = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_b4 = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_b2 = *puVar4;
    puVar4 = (undefined2 *)FUN_00629ac0(iVar7);
    local_70 = *puVar4;
    local_14 = local_11c;
    local_18 = 0x101;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_18);
    local_8 = 0xffffffff;
    FUN_006c3820();
    param_1 = local_1c;
  }
  iVar7 = (**(code **)(*param_1 + 0x20))();
  local_24 = *(undefined4 *)(iVar7 + 4);
  local_28 = *(undefined4 *)(iVar7 + 8);
  local_1c = &local_28;
  local_20 = 0x48;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_20);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00757920 @ 00757920 (512 bytes) ---

void __thiscall FUN_00757920(int param_1,short param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c054d1;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700((int)param_2);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",(int)param_2);
    }
    else {
      *(undefined4 *)(iVar3 + 0xb4) = 2;
      if (param_2 == 0x13ee) {
        uVar8 = FUN_006cfe10(0);
        uVar9 = uVar8;
      }
      else {
        if (param_2 == 0x13ef) {
          uVar2 = 1;
        }
        else {
          if (param_2 != 0x13f0) {
            ExceptionList = local_10;
            return;
          }
          uVar2 = 2;
        }
        uVar9 = FUN_006cfe10(uVar2);
        uVar8 = uVar9 & 0xffffffff;
        uVar9 = CONCAT44((int)(uVar9 >> 0x20),99);
      }
      local_18 = (undefined4)(uVar9 >> 0x20);
      iVar6 = (int)uVar9;
      iVar7 = (int)(uVar8 >> 0x20);
      pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,iVar6,iVar7);
      local_14 = pcVar4 + 1;
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      pcVar5 = pcVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar5 - (int)local_14);
      local_8 = 0;
      pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,(int)uVar8,local_18);
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar5 = pcVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
      local_8._0_1_ = 1;
      if (-1 < (longlong)uVar8) {
        *(int *)(iVar3 + 0xb8) = iVar6;
        *(int *)(iVar3 + 0xbc) = iVar6 >> 0x1f;
      }
      if (iVar6 == 0 && iVar7 == 0) {
        FUN_00409840(&DAT_00c600c4);
        local_8._0_1_ = 2;
        FUN_009c98d0(local_70);
        local_8._0_1_ = 1;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c);
        }
      }
      local_8._0_1_ = 1;
      if (param_3 != '\0') {
        FUN_009c5940();
        FUN_009c98d0(local_38);
      }
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00757b30 @ 00757b30 (483 bytes) ---

void __fastcall FUN_00757b30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  char ***pppcVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_20 [4];
  char **local_1c [4];
  int local_c;
  uint local_8;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0x13ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13ee);
    }
    else {
      FUN_009c6840(local_20,0);
      if (local_c != 0) {
        pppcVar4 = (char ***)local_1c[0];
        if (local_8 < 0x10) {
          pppcVar4 = local_1c;
        }
        lVar3 = _atol((char *)pppcVar4);
        uVar5 = lVar3 * 10000;
      }
      if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0x13ef);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13ef);
    }
    else {
      FUN_009c6840(local_20,0);
      if (local_c != 0) {
        pppcVar4 = (char ***)local_1c[0];
        if (local_8 < 0x10) {
          pppcVar4 = local_1c;
        }
        lVar3 = _atol((char *)pppcVar4);
        uVar5 = uVar5 + lVar3 * 100;
      }
      if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0x13f0);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13f0);
    }
    else {
      FUN_009c6840(local_20,0);
      if (local_c != 0) {
        pppcVar4 = (char ***)local_1c[0];
        if (local_8 < 0x10) {
          pppcVar4 = local_1c;
        }
        lVar3 = _atol((char *)pppcVar4);
        uVar5 = uVar5 + lVar3;
      }
      if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c[0]);
      }
    }
  }
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0xfc) <= (int)uVar5 >> 0x1f) &&
     ((*(int *)(iVar2 + 0xfc) < (int)uVar5 >> 0x1f || (*(uint *)(iVar2 + 0xf8) < uVar5)))) {
    iVar2 = 0x13ee;
    do {
      FUN_00757920(iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x13f1);
  }
  return;
}



// --- FUN_00757d20 @ 00757d20 (594 bytes) ---

void __fastcall FUN_00757d20(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  char *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c054f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = FUN_00754e90(0);
  local_18 = (char *)FUN_00754e90(1);
  local_1c = FUN_00754e90(2);
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x138a);
    local_14 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    bVar7 = local_14 == 0;
    if (bVar7) {
      FUN_009bfc70("..\\TradeUI.cpp",0x138a);
      bVar7 = local_14 == 0;
    }
    if (!bVar7) {
      pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,uVar2);
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
      local_8 = 0;
      FUN_009c98d0(local_38);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x138b);
    iVar5 = ___RTDynamicCast(uVar2,uVar3,pTVar9,pTVar10,uVar8);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x138b);
    }
    else {
      pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,local_18);
      local_18 = pcVar4 + 1;
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)local_18);
      local_8 = 1;
      FUN_009c98d0(local_38);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x138c);
    iVar5 = ___RTDynamicCast(uVar2,uVar3,pTVar9,pTVar10,uVar8);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x138c);
    }
    else {
      pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,local_1c);
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
      local_8 = 2;
      FUN_009c98d0(local_54);
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00757f80 @ 00757f80 (1633 bytes) ---

undefined4 __fastcall FUN_00757f80(int param_1)

{
  uint uVar1;
  undefined4 ******ppppppuVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  short *psVar8;
  int *piVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined4 ******local_58 [5];
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 ******local_30;
  undefined2 *local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0550d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar5 = *(int *)(DAT_00d76c00 + 8);
  if ((iVar5 == 0) || (DAT_00d779dc == DAT_00d779d4)) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
  iVar4 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  iVar5 = ___RTDynamicCast(iVar5,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar5 = *(int *)(iVar5 + 0x24);
  FUN_00604210();
  iVar5 = *(int *)(iVar5 + 0x10);
  if (iVar5 == 4) {
    cVar3 = FUN_006d7640(local_14);
    if (((cVar3 == '\0') || (iVar5 = FUN_006cfb00(), *(char *)(iVar5 + 0x11) != '\0')) ||
       (7 < (uVar1 & 0xffff) - 0xc1d)) goto LAB_007580f6;
    uVar6 = FUN_006d7760(local_14);
    local_30 = (undefined4 ******)(uVar6 & 0xffff);
    cVar3 = FUN_00694cb0(local_30,0);
    if (cVar3 != '\0') {
      iVar5 = (uVar1 & 0xffff) - 0xc1d;
      psVar8 = (short *)FUN_00629ac0(iVar5);
      if ((*psVar8 != -1) && (psVar8 = (short *)FUN_00629ac0(iVar5), *psVar8 != -1)) {
        piVar9 = (int *)FUN_0060f2f0(iVar5);
        if (*piVar9 == 0) {
          local_2c = (undefined2 *)FUN_00629ac0(iVar5);
          puVar10 = (undefined2 *)FUN_00629ac0(iVar5);
          FUN_006deaf0(*puVar10,*local_2c,0);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0(iVar5);
          if (*piVar9 == 8) {
            local_2c = (undefined2 *)FUN_00629ac0(iVar5);
            puVar10 = (undefined2 *)FUN_00629ac0(iVar5);
            FUN_00730b00(*puVar10,*local_2c,0);
          }
        }
        FUN_00634a10(uVar1 - 0xc24);
        FUN_00690f10(uVar1 - 0xc1d,0xffffffff,0xffffffff,0);
      }
      ppppppuVar2 = local_30;
      local_1c = 0xffffffff;
      local_18 = 0xffffffff;
      cVar3 = FUN_00692230(0,local_30,&local_1c,&local_18);
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      iVar5 = FUN_006945b0(ppppppuVar2);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
        if ((*(byte *)(iVar5 + 0x91) & 0x60) != 0) {
          (**(code **)(*DAT_00d76b9c + 8))(0x71);
          local_30 = (undefined4 ******)(local_18 & 0xffff);
          local_34 = local_1c & 0xffff;
          local_38 = 0x12;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_38);
          local_34 = 0xf5;
          local_30 = (undefined4 ******)0x0;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_34);
          local_34 = 0x10b;
          local_30 = (undefined4 *******)0x7;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_34);
        }
        FUN_00634890(uVar1 - 0xc1d,local_1c,local_18,*(undefined2 *)(iVar5 + 0x6c),0);
        iVar4 = local_28;
        FUN_00755250(uVar1,*(undefined4 *)(iVar5 + 0x5c),*(undefined2 *)(iVar5 + 0x6c));
        FUN_006de860(local_14,1);
        uVar7 = 0;
        uVar6 = local_18;
        uVar11 = local_1c;
        goto LAB_007585ae;
      }
      goto LAB_007580f6;
    }
    uVar7 = FUN_005f96d0(0x2414);
    FUN_00409840(uVar7);
    local_8 = 0;
    if (local_44 < 0x10) {
      local_58[0] = local_58;
    }
    local_34 = 3;
    local_30 = local_58[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
  }
  else {
    if ((((iVar5 != 0xc5) || (cVar3 = FUN_0072cbc0(local_14), cVar3 == '\0')) ||
        (iVar5 = FUN_006cfb00(), *(char *)(iVar5 + 0x11) != '\0')) || (7 < (uVar1 & 0xffff) - 0xc1d)
       ) goto LAB_007580f6;
    uVar6 = FUN_0072d310(local_14);
    local_2c = (undefined2 *)(uVar6 & 0xffff);
    cVar3 = FUN_00694cb0(local_2c,8);
    if (cVar3 != '\0') {
      iVar5 = (uVar1 & 0xffff) - 0xc1d;
      psVar8 = (short *)FUN_00629ac0(iVar5);
      if ((*psVar8 != -1) && (psVar8 = (short *)FUN_00629ac0(iVar5), *psVar8 != -1)) {
        piVar9 = (int *)FUN_0060f2f0(iVar5);
        if (*piVar9 == 0) {
          local_30 = (undefined4 ******)FUN_00629ac0(iVar5);
          puVar10 = (undefined2 *)FUN_00629ac0(iVar5);
          FUN_006deaf0(*puVar10,*(undefined2 *)local_30,0);
        }
        else {
          piVar9 = (int *)FUN_0060f2f0(iVar5);
          if (*piVar9 == 8) {
            local_30 = (undefined4 ******)FUN_00629ac0(iVar5);
            puVar10 = (undefined2 *)FUN_00629ac0(iVar5);
            FUN_00730b00(*puVar10,*(undefined2 *)local_30,0);
          }
        }
        FUN_00634a10(uVar1 - 0xc24);
        FUN_00690f10(uVar1 - 0xc1d,0xffffffff,0xffffffff,0);
      }
      puVar10 = local_2c;
      local_24 = 0xffffffff;
      local_20 = 0xffffffff;
      cVar3 = FUN_00692230(8,local_2c,&local_24,&local_20);
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      iVar5 = FUN_00694610(puVar10);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
        if ((*(byte *)(iVar5 + 0x91) & 0x60) != 0) {
          (**(code **)(*DAT_00d76b9c + 8))(0x71);
          local_30 = (undefined4 ******)(local_20 & 0xffff);
          local_34 = local_24 & 0xffff;
          local_38 = 0x12;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_38);
          local_34 = 0xf5;
          local_30 = (undefined4 *******)0x8;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_34);
          local_40 = 0x10b;
          local_3c = 7;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_40);
        }
        FUN_00634890(uVar1 - 0xc1d,local_24,local_20,*(undefined2 *)(iVar5 + 0x6c),8);
        iVar4 = local_28;
        FUN_00755250(uVar1,*(undefined4 *)(iVar5 + 0x5c),*(undefined2 *)(iVar5 + 0x6c));
        FUN_00730ad0(local_14,1);
        uVar7 = 8;
        uVar6 = local_20;
        uVar11 = local_24;
LAB_007585ae:
        FUN_00690f10(uVar1 - 0xc1d,uVar11,uVar6,uVar7);
        if (*(char *)(iVar4 + 0xd0) != '\0') {
          FUN_00755100();
        }
        ExceptionList = local_10;
        return 1;
      }
      goto LAB_007580f6;
    }
    uVar7 = FUN_005f96d0(0x2414);
    FUN_00409840(uVar7);
    local_8 = 1;
    if (local_44 < 0x10) {
      local_58[0] = local_58;
    }
    local_34 = 3;
    local_30 = local_58[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
  }
  local_8 = 0xffffffff;
  FUN_006703d0();
LAB_007580f6:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007585f0 @ 007585f0 (68 bytes) ---

void __thiscall FUN_007585f0(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00757320(param_2);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  return;
}



// --- FUN_00758640 @ 00758640 (407 bytes) ---

undefined4 __thiscall FUN_00758640(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xfa5) {
    if (0xfa2 < uVar1) {
      FUN_00634900(*(undefined4 *)(param_1 + 0xa4),6);
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return 1;
    }
    if (uVar1 == 0xfa1) {
      cVar2 = FUN_00755e10();
      if (cVar2 == '\0') {
        local_10 = FUN_005f96d0(0x27e0);
        local_14 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
        return 0;
      }
      if (*(char *)(param_1 + 0xd1) == '\0') {
        FUN_00756aa0();
        FUN_007564a0();
        FUN_00754ce0();
        FUN_006d8270();
        (**(code **)(*DAT_00d76b9c + 0x80))(0xb);
        return 1;
      }
      FUN_00634ac0();
      return 1;
    }
    if (uVar1 == 0xfa2) {
      cVar2 = FUN_00755e10();
      if (cVar2 == '\0') {
        local_8 = FUN_005f96d0(0x27e0);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        return 0;
      }
      FUN_00634960();
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,0xfa2,"..\\TradeUI.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(3);
      }
      *(undefined4 *)(param_1 + 0xd8) = 2;
      return 1;
    }
  }
  else if ((0x13ed < uVar1) && (uVar1 < 0x13f1)) {
    FUN_00757920(uVar1,0);
  }
  return 1;
}



// --- FUN_007587e0 @ 007587e0 (51 bytes) ---

void __fastcall FUN_007587e0(int param_1)

{
  char cVar1;
  
  FUN_00757b30();
  if (*(int *)(param_1 + 0xa4) != 0) {
    cVar1 = FUN_00754d80(*(int *)(param_1 + 0xa4));
    if (cVar1 != '\0') {
      FUN_00634900(*(undefined4 *)(param_1 + 0xa4),1);
    }
  }
  return;
}



// --- FUN_00758820 @ 00758820 (466 bytes) ---

void __fastcall FUN_00758820(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 ***pppuVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05532;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xf8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00756e50(param_1,*(undefined4 *)(param_1 + 0xa4),param_1 + 0xb0);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xcc) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1f5);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    local_8 = 1;
    FUN_006829f0(local_30,param_1 + 0xb0,&DAT_00c455b4);
    local_8 = CONCAT31(local_8._1_3_,2);
    pppuVar4 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar4 = local_2c;
    }
    FUN_004ff500(local_4c,pppuVar4);
    cVar1 = FUN_00755fe0(local_4c,0,0,3,0,1);
    if (cVar1 == '\0') {
      if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xcc) + 0x98))(1);
        *(undefined4 *)(param_1 + 0xcc) = 0;
      }
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    else {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      if ((iVar2 != 0) && (iVar5 != 0)) {
        FUN_009ce5a0(iVar2,iVar5,0);
      }
      FUN_009ce170();
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00758a00 @ 00758a00 (464 bytes) ---

undefined4 __thiscall FUN_00758a00(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    switch(iVar1 + -0x5b) {
    case 0:
      param_1[0x29] = param_2[1];
      FUN_005000d0(param_2[2]);
      FUN_00758820();
      return 1;
    case 1:
      param_1[0x29] = param_2[1];
      FUN_005000d0(param_2[2]);
      return 1;
    case 2:
      iVar1 = param_2[1];
      param_1[0x2a] = *(int *)(iVar1 + 0x10);
      param_1[0x2b] = *(int *)(iVar1 + 0x14);
      FUN_00757d20();
      return 1;
    case 3:
      FUN_00757d20();
      FUN_00755060();
      return 1;
    case 5:
      FUN_007585f0((short)param_2[1]);
      return 1;
    case 6:
      FUN_007566b0();
      return 1;
    case 8:
      FUN_00755100();
      return 1;
    case 9:
      FUN_007566b0();
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,0xfa1,"..\\TradeUI.cpp");
      if (cVar2 != '\0') {
        uVar3 = FUN_005f96d0(500);
        FUN_009c15e0(uVar3);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_00757520();
  }
  else {
    if (iVar1 == 0x3ec) {
      FUN_00756910();
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        local_8 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_8);
        return 1;
      }
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_10);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00758c00 @ 00758c00 (30 bytes) ---

undefined4 __thiscall FUN_00758c00(undefined4 param_1,byte param_2)

{
  FUN_007567e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00758c30 @ 00758c30 (30 bytes) ---

undefined4 __thiscall FUN_00758c30(undefined4 param_1,byte param_2)

{
  FUN_00756830();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00758c70 @ 00758c70 (12 bytes) ---

undefined1 __fastcall FUN_00758c70(int param_1)

{
  *(undefined1 *)(param_1 + 0xa4) = 0;
  return 0;
}



// --- FUN_00758c80 @ 00758c80 (34 bytes) ---

undefined4 FUN_00758c80(byte param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  return CONCAT31(*(char *)(iVar1 + 0x1cc) >> 7,
                  ((int)*(char *)(iVar1 + 0x1cc) & 1 << (param_1 & 0x1f)) != 0);
}



// --- FUN_00758cc0 @ 00758cc0 (89 bytes) ---

int FUN_00758cc0(undefined4 param_1,short param_2)

{
  int iVar1;
  uint3 uVar2;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (0x17 < (ushort)((short)param_1 + 0xec77U)) {
    return (uint)uVar2 << 8;
  }
  if ((ushort)(param_2 - 0x7d1U) < 8) {
    iVar1 = ((short)param_1 + -0x1389) / 3;
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == (short)(param_2 + -0x7d1));
  }
  return (uint)uVar2 << 8;
}



// --- FUN_00758d20 @ 00758d20 (31 bytes) ---

void FUN_00758d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006340f0(param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_00758d40 @ 00758d40 (168 bytes) ---

undefined4 FUN_00758d40(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 - 0x7d1U < 8) {
    iVar1 = FUN_00604210();
    if (((int)*(char *)(iVar1 + 0x1cc) & 1 << ((char)param_1 + 0x2fU & 0x1f)) != 0) {
      iVar1 = FUN_00604210();
      *param_2 = ((*(int *)(iVar1 + 0x218 + (short)((short)param_1 + -0x7d1) * 4) < 1) - 1 & 3) + 1;
      return 1;
    }
    *param_2 = 1;
    return 1;
  }
  if (param_1 - 0x1389U < 0x18) {
    *param_2 = 4;
    return 1;
  }
  if (param_1 == 0x834) {
    *param_2 = 4;
    return 1;
  }
  return 0;
}



// --- FUN_00758df0 @ 00758df0 (233 bytes) ---

uint FUN_00758df0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  undefined2 uVar5;
  
  uVar5 = 0xffff;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_004fea80("Can\'t get ItemData ID:%ld",param_1,"UI.log","..\\SpellCardWnd.cpp",0x436)
    ;
    uVar3 = FUN_004fe8f0(0,uVar2);
    return uVar3 & 0xffff0000;
  }
  iVar1 = *(int *)(iVar1 + 0xa8);
  uVar4 = (ushort)((uint)iVar1 >> 0x10);
  if (iVar1 == 0xf) {
    return (uint)uVar4 << 0x10;
  }
  if (iVar1 == 0x10) {
    return CONCAT22(uVar4,1);
  }
  if (iVar1 == 0x11) {
    return CONCAT22(uVar4,2);
  }
  if (iVar1 == 0x12) {
    return CONCAT22(uVar4,3);
  }
  if (iVar1 == 0x1e) {
    return CONCAT22(uVar4,4);
  }
  if (iVar1 == 0x1f) {
    return CONCAT22(uVar4,5);
  }
  if (iVar1 == 0x20) {
    return CONCAT22(uVar4,6);
  }
  if (iVar1 == 0x21) {
    uVar5 = 7;
  }
  return CONCAT22(uVar4,uVar5);
}



// --- FUN_00758ee0 @ 00758ee0 (231 bytes) ---

void __thiscall FUN_00758ee0(int param_1,uint param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  sVar1 = (short)param_2 * 3;
  for (iVar4 = (int)(short)(sVar1 + 0x1389); iVar4 <= (short)(sVar1 + 0x138b); iVar4 = iVar4 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\SpellCardWnd.cpp",iVar4);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(param_3);
      }
    }
  }
  if ((param_2 < 4) && (*(int *)(param_1 + 4) != 0)) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(param_2 + 0x1771);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\SpellCardWnd.cpp",param_2 + 0x1771);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_3);
    }
  }
  return;
}



// --- FUN_00758fd0 @ 00758fd0 (123 bytes) ---

void FUN_00758fd0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x184) < 1)) {
    FUN_006d1a90(param_1,"e9998.dds",0xf);
  }
  else {
    FUN_006d4280(param_1,*(int *)(iVar2 + 0x184));
  }
  FUN_009c18f0(0);
  if (param_2 < 1) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = 0;
  }
  FUN_009c1a10(uVar1);
  (**(code **)(*param_1 + 0x20))(&DAT_00c99a3c);
  param_1[7] = param_2;
  return;
}



// --- FUN_00759050 @ 00759050 (125 bytes) ---

undefined2 FUN_00759050(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  FUN_00604210();
  puVar1 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[0x29] == 0x1a)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(puVar1[0x61]);
    if (iVar2 == 0) {
      FUN_004fe930(0,"error.log","..\\SpellCardWnd.cpp",0xb39,"Get enchant data fail, Item Id:%ld",
                   *puVar1);
      return 0;
    }
    uVar3 = *(undefined2 *)(iVar2 + 0x80);
  }
  return uVar3;
}



// --- FUN_007590d0 @ 007590d0 (171 bytes) ---

void __thiscall FUN_007590d0(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_00604210();
  iVar5 = (int)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CSlot::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(iVar5);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\SpellCardWnd.cpp",iVar5);
    }
    else {
      iVar1 = *(int *)(iVar1 + -0x1d2c + iVar5 * 4);
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar1);
      if (iVar4 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar1;
        FUN_006d4280(iVar3,*(undefined4 *)(iVar4 + 0x184));
      }
      if (iVar1 == 0) {
        FUN_006d1940(iVar3);
      }
    }
  }
  FUN_00758ee0(iVar5 + -0x7d1,1);
  return;
}



// --- FUN_00759180 @ 00759180 (123 bytes) ---

void __thiscall FUN_00759180(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = (int)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(iVar3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SpellCardWnd.cpp",iVar3);
    }
    else {
      FUN_006d1a90(iVar2,"invalid.dds",0xe);
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
  }
  FUN_00758ee0(iVar3 + -0x7d1,0);
  return;
}



// --- FUN_00759200 @ 00759200 (180 bytes) ---

void FUN_00759200(short param_1,short param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    sVar2 = 0;
    if (DAT_00d76c38 != 0) {
      sVar2 = FUN_006d7620();
      sVar2 = param_1 - sVar2;
    }
    local_c = 0;
    local_8 = 0;
    cVar1 = FUN_00692230(0,sVar2,&local_c,&local_8);
    if ((cVar1 != '\0') &&
       (((param_2 = param_2 + -0x7d1, -1 < param_2 && (param_2 < 8)) ||
        ((iVar3 = FUN_006945b0(sVar2), iVar3 != 0 &&
         ((*(int *)(iVar3 + 0x5c) != 0 &&
          (param_2 = FUN_00758df0(*(int *)(iVar3 + 0x5c)), param_2 != -1)))))))) {
      FUN_006340f0(local_c,local_8,param_2,0);
    }
  }
  return;
}



// --- FUN_007592c0 @ 007592c0 (1897 bytes) ---

void __thiscall FUN_007592c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar8 = 0;
  pTVar7 = &CText::RTTI_Type_Descriptor;
  pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar2 = FUN_009c0700(0xbba);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
  if (piVar3 == (int *)0x0) {
    FUN_009bfc70("..\\SpellCardWnd.cpp",0xbba);
    return;
  }
  if (param_2 != 0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
    if (iVar4 == 0) {
      return;
    }
    if (*(uint *)(iVar4 + 0xa0) < 0x10) {
      iVar4 = iVar4 + 0x8c;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x8c);
    }
    (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
    return;
  }
  iVar4 = FUN_00604210();
  switch(*(undefined4 *)(iVar4 + 0xc0)) {
  case 0:
    (**(code **)(*piVar3 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    return;
  case 1:
    uVar2 = 0x37f;
    break;
  case 2:
    uVar2 = 899;
    break;
  case 3:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x397);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x38f);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x387;
    break;
  case 4:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x398);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x390);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x388;
    break;
  case 5:
    uVar2 = 0x380;
    break;
  case 6:
    uVar2 = 900;
    break;
  case 7:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x399);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x391);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x389;
    break;
  case 8:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x39a);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x392);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x38a;
    break;
  case 9:
    uVar2 = 0x381;
    break;
  case 10:
    uVar2 = 0x385;
    break;
  case 0xb:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x39b);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x393);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x38b;
    break;
  case 0xc:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x39c);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x394);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x38c;
    break;
  case 0xd:
    uVar2 = 0x382;
    break;
  case 0xe:
    uVar2 = 0x386;
    break;
  case 0xf:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x39d);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x395);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x38d;
    break;
  case 0x10:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x39e);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x396);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x38e;
    break;
  case 0x11:
  case 0x20:
  case 0x28:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x2837;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x12:
  case 0x21:
  case 0x29:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x2838;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x13:
  case 0x22:
  case 0x2a:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x2839;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x14:
  case 0x23:
  case 0x2b:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x283a;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x15:
  case 0x24:
  case 0x2c:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x283b;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x16:
  case 0x25:
  case 0x2d:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x283c;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x17:
  case 0x26:
  case 0x2e:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x283d;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x18:
  case 0x27:
  case 0x2f:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x283e;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x19:
    uVar2 = 0x3677;
    break;
  case 0x1a:
    uVar2 = 0x3678;
    break;
  case 0x1b:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x367b);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x367a);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x3679;
    break;
  case 0x1c:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x367f);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x367e);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x367d;
    break;
  case 0x1d:
  case 0x30:
  case 0x32:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x367c;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x1e:
  case 0x31:
  case 0x33:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x3680;
      break;
    }
  case 0x1f:
    goto switchD_00759375_caseD_1f;
  case 0x34:
    uVar2 = 0x3ca3;
    break;
  case 0x35:
    uVar2 = 0x3ca4;
    break;
  case 0x36:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x3ca7);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x3ca6);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x3ca5;
    break;
  case 0x37:
    if (0x2d < *(int *)(iVar4 + 0x1c)) {
      iVar1 = *piVar3;
      if (0x3b < *(int *)(iVar4 + 0x1c)) {
        uVar2 = FUN_005f96d0(0x3cab);
        (**(code **)(iVar1 + 0x48))(uVar2);
        return;
      }
      uVar2 = DAT_00d44290;
      uVar5 = FUN_005f96d0(0x3caa);
      (**(code **)(iVar1 + 0x48))(uVar5,uVar2);
      return;
    }
    uVar2 = 0x3ca9;
    break;
  case 0x38:
  case 0x3a:
  case 0x3c:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x3ca8;
      break;
    }
    goto switchD_00759375_caseD_1f;
  case 0x39:
  case 0x3b:
  case 0x3d:
    if (*(int *)(iVar4 + 0x1c) < 0x4c) {
      uVar2 = 0x3cac;
      break;
    }
    goto switchD_00759375_caseD_1f;
  default:
    goto switchD_00759375_default;
  }
  uVar8 = 1;
  iVar4 = *piVar3;
  uVar5 = DAT_00d44290;
  uVar2 = FUN_005f96d0(uVar2);
  (**(code **)(iVar4 + 0x48))(uVar2,uVar5,uVar8);
switchD_00759375_caseD_1f:
switchD_00759375_default:
  return;
}



// --- FUN_00759b30 @ 00759b30 (203 bytes) ---

int FUN_00759b30(short param_1)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int local_c;
  byte local_5;
  
  local_c = 0;
  local_5 = 0;
  iVar4 = FUN_00b241b0();
  iVar1 = **(int **)(iVar4 + 4);
  do {
    iVar5 = *(int *)(iVar4 + 4);
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar5) {
      return local_c;
    }
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(iVar1 + 0x10);
    if (((piVar2 != (int *)0x0) &&
        (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x34))(piVar2[0x61]), iVar5 != 0)) &&
       ((uint)*(ushort *)(iVar5 + 0x80) == (int)param_1)) {
      if (local_c == 0) {
        bVar3 = *(byte *)(iVar5 + 0x82);
      }
      else {
        bVar3 = *(byte *)(iVar5 + 0x82);
        if (local_5 <= *(byte *)(iVar5 + 0x82)) goto LAB_00759bd9;
      }
      local_5 = bVar3;
      local_c = *piVar2;
    }
LAB_00759bd9:
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00759c00 @ 00759c00 (154 bytes) ---

undefined4 FUN_00759c00(short param_1,char param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((param_1 == 0x209) || (param_1 == 0x211)) && (param_2 == '\0')) {
    FUN_00604210();
    iVar1 = FUN_00694850(0,8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c));
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xa8) == 7)) {
        local_8 = FUN_005f96d0(0x2608);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00759ca0 @ 00759ca0 (233 bytes) ---

uint __thiscall FUN_00759ca0(int param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  uint local_8;
  
  iVar2 = FUN_00604210();
  FUN_00760230(&local_c,iVar2 + 0xc0);
  iVar2 = *(int *)(param_1 + 0xd0);
  if ((local_c == 0) || (local_c != param_1 + 0xcc)) {
    FUN_004dd294();
  }
  uVar1 = local_8;
  if (local_8 != iVar2) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    uVar4 = 0;
    local_8 = 0;
    iVar2 = FUN_005f8e70();
    if (iVar2 != 0) {
      while( true ) {
        if ((*(int *)(uVar1 + 0x14) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x18) - *(int *)(uVar1 + 0x14) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        if (*(short *)(*(int *)(uVar1 + 0x14) + uVar4 * 2) == param_2) break;
        uVar4 = uVar4 + 1;
        uVar3 = FUN_005f8e70();
        if (uVar3 <= uVar4) {
          return local_8 & 0xffff;
        }
      }
      local_8 = uVar4 + 0x1389 & 0xffff;
    }
    return local_8 & 0xffff;
  }
  FUN_004fe8f0(0,"Get Class spell type error","error.log","..\\SpellCardWnd.cpp",0x8c1);
  return 0;
}



// --- FUN_00759d90 @ 00759d90 (209 bytes) ---

undefined2 __thiscall FUN_00759d90(int param_1,short param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int local_c;
  int local_8;
  
  if (0x17 < (ushort)(param_2 + 0xec77U)) {
    return 0;
  }
  iVar1 = FUN_00604210();
  FUN_00760230(&local_c,iVar1 + 0xc0);
  iVar1 = *(int *)(param_1 + 0xd0);
  if ((local_c == 0) || (local_c != param_1 + 0xcc)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    FUN_004fe8f0(0,"Get Class spell type error","error.log","..\\SpellCardWnd.cpp",0x8dc);
  }
  else {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(local_8 + 0x14) != 0) &&
       ((ushort)(param_2 + 0xec77U) <
        (ushort)(*(int *)(local_8 + 0x18) - *(int *)(local_8 + 0x14) >> 1))) {
      puVar2 = (undefined2 *)FUN_00629ac0(param_2 + 0xec77U);
      return *puVar2;
    }
  }
  return 0;
}



// --- FUN_00759e70 @ 00759e70 (244 bytes) ---

short __thiscall FUN_00759e70(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00604210();
  FUN_00760230(&local_c,iVar1 + 0xc0);
  iVar1 = *(int *)(param_1 + 0xd0);
  if ((local_c == 0) || (local_c != param_1 + 0xcc)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    FUN_004fe8f0(0,"Get Class spell type error","error.log","..\\SpellCardWnd.cpp",0x8f2);
    return 0;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  sVar3 = 0;
  uVar4 = 0;
  iVar1 = FUN_005f8e70();
  if (iVar1 != 0) {
    do {
      if ((uVar4 != 0) && (uVar4 == (uVar4 / 3) * 3)) {
        sVar3 = sVar3 + 1;
      }
      if ((*(int *)(local_8 + 0x14) == 0) ||
         ((uint)(*(int *)(local_8 + 0x18) - *(int *)(local_8 + 0x14) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)(local_8 + 0x14) + uVar4 * 2) == param_2) {
        return sVar3;
      }
      uVar4 = uVar4 + 1;
      uVar2 = FUN_005f8e70();
    } while (uVar4 < uVar2);
  }
  return -1;
}



// --- FUN_00759f70 @ 00759f70 (332 bytes) ---

undefined4 __thiscall FUN_00759f70(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int local_18;
  int local_14;
  int local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = FUN_00759d90(param_2);
  local_8 = local_8 & 0xffff;
  iVar2 = FUN_00604210();
  param_2 = *(undefined4 *)(iVar2 + 0xc0);
  FUN_00760230(&local_18,&param_2);
  iVar4 = local_18;
  iVar2 = *(int *)(param_1 + 0xd0);
  if ((local_18 == 0) || (local_18 != param_1 + 0xcc)) {
    FUN_004dd294();
  }
  iVar1 = local_14;
  if (local_14 != iVar2) {
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    uVar6 = 0;
    iVar2 = FUN_005f8e70();
    if (iVar2 != 0) {
      do {
        if ((*(int *)(iVar1 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        iVar2 = local_c;
        if ((short)local_8 == *(short *)(*(int *)(iVar1 + 0x14) + uVar6 * 2)) {
          sVar5 = (short)uVar6;
          if (sVar5 < 0) {
            return 0;
          }
          iVar4 = local_c + 0xd8;
          FUN_00760230(&local_18,&param_2);
          local_c = *(int *)(iVar2 + 0xdc);
          if ((local_18 == 0) || (local_18 != iVar4)) {
            FUN_004dd294();
          }
          if (local_14 == local_c) {
            return 0;
          }
          if (local_18 == 0) {
            FUN_004dd294();
          }
          if (local_14 == *(int *)(local_18 + 4)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(local_14 + 0x14);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)(local_14 + 0x18) - iVar2 >> 2;
          }
          if (uVar3 <= (uVar6 & 0xffff)) {
            return 0;
          }
          if ((iVar2 == 0) || ((uint)(*(int *)(local_14 + 0x18) - iVar2 >> 2) <= (uint)(int)sVar5))
          {
            FUN_004dd294();
          }
          return *(undefined4 *)(*(int *)(local_14 + 0x14) + sVar5 * 4);
        }
        uVar6 = uVar6 + 1;
        uVar3 = FUN_005f8e70();
      } while (uVar6 < uVar3);
    }
  }
  return 0;
}



