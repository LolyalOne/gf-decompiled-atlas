// === GrandFantasia.exe FULL DECOMPILE batch_0376.c (funcs 15001..15040 / 52225) ===

// --- FUN_007a4a70 @ 007a4a70 (325 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a4a70(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c079f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if ((DAT_00d7bcc4 == *(int *)(iVar2 + 4)) && (DAT_00d7bce8 != 0)) {
    puVar3 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar3;
      FUN_009ce420();
      *puVar3 = CRaceTeamRecordWnd::CCancelCheckDlg::vftable;
      _DAT_00d77070 = puVar3;
    }
    local_8 = 0xffffffff;
    if (puVar3 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34cc);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
      if (cVar1 != '\0') {
        uVar4 = FUN_005f96d0(0x127);
        uVar5 = FUN_005f96d0(0x128);
        FUN_009ce5a0(uVar4,uVar5,0);
        FUN_009ce170();
      }
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a4bc0 @ 007a4bc0 (676 bytes) ---

void __fastcall FUN_007a4bc0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07a0f;
  local_10 = ExceptionList;
  iVar8 = 22000;
  local_14 = &DAT_00c9dc38;
  local_1c = 0x24;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    if (*(int *)(local_18 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CButton::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar3 = FUN_009c0700(iVar8 + 10000);
      iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
      puVar2 = local_14;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",iVar8 + 10000);
      }
      else {
        uVar9 = __allshl();
        if ((DAT_00d7bcd0 & (uint)uVar9) != 0 ||
            (DAT_00d7bcd4 & (uint)((ulonglong)uVar9 >> 0x20)) != 0) {
          FUN_009c0f00(1);
        }
        *(undefined4 *)(iVar4 + 0x1c) = *puVar2;
      }
      if (*(int *)(local_18 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar3 = FUN_009c0700(iVar8);
        piVar5 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar8);
        }
        else {
          iVar4 = *piVar5;
          uVar3 = FUN_007a1920(*(undefined2 *)local_14,DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar3);
        }
      }
    }
    local_14 = local_14 + 1;
    iVar8 = iVar8 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  if (*(int *)(local_18 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(0x526d);
    iVar8 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x526d);
    }
    else {
      pcVar6 = (char *)FUN_004fea80(&DAT_00c9746c,(int)DAT_00d7bcd8);
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
      local_8 = 0;
      FUN_009c98d0(local_38);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(0x526c);
    iVar8 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x526c);
    }
    else {
      pcVar6 = (char *)FUN_004fea80(&DAT_00c9746c,(int)DAT_00d7bcdc);
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
      local_8 = 1;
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



// --- FUN_007a4e70 @ 007a4e70 (125 bytes) ---

undefined4 * __thiscall FUN_007a4e70(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07a21;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CRaceWnd::CCreateCheckDlg::vftable;
  param_1[0x39] = 0;
  param_1[0x3a] = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  DAT_00d77054 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007a4ef0 @ 007a4ef0 (220 bytes) ---

void __thiscall FUN_007a4ef0(int *param_1,int param_2)

{
  undefined4 ***pppuVar1;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07a3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_009cf100(local_2c);
    if (local_18 != 0) {
      pppuVar1 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar1 = local_28;
      }
      FUN_00409840(pppuVar1);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00639780(5,local_48);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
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
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_007a4fe0 @ 007a4fe0 (239 bytes) ---

void FUN_007a4fe0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 ***pppuVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07a4d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34bc);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_8 = 0;
  pppuVar4 = (undefined4 ***)local_2c[0];
  if (local_18 < 0x10) {
    pppuVar4 = local_2c;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pppuVar4,local_1c);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(local_14 + 0xc4);
  }
  else {
    uVar6 = *(undefined4 *)(local_14 + 0xc4);
  }
  FUN_006392f0(0xc,uVar6,iVar2 == 0,0,0);
  ExceptionList = local_10;
  return;
}



// --- FUN_007a50e0 @ 007a50e0 (316 bytes) ---

void FUN_007a50e0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07a6a;
  local_10 = ExceptionList;
  if ((DAT_00d77050 == (undefined4 *)0x0) && (DAT_00d77054 == 0)) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CRaceWnd::CCreateDlg::vftable;
      DAT_00d77050 = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3474);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,2,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      if (cVar1 != '\0') {
        uVar4 = FUN_005f96d0(0x127);
        uVar5 = FUN_005f96d0(0x128);
        FUN_009ce5a0(uVar4,uVar5,0);
        FUN_009ce3e0(0xc);
        FUN_009ce170();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5220 @ 007a5220 (303 bytes) ---

void FUN_007a5220(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07a87;
  local_10 = ExceptionList;
  if (DAT_00d77058 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CRaceWnd::CLeaveCheckDlg::vftable;
      DAT_00d77058 = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3481);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,8,0,0,0);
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
        FUN_009ce5a0(iVar3,iVar4,0);
        FUN_009ce170();
      }
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5360 @ 007a5360 (440 bytes) ---

void __fastcall FUN_007a5360(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_3c [28];
  undefined1 local_20 [8];
  undefined *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07aa4;
  local_10 = ExceptionList;
  if (DAT_00d7705c == 0) {
    ExceptionList = &local_10;
    cVar1 = FUN_006d6e20((int *)(param_1 + 0xb0),(*(int *)(param_1 + 0xe4) + 0x83e) * 10,
                         "..\\RaceWnd.cpp");
    if ((cVar1 != '\0') && (iVar3 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c), iVar3 != 0)) {
      local_14 = iVar3;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if (iVar3 != *(int *)(iVar2 + 4)) {
        FUN_007afe70(local_20,&local_14);
        local_14 = DAT_00d7bd10;
        local_18 = &DAT_00d7bd0c;
        cVar1 = FUN_00893b70(&local_18);
        if (cVar1 == '\0') {
          local_14 = FUN_00401370(0xd8);
          local_8 = 0;
          if (local_14 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_007a0010(iVar3);
          }
          local_8 = 0xffffffff;
          if (iVar3 != 0) {
            local_18 = (undefined *)0x0;
            local_14 = 0;
            uVar4 = FUN_005f96d0(0x347d);
            FUN_00409840(uVar4);
            local_8 = 1;
            iVar3 = FUN_0087bd80();
            if (*(uint *)(iVar3 + 0x20) < 0x10) {
              iVar3 = iVar3 + 0xc;
            }
            else {
              iVar3 = *(int *)(iVar3 + 0xc);
            }
            FUN_004ff500(local_3c,&DAT_00c4f13c,iVar3);
            cVar1 = FUN_009d02a0(local_3c,&local_18,3,0,8,0,0,0);
            if (cVar1 != '\0') {
              uVar4 = FUN_005f96d0(0x127);
              uVar5 = FUN_005f96d0(0x128);
              FUN_009ce5a0(uVar4,uVar5,0);
              FUN_009ce170();
            }
            FUN_006703d0();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5520 @ 007a5520 (317 bytes) ---

void FUN_007a5520(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07ac1;
  local_10 = ExceptionList;
  if ((DAT_00d77060 == (undefined4 *)0x0) && (DAT_00d7bd14 < 5)) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CRaceWnd::CInviteDlg::vftable;
      DAT_00d77060 = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3477);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,2,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      if (cVar1 != '\0') {
        uVar4 = FUN_005f96d0(0x127);
        uVar5 = FUN_005f96d0(0x128);
        FUN_009ce5a0(uVar4,uVar5,0);
        FUN_009ce3e0(0xc);
        FUN_009ce170();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5660 @ 007a5660 (431 bytes) ---

void FUN_007a5660(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07ade;
  local_10 = ExceptionList;
  if (DAT_00d77064 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CRaceWnd::CBeInviteDlg::vftable;
      DAT_00d77064 = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3478);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      puVar2 = DAT_00d571a8;
      if (DAT_00d571bc < 0x10) {
        puVar2 = &DAT_00d571a8;
      }
      puVar4 = DAT_00d5718c;
      if (DAT_00d571a0 < 0x10) {
        puVar4 = &DAT_00d5718c;
      }
      FUN_004ff500(local_34,"%s,%s",puVar4,puVar2);
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009ce5a0(iVar3,iVar5,0);
        FUN_009ce170();
      }
      puVar2 = (undefined4 *)FUN_00401370(0x18);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2[1] = 0;
        *(undefined1 *)(puVar2 + 2) = 0;
        puVar2[3] = 30000;
        *(undefined2 *)(puVar2 + 4) = 1;
        *(undefined2 *)((int)puVar2 + 0x12) = 0;
        *(undefined1 *)(puVar2 + 5) = 1;
        *puVar2 = CRaceTeamInviteEvent::vftable;
      }
      FUN_00a24ea0(puVar2,30000);
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5820 @ 007a5820 (339 bytes) ---

void FUN_007a5820(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07afb;
  local_10 = ExceptionList;
  if (DAT_00d77068 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CRaceWnd::CDismissDlg::vftable;
      DAT_00d77068 = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x347f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,8,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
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
        FUN_009ce5a0(iVar3,iVar4,0);
        FUN_009ce3e0(0xc);
        FUN_009ce170();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5980 @ 007a5980 (483 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_007a5980(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_60;
  int local_58;
  int local_40;
  int local_38;
  int local_20 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07b15;
  local_10 = ExceptionList;
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(23000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xb0) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",23000);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      local_20[1] = 0;
      local_20[2] = 0;
      cVar1 = FUN_009be730(local_20 + 2,local_20 + 1,*(undefined4 *)(*(int *)(param_1 + 0xb0) + 8),0
                           ,0,1);
      if (cVar1 != '\0') {
        local_20[3] = 0;
        if (*(int *)(param_2 + 0x14) != 0) {
          do {
            iVar3 = param_2;
            FUN_009cbdd0();
            local_8 = 0;
            if (*(uint *)(iVar3 + 0x14) < uVar4) {
              FUN_004dd294();
            }
            if (*(uint *)(iVar3 + 0x18) < 0x10) {
              iVar3 = iVar3 + 4;
            }
            else {
              iVar3 = *(int *)(iVar3 + 4);
            }
            local_20[0] = 0;
            uVar2 = FUN_004fe630(DAT_00d44060,iVar3 + uVar4,local_20);
            iVar3 = local_20[0];
            uVar5 = FUN_009be780(uVar2);
            FUN_009cc850(uVar2,uVar5,0xffffff);
            local_20[3] = local_20[3] + (local_38 - local_40);
            uVar4 = uVar4 + iVar3;
            local_8 = 0xffffffff;
            FUN_009cbdf0();
          } while (uVar4 < *(uint *)(param_2 + 0x14));
        }
        iVar3 = local_20[3];
        if (local_20[3] < param_3) {
          FUN_009cbdd0();
          local_8 = 1;
          param_2 = CONCAT13(0x20,(undefined3)param_2);
          local_20[0] = 0;
          uVar2 = FUN_004fe630(DAT_00d44060,(int)&param_2 + 3,local_20);
          uVar5 = FUN_009be780(uVar2);
          FUN_009cc850(uVar2,uVar5,0xffffff);
          do {
            FUN_00404210(&DAT_00c538ac,1);
            iVar3 = iVar3 + (local_58 - local_60);
          } while (iVar3 < param_3);
          local_8 = 0xffffffff;
          FUN_009cbdf0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a5b70 @ 007a5b70 (264 bytes) ---

int * __thiscall
FUN_007a5b70(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07b35;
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



// --- FUN_007a5c80 @ 007a5c80 (142 bytes) ---

undefined4 __thiscall FUN_007a5c80(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int local_c [2];
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],20000,0x34b9,"..\\RaceWnd.cpp");
  if ((bVar1 & bVar2) == 0) {
    return 0;
  }
  local_c[0] = DAT_00d71354 + -0x17c;
  local_c[1] = 0;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  FUN_009bfa80("RACETIMER",0);
  FUN_007a2f70();
  FUN_007a0d90(&DAT_00d77074);
  return 1;
}



// --- FUN_007a5d10 @ 007a5d10 (120 bytes) ---

undefined4 __thiscall FUN_007a5d10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 30000) {
    *(bool *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) == '\0';
    return 0x7501;
  }
  if ((iVar1 == 31000) && (DAT_00d7bce8 != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = FUN_00603a70();
    if (*(int *)(iVar1 + 0x2a0) == DAT_00d7bcec) {
      FUN_007a33a0();
      return 1;
    }
    FUN_0079fcf0();
  }
  return 1;
}



// --- FUN_007a5d90 @ 007a5d90 (35 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a5d90(int param_1)

{
  char cVar1;
  
  FUN_007a2f70();
  cVar1 = FUN_009bf140();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xa4) = _DAT_00d7136c;
  }
  return;
}



// --- FUN_007a5dc0 @ 007a5dc0 (1028 bytes) ---

undefined4 FUN_007a5dc0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 local_94 [4];
  undefined4 local_90;
  uint local_7c;
  undefined1 local_78 [8];
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07b6a;
  local_10 = ExceptionList;
  if (param_2 - 21000U < 2) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(DAT_00d7bce8);
    uVar10 = 0;
    if (iVar2 != 0) {
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      local_8 = 0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ca);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_007a3940(local_70,0xdc);
      FUN_004096a0(&DAT_00c9dcdc,4);
      FUN_00404100(local_70,0,0xffffffff);
      local_18 = 0;
      iVar3 = FUN_005f8e70();
      if (iVar3 != 0) {
        do {
          piVar7 = DAT_00d7c4e4;
          if ((*(int *)(iVar2 + 0x2c) == 0) ||
             ((uint)(*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 1) <= uVar10)) {
            FUN_004dd294();
          }
          local_14 = uVar10 * 2;
          iVar3 = (**(code **)(*piVar7 + 0x10))(*(undefined2 *)(*(int *)(iVar2 + 0x2c) + local_14));
          if (iVar3 != 0) {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31b4);
            if (*(uint *)(iVar4 + 0x18) < 0x10) {
              pcVar9 = (char *)(iVar4 + 4);
            }
            else {
              pcVar9 = *(char **)(iVar4 + 4);
            }
            local_20 = 0xf;
            local_24 = 0;
            local_34 = local_34 & 0xffffff00;
            pcVar5 = pcVar9;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
            local_8._0_1_ = 2;
            if (*(uint *)(iVar3 + 0x20) < 0x10) {
              iVar3 = iVar3 + 0xc;
            }
            else {
              iVar3 = *(int *)(iVar3 + 0xc);
            }
            FUN_004ff500(local_38,&DAT_00c4f13c,iVar3);
            iVar3 = local_1c;
            uVar6 = FUN_007a3710(local_94,local_38);
            local_8._0_1_ = 3;
            FUN_004095b0(uVar6,0,0xffffffff);
            local_8 = CONCAT31(local_8._1_3_,2);
            if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_90);
            }
            FUN_007a3940(local_38,0xdc);
            if ((*(int *)(iVar2 + 0x2c) == 0) ||
               ((uint)(*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 1) <= uVar10)) {
              FUN_004dd294();
            }
            local_14 = (uint)*(ushort *)(local_14 + *(int *)(iVar2 + 0x2c));
            iVar4 = *(int *)(iVar3 + 0xb0);
            piVar7 = (int *)FUN_0062a180(local_78,&local_14);
            if ((*piVar7 == 0) || (*piVar7 != iVar3 + 0xac)) {
              FUN_004dd294();
            }
            pcVar5 = (char *)FUN_004fea80("%ld/1",piVar7[1] == iVar4);
            pcVar9 = pcVar5;
            do {
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
            FUN_00404210(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
            FUN_00404210(&DAT_00c455b4,1);
            FUN_00404100(local_38,0,0xffffffff);
            local_8 = CONCAT31(local_8._1_3_,1);
            uVar10 = local_18;
            if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_34);
            }
          }
          uVar10 = uVar10 + 1;
          local_18 = uVar10;
          uVar8 = FUN_005f8e70();
        } while (uVar10 < uVar8);
      }
      if (*(short *)(iVar2 + 0x38) != 0) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34cb);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          pcVar9 = (char *)(iVar3 + 4);
        }
        else {
          pcVar9 = *(char **)(iVar3 + 4);
        }
        local_20 = 0xf;
        local_24 = 0;
        local_34 = local_34 & 0xffffff00;
        pcVar5 = pcVar9;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
        local_8._0_1_ = 4;
        FUN_007a3940(local_38,0xdc);
        pcVar5 = (char *)FUN_004fea80("%ld/%ld",*(undefined4 *)(local_1c + 0xa8),
                                      *(undefined2 *)(iVar2 + 0x38));
        pcVar9 = pcVar5;
        do {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
        FUN_00404210(&DAT_00c455b4,1);
        FUN_00404100(local_38,0,0xffffffff);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
      }
      FUN_004095b0(local_54,0,0xffffffff);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      local_58 = 0xf;
      local_5c = 0;
      local_6c = local_6c & 0xffffff00;
      if (local_3c < 0x10) {
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007a61e0 @ 007a61e0 (351 bytes) ---

undefined4 __thiscall FUN_007a61e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 < 0x791a) {
    if (iVar1 == 0x7919) {
      FUN_007a4a70();
      return 1;
    }
    if (iVar1 == 30000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd8,&local_c);
      return 1;
    }
    if (iVar1 == 0x7531) {
      local_18 = 0xd8;
      local_14 = 0xd8;
      local_10 = 0x34c6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (iVar1 == 31000) {
      FUN_007a4860();
      return 1;
    }
LAB_007a62b0:
    if (iVar1 - 22000U < 0x65) {
      *(int *)(param_1 + 0xac) = (iVar1 + -22000) / 3;
      FUN_007a3b20();
      return 1;
    }
  }
  else {
    if (iVar1 == 32000) {
      iVar1 = FUN_009d4110();
      iVar1 = iVar1 + -1;
    }
    else {
      if (iVar1 != 0x7d01) {
        if (iVar1 == 33000) {
          *(bool *)(param_1 + 0xa8) = *(char *)(param_1 + 0xa8) == '\0';
          FUN_007a3b20();
          return 1;
        }
        goto LAB_007a62b0;
      }
      iVar1 = FUN_009d4110();
      iVar1 = iVar1 + 1;
    }
    FUN_009d3fb0(iVar1);
    FUN_007a3b20();
  }
  return 1;
}



// --- FUN_007a6340 @ 007a6340 (48 bytes) ---

undefined4 __thiscall FUN_007a6340(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_007a3b20();
    return 1;
  }
  return 1;
}



// --- FUN_007a6370 @ 007a6370 (29 bytes) ---

undefined4 FUN_007a6370(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x7d02) {
    FUN_007a3b20();
  }
  return 1;
}



// --- FUN_007a6390 @ 007a6390 (70 bytes) ---

undefined4 __thiscall FUN_007a6390(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar1 = FUN_009d4110();
    FUN_009d3fb0(iVar1 - param_2 / 3);
    FUN_007a3b20();
  }
  return 1;
}



// --- FUN_007a63e0 @ 007a63e0 (357 bytes) ---

undefined4 __thiscall FUN_007a63e0(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte extraout_AL;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x127,"..\\RaceWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\RaceWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3495,"..\\RaceWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x3496,"..\\RaceWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x3497,"..\\RaceWnd.cpp");
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar6 = FUN_009c0700(0x526d);
    iVar7 = ___RTDynamicCast(uVar6,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x526d);
    }
    else {
      *(undefined4 *)(iVar7 + 0xa0) = 3;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar6 = FUN_009c0700(0x526c);
    iVar7 = ___RTDynamicCast(uVar6,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x526c);
    }
    else {
      *(undefined4 *)(iVar7 + 0xa0) = 3;
    }
  }
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & extraout_AL) != 0) {
    FUN_007a4bc0();
    FUN_009bfcb0();
    return 1;
  }
  return 0;
}



// --- FUN_007a6550 @ 007a6550 (48 bytes) ---

undefined4 __thiscall FUN_007a6550(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_007a4bc0();
    return 1;
  }
  return 1;
}



// --- FUN_007a6580 @ 007a6580 (493 bytes) ---

void __thiscall FUN_007a6580(int *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  undefined4 uVar6;
  undefined1 local_58 [28];
  undefined1 local_3c [4];
  undefined4 *****local_38 [4];
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07b8f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_2 == 0) {
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 *****)((uint)local_38[0] & 0xffffff00);
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_009cf100(local_3c);
    if (local_28 != 0) {
      cVar2 = FUN_006d2b00(local_3c);
      if (cVar2 == '\0') {
        local_20 = 2;
        local_1c = 0x2471;
        local_18 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        if (local_24 < 0x10) {
          ExceptionList = local_10;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
      iVar3 = FUN_00401370(0xf0);
      local_8._0_1_ = 1;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        ppppppuVar5 = (undefined4 ******)local_38[0];
        if (local_24 < 0x10) {
          ppppppuVar5 = local_38;
        }
        iVar3 = FUN_007a4e70(ppppppuVar5);
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (iVar3 == 0) {
        local_8._0_1_ = uVar1;
        local_18 = (undefined1 *)FUN_005f96d0(0x2471);
        local_1c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      }
      else {
        local_1c = 0;
        local_18 = (undefined1 *)0x0;
        uVar4 = FUN_005f96d0(0x3475);
        FUN_00409840(uVar4);
        local_8 = CONCAT31(local_8._1_3_,2);
        ppppppuVar5 = (undefined4 ******)local_38[0];
        if (local_24 < 0x10) {
          ppppppuVar5 = local_38;
        }
        FUN_004ff500(local_58,&DAT_00c4f13c,ppppppuVar5);
        cVar2 = FUN_009d02a0(local_58,&local_1c,3,0,1,0,0,0);
        if (cVar2 != '\0') {
          uVar4 = FUN_005f96d0(0x127);
          uVar6 = FUN_005f96d0(0x128);
          FUN_009ce5a0(uVar4,uVar6,0);
          FUN_009ce170();
          param_1 = local_14;
        }
        FUN_006703d0();
      }
    }
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 *****)((uint)local_38[0] & 0xffffff00);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_007a6790 @ 007a6790 (917 bytes) ---

undefined4 FUN_007a6790(undefined4 param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_6c [4];
  undefined4 local_68;
  uint local_54;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07bb1;
  local_10 = ExceptionList;
  if ((DAT_00d7bcc0 != 0) && (DAT_00d7bcf4 == 0)) {
    return 0;
  }
  if (param_2 - 0x5654 < 0x65) {
    uVar2 = (int)(param_2 - 0x5654) / 10;
    iVar3 = DAT_00d7bd28;
    if (DAT_00d7bd28 != 0) {
      iVar3 = (DAT_00d7bd2c - DAT_00d7bd28) / 0x3c;
    }
    if ((int)uVar2 < iVar3) {
      ExceptionList = &local_10;
      local_18 = uVar2;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3462);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 0;
      FUN_007a5980(local_50,0x78);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3463);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_005efb80(iVar3);
      FUN_007a5980(local_50,0xa0);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3464);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_005efb80(iVar3);
      FUN_007a5980(local_50,200);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3465);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_005efb80(iVar3);
      FUN_00404210(&DAT_00c455b4,1);
      param_2 = 0;
      do {
        if (DAT_00d7bd28 == 0) {
LAB_007a6951:
          FUN_004dd294();
        }
        else if ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18) goto LAB_007a6951;
        iVar3 = *(int *)(uVar2 * 0x3c + 0x30 + DAT_00d7bd28);
        if ((iVar3 == 0) ||
           ((uint)((*(int *)(uVar2 * 0x3c + 0x34 + DAT_00d7bd28) - iVar3) / 0x3c) <= param_2)) {
          FUN_004095b0(local_50,0,0xffffffff);
          if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_4c);
          }
          ExceptionList = local_10;
          return 1;
        }
        if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
          FUN_004dd294();
        }
        iVar3 = FUN_007af840(param_2);
        local_1c = 0xf;
        local_20 = 0;
        local_30 = local_30 & 0xffffff00;
        FUN_004095b0(iVar3,0,0xffffffff);
        local_8._0_1_ = 1;
        FUN_007a5980(local_34,0x78);
        pcVar4 = (char *)FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar3 + 0x1c));
        pcVar6 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
        FUN_007a5980(local_34,0xa0);
        pcVar4 = (char *)FUN_007a1920(*(undefined2 *)(iVar3 + 0x1e));
        pcVar6 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
        FUN_007a5980(local_34,200);
        FUN_00404100(iVar3 + 0x20,0,0xffffffff);
        uVar5 = FUN_006829f0(local_6c,local_34,&DAT_00c455b4);
        local_8._0_1_ = 2;
        FUN_00404100(uVar5,0,0xffffffff);
        if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_68);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        param_2 = param_2 + 1;
      } while( true );
    }
  }
  return 0;
}



// --- FUN_007a6b30 @ 007a6b30 (283 bytes) ---

undefined4 * __thiscall FUN_007a6b30(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07bc3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_00401370(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = param_3;
    iVar2 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
    local_1c = *(int *)(iVar2 + 0x10) + -2;
    local_14 = *(int *)(iVar2 + 0x10) + 0xe;
    local_18 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + local_20;
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar4 - (int)(param_2 + 1));
    local_8 = 0;
    uVar5 = FUN_007a5b70(&local_20,local_3c,1,*(short *)(param_1 + 0xc0) + 7000,param_3,0xffffff,1,0
                        );
    puVar3[1] = uVar5;
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    FUN_009c0d50(puVar3[1],0);
  }
  ExceptionList = local_10;
  return puVar3;
}



// --- FUN_007a6c50 @ 007a6c50 (1441 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a6c50(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 ***pppuVar7;
  char *pcVar8;
  undefined4 **local_78 [5];
  uint local_64;
  undefined1 local_60 [4];
  undefined4 **local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34 [2];
  int local_2c [2];
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07bed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(param_1[0x29]);
  if (uVar2 != 0) {
    local_14 = (int *)0x0;
    local_18 = uVar2;
    cVar1 = FUN_006d6e20(&local_14,21000,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x349f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 0;
      pppuVar7 = (undefined4 ***)local_78[0];
      if (local_64 < 0x10) {
        pppuVar7 = local_78;
      }
      FUN_007a1490(local_2c,21000,pppuVar7,0xffffff,_DAT_00c60430);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
      local_34[0] = *(undefined4 *)(local_14[2] + 0xc);
      local_20 = *(undefined4 *)(local_14[2] + 0x10);
      local_24 = *piVar4 + 0x13 + (0xc4 - local_2c[0]) / 2;
      (**(code **)(*local_14 + 0x10))(&local_24);
      local_8 = 0xffffffff;
      uVar2 = local_18;
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78[0]);
      }
    }
    cVar1 = FUN_006d6e20(&local_14,0x5209,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      if (*(uint *)(uVar2 + 0x1c) < 0x10) {
        iVar3 = uVar2 + 8;
      }
      else {
        iVar3 = *(int *)(uVar2 + 8);
      }
      FUN_007a1490(local_2c,0x5209,iVar3,0xffffff,_DAT_00c60430);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
      local_34[0] = *(undefined4 *)(local_14[2] + 0xc);
      local_20 = *(undefined4 *)(local_14[2] + 0x10);
      local_24 = *piVar4 + 0x13 + (0xc4 - local_2c[0]) / 2;
      (**(code **)(*local_14 + 0x10))(&local_24);
    }
    cVar1 = FUN_006d6e20(&local_14,0x520a,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      puVar5 = DAT_00d57154;
      if (DAT_00d57168 < 0x10) {
        puVar5 = &DAT_00d57154;
      }
      FUN_007a1490(local_2c,0x520a,puVar5,0xffffff,_DAT_00c60430);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
      local_34[0] = *(undefined4 *)(local_14[2] + 0xc);
      local_20 = *(undefined4 *)(local_14[2] + 0x10);
      local_24 = *piVar4 + 0x13 + (0xc4 - local_2c[0]) / 2;
      (**(code **)(*local_14 + 0x10))(&local_24);
    }
    cVar1 = FUN_006d6e20(&local_14,0x520b,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a0);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      pppuVar7 = (undefined4 ***)local_78[0];
      if (local_64 < 0x10) {
        pppuVar7 = local_78;
      }
      FUN_007a1490(local_2c,0x520b,pppuVar7,0xffffff,_DAT_00c60430);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
      local_34[0] = *(undefined4 *)(local_14[2] + 0xc);
      local_20 = *(undefined4 *)(local_14[2] + 0x10);
      local_24 = *piVar4 + 0x13 + (0xc4 - local_2c[0]) / 2;
      (**(code **)(*local_14 + 0x10))(&local_24);
      local_8 = 0xffffffff;
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78[0]);
      }
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    local_48 = 0xf;
    local_4c = 0;
    local_5c[0] = (undefined4 **)((uint)local_5c[0] & 0xffffff00);
    pcVar6 = pcVar8;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
    uVar2 = param_1[0x2a];
    local_18 = uVar2 / 36000;
    local_8 = 2;
    FUN_004ff500(local_60,"%02lu,%02lu,%02lu,%lu",local_18,(int)(((ulonglong)uVar2 % 36000) / 600),
                 (int)(((ulonglong)uVar2 % 600) / 10),uVar2 % 10);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_8 = CONCAT31(local_8._1_3_,3);
    pppuVar7 = (undefined4 ***)local_5c[0];
    if (local_48 < 0x10) {
      pppuVar7 = local_5c;
    }
    FUN_004ff6b0(pppuVar7,10,local_44);
    cVar1 = FUN_006d6e20(&local_14,0x520c,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = FUN_004fb4e0(0);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_007a1490(local_34,0x520c,iVar3,0xffffff,_DAT_00c60430);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
      local_34[0] = *(undefined4 *)(local_14[2] + 0xc);
      local_20 = *(undefined4 *)(local_14[2] + 0x10);
      local_24 = *piVar4 + 0x13 +
                 ((*(int *)(local_14[2] + 0xc) - *(int *)(local_14[2] + 0x14)) + 0xc4) / 2;
      (**(code **)(*local_14 + 0x10))(&local_24);
    }
    if (local_40 != 0) {
      if ((1 < (uint)((local_3c - local_40) / 0x1c)) &&
         (cVar1 = FUN_006d6e20(&local_14,0x520d,"..\\RaceWnd.cpp"), cVar1 != '\0')) {
        iVar3 = FUN_004fb4e0(1);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_007a1490(local_34,0x520d,iVar3,0xffffff,_DAT_00c60430);
        piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
        local_34[0] = *(undefined4 *)(local_14[2] + 0xc);
        local_18 = *(uint *)(local_14[2] + 0x10);
        local_1c = *piVar4 + 0x13 +
                   ((*(int *)(local_14[2] + 0xc) - *(int *)(local_14[2] + 0x14)) + 0xc4) / 2;
        (**(code **)(*local_14 + 0x10))(&local_1c);
      }
      if (local_40 != 0) {
        FUN_004fd590(local_40,local_3c,local_44,local_18);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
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



// --- FUN_007a7200 @ 007a7200 (265 bytes) ---

undefined4 __thiscall FUN_007a7200(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_10 [12];
  
  iVar1 = *param_2;
  if (iVar1 == 0x181) {
    iVar1 = param_2[1];
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 == 0xd) {
      puVar4 = (undefined4 *)FUN_0060f2f0(0);
      FUN_007a2140(*puVar4);
      return 1;
    }
    if (iVar2 == 0xe) {
      puVar4 = (undefined4 *)FUN_0060f2f0(0);
      puVar5 = (undefined4 *)FUN_0060f2f0(0);
      FUN_007a21d0(*puVar5,*puVar4);
    }
    else if (iVar2 == 0xf) {
      piVar6 = (int *)FUN_0060f2f0(1);
      param_1[0x2a] = *piVar6;
      FUN_00602fb0();
      for (uVar8 = 0;
          (*(int *)(iVar1 + 0x28) != 0 &&
          (uVar8 < (uint)(*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28) >> 2))); uVar8 = uVar8 + 1
          ) {
        uVar7 = FUN_0060f2f0(uVar8);
        FUN_0062b350(local_10,uVar7);
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_007a2f70();
    return 1;
  }
  return 1;
}



// --- FUN_007a7310 @ 007a7310 (123 bytes) ---

undefined4 * __fastcall FUN_007a7310(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07c0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CRaceTeamRecordWnd::vftable;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 1;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = 1;
  FUN_009c0290(0xd8);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007a7390 @ 007a7390 (255 bytes) ---

undefined4 * __fastcall FUN_007a7390(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07c3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CRaceRankWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  *(undefined2 *)((int)param_1 + 0xfe) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  param_1[0x39] = 0;
  local_8 = 2;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  FUN_009c0290(0xdb);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007a7490 @ 007a7490 (145 bytes) ---

void FUN_007a7490(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_8;
  
  FUN_005f9fb0();
  iVar3 = FUN_00b242d0();
  iVar1 = **(int **)(iVar3 + 4);
  while( true ) {
    iVar4 = FUN_00b242d0();
    iVar2 = *(int *)(iVar4 + 4);
    if ((iVar3 == 0) || (iVar3 != iVar4)) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(ushort **)(iVar1 + 0x10) + 0x10) == 0x3e6) {
      local_8 = (uint)**(ushort **)(iVar1 + 0x10);
      FUN_005fda40(&local_8);
    }
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_007a7530 @ 007a7530 (13736 bytes) ---

void __fastcall FUN_007a7530(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined2 *puVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  ushort uVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  bool bVar22;
  undefined2 in_FPUControlWord;
  float10 fVar23;
  undefined4 uVar24;
  TypeDescriptor *pTVar25;
  undefined1 *puVar26;
  TypeDescriptor *pTVar27;
  int *piVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 local_a8 [8];
  undefined1 local_a0 [4];
  undefined4 local_9c;
  int local_98;
  int local_94;
  int local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  uint local_68;
  undefined1 local_64 [4];
  undefined4 ***local_60 [4];
  undefined4 local_50;
  uint local_4c;
  int *local_48;
  int local_44;
  ushort *local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int local_2c;
  undefined8 local_28;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07cb8;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  ExceptionList = &local_10;
  local_18 = param_1;
  local_84 = FUN_00604210();
  if (*(int *)(param_1 + 0xdc) != 0) {
    pcVar12 = *(code **)(**(int **)(param_1 + 0xd4) + 0x38);
    if (*(int *)(param_1 + 0xdc) != 1) {
      (*pcVar12)(0);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(1);
      cVar3 = FUN_007afc40();
      if (cVar3 == '\0') {
        if (*(int *)(param_1 + 0xf0) == 0) {
          sVar4 = 0;
        }
        else {
          sVar4 = (short)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 1);
        }
        if (sVar4 <= *(short *)(param_1 + 0xe8)) {
          sVar4 = FUN_005f8e70();
          *(short *)(param_1 + 0xe8) = sVar4 + -1;
        }
        iVar6 = *DAT_00d7c4e4;
        local_28 = CONCAT44(DAT_00d7c4e4,(int)local_28);
        psVar14 = (short *)FUN_00629ac0((int)*(short *)(param_1 + 0xe8));
        iVar6 = (**(code **)(iVar6 + 0xfc))((int)*psVar14);
        if (iVar6 != 0) {
          FUN_007b01e0(iVar6 + 0x24);
          local_8 = 0xc;
          uVar15 = 0;
          do {
            if ((local_2c == 0) || ((uint)(((int)local_28 - local_2c) / 0x14) <= uVar15)) {
              cVar3 = FUN_006d6e20(&local_14,uVar15 + 0x5e24,"..\\RaceWnd.cpp");
              if (cVar3 != '\0') {
                (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              cVar3 = FUN_006e3e40(&local_1c,uVar15 + 44000,"..\\RaceWnd.cpp");
              if (cVar3 != '\0') {
                FUN_006d1940(local_1c);
              }
            }
            else {
              cVar3 = FUN_006d6e20(&local_14,uVar15 + 0x5e24,"..\\RaceWnd.cpp");
              if (cVar3 != '\0') {
                uVar29 = FUN_005f96d0(0x29bf);
                FUN_00409840(uVar29);
                local_8 = CONCAT31(local_8._1_3_,0xd);
                iVar6 = FUN_008c9a40(uVar15);
                psVar14 = (short *)FUN_008c9a40(uVar15);
                if (*psVar14 == *(short *)(iVar6 + 2)) {
                  psVar14 = (short *)FUN_008c9a40(uVar15);
                  FUN_004ff500(local_a0,&DAT_00c9746c,(int)*psVar14);
                }
                else {
                  psVar14 = (short *)FUN_008c9a40(uVar15);
                  iVar6 = FUN_008c9a40(uVar15);
                  FUN_004ff500(local_a0,"%hd-%hd",(int)*psVar14,(int)*(short *)(iVar6 + 2));
                }
                FUN_006d5370(local_a0,DAT_00d44290,1);
                local_8 = CONCAT31(local_8._1_3_,0xc);
                FUN_006703d0();
              }
              cVar3 = FUN_006e3e40(&local_1c,uVar15 + 44000,"..\\RaceWnd.cpp");
              if (cVar3 != '\0') {
                iVar6 = FUN_008c9a40(uVar15);
                FUN_006d40c0(local_1c,*(undefined4 *)(iVar6 + 4));
                uVar24 = 0;
                uVar29 = 0xffffff;
                iVar6 = FUN_008c9a40(uVar15);
                FUN_009c39f0(*(undefined2 *)(iVar6 + 8),uVar29,uVar24);
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < 10);
          iVar6 = *DAT_00d7c4e4;
          psVar14 = (short *)FUN_00629ac0((int)*(short *)(param_1 + 0xe8));
          iVar6 = (**(code **)(iVar6 + 0xf8))((int)*psVar14);
          if ((iVar6 != 0) &&
             (cVar3 = FUN_006d6e20(&local_14,24000,"..\\RaceWnd.cpp"), cVar3 != '\0')) {
            FUN_006d5370(iVar6 + 4,DAT_00d44290,1);
          }
          local_8 = 0xffffffff;
          FUN_006b4ab0();
        }
      }
      else {
        *(undefined2 *)(param_1 + 0xe8) = 0;
        iVar6 = 44000;
        iVar21 = 10;
        do {
          cVar3 = FUN_006d6e20(&local_14,iVar6 + -0x4dbc,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          cVar3 = FUN_006e3e40(&local_1c,iVar6,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            FUN_006d1940(local_1c);
          }
          iVar6 = iVar6 + 1;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
        cVar3 = FUN_006d6e20(&local_14,24000,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      cVar3 = FUN_006d6e20(&local_14,0x4e22,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      cVar3 = FUN_006d6e20(&local_14,0x4e84,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        if ((*(int *)(param_1 + 0xf0) == 0) ||
           (*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 1 == 0)) {
          sVar4 = 1;
        }
        else if (*(int *)(param_1 + 0xf0) == 0) {
          sVar4 = 0;
        }
        else {
          sVar4 = (short)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 1);
        }
        iVar6 = *local_14;
        uVar29 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xe8) + 1,(int)sVar4,DAT_00d44290,1);
        (**(code **)(iVar6 + 0x48))(uVar29);
      }
      goto LAB_007aaaeb;
    }
    (*pcVar12)(1);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
    iVar6 = local_84;
    puVar20 = (ushort *)(param_1 + 0xe2);
    iVar21 = local_84 + 0x14d8;
    local_6c = (int *)&DAT_00000001;
    local_40 = puVar20;
    FUN_007e6f60(&local_28,puVar20);
    local_38 = *(int **)(iVar6 + 0x14dc);
    local_3c = iVar21;
    cVar3 = FUN_00629240(&local_3c);
    if (cVar3 == '\0') {
      FUN_0087bd80();
      iVar6 = FUN_008d0b90();
      if (iVar6 == 0) goto LAB_007a9fca;
      iVar6 = FUN_0087bd80();
      local_68 = iVar6 + 4;
      uVar15 = FUN_008d0b90();
      piVar9 = (int *)(uVar15 / 0xf & 0xffff);
      local_6c = piVar9;
      uVar15 = FUN_008d0b90();
      if (uVar15 % 0xf != 0) {
        piVar9 = (int *)((int)piVar9 + 1);
        local_6c = piVar9;
      }
      if ((short)piVar9 <= *(short *)(param_1 + 0xe6)) {
        *(short *)(param_1 + 0xe6) = (short)piVar9 + -1;
      }
      local_38 = (int *)(uint)(ushort)(*(short *)(param_1 + 0xe6) * 0xf);
      uVar15 = 0;
      do {
        cVar3 = FUN_006d6e80(&local_20,uVar15 + 0x2b5c,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          if ((*(short *)(param_1 + 0xe6) == 0) && (uVar5 = FUN_008d0b90(), uVar15 < uVar5)) {
            uVar29 = 1;
          }
          else {
            uVar29 = 0;
          }
          (**(code **)(*local_20 + 0x38))(uVar29);
        }
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < 3);
      cVar3 = FUN_006d6e20(&local_14,21000,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        uVar29 = FUN_005f96d0(0x34a9);
        FUN_00409840(uVar29);
        local_8 = 6;
        iVar6 = FUN_008d0bb0(0);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        FUN_004ff500(local_64,&DAT_00c4f13c,iVar6);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      cVar3 = FUN_006d6e20(&local_14,0x5209,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        uVar29 = FUN_005f96d0(0x34ab);
        FUN_00409840(uVar29);
        uVar29 = 4;
        local_8 = 7;
        FUN_008d0bb0(0);
        puVar10 = (uint *)FUN_0060f2f0(uVar29);
        uVar15 = *puVar10;
        uVar29 = FUN_004fea80("%02ld:%02ld:%02ld\"%lu",uVar15 / 36000,(uVar15 % 36000) / 600,
                              (uVar15 % 600) / 10,uVar15 % 10);
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        FUN_006d5370(local_64,DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      cVar3 = FUN_006d6e20(&local_14,0x520a,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        uVar29 = FUN_005f96d0(0x34ac);
        FUN_00409840(uVar29);
        uVar29 = 3;
        local_8 = 8;
        FUN_008d0bb0(0);
        puVar11 = (undefined4 *)FUN_0060f2f0(uVar29);
        uVar29 = FUN_007a01b0(*puVar11);
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      local_1c = (int *)(int)(short)local_38;
      local_70 = (int *)((int)local_1c + 1);
      local_20 = (int *)0x59e3;
      local_48 = (int *)0xf;
      do {
        sVar4 = FUN_008d0b90();
        piVar9 = local_20;
        if ((int)local_1c < (int)sVar4) {
          iVar21 = FUN_008d0bb0(local_1c);
          iVar6 = local_18;
          if (1 < *(short *)(local_18 + 0xfe)) {
            *(undefined2 *)(local_18 + 0xfe) = 0;
          }
          if (1 < *(short *)(local_18 + 0x100)) {
            *(undefined2 *)(local_18 + 0x100) = 0;
          }
          if (*(short *)(local_18 + 0xfe) == 0) {
            uVar29 = *(undefined4 *)(local_18 + 4);
            uVar24 = 0x34b4;
          }
          else {
            uVar29 = *(undefined4 *)(local_18 + 4);
            uVar24 = 0x34b3;
          }
          FUN_006d36d0(uVar29,0x59da,uVar24,"..\\RaceWnd.cpp");
          if (*(short *)(iVar6 + 0x100) == 0) {
            FUN_006d36d0(*(undefined4 *)(iVar6 + 4),0x59db,0x34b5,"..\\RaceWnd.cpp");
            uVar29 = 4;
          }
          else {
            FUN_006d36d0(*(undefined4 *)(iVar6 + 4),0x59db,0x34b6,"..\\RaceWnd.cpp");
            uVar29 = 5;
          }
          puVar10 = (uint *)FUN_0060f2f0(uVar29);
          uVar15 = *puVar10;
          cVar3 = FUN_006d6e20(&local_14,(int)local_20 - 1,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar6 = FUN_00603a70();
            iVar6 = *(int *)(iVar6 + 4);
            local_28 = CONCAT44(*local_14 + 0x48,(int)local_28);
            piVar9 = (int *)FUN_0060f2f0(0);
            uVar29 = FUN_004fea80(&DAT_00c9746c,local_70,
                                  (-(uint)(iVar6 != *piVar9) & 0xff0000) + 0xffff,1);
            (*(code *)*local_28._4_4_)(uVar29);
          }
          cVar3 = FUN_006d6e20(&local_14,local_20,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            if (((*(int *)(iVar21 + 0x3c) == 0) ||
                ((uint)(*(int *)(iVar21 + 0x40) - *(int *)(iVar21 + 0x3c) >> 2) < 7)) ||
               (piVar9 = (int *)FUN_0060f2f0(6), *piVar9 == 0)) {
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              iVar6 = FUN_00603a70();
              iVar6 = *(int *)(iVar6 + 4);
              iVar21 = FUN_008d0bb0(local_1c);
              if (*(uint *)(iVar21 + 0x18) < 0x10) {
                local_34 = (int *)(iVar21 + 4);
              }
              else {
                local_34 = *(int **)(iVar21 + 4);
              }
              local_28 = CONCAT44(*local_14 + 0x48,(int)local_28);
              piVar9 = (int *)FUN_0060f2f0(0);
              bVar22 = iVar6 != *piVar9;
LAB_007a9cbb:
              piVar28 = (int *)((-(uint)bVar22 & 0xff0000) + 0xffff);
              pcVar12 = (code *)*local_28._4_4_;
              piVar9 = local_34;
            }
            else {
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              iVar6 = FUN_00603a70();
              iVar6 = *(int *)(iVar6 + 4);
              piVar9 = (int *)FUN_0060f2f0(0);
              if (iVar6 == *piVar9) {
                FUN_005ef690();
                iVar6 = FUN_00603a70();
                iVar6 = *(int *)(iVar6 + 4);
                iVar21 = FUN_008d0bb0(local_1c);
                if (*(uint *)(iVar21 + 0x18) < 0x10) {
                  local_34 = (int *)(iVar21 + 4);
                }
                else {
                  local_34 = *(int **)(iVar21 + 4);
                }
                local_28 = CONCAT44(*local_14 + 0x48,(int)local_28);
                piVar9 = (int *)FUN_0060f2f0(0);
                bVar22 = iVar6 != *piVar9;
                goto LAB_007a9cbb;
              }
              iVar6 = *DAT_00d7c4e4;
              local_7c = DAT_00d7c4e4;
              local_28 = CONCAT44(DAT_00d7c4e4,(int)local_28);
              local_38 = (int *)(*DAT_00d7c4e4 + 100);
              local_74 = (int *)0xffffff;
              piVar9 = (int *)FUN_0060f2f0(6);
              fVar23 = (float10)(*(code *)*local_38)(*piVar9 + 0x1ce);
              local_34 = (int *)CONCAT22(in_FPUControlWord,(short)local_34);
              local_28 = (ulonglong)ROUND(fVar23);
              iVar6 = (**(code **)(iVar6 + 0x6c))((int)local_28);
              piVar28 = local_74;
              if (iVar6 != 0) {
                piVar28 = *(int **)(iVar6 + 4);
              }
              iVar6 = FUN_008d0bb0(local_1c);
              if (*(uint *)(iVar6 + 0x18) < 0x10) {
                piVar9 = (int *)(iVar6 + 4);
                pcVar12 = *(code **)(*local_14 + 0x48);
              }
              else {
                piVar9 = *(int **)(iVar6 + 4);
                pcVar12 = *(code **)(*local_14 + 0x48);
              }
            }
            (*pcVar12)(piVar9,piVar28,1);
          }
          cVar3 = FUN_006d6e20(&local_14,(int)local_20 + 1,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            if (*(short *)(local_18 + 0xfe) == 0) {
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              iVar6 = FUN_00603a70();
              iVar6 = *(int *)(iVar6 + 4);
              local_38 = (int *)(*local_14 + 0x48);
              uVar29 = FUN_0060f2f0(0);
              local_28 = CONCAT44(uVar29,(int)local_28);
              puVar11 = (undefined4 *)FUN_0060f2f0(2);
              uVar29 = FUN_004fea80(&DAT_00c89c54,*puVar11,
                                    (-(uint)(iVar6 != *local_28._4_4_) & 0xff0000) + 0xffff,1);
            }
            else {
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              iVar6 = FUN_00603a70();
              iVar6 = *(int *)(iVar6 + 4);
              local_38 = (int *)(*local_14 + 0x48);
              uVar29 = FUN_0060f2f0(0);
              local_28 = CONCAT44(uVar29,(int)local_28);
              puVar13 = (undefined2 *)FUN_0060f2f0(1);
              uVar29 = FUN_007a1920(*puVar13,(-(uint)(iVar6 != *local_28._4_4_) & 0xff0000) + 0xffff
                                    ,1);
            }
            (*(code *)*local_38)(uVar29);
          }
          cVar3 = FUN_006d6e20(&local_14,(int)local_20 + 2,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar6 = FUN_00603a70();
            iVar6 = *(int *)(iVar6 + 4);
            local_38 = (int *)(*local_14 + 0x48);
            piVar9 = (int *)FUN_0060f2f0(0);
            local_28 = CONCAT44(piVar9,(int)local_28);
            uVar29 = FUN_004fea80("%02ld:%02ld:%02ld\"%lu",uVar15 / 36000,(uVar15 % 36000) / 600,
                                  (uVar15 % 600) / 10,uVar15 % 10,
                                  (-(uint)(iVar6 != *piVar9) & 0xff0000) + 0xffff,1);
            (*(code *)*local_38)(uVar29);
          }
          cVar3 = FUN_006d6e20(&local_14,(int)local_20 + 3,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar6 = FUN_00603a70();
            iVar6 = *(int *)(iVar6 + 4);
            iVar21 = *local_14;
            uVar29 = FUN_0060f2f0(0);
            local_28 = CONCAT44(uVar29,(int)local_28);
            puVar11 = (undefined4 *)FUN_0060f2f0(3);
            uVar29 = FUN_007a01b0(*puVar11,(-(uint)(iVar6 != *local_28._4_4_) & 0xff0000) + 0xffff,1
                                 );
            (**(code **)(iVar21 + 0x48))(uVar29);
          }
          cVar3 = FUN_006d6e20(&local_14,local_20 + 1,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar6 = FUN_00603a70();
            iVar6 = *(int *)(iVar6 + 4);
            iVar21 = FUN_008d0bb0(local_1c);
            if (*(uint *)(iVar21 + 0x34) < 0x10) {
              local_34 = (int *)(iVar21 + 0x20);
            }
            else {
              local_34 = *(int **)(iVar21 + 0x20);
            }
            iVar21 = *local_14;
            piVar9 = (int *)FUN_0060f2f0(0);
            pcVar12 = *(code **)(iVar21 + 0x48);
            puVar20 = (ushort *)((-(uint)(iVar6 != *piVar9) & 0xff0000) + 0xffff);
            piVar9 = local_34;
            goto LAB_007a9fa5;
          }
        }
        else {
          cVar3 = FUN_006d6e20(&local_14,(int)local_20 - 1,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          cVar3 = FUN_006d6e20(&local_14,piVar9,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          cVar3 = FUN_006d6e20(&local_14,(int)piVar9 + 1,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          cVar3 = FUN_006d6e20(&local_14,(int)piVar9 + 2,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          cVar3 = FUN_006d6e20(&local_14,(int)piVar9 + 3,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          cVar3 = FUN_006d6e20(&local_14,piVar9 + 1,"..\\RaceWnd.cpp");
          if (cVar3 != '\0') {
            pcVar12 = *(code **)(*local_14 + 0x48);
            piVar9 = (int *)&DAT_00c4f132;
            puVar20 = DAT_00d44290;
LAB_007a9fa5:
            (*pcVar12)(piVar9,puVar20,1);
          }
        }
        local_20 = (int *)((int)local_20 + 10);
        local_1c = (int *)((int)local_1c + 1);
        local_70 = (int *)((int)local_70 + 1);
        local_48 = (int *)((int)local_48 + -1);
      } while (local_48 != (int *)0x0);
      local_48 = (int *)0x0;
      param_1 = local_18;
      puVar20 = local_40;
    }
    else {
LAB_007a9fca:
      *(undefined2 *)(param_1 + 0xe6) = 0;
      *(undefined2 *)(param_1 + 0x100) = 0;
      *(undefined2 *)(param_1 + 0xfe) = 0;
      cVar3 = FUN_006d6e20(&local_14,21000,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      cVar3 = FUN_006d6e20(&local_14,0x5209,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      cVar3 = FUN_006d6e20(&local_14,0x520a,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      iVar6 = 0x59e3;
      do {
        cVar3 = FUN_006d6e20(&local_14,iVar6 + -1,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006d6e20(&local_14,iVar6,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006d6e20(&local_14,iVar6 + 1,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006d6e20(&local_14,iVar6 + 2,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006d6e20(&local_14,iVar6 + 3,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006d6e20(&local_14,iVar6 + 4,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        iVar6 = iVar6 + 10;
      } while (iVar6 < 0x5a79);
      iVar6 = 0;
      do {
        cVar3 = FUN_006d6e80(&local_20,iVar6 + 0x2b5c,"..\\RaceWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_20 + 0x38))(0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
    }
    iVar6 = local_84;
    iVar21 = local_84 + 0x14cc;
    FUN_007aff50(&local_3c,puVar20);
    local_28 = CONCAT44(*(undefined4 *)(iVar6 + 0x14d0),(int)local_28);
    if ((local_3c == 0) || (local_3c != iVar21)) {
      FUN_004dd294();
    }
    piVar9 = local_38;
    cVar3 = FUN_006d6e20(&local_14,0x5212,"..\\RaceWnd.cpp");
    if (piVar9 == local_28._4_4_) {
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      cVar3 = FUN_006d6e20(&local_14,0x5213,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      cVar3 = FUN_006d6e20(&local_14,0x5214,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
    else {
      if (cVar3 != '\0') {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34aa);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        FUN_00409840(iVar6);
        iVar6 = local_3c;
        local_8 = 9;
        if (local_3c == 0) {
          FUN_004dd294();
        }
        if (piVar9 == *(int **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((uint)piVar9[10] < 0x10) {
          piVar28 = piVar9 + 5;
        }
        else {
          piVar28 = (int *)piVar9[5];
        }
        FUN_004ff500(local_64,&DAT_00c4f13c,piVar28);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
      cVar3 = FUN_006d6e20(&local_14,0x5213,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ab);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        FUN_00409840(iVar6);
        iVar6 = local_3c;
        local_8 = 10;
        if (local_3c == 0) {
          FUN_004dd294();
        }
        if (piVar9 == *(int **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((piVar9[0x13] == 0) || ((uint)(piVar9[0x14] - piVar9[0x13] >> 2) < 5)) {
          FUN_004dd294();
        }
        uVar15 = *(uint *)(piVar9[0x13] + 0x10);
        uVar29 = FUN_004fea80("%02ld:%02ld:%02ld\"%lu",uVar15 / 36000,(uVar15 % 36000) / 600,
                              (uVar15 % 600) / 10,uVar15 % 10);
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
      cVar3 = FUN_006d6e20(&local_14,0x5214,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ac);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        FUN_00409840(iVar6);
        iVar6 = local_3c;
        local_8 = 0xb;
        if (local_3c == 0) {
          FUN_004dd294();
        }
        if (piVar9 == *(int **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((piVar9[0x13] == 0) || ((uint)(piVar9[0x14] - piVar9[0x13] >> 2) < 4)) {
          FUN_004dd294();
        }
        uVar29 = FUN_007a01b0(*(undefined4 *)(piVar9[0x13] + 0xc));
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
    cVar3 = FUN_006d6e20(&local_14,0x4e22,"..\\RaceWnd.cpp");
    iVar6 = local_84;
    if (cVar3 != '\0') {
      iVar21 = local_84 + 0x14fc;
      uVar18 = 0;
      FUN_00682340(&local_28,local_40);
      local_38 = *(int **)(iVar6 + 0x1500);
      if (((int)local_28 == 0) || ((int)local_28 != iVar21)) {
        FUN_004dd294();
      }
      piVar9 = local_28._4_4_;
      if (local_28._4_4_ != local_38) {
        iVar6 = (int)local_28;
        if ((int)local_28 == 0) {
          FUN_004dd294();
          iVar6 = (int)local_28;
        }
        if (piVar9 == *(int **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((piVar9[5] == 0) || ((uint)(piVar9[6] - piVar9[5] >> 1) < 3)) {
          FUN_004dd294();
        }
        uVar18 = *(ushort *)(piVar9[5] + 4);
      }
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b0);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        local_48 = (int *)(iVar6 + 4);
      }
      else {
        local_48 = *(int **)(iVar6 + 4);
      }
      iVar6 = *local_14;
      uVar29 = FUN_004fea80("%s %.2ld:%.2ld",local_48,((uint)uVar18 % 10000) / 100,
                            (uint)uVar18 % 100,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar29);
    }
    cVar3 = FUN_006d6e20(&local_14,0x4e84,"..\\RaceWnd.cpp");
    if (cVar3 != '\0') {
      iVar6 = *local_14;
      uVar29 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xe6) + 1,(int)(short)local_6c,
                            DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar29);
    }
    puVar20 = local_40;
    uVar15 = (uint)*local_40;
    uVar29 = 2;
    FUN_00604210(uVar15,2);
    uVar29 = FUN_0067f7b0(uVar15,uVar29);
    FUN_00638660(*puVar20,2,uVar29);
    goto LAB_007aaaeb;
  }
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
  iVar6 = local_84;
  iVar21 = local_84 + 0x14f0;
  local_68 = 1;
  FUN_007e6f60(&local_3c,param_1 + 0xe0);
  piVar9 = *(int **)(iVar6 + 0x14f4);
  if ((local_3c == 0) || (local_3c != iVar21)) {
    FUN_004dd294();
  }
  piVar28 = local_38;
  if (local_38 == piVar9) {
LAB_007a892a:
    *(undefined2 *)(param_1 + 0xe4) = 0;
    *(undefined2 *)(param_1 + 0xfc) = 0;
    cVar3 = FUN_006d6e20(&local_14,21000,"..\\RaceWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    cVar3 = FUN_006d6e20(&local_14,0x5209,"..\\RaceWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    cVar3 = FUN_006d6e20(&local_14,0x520a,"..\\RaceWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    iVar6 = 0x55fb;
    do {
      if (*(int *)(local_18 + 4) != 0) {
        uVar30 = 0;
        pTVar27 = &CText::RTTI_Type_Descriptor;
        pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar24 = 0;
        uVar29 = FUN_009c0700(iVar6 + -1);
        local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
        if (local_14 == (int *)0x0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + -1);
        }
        else {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar6);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",iVar6);
          }
          else {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          if (*(int *)(local_18 + 4) != 0) {
            uVar30 = 0;
            pTVar27 = &CText::RTTI_Type_Descriptor;
            pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar24 = 0;
            uVar29 = FUN_009c0700(iVar6 + 1);
            local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
            if (local_14 == (int *)0x0) {
              FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 1);
            }
            else {
              (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            }
            if (*(int *)(local_18 + 4) != 0) {
              uVar30 = 0;
              pTVar27 = &CText::RTTI_Type_Descriptor;
              pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar24 = 0;
              uVar29 = FUN_009c0700(iVar6 + 2);
              local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
              if (local_14 == (int *)0x0) {
                FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 2);
              }
              else {
                (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              if (*(int *)(local_18 + 4) != 0) {
                uVar30 = 0;
                pTVar27 = &CText::RTTI_Type_Descriptor;
                pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar24 = 0;
                uVar29 = FUN_009c0700(iVar6 + 3);
                local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
                if (local_14 == (int *)0x0) {
                  FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 3);
                }
                else {
                  (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
              }
            }
          }
        }
      }
      iVar6 = iVar6 + 10;
    } while (iVar6 < 0x5691);
    iVar21 = 0x271a;
    iVar6 = 3;
    do {
      if (*(int *)(local_18 + 4) != 0) {
        uVar30 = 0;
        pTVar27 = &CPicture::RTTI_Type_Descriptor;
        pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar24 = 0;
        uVar29 = FUN_009c0700(iVar21);
        piVar9 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar21);
        }
        else {
          (**(code **)(*piVar9 + 0x38))(0);
        }
      }
      iVar21 = iVar21 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    if (local_3c == 0) {
      FUN_004dd294();
    }
    if (piVar28 == *(int **)(local_3c + 4)) {
      FUN_004dd294();
    }
    local_70 = piVar28 + 4;
    if ((piVar28[5] == 0) ||
       (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6))
    goto LAB_007a892a;
    if (piVar28 == *(int **)(local_3c + 4)) {
      FUN_004dd294();
    }
    iVar6 = piVar28[5];
    if (iVar6 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = (piVar28[6] - iVar6) / 0x48;
    }
    local_68 = uVar15 / 0xf & 0xffff;
    if (iVar6 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = (piVar28[6] - iVar6) / 0x48;
    }
    if (uVar15 != (uVar15 / 0xf) * 0xf) {
      local_68 = local_68 + 1;
    }
    if ((short)local_68 <= *(short *)(param_1 + 0xe4)) {
      *(short *)(param_1 + 0xe4) = (short)local_68 + -1;
    }
    local_74 = (int *)(uint)(ushort)(*(short *)(param_1 + 0xe4) * 0xf);
    uVar15 = 0;
    do {
      cVar3 = FUN_006d6e80(&local_20,uVar15 + 0x2b5c,"..\\RaceWnd.cpp");
      if (cVar3 != '\0') {
        if ((*(short *)(param_1 + 0xe4) == 0) && (uVar5 = FUN_008d0b90(), uVar15 < uVar5)) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        (**(code **)(*local_20 + 0x38))(uVar29);
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 3);
    if (*(int *)(param_1 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(21000);
      local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",21000);
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a9);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar17 = (char *)(iVar6 + 4);
        }
        else {
          pcVar17 = *(char **)(iVar6 + 4);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
        pcVar7 = pcVar17;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar17,(int)pcVar7 - (int)(pcVar17 + 1));
        local_8 = 0;
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        FUN_004ff500(local_64,&DAT_00c4f13c,iVar6);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5209);
      local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5209);
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ab);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar17 = (char *)(iVar6 + 4);
        }
        else {
          pcVar17 = *(char **)(iVar6 + 4);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
        pcVar7 = pcVar17;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar17,(int)pcVar7 - (int)(pcVar17 + 1));
        local_8 = 1;
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 5)) {
          FUN_004dd294();
        }
        local_6c = (int *)(*(int *)(iVar6 + 0x3c) + 0x10);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 8)) {
          FUN_004dd294();
        }
        local_80 = (int *)(*(int *)(iVar6 + 0x3c) + 0x1c);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0xb)) {
          FUN_004dd294();
        }
        local_78 = (int *)(*(int *)(iVar6 + 0x3c) + 0x28);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0xe)) {
          FUN_004dd294();
        }
        local_20 = (int *)(*(int *)(iVar6 + 0x3c) + 0x34);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0x11)) {
          FUN_004dd294();
        }
        local_40 = (ushort *)(*(int *)(iVar6 + 0x3c) + 0x40);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0x14)) {
          FUN_004dd294();
        }
        local_34 = (int *)(*(int *)(iVar6 + 0x3c) + 0x4c);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0x17)) {
          FUN_004dd294();
        }
        local_1c = (int *)(*(int *)(iVar6 + 0x3c) + 0x58);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0x1a)) {
          FUN_004dd294();
        }
        local_48 = (int *)(*(int *)(iVar6 + 0x3c) + 100);
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 0x1d)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(iVar6 + 0x3c);
        if ((piVar28[5] == 0) ||
           (iVar16 = piVar28[6] - piVar28[5], iVar21 = iVar16 >> 0x1f,
           iVar16 / 0x48 + iVar21 == iVar21)) {
          FUN_004dd294();
        }
        iVar21 = piVar28[5];
        if ((*(int *)(iVar21 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar21 + 0x40) - *(int *)(iVar21 + 0x3c) >> 2) < 0x20)) {
          FUN_004dd294();
        }
        uVar15 = *(int *)(*(int *)(iVar21 + 0x3c) + 0x7c) + *local_48 + *(int *)local_40 + *local_6c
                 + *local_1c + *local_20 + *(int *)(iVar6 + 0x70) + *local_34 + *local_80 +
                 *local_78;
        uVar29 = FUN_004fea80("%02ld:%02ld:%02ld\"%lu",uVar15 / 36000,(uVar15 % 36000) / 600,
                              (uVar15 % 600) / 10,uVar15 % 10);
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x520a);
      piVar9 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      local_14 = piVar9;
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x520a);
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ac);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar17 = (char *)(iVar6 + 4);
        }
        else {
          pcVar17 = *(char **)(iVar6 + 4);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
        pcVar7 = pcVar17;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar17,(int)pcVar7 - (int)(pcVar17 + 1));
        local_8 = 2;
        if ((piVar28[5] == 0) ||
           (iVar21 = piVar28[6] - piVar28[5], iVar6 = iVar21 >> 0x1f, iVar21 / 0x48 + iVar6 == iVar6
           )) {
          FUN_004dd294();
        }
        iVar6 = piVar28[5];
        if ((*(int *)(iVar6 + 0x3c) == 0) ||
           ((uint)(*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2) < 2)) {
          FUN_004dd294();
        }
        uVar29 = FUN_007a01b0(*(undefined4 *)(*(int *)(iVar6 + 0x3c) + 4));
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*piVar9 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
    local_74 = (int *)(int)(short)local_74;
    local_34 = (int *)0x0;
    do {
      piVar28 = local_70;
      iVar6 = (int)(short)local_34;
      piVar9 = (int *)((int)local_74 + iVar6);
      local_20 = piVar9;
      sVar4 = FUN_008d0b90();
      if ((int)piVar9 < (int)sVar4) {
        if ((piVar28[1] == 0) || ((int *)((piVar28[2] - piVar28[1]) / 0x48) <= piVar9)) {
          FUN_004dd294();
        }
        iVar21 = local_18;
        iVar6 = piVar28[1] + 0x38 + (int)piVar9 * 0x48;
        if (9 < *(short *)(local_18 + 0xfc)) {
          *(undefined2 *)(local_18 + 0xfc) = 0;
        }
        if (*(short *)(local_18 + 0xfc) != 0) {
          uVar15 = *(short *)(local_18 + 0xfc) * 3 + 2;
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar15)) {
            FUN_004dd294();
          }
          if (*(int *)(*(int *)(iVar6 + 4) + uVar15 * 4) == 0) {
            *(undefined2 *)(iVar21 + 0xfc) = 0;
          }
        }
        iVar16 = *(int *)(iVar6 + 4);
        if (*(short *)(iVar21 + 0xfc) == 0) {
          if ((iVar16 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar16 >> 2) < 4)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_78 = (int *)(iVar21 + 0xc);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 7)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_38 = (int *)(iVar21 + 0x18);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 10)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_7c = (int *)(iVar21 + 0x24);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0xd)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_1c = (int *)(iVar21 + 0x30);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x10)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_6c = (int *)(iVar21 + 0x3c);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x13)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_40 = (ushort *)(iVar21 + 0x48);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x16)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_48 = (int *)(iVar21 + 0x54);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x19)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_80 = (int *)(iVar21 + 0x60);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x1c)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x1f)) {
            FUN_004dd294();
          }
          iVar16 = *(int *)(iVar6 + 4);
          iVar19 = *(int *)(iVar16 + 0x78) + *local_78 + *(int *)(iVar21 + 0x6c) + *local_80 +
                   *local_48 + *(int *)local_40 + *local_6c + *local_1c + *local_7c + *local_38;
          if ((iVar16 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar16 >> 2) < 5)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_78 = (int *)(iVar21 + 0x10);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 8)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_1c = (int *)(iVar21 + 0x1c);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0xb)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_6c = (int *)(iVar21 + 0x28);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0xe)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_40 = (ushort *)(iVar21 + 0x34);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x11)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_48 = (int *)(iVar21 + 0x40);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x14)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_80 = (int *)(iVar21 + 0x4c);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x17)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_7c = (int *)(iVar21 + 0x58);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x1a)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_38 = (int *)(iVar21 + 100);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x1d)) {
            FUN_004dd294();
          }
          iVar21 = *(int *)(iVar6 + 4);
          local_28 = CONCAT44(iVar21,(int)local_28);
          if ((iVar21 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar21 >> 2) < 0x20)) {
            FUN_004dd294();
          }
          uVar15 = *(int *)(*(int *)(iVar6 + 4) + 0x7c) + *local_38 + *local_7c + *local_78 +
                   *local_80 + *local_48 + *(int *)local_40 + *local_6c + *local_1c +
                   *(int *)((int)local_28._4_4_ + 0x70);
          FUN_006d36d0(*(undefined4 *)(local_18 + 4),0x55f3,0x34b0,"..\\RaceWnd.cpp");
        }
        else {
          iVar19 = *(short *)(iVar21 + 0xfc) + 1;
          if ((iVar16 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar16 >> 2) <= (uint)(iVar19 * 3))) {
            FUN_004dd294();
          }
          iVar16 = *(int *)(iVar6 + 4);
          iVar19 = *(int *)(iVar16 + iVar19 * 0xc);
          uVar15 = *(short *)(iVar21 + 0xfc) * 3 + 4;
          if ((iVar16 == 0) || ((uint)(*(int *)(iVar6 + 8) - iVar16 >> 2) <= uVar15)) {
            FUN_004dd294();
          }
          uVar15 = *(uint *)(*(int *)(iVar6 + 4) + uVar15 * 4);
          if (*(int *)(local_18 + 4) != 0) {
            uVar30 = 0;
            pTVar27 = &CText::RTTI_Type_Descriptor;
            pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar24 = 0;
            uVar29 = FUN_009c0700(0x55f3);
            local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
            if (local_14 == (int *)0x0) {
              FUN_009bfc70("..\\RaceWnd.cpp",0x55f3);
            }
            if (local_14 != (int *)0x0) {
              local_38 = DAT_00d7c4e4;
              uVar5 = *(short *)(local_18 + 0xfc) * 3 + 2;
              local_28 = CONCAT44(uVar5,(int)local_28);
              if ((*(int *)(iVar6 + 4) == 0) ||
                 ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar5)) {
                FUN_004dd294();
              }
              iVar21 = (**(code **)(*local_38 + 0xf4))
                                 (*(undefined4 *)(*(int *)(iVar6 + 4) + (int)local_28._4_4_ * 4));
              if (iVar21 == 0) {
                (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              else {
                if (*(uint *)(iVar21 + 0x1c) < 0x10) {
                  iVar21 = iVar21 + 8;
                }
                else {
                  iVar21 = *(int *)(iVar21 + 8);
                }
                (**(code **)(*local_14 + 0x48))(iVar21,DAT_00d44290,1);
              }
            }
          }
        }
        local_40 = (ushort *)(((short)local_34 * 5 + 0x2afd) * 2);
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(local_40);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",local_40);
          }
          if (local_14 != (int *)0x0) {
            if (DAT_00d7bcc0 == 0) {
LAB_007a8531:
              uVar29 = 0xffffff;
            }
            else {
              if ((*(int *)(iVar6 + 4) == 0) ||
                 (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2 == 0)) {
                FUN_004dd294();
              }
              uVar29 = 0xffff;
              if (DAT_00d7bcc0 != **(int **)(iVar6 + 4)) goto LAB_007a8531;
            }
            local_28 = CONCAT44(*local_14 + 0x48,(int)local_28);
            uVar29 = FUN_004fea80(&DAT_00c9746c,(int)local_20 + 1,uVar29,1);
            (*(code *)*local_28._4_4_)(uVar29);
          }
        }
        local_1c = (int *)((short)local_34 * 10);
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700((int)local_1c + 0x55fb);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",(int)local_1c + 0x55fb);
          }
          if (local_14 != (int *)0x0) {
            if (DAT_00d7bcc0 == 0) {
LAB_007a8600:
              local_40 = (ushort *)0xffffff;
            }
            else {
              if ((*(int *)(iVar6 + 4) == 0) ||
                 (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2 == 0)) {
                FUN_004dd294();
              }
              local_40 = (ushort *)0xffff;
              if (DAT_00d7bcc0 != **(int **)(iVar6 + 4)) goto LAB_007a8600;
            }
            if ((local_70[1] == 0) || ((int *)((local_70[2] - local_70[1]) / 0x48) <= local_20)) {
              FUN_004dd294();
            }
            iVar21 = local_70[1] + (int)local_20 * 0x48;
            if (*(uint *)(local_70[1] + 0x18 + (int)local_20 * 0x48) < 0x10) {
              iVar21 = iVar21 + 4;
            }
            else {
              iVar21 = *(int *)(iVar21 + 4);
            }
            (**(code **)(*local_14 + 0x48))(iVar21,local_40,1);
          }
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(local_1c + 0x157f);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",local_1c + 0x157f);
          }
          if (local_14 != (int *)0x0) {
            if (DAT_00d7bcc0 == 0) {
LAB_007a86f0:
              uVar29 = 0xffffff;
            }
            else {
              if ((*(int *)(iVar6 + 4) == 0) ||
                 (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2 == 0)) {
                FUN_004dd294();
              }
              uVar29 = 0xffff;
              if (DAT_00d7bcc0 != **(int **)(iVar6 + 4)) goto LAB_007a86f0;
            }
            local_28 = CONCAT44(*local_14 + 0x48,(int)local_28);
            uVar29 = FUN_004fea80(&DAT_00c89c54,iVar19,uVar29,1);
            (*(code *)*local_28._4_4_)(uVar29);
          }
        }
        local_28 = CONCAT44((int)local_1c + 0x55fd,(int)local_28);
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700((int)local_1c + 0x55fd);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",local_28._4_4_);
          }
          else {
            if (DAT_00d7bcc0 == 0) {
LAB_007a87ab:
              local_40 = (ushort *)0xffffff;
            }
            else {
              if ((*(int *)(iVar6 + 4) == 0) ||
                 (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2 == 0)) {
                FUN_004dd294();
              }
              local_40 = (ushort *)0xffff;
              if (DAT_00d7bcc0 != **(int **)(iVar6 + 4)) goto LAB_007a87ab;
            }
            iVar21 = *local_14;
            uVar29 = FUN_004fea80("%02ld:%02ld:%02ld\"%lu",uVar15 / 36000,(uVar15 % 36000) / 600,
                                  (uVar15 % 600) / 10,uVar15 % 10,local_40,1);
            (**(code **)(iVar21 + 0x48))(uVar29);
          }
        }
        iVar21 = (int)local_1c + 0x55fe;
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar21);
          piVar9 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          local_14 = piVar9;
          if (piVar9 != (int *)0x0) {
            if (DAT_00d7bcc0 == 0) {
LAB_007a88b6:
              local_40 = (ushort *)0xffffff;
            }
            else {
              if ((*(int *)(iVar6 + 4) == 0) ||
                 (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2 == 0)) {
                FUN_004dd294();
              }
              local_40 = (ushort *)0xffff;
              if (DAT_00d7bcc0 != **(int **)(iVar6 + 4)) goto LAB_007a88b6;
            }
            piVar2 = local_20;
            piVar28 = local_70;
            if ((local_70[1] == 0) || ((int *)((local_70[2] - local_70[1]) / 0x48) <= local_20)) {
              FUN_004dd294();
            }
            iVar6 = piVar28[1] + 0x1c + (int)piVar2 * 0x48;
            if (*(uint *)(piVar28[1] + 0x34 + (int)piVar2 * 0x48) < 0x10) {
              puVar26 = (undefined1 *)(iVar6 + 4);
            }
            else {
              puVar26 = *(undefined1 **)(iVar6 + 4);
            }
            iVar6 = *piVar9;
            puVar20 = local_40;
            goto LAB_007a890d;
          }
          FUN_009bfc70("..\\RaceWnd.cpp",iVar21);
        }
      }
      else {
        iVar21 = (iVar6 * 5 + 0x2afd) * 2;
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar21);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",iVar21);
          }
          else {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        iVar6 = iVar6 * 10;
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar6 + 0x55fb);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 0x55fb);
          }
          else {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar6 + 0x55fc);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 0x55fc);
          }
          else {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar6 + 0x55fd);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 0x55fd);
          }
          else {
            (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        if (*(int *)(local_18 + 4) != 0) {
          uVar30 = 0;
          pTVar27 = &CText::RTTI_Type_Descriptor;
          pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar29 = FUN_009c0700(iVar6 + 0x55fe);
          local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\RaceWnd.cpp",iVar6 + 0x55fe);
          }
          else {
            iVar6 = *local_14;
            puVar26 = &DAT_00c4f132;
            puVar20 = DAT_00d44290;
LAB_007a890d:
            (**(code **)(iVar6 + 0x48))(puVar26,puVar20,1);
          }
        }
      }
      local_34 = (int *)((int)local_34 + 1);
    } while ((short)local_34 < 0xf);
  }
  iVar21 = local_18;
  iVar6 = local_84;
  iVar16 = local_84 + 0x14e4;
  FUN_007aff50(&local_44,local_18 + 0xe0);
  puVar20 = *(ushort **)(iVar6 + 0x14e8);
  if ((local_44 == 0) || (local_44 != iVar16)) {
    FUN_004dd294();
  }
  puVar1 = local_40;
  if (local_40 == puVar20) {
    if (*(int *)(iVar21 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5212);
      local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5212);
      }
      else {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
    if (*(int *)(iVar21 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5213);
      local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5213);
      }
      else {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
    if (*(int *)(iVar21 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5214);
      local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5214);
      }
      else {
        (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
  }
  else {
    if (*(int *)(iVar21 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5212);
      piVar9 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      local_14 = piVar9;
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5212);
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34aa);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar17 = (char *)(iVar6 + 4);
        }
        else {
          pcVar17 = *(char **)(iVar6 + 4);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
        pcVar7 = pcVar17;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar17,(int)pcVar7 - (int)(pcVar17 + 1));
        local_8 = 3;
        if (local_44 == 0) {
          FUN_004dd294();
        }
        if (puVar1 == *(ushort **)(local_44 + 4)) {
          FUN_004dd294();
        }
        if (*(uint *)(puVar1 + 0x14) < 0x10) {
          puVar20 = puVar1 + 10;
        }
        else {
          puVar20 = *(ushort **)(puVar1 + 10);
        }
        FUN_004ff500(local_64,&DAT_00c4f13c,puVar20);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*piVar9 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5213);
      local_14 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5213);
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ab);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar17 = (char *)(iVar6 + 4);
        }
        else {
          pcVar17 = *(char **)(iVar6 + 4);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
        pcVar7 = pcVar17;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar17,(int)pcVar7 - (int)(pcVar17 + 1));
        iVar6 = local_44;
        local_8 = 4;
        if (local_44 == 0) {
          FUN_004dd294();
        }
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 5)) {
          FUN_004dd294();
        }
        local_28 = CONCAT44(*(int *)(puVar1 + 0x26) + 0x10,(int)local_28);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 8)) {
          FUN_004dd294();
        }
        local_78 = (int *)(*(int *)(puVar1 + 0x26) + 0x1c);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0xb)) {
          FUN_004dd294();
        }
        local_80 = (int *)(*(int *)(puVar1 + 0x26) + 0x28);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0xe)) {
          FUN_004dd294();
        }
        local_7c = (int *)(*(int *)(puVar1 + 0x26) + 0x34);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0x11)) {
          FUN_004dd294();
        }
        local_48 = (int *)(*(int *)(puVar1 + 0x26) + 0x40);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0x14)) {
          FUN_004dd294();
        }
        local_74 = (int *)(*(int *)(puVar1 + 0x26) + 0x4c);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0x17)) {
          FUN_004dd294();
        }
        local_38 = (int *)(*(int *)(puVar1 + 0x26) + 0x58);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0x1a)) {
          FUN_004dd294();
        }
        iVar21 = *(int *)(puVar1 + 0x26);
        if (puVar1 == *(ushort **)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0x1d)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(puVar1 + 0x26);
        if (puVar1 == *(ushort **)(local_44 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 0x20)) {
          FUN_004dd294();
        }
        uVar15 = *(int *)(*(int *)(puVar1 + 0x26) + 0x7c) + *local_28._4_4_ + *local_38 + *local_7c
                 + *(int *)(iVar6 + 0x70) + *local_74 + *local_78 + *local_80 +
                 *(int *)(iVar21 + 100) + *local_48;
        uVar29 = FUN_004fea80("%02ld:%02ld:%02ld\"%lu",uVar15 / 36000,(uVar15 % 36000) / 600,
                              (uVar15 % 600) / 10,uVar15 % 10);
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*local_14 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
    if (*(int *)(local_18 + 4) != 0) {
      uVar30 = 0;
      pTVar27 = &CText::RTTI_Type_Descriptor;
      pTVar25 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar24 = 0;
      uVar29 = FUN_009c0700(0x5214);
      piVar9 = (int *)___RTDynamicCast(uVar29,uVar24,pTVar25,pTVar27,uVar30);
      local_14 = piVar9;
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x5214);
      }
      else {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34ac);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar17 = (char *)(iVar6 + 4);
        }
        else {
          pcVar17 = *(char **)(iVar6 + 4);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
        pcVar7 = pcVar17;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar17,(int)pcVar7 - (int)(pcVar17 + 1));
        local_8 = 5;
        if (local_44 == 0) {
          FUN_004dd294();
        }
        if (puVar1 == *(ushort **)(local_44 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(puVar1 + 0x26) == 0) ||
           ((uint)(*(int *)(puVar1 + 0x28) - *(int *)(puVar1 + 0x26) >> 2) < 2)) {
          FUN_004dd294();
        }
        if (*(uint *)(*(int *)(puVar1 + 0x26) + 4) == 0) {
          uVar29 = FUN_004fea80("----/--/--");
        }
        else {
          local_28 = (ulonglong)*(uint *)(*(int *)(puVar1 + 0x26) + 4);
          FUN_00a2e2e8(local_a8,&local_28);
          uVar29 = FUN_004fea80("%04d/%02d/%02d",local_94 + 0x76c,local_98 + 1,local_9c);
        }
        FUN_004ff500(local_64,&DAT_00c4f13c,uVar29);
        ppppuVar8 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar8 = local_60;
        }
        (**(code **)(*piVar9 + 0x48))(ppppuVar8,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
      }
    }
  }
  iVar21 = local_18;
  cVar3 = FUN_006d6e20(&local_14,0x4e22,"..\\RaceWnd.cpp");
  iVar6 = local_84;
  if (cVar3 != '\0') {
    iVar16 = local_84 + 0x14fc;
    uVar18 = 0;
    FUN_00682340(&local_28,iVar21 + 0xe0);
    iVar21 = (int)local_28;
    local_38 = *(int **)(iVar6 + 0x1500);
    if (((int)local_28 == 0) || ((int)local_28 != iVar16)) {
      FUN_004dd294();
    }
    piVar9 = local_28._4_4_;
    if (local_28._4_4_ != local_38) {
      if (iVar21 == 0) {
        FUN_004dd294();
      }
      if (piVar9 == *(int **)(iVar21 + 4)) {
        FUN_004dd294();
      }
      if ((piVar9[5] == 0) || (piVar9[6] - piVar9[5] >> 1 == 0)) {
        FUN_004dd294();
      }
      uVar18 = *(ushort *)piVar9[5];
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29b0);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      local_40 = (ushort *)(iVar6 + 4);
    }
    else {
      local_40 = *(ushort **)(iVar6 + 4);
    }
    iVar6 = *local_14;
    uVar29 = FUN_004fea80("%s %.2ld:%.2ld",local_40,((uint)uVar18 % 10000) / 100,(uint)uVar18 % 100,
                          DAT_00d44290,1);
    (**(code **)(iVar6 + 0x48))(uVar29);
    iVar21 = local_18;
  }
  cVar3 = FUN_006d6e20(&local_14,0x4e84,"..\\RaceWnd.cpp");
  if (cVar3 != '\0') {
    iVar6 = *local_14;
    uVar29 = FUN_004fea80("%hd/%hd",*(short *)(iVar21 + 0xe4) + 1,(int)(short)local_68,DAT_00d44290,
                          1);
    (**(code **)(iVar6 + 0x48))(uVar29);
  }
  uVar15 = (uint)*(ushort *)(iVar21 + 0xe0);
  uVar29 = 0;
  FUN_00604210(uVar15,0);
  uVar29 = FUN_0067f7b0(uVar15,uVar29);
  FUN_00638660(*(undefined2 *)(iVar21 + 0xe0),0,uVar29);
LAB_007aaaeb:
  FUN_007a0940();
  FUN_007a05d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007aab10 @ 007aab10 (123 bytes) ---

undefined4 __thiscall FUN_007aab10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0x181) {
    if (*(int *)(param_2[1] + 0x10) == 0xe) {
      puVar2 = (undefined4 *)FUN_0060f2f0(0);
      *(undefined4 *)(param_1 + 0xa4) = *puVar2;
      puVar2 = (undefined4 *)FUN_0060f2f0(0);
      *(undefined4 *)(param_1 + 0xa8) = *puVar2;
      FUN_007a6c50();
    }
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x3ec) {
      FUN_007a6c50();
      return 1;
    }
  }
  return 1;
}



// --- FUN_007aab90 @ 007aab90 (153 bytes) ---

undefined4 * __fastcall FUN_007aab90(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07cd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x29] = 0;
  local_8 = 0;
  *param_1 = CRaceTimerWnd::vftable;
  param_1[0x2a] = 0;
  iVar1 = FUN_006ced20();
  param_1[0x2c] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009c0290(0xda);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007aac30 @ 007aac30 (99 bytes) ---

void __fastcall FUN_007aac30(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c07cf8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CRaceTimerWnd::vftable;
  local_8 = 1;
  local_14 = param_1;
  FUN_009bfbd0("RACETIMER");
  local_8 = local_8 & 0xffffff00;
  FUN_0062b4d0(local_1c,param_1 + 0x2b,*(undefined4 *)param_1[0x2c],param_1 + 0x2b,
               (undefined4 *)param_1[0x2c]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2c]);
}



// --- FUN_007aacd0 @ 007aacd0 (684 bytes) ---

undefined4 __thiscall FUN_007aacd0(int param_1,int param_2)

{
  short *psVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  FUN_007a1350(uVar2);
  if (uVar2 < 0x75f9) {
    if (uVar2 == 0x75f8) {
      iVar4 = FUN_009d4110();
      iVar4 = iVar4 + -1;
LAB_007aadff:
      FUN_009d3fb0(iVar4);
      FUN_007a0940();
      FUN_007a05d0();
      return 1;
    }
    switch(uVar2) {
    case 30000:
    case 0x7532:
      cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xdb);
      if (cVar3 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xdb,&local_c);
        return 1;
      }
      break;
    case 0x7531:
      local_20 = 0xd8;
      local_1c = 0xdb;
      local_18 = 0x34c0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      return 1;
    default:
      goto switchD_007aad14_caseD_7533;
    case 0x7594:
      psVar1 = (short *)(param_1 + 0xe4 + *(int *)(param_1 + 0xdc) * 2);
      if (0 < *(short *)(param_1 + 0xe4 + *(int *)(param_1 + 0xdc) * 2)) {
        *psVar1 = *psVar1 + -1;
        FUN_007a7530();
        return 1;
      }
      break;
    case 0x7595:
      psVar1 = (short *)(param_1 + 0xe4 + *(int *)(param_1 + 0xdc) * 2);
      *psVar1 = *psVar1 + 1;
      FUN_007a7530();
      return 1;
    }
  }
  else {
    if (uVar2 < 0x80e9) {
      if (uVar2 == 33000) {
        *(short *)(param_1 + 0xfe) = *(short *)(param_1 + 0xfe) + 1;
        FUN_007a7530();
        return 1;
      }
      if (uVar2 == 0x75f9) {
        iVar4 = FUN_009d4110();
        iVar4 = iVar4 + 1;
        goto LAB_007aadff;
      }
      if (uVar2 == 32000) {
        *(short *)(param_1 + 0xfc) = *(short *)(param_1 + 0xfc) + 1;
        FUN_007a7530();
        return 1;
      }
    }
    else if (uVar2 == 0x80e9) {
      *(short *)(param_1 + 0x100) = *(short *)(param_1 + 0x100) + 1;
      FUN_007a7530();
      return 1;
    }
switchD_007aad14_caseD_7533:
    if (uVar2 - 7000 < 0x3e9) {
      param_2 = 0;
      cVar3 = FUN_006d6e20(&param_2,uVar2,"..\\RaceWnd.cpp");
      iVar4 = param_2;
      if (cVar3 != '\0') {
        local_10 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x10);
        local_14 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_14);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
        *(uint *)(*(int *)(param_1 + 0xac) + 0x1c) = uVar2;
        if (*(uint *)(iVar4 + 0x1c) !=
            (*(int *)(param_1 + 0xdc) << 0x10 | (int)*(short *)(param_1 + 0xe0))) {
          iVar5 = (int)*(uint *)(iVar4 + 0x1c) >> 0x10;
          *(int *)(param_1 + 0xdc) = iVar5;
          if (iVar5 != 0) {
            *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)(iVar4 + 0x1c);
            FUN_007a7530();
            return 1;
          }
          *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(iVar4 + 0x1c);
          FUN_007a7530();
          return 1;
        }
      }
    }
  }
  return 1;
}



// --- FUN_007ab000 @ 007ab000 (166 bytes) ---

undefined4 __thiscall FUN_007ab000(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3ea) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  else if (iVar1 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_007a7530();
      return 1;
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xdb,&local_c);
      return 1;
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_007a7530();
    return 1;
  }
  return 1;
}



// --- FUN_007ab0b0 @ 007ab0b0 (536 bytes) ---

void __thiscall FUN_007ab0b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07d1d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x40);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xb2) + 1000;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    uVar3 = FUN_007a2df0(*(short *)(param_1 + 0xb0) + 6000);
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    uVar3 = FUN_007a2b70(*(short *)(param_1 + 0xb2) + 1000);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
  }
  *(short *)(param_1 + 0xb0) = *(short *)(param_1 + 0xb0) + 1;
  *(short *)(param_1 + 0xb2) = *(short *)(param_1 + 0xb2) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  local_14 = (char *)(param_2 + 4);
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar7 = FUN_009f32a0(uVar3);
  local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  local_28 = local_20 + 10;
  if (lVar7 == 0) {
    local_20 = local_20 + 0x16;
    local_1c = local_24 + 0xc;
  }
  else {
    local_20 = (int)lVar7 + local_28;
    local_1c = (int)((ulonglong)lVar7 >> 0x20) + 2 + local_24;
  }
  pcVar6 = local_14;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pcVar6 = *(char **)local_14;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar3 = FUN_007a5b70(&local_28,local_44,1,*(short *)(param_1 + 0xb4) + 2000,0xffffffff,0xffffff,1,
                       0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_2c < 0x10) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_009cc260(0xffff);
    FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    *(short *)(param_1 + 0xb4) = *(short *)(param_1 + 0xb4) + 1;
    FUN_0084c690(&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_007ab2d0 @ 007ab2d0 (2035 bytes) ---

byte __thiscall FUN_007ab2d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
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
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  int iVar27;
  char *pcVar28;
  int iVar29;
  undefined4 uVar30;
  char *pcVar31;
  undefined4 uVar32;
  TypeDescriptor *pTVar33;
  TypeDescriptor *pTVar34;
  undefined4 uVar35;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07d3f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar6 = FUN_009c0090(param_2);
  bVar7 = FUN_006d36d0(param_1[1],20000,0x34a6,"..\\RaceWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x4e21,0x34a7,"..\\RaceWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],22000,0x34ad,"..\\RaceWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x55f1,0x34ae,"..\\RaceWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x55f2,0x34af,"..\\RaceWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x55f3,0x34b0,"..\\RaceWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x55f4,0x34b1,"..\\RaceWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],23000,0x34ad,"..\\RaceWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x59d9,0x34b2,"..\\RaceWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x59da,0x34b4,"..\\RaceWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x59db,0x34b5,"..\\RaceWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x59dc,0x34b7,"..\\RaceWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x59dd,0x34b8,"..\\RaceWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],0x7532,0x128,"..\\RaceWnd.cpp");
  if (param_1[1] == 0) {
    bVar21 = false;
  }
  else {
    uVar35 = 0;
    pTVar34 = &CPicture::RTTI_Type_Descriptor;
    pTVar33 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar32 = 0;
    uVar30 = FUN_009c0700(0x2776);
    iVar27 = ___RTDynamicCast(uVar30,uVar32,pTVar33,pTVar34,uVar35);
    param_1[0x29] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x2776);
    }
    bVar21 = param_1[0x29] != 0;
  }
  if (param_1[1] == 0) {
    bVar22 = false;
  }
  else {
    uVar35 = 0;
    pTVar34 = &CPicture::RTTI_Type_Descriptor;
    pTVar33 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar32 = 0;
    uVar30 = FUN_009c0700(0x2775);
    iVar27 = ___RTDynamicCast(uVar30,uVar32,pTVar33,pTVar34,uVar35);
    param_1[0x2b] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x2775);
    }
    bVar22 = param_1[0x2b] != 0;
  }
  if (param_1[1] == 0) {
    bVar23 = false;
  }
  else {
    uVar35 = 0;
    pTVar34 = &CPicture::RTTI_Type_Descriptor;
    pTVar33 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar32 = 0;
    uVar30 = FUN_009c0700(0x2774);
    iVar27 = ___RTDynamicCast(uVar30,uVar32,pTVar33,pTVar34,uVar35);
    param_1[0x2a] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x2774);
    }
    bVar23 = param_1[0x2a] != 0;
  }
  if (param_1[1] == 0) {
    bVar24 = false;
  }
  else {
    uVar35 = 0;
    pTVar34 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar33 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar32 = 0;
    uVar30 = FUN_009c0700(0x75fa);
    iVar27 = ___RTDynamicCast(uVar30,uVar32,pTVar33,pTVar34,uVar35);
    param_1[0x2f] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x75fa);
    }
    bVar24 = param_1[0x2f] != 0;
  }
  if (param_1[1] == 0) {
    bVar25 = false;
  }
  else {
    uVar35 = 0;
    pTVar34 = &CPicture::RTTI_Type_Descriptor;
    pTVar33 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar32 = 0;
    uVar30 = FUN_009c0700(11000);
    iVar27 = ___RTDynamicCast(uVar30,uVar32,pTVar33,pTVar34,uVar35);
    param_1[0x35] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",11000);
    }
    bVar25 = param_1[0x35] != 0;
  }
  if (param_1[1] == 0) {
    bVar26 = false;
  }
  else {
    uVar35 = 0;
    pTVar34 = &CPicture::RTTI_Type_Descriptor;
    pTVar33 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar32 = 0;
    uVar30 = FUN_009c0700(12000);
    iVar27 = ___RTDynamicCast(uVar30,uVar32,pTVar33,pTVar34,uVar35);
    param_1[0x36] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",12000);
    }
    bVar26 = param_1[0x36] != 0;
  }
  bVar6 = bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 &
          bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 & bVar23 & bVar24 & bVar25 &
          bVar26;
  if (bVar6 != 0) {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a4);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      pcVar31 = (char *)(iVar27 + 4);
    }
    else {
      pcVar31 = *(char **)(iVar27 + 4);
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcVar28 = pcVar31;
    do {
      cVar1 = *pcVar28;
      pcVar28 = pcVar28 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar31,(int)pcVar28 - (int)(pcVar31 + 1));
    local_8 = 0;
    FUN_007ab0b0(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a3);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      pcVar31 = (char *)(iVar27 + 4);
    }
    else {
      pcVar31 = *(char **)(iVar27 + 4);
    }
    local_34 = 0;
    local_30 = 0xf;
    local_44 = local_44 & 0xffffff00;
    pcVar28 = pcVar31;
    do {
      cVar1 = *pcVar28;
      pcVar28 = pcVar28 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar31,(int)pcVar28 - (int)(pcVar31 + 1));
    local_8 = 1;
    FUN_007ab0b0(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a5);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      pcVar31 = (char *)(iVar27 + 4);
    }
    else {
      pcVar31 = *(char **)(iVar27 + 4);
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcVar28 = pcVar31;
    do {
      cVar1 = *pcVar28;
      pcVar28 = pcVar28 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar31,(int)pcVar28 - (int)(pcVar31 + 1));
    local_8 = 2;
    FUN_007ab0b0(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    local_24 = FUN_00b24380();
    local_20 = **(int **)(local_24 + 4);
    while( true ) {
      iVar5 = local_20;
      iVar27 = local_24;
      iVar29 = FUN_00b24380();
      local_28 = *(int *)(iVar29 + 4);
      if ((iVar27 == 0) || (iVar27 != iVar29)) {
        FUN_004dd294();
      }
      if (iVar5 == local_28) break;
      if ((short)param_1[0x38] == 0) {
        if (iVar27 == 0) {
          FUN_004dd294();
        }
        if (iVar5 == *(int *)(iVar27 + 4)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(iVar5 + 0xc);
      }
      if (iVar27 == 0) {
        FUN_004dd294();
      }
      if ((iVar5 == *(int *)(iVar27 + 4)) && (FUN_004dd294(), iVar5 == *(int *)(iVar27 + 4))) {
        FUN_004dd294();
      }
      iVar27 = *(int *)(iVar5 + 0x10);
      if (*(uint *)(iVar27 + 0x1c) < 0x10) {
        iVar27 = iVar27 + 8;
      }
      else {
        iVar27 = *(int *)(iVar27 + 8);
      }
      local_14 = FUN_007a6b30(iVar27,*(undefined4 *)(iVar5 + 0xc));
      if ((param_1[0x32] == 0) || (param_1[0x33] - param_1[0x32] >> 2 == 0)) {
        FUN_004dd294();
      }
      FUN_0084c690(&local_14);
      FUN_00b36cd0();
    }
    local_24 = FUN_00b24370();
    local_20 = **(int **)(local_24 + 4);
    while( true ) {
      iVar5 = local_20;
      iVar27 = local_24;
      iVar29 = FUN_00b24370();
      local_28 = *(int *)(iVar29 + 4);
      if ((iVar27 == 0) || (iVar27 != iVar29)) {
        FUN_004dd294();
      }
      if (iVar5 == local_28) break;
      if (*(short *)((int)param_1 + 0xe2) == 0) {
        if (iVar27 == 0) {
          FUN_004dd294();
        }
        if (iVar5 == *(int *)(iVar27 + 4)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)param_1 + 0xe2) = *(undefined2 *)(iVar5 + 0xc);
      }
      if (iVar27 == 0) {
        FUN_004dd294();
      }
      if ((iVar5 == *(int *)(iVar27 + 4)) && (FUN_004dd294(), iVar5 == *(int *)(iVar27 + 4))) {
        FUN_004dd294();
      }
      iVar27 = *(int *)(iVar5 + 0x10);
      if (*(uint *)(iVar27 + 0x1c) < 0x10) {
        iVar27 = iVar27 + 8;
      }
      else {
        iVar27 = *(int *)(iVar27 + 8);
      }
      uVar30 = FUN_007a6b30(iVar27,*(uint *)(iVar5 + 0xc) | 0x10000);
      local_14 = uVar30;
      if ((param_1[0x32] == 0) || ((uint)(param_1[0x33] - param_1[0x32] >> 2) < 2)) {
        FUN_004dd294();
      }
      iVar27 = *(int *)(param_1[0x32] + 4);
      uVar2 = *(uint *)(iVar27 + 0x34);
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(iVar27 + 0x3c) - uVar2) >> 2) <=
          (uint)((int)(*(int *)(iVar27 + 0x38) - uVar2) >> 2))) {
        uVar4 = *(uint *)(iVar27 + 0x38);
        if (uVar4 < uVar2) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_1c,iVar27 + 0x30,uVar4,&local_14);
        FUN_00b36cd0();
      }
      else {
        puVar3 = *(undefined4 **)(iVar27 + 0x38);
        *puVar3 = uVar30;
        *(undefined4 **)(iVar27 + 0x38) = puVar3 + 1;
        FUN_00b36cd0();
      }
    }
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34a5);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    uVar30 = FUN_007a6b30(iVar27,0x20000);
    local_14 = uVar30;
    if ((param_1[0x32] == 0) || ((uint)(param_1[0x33] - param_1[0x32] >> 2) < 3)) {
      FUN_004dd294();
    }
    iVar27 = *(int *)(param_1[0x32] + 8);
    uVar2 = *(uint *)(iVar27 + 0x34);
    if ((uVar2 == 0) ||
       ((uint)((int)(*(int *)(iVar27 + 0x3c) - uVar2) >> 2) <=
        (uint)((int)(*(int *)(iVar27 + 0x38) - uVar2) >> 2))) {
      uVar4 = *(uint *)(iVar27 + 0x38);
      if (uVar4 < uVar2) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_2c,iVar27 + 0x30,uVar4,&local_14);
    }
    else {
      puVar3 = *(undefined4 **)(iVar27 + 0x38);
      *puVar3 = uVar30;
      *(undefined4 **)(iVar27 + 0x38) = puVar3 + 1;
    }
    FUN_007a7490();
    FUN_009bfcb0();
  }
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return bVar6;
}



// --- FUN_007abad0 @ 007abad0 (519 bytes) ---

void FUN_007abad0(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_40 [4];
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined1 local_30;
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07d51;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = FUN_00b24370();
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_20 = **(int **)(local_24 + 4);
  local_8 = 0;
  local_18 = local_24;
  while( true ) {
    iVar7 = local_20;
    iVar6 = local_24;
    iVar8 = *(int *)(local_18 + 4);
    if ((local_24 == 0) || (local_24 != local_18)) {
      FUN_004dd294();
    }
    if (iVar7 == iVar8) break;
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar7 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    puVar5 = local_38;
    if ((local_3c == (undefined4 *)0x0) ||
       ((uint)(local_34 - (int)local_3c >> 2) <= (uint)((int)local_38 - (int)local_3c >> 2))) {
      if (local_38 < local_3c) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_2c,local_40,puVar5,(undefined4 *)(iVar7 + 0x10));
    }
    else {
      *local_38 = *(undefined4 *)(iVar7 + 0x10);
      local_38 = local_38 + 1;
    }
    puVar5 = local_38;
    if (local_38 < local_3c) {
      FUN_004dd294();
    }
    puVar4 = local_3c;
    if (local_38 < local_3c) {
      FUN_004dd294();
    }
    local_14 = CONCAT31(local_14._1_3_,local_30);
    if (puVar4 != puVar5) {
      if (puVar5 <= local_3c) {
        FUN_004dd294();
      }
      iVar8 = (int)(puVar5 + -1) - (int)puVar4 >> 2;
      if (0 < iVar8) {
        FUN_007af930(puVar4,iVar8,0,puVar5[-1],local_14);
      }
    }
    FUN_00b36cd0();
  }
  while( true ) {
    puVar5 = local_3c;
    if (local_3c == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return;
    }
    if ((int)local_38 - (int)local_3c >> 2 == 0) break;
    if (local_38 < local_3c) {
      FUN_004dd294();
    }
    if (local_38 <= puVar5) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(local_1c + 0xb8);
    local_18 = *(int *)*puVar5;
    iVar8 = local_1c + 0xb4;
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(local_1c + 0xc0) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(local_1c + 0xbc) - uVar1) >> 2))) {
      uVar3 = *(uint *)(local_1c + 0xbc);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(local_2c,iVar8,uVar3,&local_18);
      FUN_007affc0();
    }
    else {
      piVar2 = *(int **)(local_1c + 0xbc);
      *piVar2 = local_18;
      *(int **)(local_1c + 0xbc) = piVar2 + 1;
      FUN_007affc0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c);
}



