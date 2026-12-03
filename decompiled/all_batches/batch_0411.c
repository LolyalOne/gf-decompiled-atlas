// === GrandFantasia.exe FULL DECOMPILE batch_0411.c (funcs 16401..16440 / 52225) ===

// --- FUN_00831470 @ 00831470 (202 bytes) ---

void FUN_00831470(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar2 = *DAT_00d7c4e4;
  iVar1 = FUN_00604210();
  iVar2 = (**(code **)(iVar2 + 0x60))((int)*(short *)(iVar1 + 0x200));
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x20);
    if (((((iVar2 != 7) && (iVar2 != 8)) && (iVar2 != 5)) &&
        (((iVar2 != 9 && (iVar2 != 0xd)) && ((iVar2 != 0xb && ((iVar2 != 0xc && (iVar2 != 0xe)))))))
        ) && ((iVar2 != 0x10 &&
              ((((iVar2 != 4 && (iVar2 != 6)) && (iVar2 != 0x11)) && (iVar2 != 0x12)))))) {
      FUN_00635c90();
      FUN_008312a0();
      return;
    }
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a99);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  return;
}



// --- FUN_00831540 @ 00831540 (215 bytes) ---

undefined4 FUN_00831540(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 4)) {
  case 0x7d1:
  case 0x7d6:
    FUN_008312a0();
    break;
  case 0x7d2:
    param_1 = 0x3ed;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x19,&param_1);
    return 1;
  case 0x7d3:
    local_c = 0x3ed;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4a,&local_c);
    return 1;
  case 0x7d4:
    iVar1 = FUN_00604210();
    FUN_00635410(*(undefined4 *)(iVar1 + 0x114),1,0xffffffff);
    return 1;
  case 0x7d5:
    PostQuitMessage(0x12);
    return 1;
  case 0x7d7:
    local_8 = 0x3ed;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x84,&local_8);
    return 1;
  case 0x7d8:
    FUN_00831470();
    return 1;
  }
  return 1;
}



// --- FUN_00831640 @ 00831640 (55 bytes) ---

void __thiscall FUN_00831640(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    if ((param_2 != 1) && (param_2 != 3)) goto LAB_00831666;
    uVar1 = 0;
  }
  FUN_006353b0(uVar1);
LAB_00831666:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00831680 @ 00831680 (104 bytes) ---

undefined4 * __fastcall FUN_00831680(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c988;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2b] = 0;
  local_8 = 0;
  *param_1 = CReviveWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0xffffffff;
  FUN_009c0290(0x1e);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00831710 @ 00831710 (268 bytes) ---

byte __thiscall FUN_00831710(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar3 = FUN_006d36d0(param_1[1],0x7da,0x221,"..\\ReviveWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7ee,0x2974,"..\\ReviveWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x7e4,0x222,"..\\ReviveWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],3000,0x220,"..\\ReviveWnd.cpp");
  bVar6 = bVar3 & 1 & bVar4 & bVar5 & bVar6;
  if (bVar6 != 0) {
    iVar7 = (**(code **)(*param_1 + 0x20))();
    iVar1 = *(int *)(iVar7 + 0xc);
    iVar7 = *(int *)(iVar7 + 4);
    piVar8 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (DAT_00d779c4 / 2 - (piVar8[2] - *piVar8) / 2,
               ((int)(DAT_00d779c8 + (DAT_00d779c8 >> 0x1f & 3U)) >> 2) - (iVar1 - iVar7) / 3,0);
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar6;
}



// --- FUN_00831820 @ 00831820 (128 bytes) ---

undefined4 FUN_00831820(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ReviveWnd.cpp",0x86);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 == 0x7da) {
    FUN_00635350(1);
  }
  else {
    if (iVar1 == 0x7e4) {
      param_1 = 0x5a;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
      return 1;
    }
    if (iVar1 == 0x7ee) {
      FUN_00635350(6);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008318a0 @ 008318a0 (273 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008318a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7da);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7da);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7ee);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7e4);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7e4);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  *(float *)(param_1 + 0xac) = _DAT_00d7136c + _DAT_00c92eb4;
  return;
}



// --- FUN_008319c0 @ 008319c0 (255 bytes) ---

void __fastcall FUN_008319c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7da);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7da);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7ee);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7e4);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7e4);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  return;
}



// --- FUN_00831ac0 @ 00831ac0 (475 bytes) ---

void __fastcall FUN_00831ac0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(100);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",100);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x7da);
    local_8 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (local_8 == 0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7da);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  iVar5 = *DAT_00d7c4e4;
  iVar4 = FUN_00604210();
  iVar5 = (**(code **)(iVar5 + 0x60))((int)*(short *)(iVar4 + 0x200));
  if (iVar5 != 0) {
    FUN_006e3de0(&local_8,0x7ee,"..\\ReviveWnd.cpp");
    if ((*(int *)(iVar5 + 0x20) == 1) &&
       (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar5 + 0x24), iVar5 != 0)) {
      iVar4 = **(int **)(iVar5 + 0x78);
      while( true ) {
        iVar1 = *(int *)(iVar5 + 0x78);
        if (iVar5 == -0x74) {
          FUN_004dd294();
        }
        if (iVar4 == iVar1) goto LAB_00831c36;
        if (iVar5 == -0x74) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(iVar5 + 0x78)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(iVar4 + 0x10) + 4) == 0xb) break;
        FUN_00b36cd0();
      }
      FUN_009c0f00(0);
    }
    else {
LAB_00831c36:
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x7e4);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ReviveWnd.cpp",0x7e4);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_00831ca0 @ 00831ca0 (130 bytes) ---

undefined4 * __fastcall FUN_00831ca0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c9a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CResurrectDlg::vftable;
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  local_8 = 1;
  if (DAT_00d772a4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CResurrectDlg!","UI.log",
                 "..\\ReviveWnd.cpp",0x26);
  }
  DAT_00d772a4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00831d30 @ 00831d30 (75 bytes) ---

void __fastcall FUN_00831d30(undefined4 *param_1)

{
  *param_1 = CResurrectDlg::vftable;
  DAT_00d772a4 = 0;
  if (0xf < (uint)param_1[0x3a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_00831d80 @ 00831d80 (670 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00831d80(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_64 [4];
  undefined4 local_60;
  uint local_4c;
  undefined4 *******local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 *******local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c9d5;
  local_10 = ExceptionList;
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  iVar2 = FUN_00604250(param_2);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0062eb70();
    pcVar7 = (char *)*puVar3;
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x246);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar2 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 *******)((uint)local_28[0] & 0xffffff00);
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8._0_1_ = 1;
  pppppppuVar5 = local_44[0];
  if (local_30 < 0x10) {
    pppppppuVar5 = local_44;
  }
  FUN_004ff500(local_2c,pppppppuVar5);
  if (DAT_00d772a4 == 0) {
    iVar2 = FUN_00401370(0xf0);
    local_8._0_1_ = 2;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00831ca0();
    }
    local_8._0_1_ = 1;
    *(int *)(param_1 + 0xa4) = iVar2;
    if (iVar2 != 0) {
      pppppppuVar5 = local_28[0];
      if (local_14 < 0x10) {
        pppppppuVar5 = local_28;
      }
      FUN_00409840(pppppppuVar5);
      local_8._0_1_ = 3;
      cVar1 = FUN_009d02a0(local_64,&DAT_00d77abc,3,0,1,0,0,0);
      local_8._0_1_ = 1;
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      if (cVar1 == '\0') {
        if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xa4) + 0x98))(1);
          *(undefined4 *)(param_1 + 0xa4) = 0;
        }
        *(undefined4 *)(param_1 + 0xa4) = 0;
        FUN_006353b0(0);
      }
      else {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        if ((iVar2 != 0) && (iVar6 != 0)) {
          FUN_009ce5a0(iVar2,iVar6,0);
        }
        FUN_009ce170();
        *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0xbe) = 0;
      }
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  else {
    FUN_009cf090(local_2c);
    FUN_009ce170();
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  if (local_30 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 *******)((uint)local_28[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44[0]);
}



// --- FUN_00832030 @ 00832030 (430 bytes) ---

void FUN_00832030(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  undefined1 local_34 [4];
  undefined4 ****local_30 [5];
  uint local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c9e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_006242f0();
    if (cVar1 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar1 = FUN_00624580();
      if (cVar1 == '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        cVar1 = FUN_006245b0();
        if (cVar1 == '\0') {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603a70();
          cVar1 = FUN_006248a0();
          if (cVar1 == '\0') {
            ExceptionList = local_10;
            return;
          }
        }
      }
    }
    local_18 = (int *)0x0;
    sVar2 = FUN_004dcc30();
    cVar1 = FUN_006d6e20(&local_18,100,"..\\ReviveWnd.cpp");
    if (cVar1 != '\0') {
      if (sVar2 < 1) {
        sVar2 = 0;
        local_14 = 0;
        cVar1 = FUN_006e3de0(&local_14,0x7da,"..\\ReviveWnd.cpp");
        if (cVar1 != '\0') {
          FUN_009c0f00(0);
        }
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2619);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 0;
      FUN_004ff500(local_34,&DAT_00c9746c,(int)sVar2);
      pppppuVar4 = (undefined4 *****)local_30[0];
      if (local_1c < 0x10) {
        pppppuVar4 = local_30;
      }
      (**(code **)(*local_18 + 0x48))(pppppuVar4,DAT_00d44290,1);
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008321f0 @ 008321f0 (405 bytes) ---

undefined4 __thiscall FUN_008321f0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x59) {
    FUN_00831d80(param_2[1]);
  }
  else {
    if (iVar1 == 0x3e9) {
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_14);
      (**(code **)(*param_1 + 0x5c))(1);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar2 = FUN_006242f0();
      if (cVar2 == '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        cVar2 = FUN_00624580();
        if (cVar2 == '\0') {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603a70();
          cVar2 = FUN_006245b0();
          if (cVar2 == '\0') {
            FUN_005ef690();
            FUN_00603a70();
            cVar2 = FUN_006248a0();
            if (cVar2 == '\0') {
              FUN_005ef690();
              FUN_00603a70();
              cVar2 = FUN_00624550();
              if (cVar2 != '\0') {
                FUN_008319c0();
                return 1;
              }
              FUN_00831ac0();
              return 1;
            }
          }
        }
      }
      FUN_008318a0();
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      if (DAT_00d772a4 != (int *)0x0) {
        (**(code **)(*DAT_00d772a4 + 0xa4))();
        FUN_006353b0(0);
      }
      if (DAT_00d76c38 != 0) {
        FUN_006da0b0();
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00832390 @ 00832390 (52 bytes) ---

void __fastcall FUN_00832390(int *param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if ((*(byte *)(*(int *)(iVar1 + 0x1c) + 0x40) & 1) == 0) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return;
}



// --- FUN_008323d0 @ 008323d0 (46 bytes) ---

undefined4 * __thiscall FUN_008323d0(undefined4 *param_1,byte param_2)

{
  param_1[0x29] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00832410 @ 00832410 (30 bytes) ---

undefined4 __thiscall FUN_00832410(undefined4 param_1,byte param_2)

{
  FUN_00831d30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00832440 @ 00832440 (41 bytes) ---

undefined4 * __thiscall FUN_00832440(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CCheckTransportDlg::vftable;
  DAT_00d772ac = param_1;
  return param_1;
}



// --- FUN_00832490 @ 00832490 (18 bytes) ---

void __thiscall FUN_00832490(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  return;
}



// --- FUN_008324b0 @ 008324b0 (18 bytes) ---

undefined4 * __fastcall FUN_008324b0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CTransportMenu::vftable;
  return param_1;
}



// --- FUN_008324d0 @ 008324d0 (5 bytes) ---

undefined1 FUN_008324d0(void)

{
  return 0;
}



// --- FUN_008324e0 @ 008324e0 (83 bytes) ---

void __thiscall FUN_008324e0(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_00635130((short)param_1[0x34]);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x1f,&local_c);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00832540 @ 00832540 (44 bytes) ---

void __fastcall FUN_00832540(int param_1)

{
  char cVar1;
  
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if ((cVar1 == '\0') && ((char)(*(int **)(param_1 + 0xa4))[8] != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  }
  return;
}



// --- FUN_00832570 @ 00832570 (217 bytes) ---

void __fastcall FUN_00832570(int param_1)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = FUN_00604210();
  sVar1 = *(short *)(iVar4 + 0x200);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar1);
  if (iVar4 != 0) {
    local_8 = 0;
    cVar3 = FUN_006e3de0(&local_8,sVar1 + 4000,"..\\TransportWnd.cpp");
    if ((cVar3 == '\0') ||
       ((*(int *)(param_1 + 0xfc) != *(int *)(param_1 + 0xf8) && (*(int *)(iVar4 + 0x20) != 7)))) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
      return;
    }
    piVar2 = *(int **)(param_1 + 0xc4);
    local_10 = *(int *)(*(int *)(local_8 + 8) + 0xc) +
               ((*(int *)(*(int *)(local_8 + 8) + 0x14) - *(int *)(*(int *)(local_8 + 8) + 0xc)) / 2
               - (*(int *)(piVar2[2] + 0x14) - *(int *)(piVar2[2] + 0xc)) / 2);
    local_c = *(int *)(*(int *)(local_8 + 8) + 0x10) +
              (*(int *)(piVar2[2] + 0x10) - *(int *)(piVar2[2] + 0x18));
    (**(code **)(*piVar2 + 0x10))(&local_10);
  }
  return;
}



// --- FUN_00832650 @ 00832650 (81 bytes) ---

void __thiscall FUN_00832650(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if (*(int *)(param_1 + 0xa4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  }
  if (((char)param_2 != '\0') && (*(int *)(param_1 + 0xc4) != 0)) {
    FUN_00832570();
  }
  return;
}



// --- FUN_008326b0 @ 008326b0 (389 bytes) ---

void __fastcall FUN_008326b0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 local_34 [8];
  int local_2c;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ca28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  switch(*(undefined4 *)(param_1 + 0xfc)) {
  case 1:
    local_14 = FUN_00455150("uiobj03.dds");
    local_8 = 0;
    uVar4 = FUN_009bbd10(&local_14,1);
    break;
  case 2:
    local_18 = FUN_00455150("uiobj10.dds");
    local_8 = 1;
    uVar4 = FUN_009bbd10(&local_18,1);
    break;
  case 3:
    local_1c = FUN_00455150("uiobj13.dds");
    local_8 = 2;
    uVar4 = FUN_009bbd10(&local_1c,1);
    break;
  case 4:
    local_20 = FUN_00455150("uiobj16.dds");
    local_8 = 3;
    uVar4 = FUN_009bbd10(&local_20,1);
    break;
  default:
    goto switchD_008326eb_default;
  }
  local_8 = 0xffffffff;
  FUN_00401710();
  FUN_009ecf70(DAT_00d4499c);
  local_24 = (int *)0x0;
  cVar3 = FUN_006d6e80(&local_24,0x41a,"..\\TransportWnd.cpp");
  piVar2 = local_24;
  if (cVar3 != '\0') {
    iVar1 = local_24[2];
    local_24 = (int *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
    local_2c = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
    FUN_009d7950(0,0,(float)local_2c,(float)(int)local_24);
    local_8 = 4;
    FUN_009c4920(uVar4);
    (**(code **)(*piVar2 + 0x34))(local_34);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
switchD_008326eb_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_00832850 @ 00832850 (570 bytes) ---

void __thiscall FUN_00832850(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0x3e9;
  local_c = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x1f,&local_8);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  uVar8 = 0;
  local_8 = 0;
  iVar3 = FUN_005f8e70();
  if (iVar3 != 0) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      iVar3 = *(short *)(*(int *)(param_2 + 4) + uVar8 * 2) + 4000;
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar3);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\TransportWnd.cpp",iVar3);
        }
        else {
          (**(code **)(*piVar5 + 0x38))(0);
          if ((*(int *)(param_2 + 4) == 0) ||
             ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= local_8)) {
            FUN_004dd294();
          }
          uVar1 = *(ushort *)(*(int *)(param_2 + 4) + local_8 * 2);
          local_14 = (uint)uVar1;
          local_10 = FUN_00604210();
          if ((uVar1 == *(ushort *)(local_10 + 0x200)) &&
             (*(int *)(local_c + 0xfc) == *(int *)(local_c + 0xf8))) {
            (**(code **)(*piVar5 + 0x38))(1);
          }
          else {
            iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)uVar1);
            if ((iVar3 != 0) &&
               (((iVar6 = FUN_006237e0(), iVar6 == *(int *)(local_c + 0xfc) ||
                 (*(int *)(iVar3 + 0x20) == 7)) &&
                (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x80))((int)*(short *)(local_10 + 0x200)),
                iVar3 != 0)))) {
              FUN_008ca0a0(&local_1c,&local_14);
              iVar2 = local_1c;
              iVar6 = *(int *)(iVar3 + 0x24);
              if ((local_1c == 0) || (local_1c != iVar3 + 0x20)) {
                FUN_004dd294();
              }
              iVar3 = local_18;
              if (local_18 != iVar6) {
                if (iVar2 == 0) {
                  FUN_004dd294();
                }
                if (iVar3 == *(int *)(iVar2 + 4)) {
                  FUN_004dd294();
                }
                if (*(int *)(iVar3 + 0x10) == 0) {
                  if (*(int *)(iVar3 + 0x14) != 0) goto LAB_00832a5f;
                }
                else if (*(int *)(iVar3 + 0x14) == 0) {
LAB_00832a5f:
                  (**(code **)(*piVar5 + 0x38))(1);
                }
              }
            }
          }
        }
      }
      uVar8 = local_8 + 1;
      local_8 = uVar8;
      uVar7 = FUN_005f8e70();
      param_1 = local_c;
    } while (uVar8 < uVar7);
  }
  return;
}



// --- FUN_00832a90 @ 00832a90 (1224 bytes) ---

uint __thiscall FUN_00832a90(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int *local_8;
  
  iVar2 = param_2;
  if (param_2 - 0xfa1 < 799) {
    uVar4 = FUN_009bf150();
    if ((char)uVar4 != '\0') {
      uVar4 = iVar2 - 4000;
      param_2 = uVar4 & 0xffff;
      uVar7 = (ushort)uVar4;
      uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)uVar7);
      if (uVar4 != 0) {
        local_18 = uVar4;
        iVar5 = FUN_00604210();
        uVar1 = *(ushort *)(iVar5 + 0x200);
        uVar4 = (uint)uVar1;
        if (uVar7 != uVar1) {
          uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x80))((int)(short)uVar1);
          if (uVar4 != 0) {
            FUN_008ca0a0(local_c,&param_2);
            local_10 = *(undefined4 *)(uVar4 + 0x24);
            local_14 = uVar4 + 0x20;
            uVar4 = FUN_00893b70(&local_14);
            if ((char)uVar4 == '\0') {
              iVar5 = FUN_0087bd80();
              local_8 = *(int **)(iVar5 + 8);
              iVar5 = *(int *)(iVar5 + 4);
              param_2 = 0;
              uVar4 = FUN_006e3de0(&param_2,iVar2,"..\\TransportWnd.cpp");
              if ((char)uVar4 != '\0') {
                local_20 = *(int *)(*(int *)(param_2 + 8) + 0x14);
                iVar2 = (*(int **)(param_1 + 0xa4))[2];
                local_1c = *(int *)(*(int *)(param_2 + 8) + 0x10) +
                           (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x18));
                (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(&local_20);
                (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
                local_14 = local_20 + 8;
                local_10 = local_1c;
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_14);
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
                local_10 = local_1c + 0x11;
                local_14 = local_20 + 0x1e;
                (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))(&local_14);
                piVar3 = local_8;
                if (iVar5 == 0) {
                  if (local_8 != (int *)0x0) {
                    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
                    (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(1);
                    iVar2 = **(int **)(param_1 + 0xd4);
                    uVar6 = FUN_004fea80(&DAT_00c89c54,piVar3,DAT_00d44290,1);
                    (**(code **)(iVar2 + 0x48))(uVar6);
                  }
                }
                else if (local_8 == (int *)0x0) {
                  (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
                  param_2 = (iVar5 % 10000) / 100;
                  local_8 = (int *)**(int **)(param_1 + 200);
                  uVar6 = FUN_004fea80(&DAT_00c89c54,iVar5 / 10000,DAT_00d44290,1);
                  (**(code **)((int)local_8 + 0x48))(uVar6);
                  local_8 = (int *)**(int **)(param_1 + 0xcc);
                  uVar6 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
                  (**(code **)((int)local_8 + 0x48))(uVar6);
                  local_8 = *(int **)(param_1 + 0xd0);
                  local_10 = *local_8;
                  uVar6 = FUN_004fea80(&DAT_00c89c54,iVar5 % 100,DAT_00d44290,1);
                  (**(code **)(local_10 + 0x48))(uVar6);
                  if (iVar5 / 10000 == 0) {
                    local_10 = local_1c + 0x11;
                    if (param_2 == 0) {
                      local_14 = local_20 + -8;
                      (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))(&local_14);
                      (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xd0) + 0x38))(1);
                      (**(code **)(**(int **)(param_1 + 0xe4) + 0x38))(1);
                    }
                    else {
                      local_14 = local_20 + 5;
                      (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))(&local_14);
                      local_14 = local_20 + 0xd;
                      local_10 = local_1c;
                      (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_14);
                      (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
                      (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(1);
                      (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(1);
                      (**(code **)(**(int **)(param_1 + 0xd0) + 0x38))(1);
                      (**(code **)(**(int **)(param_1 + 0xe4) + 0x38))(1);
                    }
                  }
                  else {
                    local_14 = local_20 + 0x2e;
                    local_10 = local_1c;
                    (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_14);
                    local_10 = local_1c + 0x11;
                    local_14 = local_20 + 0x28;
                    (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))(&local_14);
                    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(1);
                  }
                }
                uVar4 = FUN_006d5370(local_18 + 4,DAT_00d44290,1);
              }
            }
          }
        }
      }
      return uVar4 & 0xffffff00;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
    uVar4 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_00832f60 @ 00832f60 (351 bytes) ---

void __thiscall FUN_00832f60(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int local_10;
  int local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (cVar2 = FUN_009bca80(*(int *)(param_1 + 0xe8),0), cVar2 != '\0')) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
    cVar2 = FUN_006d6e20(&param_2,0xc08,"..\\TransportWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      return;
    }
  }
  else {
    local_8 = (uint)param_2 & 0xffff;
    FUN_008346d0(&local_10,&local_8);
    iVar3 = *(int *)(param_1 + 0xf0);
    if ((local_10 == 0) || (local_10 != param_1 + 0xec)) {
      FUN_004dd294();
    }
    uVar1 = (uint)param_2;
    if ((local_c != iVar3) && (param_2 != (int *)*(uint *)(param_1 + 0xfc))) {
      param_2 = (int *)0x0;
      cVar2 = FUN_006d6e20(&param_2,0xc08,"..\\TransportWnd.cpp");
      if (cVar2 != '\0') {
        iVar3 = FUN_0087bd80();
        if (*(uint *)(iVar3 + 0x1c) < 0x10) {
          iVar3 = iVar3 + 8;
        }
        else {
          iVar3 = *(int *)(iVar3 + 8);
        }
        (**(code **)(*param_2 + 0x48))(iVar3,DAT_00d44290,1);
      }
      switch(uVar1) {
      case 1:
        *(undefined4 *)(param_1 + 0xfc) = 1;
        break;
      case 2:
        *(undefined4 *)(param_1 + 0xfc) = 2;
        break;
      case 3:
        *(undefined4 *)(param_1 + 0xfc) = 3;
        break;
      case 4:
        *(undefined4 *)(param_1 + 0xfc) = 4;
        break;
      default:
        goto switchD_0083306c_default;
      }
      FUN_008326b0();
      FUN_00832850(param_1 + 0x100);
    }
  }
switchD_0083306c_default:
  return;
}



// --- FUN_008330d0 @ 008330d0 (29 bytes) ---

void FUN_008330d0(void)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(0x1f);
  if (iVar1 != 0) {
    FUN_00832f60();
    return;
  }
  return;
}



// --- FUN_008330f0 @ 008330f0 (214 bytes) ---

char __thiscall FUN_008330f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  puStack_c = &LAB_00c0ca3a;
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



// --- FUN_008331d0 @ 008331d0 (640 bytes) ---

void FUN_008331d0(short param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined1 local_50 [4];
  undefined4 ***local_4c [5];
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ca67;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)param_1);
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1d2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar3 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar3 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    if (param_2 == 0) {
      if (param_3 != 0) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2417);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        if (*(uint *)(iVar2 + 0x1c) < 0x10) {
          iVar2 = iVar2 + 8;
        }
        else {
          iVar2 = *(int *)(iVar2 + 8);
        }
        FUN_004ff500(local_34,"%s, %d %s",iVar2,param_3,iVar3);
      }
    }
    else {
      FUN_006934a0(local_50,param_2);
      local_8._0_1_ = 1;
      ppppuVar6 = (undefined4 ****)local_4c[0];
      if (local_38 < 0x10) {
        ppppuVar6 = local_4c;
      }
      if (*(uint *)(iVar2 + 0x1c) < 0x10) {
        iVar2 = iVar2 + 8;
      }
      else {
        iVar2 = *(int *)(iVar2 + 8);
      }
      FUN_004ff500(local_34,"%s,%s",iVar2,ppppuVar6);
      local_8._0_1_ = 0;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
    }
    if (DAT_00d772ac == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)FUN_00401370(0xd8);
      local_8._0_1_ = 2;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_009ce420();
        *puVar5 = CCheckTransportDlg::vftable;
        *(short *)(puVar5 + 0x34) = param_1;
        DAT_00d772ac = puVar5;
      }
      local_8._0_1_ = 0;
      if (puVar5 != (undefined4 *)0x0) {
        local_18 = 0;
        local_14 = 0;
        ppppuVar6 = (undefined4 ****)local_30[0];
        if (local_1c < 0x10) {
          ppppuVar6 = local_30;
        }
        FUN_00409840(ppppuVar6);
        local_8._0_1_ = 3;
        FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
        local_8._0_1_ = 0;
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c[0]);
        }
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
        FUN_009ce170();
        *(undefined1 *)((int)puVar5 + 0xbe) = 1;
      }
    }
    else {
      FUN_009cf090(local_34);
      *(short *)(DAT_00d772ac + 0x34) = param_1;
      FUN_009ce170();
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00833460 @ 00833460 (1227 bytes) ---

undefined4 __thiscall FUN_00833460(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *local_28;
  int local_24;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ca79;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  local_14 = param_1;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(1);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x7c) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x80))(0x11);
      FUN_005f9fb0();
      param_1[0x3f] = param_1[0x3e];
      FUN_005fcbb0(piVar4[1] + 0x10);
      local_8 = 0;
      piVar4 = param_1;
      for (uVar8 = 0;
          (piVar2 = DAT_00d7c4e4, iVar1 = param_1[0x41], iVar1 != 0 &&
          (uVar8 < (uint)(param_1[0x42] - iVar1 >> 1))); uVar8 = uVar8 + 1) {
        if ((iVar1 == 0) || ((uint)(param_1[0x42] - iVar1 >> 1) <= uVar8)) {
          FUN_004dd294();
        }
        piVar4 = (int *)(**(code **)(*piVar2 + 0x60))((int)*(short *)(param_1[0x41] + uVar8 * 2));
        if (((piVar4 != (int *)0x0) && (*piVar4 != -1)) &&
           ((iVar1 = piVar4[8], iVar1 == 1 || ((iVar1 == 3 || (iVar1 == 7)))))) {
          uVar5 = FUN_00629ac0(uVar8);
          FUN_005fda40(uVar5);
        }
        piVar4 = local_14;
      }
      param_1[0x41] = 0;
      param_1[0x42] = 0;
      param_1[0x43] = 0;
      local_1c = FUN_00604210();
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x80))(1);
      if (iVar6 != 0) {
        local_28 = (int *)FUN_00b24330();
        local_24 = *(int *)local_28[1];
        local_18 = local_28;
        while( true ) {
          iVar6 = local_18[1];
          if ((local_28 == (int *)0x0) || (local_28 != local_18)) {
            FUN_004dd294();
          }
          if (local_24 == iVar6) break;
          if (local_28 == (int *)0x0) {
            FUN_004dd294();
          }
          if (local_24 == local_28[1]) {
            FUN_004dd294();
          }
          if ((*(uint **)(local_24 + 0x10) != (uint *)0x0) &&
             ((((uVar8 = **(uint **)(local_24 + 0x10), uVar8 < 0x1f || (0x2e < uVar8)) &&
               (uVar8 != 0x201)) && (uVar8 != 0x259)))) {
            param_2 = (int *)(uVar8 & 0xffff);
            for (uVar9 = 0;
                (iVar6 = param_1[0x41], iVar6 != 0 && (uVar9 < (uint)(param_1[0x42] - iVar6 >> 1)));
                uVar9 = uVar9 + 1) {
              if ((iVar6 == 0) || ((uint)(param_1[0x42] - iVar6 >> 1) <= uVar9)) {
                FUN_004dd294();
              }
            }
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)uVar8);
            iVar6 = local_1c;
            if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0x1a8), 500 < iVar7)) {
              if (((99 < *(int *)(local_1c + 0x1c)) && (iVar7 < 0x50911)) ||
                 ((0x60 < *(int *)(local_1c + 0x1c) && (iVar7 < 0x445c1)))) {
                FUN_005fda40(&param_2);
              }
              iVar6 = *(int *)(iVar6 + 0x1c);
              if (((((0x5e < iVar6) && (iVar7 < 0x39c39)) || ((0x59 < iVar6 && (iVar7 < 0x302b5))))
                  || (((0x55 < iVar6 && (iVar7 < 0x26931)) || ((0x4d < iVar6 && (iVar7 < 0x1d4c1))))
                     )) || ((((((0x4b < iVar6 && (iVar7 < 0x189c1)) ||
                               ((0x45 < iVar6 && (iVar7 < 0x14501)))) ||
                              ((0x40 < iVar6 && (iVar7 < 0x10681)))) ||
                             ((0x3c < iVar6 && (iVar7 < 0xce41)))) ||
                            ((((0x37 < iVar6 && (iVar7 < 0x9c41)) ||
                              ((0x30 < iVar6 && (iVar7 < 0x7789)))) ||
                             (((0x29 < iVar6 && (iVar7 < 0x5781)) ||
                              (((0x20 < iVar6 && (iVar7 < 0x3c29)) ||
                               (((0x18 < iVar6 && (iVar7 < 0x1771)) ||
                                ((0x11 < iVar6 && (iVar7 < 0x4b1)))))))))))))) {
                FUN_005fda40(&param_2);
              }
            }
          }
          FUN_00b36cd0();
          piVar4 = local_14;
        }
      }
      FUN_008326b0();
      FUN_00832850(param_1 + 0x40);
      param_2 = (int *)(uint)*(ushort *)(piVar4 + 0x3f);
      FUN_008346d0(&local_28,&param_2);
      piVar2 = local_28;
      local_1c = piVar4[0x3c];
      if ((local_28 == (int *)0x0) || (local_28 != piVar4 + 0x3b)) {
        FUN_004dd294();
      }
      iVar6 = local_24;
      if (local_24 != local_1c) {
        param_2 = (int *)0x0;
        cVar3 = FUN_006d6e20(&param_2,0xc08,"..\\TransportWnd.cpp");
        if (cVar3 != '\0') {
          if (piVar2 == (int *)0x0) {
            FUN_004dd294();
          }
          if (iVar6 == piVar2[1]) {
            FUN_004dd294();
          }
          if (*(uint *)(iVar6 + 0x28) < 0x10) {
            iVar6 = iVar6 + 0x14;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x14);
          }
          (**(code **)(*param_2 + 0x48))(iVar6,DAT_00d44290,1);
        }
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
    }
    else if (iVar1 == 0x140) {
      param_1[0x3e] = (int)(short)param_2[1];
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    ExceptionList = &local_10;
    if (DAT_00d772ac != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d772ac + 0xa4))();
    }
    if ((param_1[0x3a] != 0) && (cVar3 = FUN_009bca80(param_1[0x3a],0), cVar3 != '\0')) {
      param_1[0x3a] = 0;
    }
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_00635130(0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00833930 @ 00833930 (546 bytes) ---

void FUN_00833930(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 local_5c [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined2 local_3c [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [12];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0caa3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c59);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_3c[0] = 1;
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
  FUN_005fd1c0(local_1c,local_3c);
  local_8 = 0xffffffff;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c5a);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_3c[0] = 2;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 1;
  FUN_005fd1c0(local_1c,local_3c);
  local_8 = 0xffffffff;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31f6);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_3c[0] = 3;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 2;
  FUN_005fd1c0(local_1c,local_3c);
  local_8 = 0xffffffff;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x379f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_5c[0] = 4;
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 3;
  FUN_005fd1c0(local_1c,local_5c);
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00833b60 @ 00833b60 (534 bytes) ---

byte __thiscall FUN_00833b60(int *param_1,undefined4 param_2)

{
  byte bVar1;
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
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x29,3000,"..\\TransportWnd.cpp");
  bVar3 = FUN_006d6e20(param_1 + 0x2b,0xbc2,"..\\TransportWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x2c,0xbd0,"..\\TransportWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x35,0xbd6,"..\\TransportWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x2d,0xbe0,"..\\TransportWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x30,0x44c,"..\\TransportWnd.cpp");
  bVar8 = FUN_006d6e80(param_1 + 0x31,0x4b0,"..\\TransportWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x33,0xbea,"..\\TransportWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x34,0xbf4,"..\\TransportWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x32,0xbfe,"..\\TransportWnd.cpp");
  bVar12 = FUN_006d6e80(param_1 + 0x2a,0xbb9,"..\\TransportWnd.cpp");
  bVar13 = FUN_006d6e80(param_1 + 0x36,0xbe3,"..\\TransportWnd.cpp");
  bVar14 = FUN_006d6e80(param_1 + 0x37,0xbe4,"..\\TransportWnd.cpp");
  bVar15 = FUN_006d6e80(param_1 + 0x38,0xbe2,"..\\TransportWnd.cpp");
  bVar16 = FUN_006d6e80(param_1 + 0x39,0xbe1,"..\\TransportWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],2000,0x185,"..\\TransportWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0xbd3,0x2417,"..\\TransportWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0xbcc,0x215b,"..\\TransportWnd.cpp");
  bVar19 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19;
  if (bVar19 != 0) {
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_00833930();
  }
  return bVar19;
}



// --- FUN_00833d80 @ 00833d80 (148 bytes) ---

void __fastcall FUN_00833d80(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0cad1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CTransportWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  if (DAT_00d772ac != (int *)0x0) {
    (**(code **)(*DAT_00d772ac + 0xa4))();
  }
  DAT_00d772a8 = 0;
  if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_005fe350(local_1c,param_1 + 0x3b,*(undefined4 *)param_1[0x3c],param_1 + 0x3b,
               (undefined4 *)param_1[0x3c]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x3c]);
}



// --- FUN_00833e50 @ 00833e50 (300 bytes) ---

undefined4 * __fastcall FUN_00833e50(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0caff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTransportWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  local_8 = 0;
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
  iVar1 = FUN_00bb6da0();
  param_1[0x3c] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x3c] + 4) = param_1[0x3c];
  *(undefined4 *)param_1[0x3c] = param_1[0x3c];
  *(undefined4 *)(param_1[0x3c] + 8) = param_1[0x3c];
  param_1[0x3d] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x1f);
  if (DAT_00d772a8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CTransportWnd!","UI.log",
                 "..\\TransportWnd.cpp",0x9b);
  }
  DAT_00d772a8 = param_1;
  param_1[0x3e] = 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00833f80 @ 00833f80 (605 bytes) ---

void __fastcall FUN_00833f80(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  uint local_50;
  int local_40;
  uint local_3c;
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cb2c;
  local_10 = ExceptionList;
  local_18 = param_1;
  if (*(int *)(param_1 + 0xe8) == 0) {
    local_14 = 0;
    ExceptionList = &local_10;
    cVar4 = FUN_006d6e20(&local_14,0xc08,"..\\TransportWnd.cpp");
    if (cVar4 != '\0') {
      piVar1 = (int *)(local_14 + 8);
      local_14 = *(int *)(*piVar1 + 0x18);
      local_28 = *(undefined4 *)(*piVar1 + 0xc);
      puVar5 = (undefined4 *)FUN_00401370(0xc4);
      local_8 = 0;
      local_1c = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_00991a40();
        *puVar5 = CTransportMenu::vftable;
      }
      *(undefined4 **)(param_1 + 0xe8) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_8 = 1;
        uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
        local_3c = 0xf;
        local_40 = 0;
        local_50 = local_50 & 0xffffff00;
        FUN_004095b0(uVar6,0,0xffffffff);
        local_8 = CONCAT31(local_8._1_3_,2);
        if ((short)local_40 < 0xf) {
          uVar9 = 0xfU - local_40 & 0xffff;
          do {
            FUN_0065b4a0(1,0x20);
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        FUN_00500860(local_54);
        local_1c = (undefined4 *)**(int **)(param_1 + 0xf0);
        local_20 = param_1 + 0xec;
        while( true ) {
          puVar5 = local_1c;
          iVar3 = local_20;
          iVar2 = *(int *)(param_1 + 0xf0);
          if ((local_20 == 0) || (local_20 != param_1 + 0xec)) {
            FUN_004dd294();
          }
          if (puVar5 == (undefined4 *)iVar2) break;
          if (iVar3 == 0) {
            FUN_004dd294();
          }
          if (puVar5 == (undefined4 *)*(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
          if (*(uint *)((int)puVar5 + 0x28) < 0x10) {
            pcVar8 = (char *)((int)puVar5 + 0x14);
          }
          else {
            pcVar8 = *(char **)((int)puVar5 + 0x14);
          }
          local_58 = 0xf;
          local_5c = 0;
          local_6c = local_6c & 0xffffff00;
          pcVar7 = pcVar8;
          do {
            cVar4 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar4 != '\0');
          FUN_004096a0(pcVar8,(int)pcVar7 - (int)(pcVar8 + 1));
          local_8._0_1_ = 3;
          FUN_00500860(local_70);
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_6c);
          }
          FUN_009e5710();
          param_1 = local_18;
        }
        (**(code **)(**(int **)(local_18 + 0xe8) + 0xb8))(local_28,local_14,local_38);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50 = local_50 & 0xffffff00;
        if (local_34 != 0) {
          FUN_004fd590(local_34,local_30,local_38,local_1c);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
      }
    }
  }
  else {
    ExceptionList = &local_10;
    cVar4 = FUN_009bca80(*(int *)(param_1 + 0xe8),0);
    if (cVar4 != '\0') {
      *(undefined4 *)(param_1 + 0xe8) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008341f0 @ 008341f0 (1176 bytes) ---

uint __thiscall FUN_008341f0(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_64 [4];
  undefined4 **local_60 [5];
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined1 *local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 **local_24;
  undefined1 local_20 [4];
  uint local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cb46;
  local_10 = ExceptionList;
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_11 = '\0';
  if (iVar5 == 0x7da) {
    local_28 = (undefined1 *)0x3ea;
    local_24 = (undefined4 **)0x1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x1f,&local_28);
    FUN_00635130(0);
LAB_00834268:
    local_11 = '\x01';
  }
  else {
    if (iVar5 == 0x7db) {
      ExceptionList = &local_10;
      FUN_00833f80();
      goto LAB_00834268;
    }
    if (iVar5 == 9000) {
      local_48 = 0xd8;
      local_44 = 0x1f;
      local_40 = (undefined1 *)0x20f7;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_48);
      goto LAB_00834268;
    }
    ExceptionList = &local_10;
    if ((4000 < iVar5) && (ExceptionList = &local_10, iVar5 < 0x12c0)) {
      param_2 = iVar5 - 4000U & 0xffff;
      local_11 = '\x01';
      ExceptionList = &local_10;
      uVar4 = FUN_00604210();
      sVar2 = (short)(iVar5 - 4000U);
      uVar3 = uVar4;
      if (sVar2 == *(short *)(uVar4 + 0x200)) goto LAB_008342d1;
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar2);
      if (uVar3 == 0) goto LAB_008342d1;
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x80))((int)*(short *)(uVar4 + 0x200));
      if (uVar3 == 0) goto LAB_008342d1;
      FUN_00834ac0(uVar3 + 0x20);
      local_8 = 0;
      FUN_008ca0a0(local_20,&param_2);
      local_28 = local_3c;
      local_24 = (undefined4 **)local_38;
      cVar1 = FUN_00893b70(&local_28);
      if (cVar1 == '\0') {
        iVar5 = FUN_0087bd80();
        uVar3 = *(uint *)(iVar5 + 4);
        iVar5 = *(int *)(iVar5 + 8);
        if (uVar3 == 0) {
          if (iVar5 != 0) {
            uVar12 = 0;
            uVar11 = 0;
            uVar6 = 0xbf0b;
            uVar9 = 0xbf0b;
            uVar7 = 0;
            FUN_00604210(0,0xbf0b,0,0);
            sVar2 = FUN_006912d0(uVar7,uVar9,uVar11,uVar12);
            if (sVar2 < iVar5) {
              uVar12 = 0;
              uVar11 = 0;
              uVar6 = 0xa080;
              uVar9 = 0xa080;
              uVar7 = 0;
              FUN_00604210(0,0xa080,0,0);
              sVar2 = FUN_006912d0(uVar7,uVar9,uVar11,uVar12);
              if (sVar2 < iVar5) {
                local_48 = 2;
                local_44 = 0x238f;
                local_40 = &DAT_00c4f132;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
                (**(code **)(*DAT_00d76b9c + 0x80))(2);
                local_8 = 0xffffffff;
                uVar3 = FUN_00834ae0();
                goto LAB_008342d1;
              }
            }
            local_24 = (undefined4 **)(**(code **)(*DAT_00d7c4e4 + 0x18))(uVar6);
            if (local_24 != (undefined4 **)0x0) {
              uVar12 = 1;
              uVar11 = 0;
              uVar9 = 0;
              uVar7 = uVar6;
              FUN_00604210(0,uVar6,0,1);
              sVar2 = FUN_006912d0(uVar9,uVar7,uVar11,uVar12);
              if (sVar2 < iVar5) {
                uVar7 = FUN_005f96d0(0x28ad);
                FUN_00409840(uVar7);
                local_8 = CONCAT31(local_8._1_3_,1);
                if (*(uint *)((int)local_24 + 0xa0) < 0x10) {
                  iVar5 = (int)local_24 + 0x8c;
                }
                else {
                  iVar5 = *(int *)((int)local_24 + 0x8c);
                }
                FUN_004ff500(local_64,&DAT_00c4f13c,iVar5);
                if (local_4c < 0x10) {
                  local_60[0] = local_60;
                }
                local_28 = (undefined1 *)0x3;
                local_24 = local_60[0];
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
                puVar10 = &local_18;
                puVar8 = &local_1c;
                uVar7 = 0;
                local_1c = 0;
                local_18 = 0;
                FUN_00604210(0,uVar6,puVar8,puVar10);
                FUN_00691bf0(uVar7,uVar6,puVar8,puVar10);
                (**(code **)(*DAT_00d76b9c + 8))(0x71);
                local_44 = local_1c & 0xffff;
                local_40 = (undefined1 *)(local_18 & 0xffff);
                local_48 = 0x12;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_48);
                local_28 = (undefined1 *)0xf5;
                local_24 = (undefined4 **)0x0;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
                local_30 = 0x10b;
                local_2c = 0xe;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_30);
                FUN_006703d0();
                local_8 = 0xffffffff;
                uVar3 = FUN_00834ae0();
                goto LAB_008342d1;
              }
              uVar3 = 0;
              goto LAB_00834669;
            }
            local_44 = 0x238f;
            local_24 = (undefined4 **)0x0;
            goto LAB_0083440c;
          }
        }
        else if (iVar5 == 0) {
          if (((int)uVar3 >> 0x1f < *(int *)(uVar4 + 0xfc)) ||
             (((int)uVar3 >> 0x1f <= *(int *)(uVar4 + 0xfc) && (uVar3 <= *(uint *)(uVar4 + 0xf8)))))
          {
            iVar5 = 0;
LAB_00834669:
            FUN_008331d0(param_2,uVar3,iVar5);
            local_8 = 0xffffffff;
            FUN_00834ae0();
            goto LAB_0083426c;
          }
          local_44 = 0x238e;
LAB_0083440c:
          local_48 = 2;
          local_40 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
        }
      }
      local_8 = 0xffffffff;
      uVar3 = FUN_00834ae0();
      goto LAB_008342d1;
    }
  }
LAB_0083426c:
  if ((*(int *)(param_1 + 0xe8) != 0) && (local_11 == '\0')) {
    cVar1 = FUN_009bca80(*(int *)(param_1 + 0xe8),0);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
  }
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
  uVar3 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
LAB_008342d1:
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_00834690 @ 00834690 (46 bytes) ---

undefined4 * __thiscall FUN_00834690(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckTransportDlg::vftable;
  DAT_00d772ac = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



