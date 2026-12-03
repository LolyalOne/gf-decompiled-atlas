// === GrandFantasia.exe FULL DECOMPILE batch_0402.c (funcs 16041..16080 / 52225) ===

// --- FUN_0080ff60 @ 0080ff60 (69 bytes) ---

undefined4 FUN_0080ff60(int param_1)

{
  if (0 < param_1) {
    FUN_009c77b0(param_1);
    FUN_009c5320();
    return 1;
  }
  FUN_009c7b70(-param_1);
  FUN_009c5320();
  return 1;
}



// --- FUN_0080ffb0 @ 0080ffb0 (692 bytes) ---

void __thiscall FUN_0080ffb0(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  
  iVar3 = param_2 * 100;
  if (*(int *)(param_1 + 4) == 0) {
    bVar5 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CPicture::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(iVar3 + 100);
    iVar1 = ___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa4) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar3 + 100);
    }
    bVar5 = *(int *)(param_1 + 0xa4) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar6 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x65);
    iVar1 = ___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa8) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar3 + 0x65);
    }
    bVar6 = *(int *)(param_1 + 0xa8) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar7 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x66);
    iVar1 = ___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xac) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar3 + 0x66);
    }
    bVar7 = *(int *)(param_1 + 0xac) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar8 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x68);
    iVar1 = ___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xb4) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar3 + 0x68);
    }
    bVar8 = *(int *)(param_1 + 0xb4) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar9 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x6b);
    iVar1 = ___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar3 + 0x6b);
    }
    bVar9 = *(int *)(param_1 + 0xc0) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar10 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x6c);
    iVar1 = ___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xc4) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar3 + 0x6c);
    }
    bVar10 = *(int *)(param_1 + 0xc4) != 0;
  }
  piVar4 = (int *)0x0;
  if (*(int *)(param_1 + 4) == 0) {
    bVar11 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar2 = FUN_009c0700(param_2 + 0x2711);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar12,pTVar13,pTVar14,uVar15);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\BattlefieldListWnd.cpp",param_2 + 0x2711);
    }
    bVar11 = piVar4 != (int *)0x0;
  }
  (**(code **)(*piVar4 + 0x38))(0);
  if ((bool)(bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11)) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
  }
  return;
}



// --- FUN_00810270 @ 00810270 (190 bytes) ---

void __thiscall FUN_00810270(int param_1,ushort param_2,uint param_3)

{
  char cVar1;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x5c);
  if (cVar1 != '\0') {
    local_10 = &local_c;
    local_8 = DAT_00d77b60;
    local_c = DAT_00d77b5c;
    local_14 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5c,&local_14);
    local_10 = (undefined4 *)(param_3 & 0xffff);
    local_14 = (uint)param_2;
    local_18 = 0xf3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5c,&local_18);
    local_10 = (undefined4 *)(int)*(short *)(param_1 + 0xe8);
    local_14 = 0xf4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5c,&local_14);
    param_3 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5c,&param_3);
  }
  return;
}



// --- FUN_00810330 @ 00810330 (47 bytes) ---

undefined4 __thiscall FUN_00810330(int param_1,undefined4 param_2,int param_3)

{
  param_3 = param_3 - *(int *)(*(int *)(param_1 + 200) + 0x58);
  if (param_3 < 0) {
    FUN_009c77b0(-param_3);
    return 1;
  }
  if (0 < param_3) {
    FUN_009c7b70(param_3);
  }
  return 1;
}



// --- FUN_00810360 @ 00810360 (491 bytes) ---

void __thiscall FUN_00810360(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0x65;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(local_c + 6);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xc0) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\BattlefieldListWnd.cpp",local_c + 6);
      }
      if (*(int *)(param_1 + 0xc0) != 0) {
        FUN_009c0f00(param_2);
      }
    }
    bVar1 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(local_c);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      *(int *)(param_1 + 0xa8) = iVar3;
      if (iVar3 == 0) {
        FUN_009bfc70("..\\BattlefieldListWnd.cpp",local_c);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        iVar3 = *(int *)(param_1 + 0xf8);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 0xfc) - iVar3 >> 2;
        }
        if ((int)local_8 < iVar4) {
          if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar3 >> 2) <= local_8)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0xf8);
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar4 = FUN_00603a70();
          if (**(short **)(iVar3 + local_8 * 4) != *(short *)(iVar4 + 0x2d0)) {
            if ((*(int *)(param_1 + 0xf8) == 0) ||
               ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= local_8)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(param_1 + 0xf8);
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar4 = FUN_00603a70();
            if ((int)**(short **)(iVar3 + local_8 * 4) / 100 != (int)*(short *)(iVar4 + 0x2d4))
            goto LAB_00810510;
          }
          bVar1 = 1;
        }
      }
    }
LAB_00810510:
    FUN_009cc260((-(uint)bVar1 & 0xff010000) + 0xffffff);
    local_8 = local_8 + 1;
    local_c = local_c + 100;
    if (600 < local_c) {
      return;
    }
  } while( true );
}



// --- FUN_00810550 @ 00810550 (243 bytes) ---

void __thiscall FUN_00810550(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)param_2 / 100);
  if (iVar1 != 0) {
    switch(*(undefined4 *)(iVar1 + 0x24)) {
    case 0:
      uVar2 = 0x2ec5;
      break;
    default:
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(0);
      return;
    case 2:
      uVar2 = 0x3d7;
      break;
    case 3:
      uVar2 = 0x3d8;
      break;
    case 4:
      uVar2 = 0x3d9;
      break;
    case 5:
      uVar2 = 0x2bf5;
      break;
    case 6:
      uVar2 = 0x2bf6;
      break;
    case 7:
      uVar2 = 0x2c71;
      break;
    case 8:
      uVar2 = 0x3c6c;
      break;
    case 9:
      uVar2 = 0x3c6d;
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x48))(iVar1,DAT_00d44290,1);
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(0);
  return;
}



// --- FUN_00810670 @ 00810670 (305 bytes) ---

void __fastcall FUN_00810670(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0xf8);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0xfc) - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = *(void **)(param_1 + 0xfc);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0xf8);
      if (*(void **)(param_1 + 0xfc) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = *(int *)(param_1 + 0xfc) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0xfc) = (void *)(_DstSize + (int)pvVar1);
      }
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0xfc) - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1 + 0xf8);
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
      if (iVar2 != 0) {
        if (0xf < *(uint *)(iVar2 + 0x30)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 0x1c));
        }
        *(undefined4 *)(iVar2 + 0x30) = 0xf;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined1 *)(iVar2 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0xf8) + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_008107b0 @ 008107b0 (170 bytes) ---

void __fastcall FUN_008107b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b9c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CBattlefieldListWnd::vftable;
  local_8 = 1;
  FUN_00810670();
  if (DAT_00d7724c != (int *)0x0) {
    (**(code **)(*DAT_00d7724c + 0xa4))();
  }
  if (DAT_00d77248 != (int *)0x0) {
    (**(code **)(*DAT_00d77248 + 0xa4))();
  }
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00810860 @ 00810860 (502 bytes) ---

void __fastcall FUN_00810860(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  char *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_30 [4];
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b9d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b8);
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b5);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar2 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  pcVar3 = pcVar7;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_004ff500(local_30,&DAT_00c4f13c,&DAT_00c4f132);
  iVar2 = 0x6c;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(iVar2 + -1);
      iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      *(int *)(param_1 + 0xc0) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar2 + -1);
      }
      if (*(int *)(param_1 + 0xc0) != 0) {
        FUN_009c15e0(local_14);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(iVar2);
      iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      *(int *)(param_1 + 0xc4) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\BattlefieldListWnd.cpp",iVar2);
      }
      if (*(int *)(param_1 + 0xc4) != 0) {
        pppuVar6 = (undefined4 ***)local_2c[0];
        if (local_18 < 0x10) {
          pppuVar6 = local_2c;
        }
        FUN_009c15e0(pppuVar6);
      }
    }
    iVar2 = iVar2 + 100;
  } while (iVar2 < 0x260);
  FUN_009c5940();
  *(undefined4 *)(*(int *)(param_1 + 200) + 0xa0) = 0xe1;
  *(undefined4 *)(*(int *)(param_1 + 200) + 0xa4) = 5;
  FUN_009c4d30(*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xcc),
               *(undefined4 *)(param_1 + 0xd0));
  FUN_009c5320();
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00810a60 @ 00810a60 (1435 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00810a60(int param_1,int param_2,short *param_3)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char *pcVar13;
  undefined4 *******pppppppuVar14;
  undefined4 uVar15;
  int iVar16;
  undefined1 *puVar17;
  short *psVar18;
  char *pcVar19;
  code *pcVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 ******local_58 [4];
  undefined4 local_48;
  uint local_44;
  int *local_30;
  int *local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b9fa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)*param_3 / 100);
  if (local_28 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar22 = (short)param_2 * 100;
  local_20 = (undefined4 *)(param_1 + 0xa4);
  bVar6 = FUN_006d6e80(local_20,iVar22 + 100,"..\\BattlefieldListWnd.cpp");
  local_1c = (undefined4 *)(param_1 + 0xa8);
  bVar7 = FUN_006d6e20(local_1c,iVar22 + 0x65,"..\\BattlefieldListWnd.cpp");
  local_24 = (undefined4 *)(param_1 + 0xac);
  bVar8 = FUN_006d6e20(local_24,iVar22 + 0x66,"..\\BattlefieldListWnd.cpp");
  local_14 = (undefined4 *)(param_1 + 0xb4);
  bVar9 = FUN_006d6e20(local_14,iVar22 + 0x68,"..\\BattlefieldListWnd.cpp");
  local_2c = (int *)(param_1 + 0xc0);
  bVar10 = FUN_006e3de0(local_2c,iVar22 + 0x6b,"..\\BattlefieldListWnd.cpp");
  local_30 = (int *)(param_1 + 0xc4);
  bVar11 = FUN_006e3de0(local_30,iVar22 + 0x6c,"..\\BattlefieldListWnd.cpp");
  local_18 = (int *)0x0;
  bVar12 = FUN_006d6e20(&local_18,(short)param_2 + 0x2711,"..\\BattlefieldListWnd.cpp");
  piVar4 = local_18;
  (**(code **)(*local_18 + 0x38))(1);
  if ((bVar6 & 1 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12) == 0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ******)((uint)local_58[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  psVar3 = param_3;
  local_8 = 0;
  if (param_3[1] < 100) {
    pcVar13 = (char *)FUN_004fea80("bf0%02d.dds",(int)param_3[1]);
    pcVar19 = pcVar13;
    do {
      cVar1 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar13,(int)pcVar19 - (int)(pcVar13 + 1));
  }
  FUN_009ecf20(0x10);
  pppppppuVar14 = (undefined4 *******)local_58[0];
  if (local_44 < 0x10) {
    pppppppuVar14 = local_58;
  }
  param_2 = FUN_00455150(pppppppuVar14);
  local_8._0_1_ = 1;
  iVar22 = FUN_009bbd10(&param_2,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  puVar21 = local_20;
  if (iVar22 != 0) {
    FUN_009c4920(iVar22);
    uVar15 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8._0_1_ = 2;
    (**(code **)(*(int *)*puVar21 + 0x34))(uVar15);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  (**(code **)(*(int *)*puVar21 + 0x38))(1);
  iVar22 = local_28;
  if (*(uint *)(local_28 + 0x1c) < 0x10) {
    iVar16 = local_28 + 8;
  }
  else {
    iVar16 = *(int *)(local_28 + 8);
  }
  (**(code **)(*(int *)*local_1c + 0x48))(iVar16,DAT_00d44290,1);
  if (psVar3[1] == 5) {
    if (*(uint *)(iVar22 + 0x1c) < 0x10) {
      iVar16 = iVar22 + 8;
    }
    else {
      iVar16 = *(int *)(iVar22 + 8);
    }
    (**(code **)(*(int *)*local_1c + 0x48))(iVar16,DAT_00d44290,1);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar16 = FUN_00603a70();
  uVar15 = DAT_00d44290;
  if (((int)*(short *)(iVar16 + 0x2d4) == (int)*psVar3 / 100) && (psVar3[1] != 7)) {
    if (*(int *)(iVar22 + 0x20) == 0xf) {
      iVar22 = *(int *)(iVar22 + 0xd4);
    }
    else {
      iVar22 = 0;
    }
    iVar16 = *(int *)*local_24;
    uVar24 = 1;
    puVar17 = (undefined1 *)
              FUN_004fea80("%hd/%d",(int)psVar3[10],iVar22 + (uint)(ushort)psVar3[4] * 2,
                           DAT_00d44290,1);
    pcVar20 = *(code **)(iVar16 + 0x48);
  }
  else {
    pcVar20 = *(code **)(*(int *)*local_24 + 0x48);
    uVar24 = 1;
    puVar17 = &DAT_00c4f132;
  }
  (*pcVar20)(puVar17,uVar15,uVar24);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar22 = FUN_00603a70();
  puVar21 = local_14;
  if ((int)*(short *)(iVar22 + 0x2d4) == (int)*psVar3 / 100) {
    iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2db5);
    puVar21 = local_14;
    if (*(uint *)(iVar22 + 0x18) < 0x10) {
      iVar22 = iVar22 + 4;
    }
    else {
      iVar22 = *(int *)(iVar22 + 4);
    }
    (**(code **)(*(int *)*local_14 + 0x48))(iVar22,0xff,1);
  }
  else {
    sVar2 = psVar3[3];
    if (sVar2 == 0) {
      iVar22 = *(int *)*local_14;
      uVar24 = 0xe6f405;
      uVar15 = 0x3b6;
    }
    else {
      if ((sVar2 != 2) && (sVar2 != 1)) goto LAB_00810e68;
      iVar22 = *(int *)*local_14;
      uVar24 = 0xff;
      uVar15 = 0x3b7;
    }
    uVar23 = 1;
    uVar15 = FUN_005f96d0(uVar15);
    (**(code **)(iVar22 + 0x48))(uVar15,uVar24,uVar23);
  }
LAB_00810e68:
  (**(code **)(*(int *)*puVar21 + 0x38))(1);
  piVar5 = local_2c;
  (**(code **)(*(int *)*local_2c + 0x38))(1);
  piVar4 = local_30;
  *(int *)(*piVar5 + 0x1c) = (int)*psVar3;
  (**(code **)(*(int *)*local_30 + 0x38))(1);
  *(int *)(*piVar4 + 0x1c) = (int)*psVar3;
  if (psVar3[1] == 9) {
    if (*(uint *)(psVar3 + 0x18) < 0x10) {
      psVar18 = psVar3 + 0xe;
    }
    else {
      psVar18 = *(short **)(psVar3 + 0xe);
    }
    (**(code **)(*(int *)*local_1c + 0x48))(psVar18,DAT_00d44290,1);
    iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30f7);
    if (*(uint *)(iVar22 + 0x18) < 0x10) {
      iVar22 = iVar22 + 4;
    }
    else {
      iVar22 = *(int *)(iVar22 + 4);
    }
    (**(code **)(*(int *)*puVar21 + 0x48))(iVar22,0xffffff,1);
  }
  if (psVar3[1] == 0xb) {
    sVar2 = psVar3[3];
    if ((sVar2 < 0) || (sVar2 == 0x8000)) {
      param_2 = *local_18;
      uVar15 = FUN_004fea80("%hd/%d",(int)sVar2 ^ 0xffff8000,psVar3[4],DAT_00d44290,1);
      (**(code **)(param_2 + 0x48))(uVar15);
      iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dbd);
      if (*(uint *)(iVar22 + 0x18) < 0x10) {
        iVar22 = iVar22 + 4;
      }
      else {
        iVar22 = *(int *)(iVar22 + 4);
      }
      (**(code **)(*(int *)*puVar21 + 0x48))(iVar22,0xe6f405,1);
    }
    else {
      iVar22 = *local_18;
      uVar15 = FUN_004fea80("%hd/%d",(int)sVar2,psVar3[4],DAT_00d44290,1);
      (**(code **)(iVar22 + 0x48))(uVar15);
      iVar22 = *(int *)*puVar21;
      uVar23 = 1;
      uVar24 = 0xe6f405;
      uVar15 = FUN_005f96d0(0x3191);
      (**(code **)(iVar22 + 0x48))(uVar15,uVar24,uVar23);
    }
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_58[0]);
}



// --- FUN_00811000 @ 00811000 (405 bytes) ---

void FUN_00811000(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ba14;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)(short)param_1 / 100);
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(undefined4 *)(iVar2 + 0x28));
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 0;
    FUN_009c5940();
    FUN_009c98d0(local_48);
    FUN_009c5320();
    param_1 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_1,0x10,"..\\BattlefieldListWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b5);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(int *)(iVar2 + 0x20) == 9) {
        puVar7 = &DAT_00c4f132;
      }
      else if (*(uint *)(iVar2 + 0x1c) < 0x10) {
        puVar7 = (undefined1 *)(iVar2 + 8);
      }
      else {
        puVar7 = *(undefined1 **)(iVar2 + 8);
      }
      FUN_004ff500(local_2c,&DAT_00c4f13c,puVar7);
      pppuVar5 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar5 = local_28;
      }
      (**(code **)(*param_1 + 0x48))(pppuVar5,DAT_00d44290,1);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
    }
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008111a0 @ 008111a0 (239 bytes) ---

byte __thiscall FUN_008111a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_0070b390(param_1 + 0x32,0x13,"..\\BattlefieldListWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x33,600,"..\\BattlefieldListWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x34,0x259,"..\\BattlefieldListWnd.cpp");
  bVar5 = FUN_0070b400(param_1 + 0x35,0x25a,"..\\BattlefieldListWnd.cpp");
  bVar6 = FUN_006d6e20(param_1 + 0x36,0x14,"..\\BattlefieldListWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],8000,0x3c6,"..\\BattlefieldListWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x38,0x15,"..\\BattlefieldListWnd.cpp");
  bVar8 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
  if (bVar8 != 0) {
    FUN_00810860();
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar8;
}



// --- FUN_00811290 @ 00811290 (234 bytes) ---

void __fastcall FUN_00811290(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 0xf8), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0xfc) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar2 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_00810a60(uVar3,*(undefined4 *)(*(int *)(param_1 + 0xf8) + uVar3 * 4));
  }
  for (; uVar3 < 5; uVar3 = uVar3 + 1) {
    FUN_0080ffb0(uVar3);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(short *)(iVar2 + 0x2d0) == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(short *)(iVar2 + 0x2d4) == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar1 = FUN_006248a0();
      if (cVar1 == '\0') {
        FUN_00810360(0);
        return;
      }
    }
  }
  FUN_00810360(3);
  return;
}



// --- FUN_00811380 @ 00811380 (233 bytes) ---

undefined4 * __fastcall FUN_00811380(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ba34;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CBattlefieldListWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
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
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = 1;
  FUN_009c0290(0x57);
  param_1[0x3c] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00811470 @ 00811470 (1784 bytes) ---

undefined4 __thiscall FUN_00811470(int param_1,undefined4 *******param_2)

{
  undefined2 uVar1;
  undefined4 *******pppppppuVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 ******ppppppuVar9;
  int iVar10;
  undefined4 ******local_5c [5];
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [28];
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ba92;
  local_10 = ExceptionList;
  iVar5 = *(int *)(*(int *)((int)param_2 + 8) + 4);
  if (iVar5 % 100 != 7) {
    if (iVar5 % 100 == 8) {
      param_2 = (undefined4 *******)0x0;
      ExceptionList = &local_10;
      cVar3 = FUN_006e3de0(&param_2,iVar5,"..\\BattlefieldListWnd.cpp");
      if (cVar3 != '\0') {
        FUN_00811000(*(undefined2 *)((int)param_2 + 0x1c));
      }
      ExceptionList = local_10;
      return 1;
    }
    if (iVar5 < 0x1069) {
      if (iVar5 == 0x1068) {
        ExceptionList = &local_10;
        *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + 1;
        FUN_00636f40(*(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xe8));
        ExceptionList = local_10;
        return 1;
      }
      if (iVar5 == 600) {
        ExceptionList = &local_10;
        FUN_009c77b0(1);
        FUN_009c5320();
        ExceptionList = local_10;
        return 1;
      }
      if (iVar5 == 0x259) {
        ExceptionList = &local_10;
        FUN_009c7b70(1);
        FUN_009c5320();
        ExceptionList = local_10;
        return 1;
      }
      if (iVar5 == 0x1004) {
        ExceptionList = &local_10;
        *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + -1;
        FUN_00636f40(*(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xe8));
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (iVar5 == 5000) {
      local_44 = 0x3ea;
      local_40 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x57,&local_44);
    }
    else if (iVar5 == 8000) {
      ExceptionList = &local_10;
      FUN_00636ef0();
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = local_10;
    return 1;
  }
  iVar10 = 0;
  param_2 = (undefined4 *******)0x0;
  ExceptionList = &local_10;
  cVar3 = FUN_006e3de0(&param_2,iVar5,"..\\BattlefieldListWnd.cpp");
  pppppppuVar2 = param_2;
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  ppppppuVar9 = param_2[7];
  if ((int)ppppppuVar9 / 1000 == 6) {
    if (DAT_00d7724c != 0) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = (undefined4 *******)FUN_00401370(0xd8);
    local_8 = 0;
    if (param_2 != (undefined4 *******)0x0) {
      iVar10 = FUN_0080fe10(pppppppuVar2[7]);
    }
    local_8 = 0xffffffff;
    if (iVar10 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_00409840(&DAT_00c4f132);
    local_8 = 1;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)pppppppuVar2[7] / 100);
    if (iVar5 != 0) {
      FUN_004095b0(iVar5 + 4,0,0xffffffff);
    }
    FUN_00409840(&DAT_00c4f132);
    local_8._0_1_ = 2;
    FUN_004ff490(&DAT_00c9a770);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_48 < 0x10) {
      param_2 = local_5c;
    }
    else {
      param_2 = (undefined4 *******)local_5c[0];
    }
    FUN_0084c690(&param_2);
    uVar6 = FUN_005f96d0(0x2616);
    FUN_004fef90(local_3c,uVar6);
    local_18 = 0;
    local_14 = (int *)0x0;
    FUN_009d02a0(local_3c,&local_18,3,0,1,0,0,0);
    uVar6 = FUN_005f96d0(0x127);
    uVar7 = FUN_005f96d0(0x24f);
    FUN_009ce5a0(uVar6,uVar7,0);
    FUN_009ce170();
    *(undefined1 *)(iVar10 + 0xbe) = 0;
    FUN_00770f50();
  }
  else {
    if ((int)ppppppuVar9 / 1000 != 9) {
      if ((int)ppppppuVar9 / 1000 == 0xb) {
        if (DAT_00d77248 != 0) {
          ExceptionList = local_10;
          return 1;
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0x69ed);
        if (iVar5 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        param_2 = (undefined4 *******)FUN_00401370(0xd8);
        local_8 = 7;
        if (param_2 != (undefined4 *******)0x0) {
          iVar10 = FUN_0080fd60(pppppppuVar2[7]);
        }
        local_8 = 0xffffffff;
        if (iVar10 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        uVar6 = FUN_005f96d0(0x325c);
        FUN_00409840(uVar6);
        local_8 = 8;
        if (*(uint *)(iVar5 + 0xa0) < 0x10) {
          iVar5 = iVar5 + 0x8c;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x8c);
        }
        FUN_004ff500(local_3c,&DAT_00c4f13c,iVar5);
        local_18 = 0;
        local_14 = (int *)0x0;
        FUN_009d02a0(local_3c,&local_18,3,0,1,0,0,0);
        uVar6 = FUN_005f96d0(0x127);
        uVar7 = FUN_005f96d0(0x24f);
        FUN_009ce5a0(uVar6,uVar7,0);
        FUN_009ce170();
        *(undefined1 *)(iVar10 + 0xbe) = 0;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      uVar1 = *(undefined2 *)(param_1 + 0xe8);
LAB_008119cf:
      FUN_00636e30(ppppppuVar9,2,uVar1,0);
      ExceptionList = local_10;
      return 1;
    }
    FUN_0070b760(&local_18);
    iVar5 = local_18;
    piVar8 = local_14;
    while( true ) {
      local_1c = *(int **)(param_1 + 0xfc);
      if (local_1c < *(int **)(param_1 + 0xf8)) {
        FUN_004dd294();
      }
      if ((iVar5 == 0) || (iVar5 != param_1 + 0xf4)) {
        FUN_004dd294();
      }
      if (piVar8 == local_1c) break;
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (*(int **)(iVar5 + 8) <= piVar8) {
        FUN_004dd294();
      }
      if ((undefined4 ******)(int)*(short *)*piVar8 == param_2[7]) break;
      if (*(int **)(iVar5 + 8) <= piVar8) {
        FUN_004dd294();
      }
      piVar8 = piVar8 + 1;
    }
    local_1c = *(int **)(param_1 + 0xfc);
    local_14 = piVar8;
    if (local_1c < *(int **)(param_1 + 0xf8)) {
      FUN_004dd294();
    }
    if ((iVar5 == 0) || (iVar5 != param_1 + 0xf4)) {
      FUN_004dd294();
    }
    if (piVar8 == local_1c) {
      ExceptionList = local_10;
      return 1;
    }
    iVar10 = FUN_00604210();
    if (*(int *)(iVar10 + 0x49c) != 0) {
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (*(int **)(iVar5 + 8) <= piVar8) {
        FUN_004dd294();
      }
      iVar5 = FUN_00604210();
      if (*(int *)(iVar5 + 0x49c) == *(int *)(*piVar8 + 0x34)) {
        uVar1 = *(undefined2 *)(param_1 + 0xe8);
        ppppppuVar9 = (undefined4 ******)(uint)*(ushort *)(param_2 + 7);
        goto LAB_008119cf;
      }
    }
    if (DAT_00d77250 != 0) {
      ExceptionList = local_10;
      return 1;
    }
    local_1c = (int *)FUN_00401370(0xd8);
    local_8 = 4;
    if (local_1c == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0080fec0(param_2[7],*(undefined2 *)(param_1 + 0xe8));
    }
    local_8 = 0xffffffff;
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    piVar8 = (int *)FUN_00754880();
    FUN_00409770(*piVar8 + 0x18);
    local_8 = 5;
    uVar6 = FUN_005f96d0(0x3115);
    FUN_00409840(uVar6);
    local_8 = CONCAT31(local_8._1_3_,6);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x114);
    sVar4 = FUN_004dcc30();
    FUN_004ff500(local_3c,&DAT_00c9746c,(int)sVar4);
    local_20 = 0;
    local_1c = (int *)0x0;
    FUN_009d02a0(local_3c,&local_20,3,0,1,0,0,0);
    uVar6 = FUN_005f96d0(0x127);
    uVar7 = FUN_005f96d0(0x24f);
    FUN_009ce5a0(uVar6,uVar7,0);
    FUN_009ce170();
    *(undefined1 *)(iVar5 + 0xbe) = 0;
  }
  FUN_006703d0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00811b80 @ 00811b80 (633 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall
FUN_00811b80(undefined4 param_1,undefined4 *******param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint in_stack_00000024;
  undefined4 *******local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0baca;
  local_10 = ExceptionList;
  local_8 = 0;
  uStack_7 = 0;
  if (DAT_00d77254 == 0) {
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0xd8);
    iVar4 = (int)param_2;
    local_8 = 1;
    if (local_14 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_008122d0(param_1,param_2,param_3);
    }
    local_8 = 0;
    uVar1 = local_8;
    local_8 = 0;
    if (iVar3 != 0) {
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      _local_8 = CONCAT31(uStack_7,2);
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)(short)iVar4 / 100);
      if (iVar4 != 0) {
        FUN_004095b0(iVar4 + 4,0,0xffffffff);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 3;
      FUN_004ff490("%s1,%s2");
      local_8 = 4;
      if (in_stack_00000024 < 0x10) {
        param_2 = (undefined4 *******)&param_5;
      }
      else {
        param_2 = (undefined4 *******)param_5;
      }
      FUN_0084c690(&param_2);
      if (local_38 < 0x10) {
        param_2 = local_4c;
      }
      else {
        param_2 = local_4c[0];
      }
      FUN_0084c690(&param_2);
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2db3);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_004fef90(local_34,iVar4);
      local_18 = 0;
      local_14 = 0;
      FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        param_2 = (undefined4 *******)(iVar4 + 4);
      }
      else {
        param_2 = *(undefined4 ********)(iVar4 + 4);
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_009ce5a0(param_2,iVar4,0);
      FUN_009ce170();
      *(undefined1 *)(iVar3 + 0xbe) = 0;
      FUN_00770f50();
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      uVar1 = local_8;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
    }
  }
  else {
    ExceptionList = &local_10;
    cVar2 = FUN_009bf150();
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Battlefield TeamJoin Dlg alerady exists, show[%hd] \n",
                 cVar2 != '\0');
    uVar1 = local_8;
  }
  local_8 = uVar1;
  if (in_stack_00000024 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_5);
}



// --- FUN_00811e10 @ 00811e10 (1201 bytes) ---

undefined4 __thiscall FUN_00811e10(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uStack_48;
  uint local_44;
  char *pcStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0badf;
  local_10 = ExceptionList;
  iVar6 = *param_2;
  local_14 = param_1;
  if (iVar6 < 0xf3) {
    if (iVar6 == 0xf2) {
      iVar6 = param_2[1];
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0x3b) = *(undefined2 *)(iVar6 + 0x2c);
      param_2 = &uStack_48;
      *(undefined2 *)((int)param_1 + 0xee) = *(undefined2 *)(iVar6 + 0x2e);
      local_30 = 0xf;
      local_34 = (undefined4 *)0x0;
      local_44 = local_44 & 0xffffff00;
      FUN_004095b0(iVar6 + 0x10,0,0xffffffff);
      FUN_00811b80((short)param_1[0x3b],*(undefined2 *)((int)param_1 + 0xee));
      ExceptionList = local_10;
      return 1;
    }
    if (iVar6 == 0x34) {
      param_1[0x39] = param_2[1];
      return 1;
    }
    if (iVar6 == 0xa9) {
      if (DAT_00d77254 != (int *)0x0) {
        local_34 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xee);
        uStack_38 = (uint)*(ushort *)(param_1 + 0x3b);
        local_30 = 1;
        puStack_3c = (undefined4 *)0x8120b2;
        ExceptionList = &local_10;
        FUN_00636fa0();
        local_30 = 0x8120c5;
        (**(code **)(*DAT_00d77254 + 0xa4))();
        DAT_00d77254 = (int *)0x0;
      }
      param_1[0x39] = 0;
      ExceptionList = local_10;
      return 1;
    }
    if (iVar6 != 0xeb) {
      return 1;
    }
    local_30 = 0x811e69;
    ExceptionList = &local_10;
    FUN_00810670();
    iVar6 = piVar7[1];
    *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(iVar6 + 0x10);
    sVar1 = *(short *)(iVar6 + 0x12);
    *(short *)((int)param_1 + 0xea) = sVar1;
    iVar2 = *(int *)param_1[0x36];
    puStack_3c = (undefined4 *)(int)(short)param_1[0x3a];
    local_30 = 1;
    local_34 = (undefined4 *)DAT_00d44290;
    uStack_38 = (uint)sVar1;
    pcStack_40 = "%hd/%hd";
    local_44 = 0x811eac;
    uStack_38 = FUN_004fea80();
    puStack_3c = (undefined4 *)0x811eba;
    (**(code **)(iVar2 + 0x48))();
    for (uVar8 = 0;
        (*(int *)(iVar6 + 0x18) != 0 &&
        (uVar8 < (uint)(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 1))); uVar8 = uVar8 + 1)
    {
      puStack_3c = (undefined4 *)0x38;
      pcStack_40 = (char *)0x811ee1;
      param_2 = (int *)FUN_00401370();
      piVar7 = (int *)0x0;
      local_8 = 0;
      if (param_2 != (int *)0x0) {
        puStack_3c = (undefined4 *)0x811ef7;
        piVar7 = (int *)FUN_00812490();
      }
      local_8 = 0xffffffff;
      param_2 = piVar7;
      if ((*(int *)(iVar6 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 1) <= uVar8)) {
        puStack_3c = (undefined4 *)0x811f1a;
        FUN_004dd294();
      }
      *(undefined2 *)piVar7 = *(undefined2 *)(*(int *)(iVar6 + 0x18) + uVar8 * 2);
      if ((*(int *)(iVar6 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x2c) - *(int *)(iVar6 + 0x28) >> 1) <= uVar8)) {
        puStack_3c = (undefined4 *)0x811f3b;
        FUN_004dd294();
      }
      *(undefined2 *)((int)piVar7 + 2) = *(undefined2 *)(*(int *)(iVar6 + 0x28) + uVar8 * 2);
      if ((*(int *)(iVar6 + 0x38) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x3c) - *(int *)(iVar6 + 0x38) >> 1) <= uVar8)) {
        puStack_3c = (undefined4 *)0x811f5d;
        FUN_004dd294();
      }
      *(undefined2 *)((int)piVar7 + 6) = *(undefined2 *)(*(int *)(iVar6 + 0x38) + uVar8 * 2);
      if ((*(int *)(iVar6 + 0x48) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x4c) - *(int *)(iVar6 + 0x48) >> 1) <= uVar8)) {
        puStack_3c = (undefined4 *)0x811f7f;
        FUN_004dd294();
      }
      *(undefined2 *)(piVar7 + 2) = *(undefined2 *)(*(int *)(iVar6 + 0x48) + uVar8 * 2);
      if ((*(int *)(iVar6 + 0x88) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x8c) - *(int *)(iVar6 + 0x88) >> 1) <= uVar8)) {
        puStack_3c = (undefined4 *)0x811fa7;
        FUN_004dd294();
      }
      *(undefined2 *)(piVar7 + 5) = *(undefined2 *)(*(int *)(iVar6 + 0x88) + uVar8 * 2);
      if ((*(int *)(iVar6 + 0x78) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x7c) - *(int *)(iVar6 + 0x78) >> 1) <= uVar8)) {
        puStack_3c = (undefined4 *)0x811fcc;
        FUN_004dd294();
      }
      *(undefined2 *)(piVar7 + 1) = *(undefined2 *)(*(int *)(iVar6 + 0x78) + uVar8 * 2);
      if (*(short *)((int)piVar7 + 2) == 9) {
        pcStack_40 = (char *)0x811fea;
        puStack_3c = (undefined4 *)uVar8;
        local_44 = FUN_0060f2a0();
        puStack_3c = (undefined4 *)0xffffffff;
        pcStack_40 = (char *)0x0;
        uStack_48 = 0x811ff7;
        FUN_004095b0();
        pcStack_40 = (char *)0x812003;
        puStack_3c = (undefined4 *)uVar8;
        piVar4 = (int *)FUN_0060f2f0();
        piVar7[0xd] = *piVar4;
      }
      puStack_3c = &param_2;
      pcStack_40 = (char *)0x81201a;
      FUN_0084c690();
      param_1 = local_14;
    }
    puStack_3c = &local_18;
    local_18 = 0x3e9;
    pcStack_40 = (char *)0x57;
    local_44 = 0x81203f;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    if ((param_1[0x3e] != 0) && (param_1[0x3f] - param_1[0x3e] >> 2 != 0)) {
      local_44 = 0;
      uStack_48 = 0x812062;
      puVar5 = (undefined4 *)FUN_009d5630();
      local_44 = (uint)*(ushort *)*puVar5;
      uStack_48 = 0x81206f;
      FUN_00811000();
      local_44 = 0;
      uStack_48 = 0x812078;
      puVar5 = (undefined4 *)FUN_009d5630();
      local_44 = (uint)*(ushort *)*puVar5;
      uStack_48 = 0x812085;
      FUN_00810550();
    }
    local_44 = 0x81208c;
    FUN_00811290();
    ExceptionList = local_10;
    return 1;
  }
  if (iVar6 != 0x3e9) {
    if (iVar6 == 0x3ea) {
      local_30 = 0;
      local_34 = (undefined4 *)0x8121e4;
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))();
      local_34 = &local_20;
      local_20 = 0x3ea;
      local_1c = 1;
      uStack_38 = 0x5c;
      puStack_3c = (undefined4 *)0x812205;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      if (DAT_00d7724c != (int *)0x0) {
        puStack_3c = (undefined4 *)0x812219;
        (**(code **)(*DAT_00d7724c + 0xa4))();
      }
      if (DAT_00d77248 == (int *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      puStack_3c = (undefined4 *)0x812231;
      (**(code **)(*DAT_00d77248 + 0xa4))();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar6 != 0x3ec) {
      return 1;
    }
    local_30 = 0x812162;
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if (DAT_00d7574c == 0) {
      local_30 = 0x812178;
      FUN_005ef300();
    }
    local_30 = 0x812183;
    iVar6 = FUN_00603a70();
    if (*(short *)(iVar6 + 0x2d0) == 0) {
      local_30 = 0x812192;
      FUN_005ef690();
      local_30 = 0x812199;
      iVar6 = FUN_00603a70();
      if (*(short *)(iVar6 + 0x2d4) == 0) {
        local_30 = 0x8121a8;
        FUN_005ef690();
        local_30 = 0x8121af;
        FUN_00603a70();
        local_30 = 0x8121b6;
        cVar3 = FUN_006248a0();
        if (cVar3 == '\0') {
          local_30 = 0;
          local_34 = (undefined4 *)0x8121c4;
          FUN_00810360();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    local_30 = 3;
    local_34 = (undefined4 *)0x8121d6;
    FUN_00810360();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    local_30 = 0x812241;
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  local_30 = 0x81224c;
  iVar6 = FUN_00603a70();
  if (*(short *)(iVar6 + 0x2d0) == 0) {
    if (DAT_00d7574c == 0) {
      local_30 = 0x812264;
      FUN_005ef300();
    }
    local_30 = 0x81226f;
    iVar6 = FUN_00603a70();
    if (*(short *)(iVar6 + 0x2d4) == 0) {
      local_30 = 0x81227e;
      FUN_005ef690();
      local_30 = 0x812285;
      FUN_00603a70();
      local_30 = 0x81228c;
      cVar3 = FUN_006248a0();
      if (cVar3 == '\0') {
        local_30 = 0;
        goto LAB_00812299;
      }
    }
  }
  local_30 = 3;
LAB_00812299:
  local_34 = (undefined4 *)0x8122a1;
  FUN_00810360();
  local_30 = 1;
  local_34 = (undefined4 *)0x8122ac;
  (**(code **)(*param_1 + 0x5c))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008122d0 @ 008122d0 (61 bytes) ---

undefined4 * __thiscall
FUN_008122d0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CBFTeamJoinDlg::vftable;
  *(undefined2 *)(param_1 + 0x35) = param_3;
  *(undefined2 *)((int)param_1 + 0xd6) = param_4;
  DAT_00d77254 = param_1;
  return param_1;
}



// --- FUN_00812310 @ 00812310 (114 bytes) ---

void __thiscall FUN_00812310(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (param_2 != 0) {
    uVar1 = *(undefined2 *)((int)param_1 + 0xd6);
    uVar2 = (undefined2)param_1[0x35];
  }
  else {
    uVar1 = *(undefined2 *)((int)param_1 + 0xd6);
    uVar2 = (undefined2)param_1[0x35];
  }
  FUN_00636fa0(uVar2,uVar1,param_2 != 0);
  if (*(int **)(param_1[0x34] + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1[0x34] + 0xe4) + 0x28))();
    *(undefined4 *)(param_1[0x34] + 0xe4) = 0;
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00812390 @ 00812390 (46 bytes) ---

undefined4 * __thiscall FUN_00812390(undefined4 *param_1,byte param_2)

{
  *param_1 = CBFTeamJoinDlg::vftable;
  DAT_00d77254 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008123d0 @ 008123d0 (46 bytes) ---

undefined4 * __thiscall FUN_008123d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CBFInsCheckDlg::vftable;
  DAT_00d77248 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00812410 @ 00812410 (46 bytes) ---

undefined4 * __thiscall FUN_00812410(undefined4 *param_1,byte param_2)

{
  *param_1 = CArenaCheckDlg::vftable;
  DAT_00d7724c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00812450 @ 00812450 (46 bytes) ---

undefined4 * __thiscall FUN_00812450(undefined4 *param_1,byte param_2)

{
  *param_1 = CWeddingCheckDlg::vftable;
  DAT_00d77250 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00812490 @ 00812490 (110 bytes) ---

undefined2 * __fastcall FUN_00812490(undefined2 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b99b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  local_8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x1a) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00812500 @ 00812500 (30 bytes) ---

undefined4 __thiscall FUN_00812500(undefined4 param_1,byte param_2)

{
  FUN_008107b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00812540 @ 00812540 (33 bytes) ---

uint FUN_00812540(short param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  
  sVar1 = *(short *)(param_2 + 0x44);
  bVar2 = (byte)((ushort)sVar1 >> 8);
  if (6 < sVar1) {
    return CONCAT31((uint3)bVar2,1);
  }
  return (uint)CONCAT11(bVar2,sVar1 == param_1);
}



// --- FUN_00812570 @ 00812570 (335 bytes) ---

byte __thiscall FUN_00812570(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2a,200,"..\\ActivitiesWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x29,0xca,"..\\ActivitiesWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0x2b,0x66,"..\\ActivitiesWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1a4,0x264c,"..\\ActivitiesWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x19a,0x264b,"..\\ActivitiesWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x140,0x2656,"..\\ActivitiesWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x14a,0x264a,"..\\ActivitiesWnd.cpp");
  bVar8 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
  if (bVar8 != 0) {
    param_2 = 0;
    cVar1 = FUN_006e3de0(&param_2,0x19a,"..\\ActivitiesWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    cVar1 = FUN_006e3de0(&param_2,0x1a4,"..\\ActivitiesWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar8;
}



// --- FUN_008126c0 @ 008126c0 (93 bytes) ---

void __thiscall FUN_008126c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
         (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_00812720 @ 00812720 (68 bytes) ---

void __thiscall FUN_00812720(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_00812770 @ 00812770 (277 bytes) ---

void __fastcall FUN_00812770(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xcc);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa4) + 8) + 0x10) -
                 *(int *)(*(int *)(*(int *)(iVar2 + 4) + 8) + 0x10);
      local_1c = 0;
      (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
      (**(code **)(**(int **)(iVar2 + 4) + 0x38))(0);
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_00812890 @ 00812890 (175 bytes) ---

void __fastcall FUN_00812890(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x17;
  sVar3 = *(short *)(param_1 + 0xb0) / 0x17;
  if (sVar3 < sVar2) {
    sVar3 = sVar2;
  }
  *(short *)(param_1 + 0xb2) = sVar3;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xb2));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xb6));
  FUN_009d42e0();
  return;
}



// --- FUN_00812940 @ 00812940 (379 bytes) ---

void __fastcall FUN_00812940(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_14 = param_1;
  FUN_00812770();
  iVar4 = 0;
  for (local_10 = 0;
      (uVar5 = local_10, iVar1 = *(int *)(param_1 + 0xcc), iVar1 != 0 &&
      (local_10 < (uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2))); local_10 = local_10 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_10)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar5 * 4);
    local_1c = 0;
    local_18 = iVar4;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_1c);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_1c);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    local_8 = iVar4 + (short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    uVar5 = 0;
    while( true ) {
      local_c = uVar5;
      if ((*(int *)(iVar1 + 0x30) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2) <= uVar5)) break;
      if (*(char *)(iVar1 + 0x20) != '\0') {
        local_1c = 0;
        local_18 = local_8;
        if ((*(int *)(iVar1 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar1 + 0x30) + uVar5 * 4);
        (**(code **)(**(int **)(iVar4 + 4) + 0xc))(&local_1c);
        piVar3 = *(int **)(iVar4 + 4);
        if (piVar3 != (int *)0x0) {
          iVar2 = *(int *)(*(int *)(local_14 + 4) + 8);
          if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar2 + 0x10)) ||
             (*(int *)(iVar2 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar3 + 0x38))(uVar6);
          uVar5 = local_c;
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 4) + 8);
        local_8 = local_8 + (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
        param_1 = local_14;
      }
      uVar5 = uVar5 + 1;
    }
    iVar4 = local_8;
  }
  *(short *)(param_1 + 0xb0) = (short)iVar4;
  FUN_00812890();
  return;
}



// --- FUN_00812ac0 @ 00812ac0 (54 bytes) ---

void __fastcall FUN_00812ac0(int param_1)

{
  FUN_008126c0(800,*(short *)(param_1 + 0xc0) + 800);
  FUN_008126c0(0x352,*(short *)(param_1 + 0xc2) + 0x352);
  return;
}



// --- FUN_00812b00 @ 00812b00 (299 bytes) ---

void __thiscall FUN_00812b00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  
  if ((0x351 < param_2) && (param_2 <= *(short *)(param_1 + 0xc2) + 0x352)) {
    param_2 = param_2 + -0x32;
  }
  if ((799 < param_2) && (param_2 <= *(short *)(param_1 + 0xc0) + 800)) {
    if (param_2 == 800) {
      piVar2 = (int *)FUN_009d5630(0);
      *(undefined1 *)(*piVar2 + 0x20) = 1;
      piVar2 = (int *)FUN_009d5630(1);
      *(undefined1 *)(*piVar2 + 0x20) = 0;
    }
    else if (param_2 == 0x321) {
      piVar2 = (int *)FUN_009d5630(0);
      *(undefined1 *)(*piVar2 + 0x20) = 0;
      piVar2 = (int *)FUN_009d5630(1);
      *(undefined1 *)(*piVar2 + 0x20) = 1;
    }
    FUN_00812940();
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if ((int)*(short *)(param_1 + 0xb0) <= *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
      local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
      FUN_00812940();
      *(undefined2 *)(param_1 + 0xb6) = 0;
    }
    FUN_008126c0(800,*(short *)(param_1 + 0xc0) + 800);
    FUN_008126c0(0x352,*(short *)(param_1 + 0xc2) + 0x352);
  }
  return;
}



// --- FUN_00812c30 @ 00812c30 (257 bytes) ---

void __thiscall FUN_00812c30(int param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    if ((int)*(short *)(param_1 + 0xb2) -
        (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x17 <=
        (int)*(short *)(param_1 + 0xb6)) {
      return;
    }
    *(short *)(param_1 + 0xb6) = *(short *)(param_1 + 0xb6) + param_3;
  }
  else {
    if (*(short *)(param_1 + 0xb6) == 0) {
      return;
    }
    *(short *)(param_1 + 0xb6) = *(short *)(param_1 + 0xb6) - param_3;
  }
  FUN_009d3fb0((int)*(short *)(param_1 + 0xb6));
  FUN_009d42e0();
  local_8 = (int)param_2;
  local_c = 0;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
  FUN_00812940();
  FUN_008126c0(800,*(short *)(param_1 + 0xc0) + 800);
  FUN_008126c0(0x352,*(short *)(param_1 + 0xc2) + 0x352);
  return;
}



// --- FUN_00812d40 @ 00812d40 (242 bytes) ---

void __thiscall FUN_00812d40(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  if ((int)*(short *)(param_1 + 0xb2) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x17 < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xb2) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x17;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xa4))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0x17;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(&local_c);
  *(short *)(param_1 + 0xb6) = param_2;
  FUN_00812940();
  FUN_008126c0(800,*(short *)(param_1 + 0xc0) + 800);
  FUN_008126c0(0x352,*(short *)(param_1 + 0xc2) + 0x352);
  return;
}



// --- FUN_00812e40 @ 00812e40 (30 bytes) ---

undefined4 FUN_00812e40(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x66) {
    FUN_00812d40(param_2);
  }
  return 1;
}



// --- FUN_00812e60 @ 00812e60 (148 bytes) ---

undefined4 __thiscall FUN_00812e60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 == 0x66) {
    if (param_2 < 1) {
      FUN_00812c30(0xffffffe9,1);
    }
    else {
      FUN_00812c30(0x17,1);
    }
  }
  else if ((((9999 < iVar1) && (iVar1 < 17000)) || (iVar1 == 0xca)) || (iVar1 == 200))
  goto LAB_00812ecc;
  if (99 < iVar1 - 800U) {
    return 1;
  }
LAB_00812ecc:
  if (param_2 < 1) {
    FUN_00812c30(0xffffffe9,1);
    return 1;
  }
  FUN_00812c30(0x17,1);
  return 1;
}



// --- FUN_00812f00 @ 00812f00 (168 bytes) ---

void __fastcall FUN_00812f00(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00812940();
  if ((int)*(short *)(param_1 + 0xb0) / 0x17 < (int)*(short *)(param_1 + 0xb2)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
    FUN_00812940();
    *(undefined2 *)(param_1 + 0xb6) = 0;
  }
  FUN_008126c0(800,*(short *)(param_1 + 0xc0) + 800);
  FUN_008126c0(0x352,*(short *)(param_1 + 0xc2) + 0x352);
  return;
}



// --- FUN_00812fb0 @ 00812fb0 (567 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00812fb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bb26;
  local_10 = ExceptionList;
  uVar5 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar4 = FUN_00401370(200);
  iVar7 = 0;
  local_8 = 0;
  if (iVar4 != 0) {
    iVar7 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar7 + 0xc) = uVar5;
    uVar2 = _DAT_00c9b838;
    *(undefined4 *)(iVar7 + 0x10) = uVar1;
    *(undefined4 *)(iVar7 + 0x14) = uVar5;
    *(undefined4 *)(iVar7 + 0x18) = uVar1;
    *(undefined4 *)(iVar7 + 4) = param_2;
    *(undefined4 *)(iVar7 + 0x90) = 1;
    *(undefined4 *)(iVar7 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar7 + 0x68) = 0xca;
    uVar5 = FUN_009d7950(uVar2,uVar3,uVar2,uVar3);
    local_8 = 1;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b838,_DAT_00c9b830);
    local_8 = 2;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9a03c,_DAT_00c9b83c);
    local_8 = 3;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9a03c,_DAT_00c9b830);
    local_8 = 4;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar4 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar4 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x30))(iVar7);
      FUN_009c0d50(piVar6,0);
    }
    ExceptionList = local_10;
    return piVar6;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



