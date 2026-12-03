// === GrandFantasia.exe FULL DECOMPILE batch_0509.c (funcs 20321..20360 / 52225) ===

// --- FUN_009938e0 @ 009938e0 (86 bytes) ---

void __fastcall FUN_009938e0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1904b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CNameListMgr::vftable;
  local_8 = 0;
  FUN_009937f0();
  if (param_1[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00993940 @ 00993940 (59 bytes) ---

void __fastcall FUN_00993940(undefined4 *param_1)

{
  *param_1 = CNameListMgr::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}



// --- FUN_00993980 @ 00993980 (82 bytes) ---

undefined4 FUN_00993980(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar4 = FUN_009934c0(*param_1);
  if (iVar4 != 0) {
    piVar2 = (int *)puVar3[2];
    piVar1 = piVar2 + 1;
    LOCK();
    iVar4 = *piVar1 + -1;
    *piVar1 = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar3);
  }
  FUN_0084c690(&param_1);
  return 1;
}



// --- FUN_009939e0 @ 009939e0 (30 bytes) ---

undefined4 __thiscall FUN_009939e0(undefined4 param_1,byte param_2)

{
  FUN_009938e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00993a10 @ 00993a10 (43 bytes) ---

void __fastcall FUN_00993a10(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 15000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = CElfGamesWndCloseEvent::vftable;
  *(undefined1 *)(param_1 + 6) = 1;
  return;
}



// --- FUN_00993a40 @ 00993a40 (1162 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00993a40(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (_DAT_00d7136c < _DAT_00d77950 != (NAN(_DAT_00d7136c) || NAN(_DAT_00d77950))) {
    return;
  }
  if (param_1[0x44] != 0) {
    *(undefined1 *)(param_1[0x44] + 0x18) = 0;
    param_1[0x44] = 0;
  }
  if (param_2 != 0) {
    iVar1 = param_1[0x35] + -3;
    switch(iVar1) {
    case 0:
      if ((char)param_1[0x34] == '\x03') {
        FUN_0063d4c0(3,0x23,&DAT_00c4f132);
        param_2 = 0x17a;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&param_2);
      }
      else {
        FUN_0063d4c0(CONCAT31((int3)((uint)iVar1 >> 8),(char)param_1[0x34]),8,&DAT_00c4f132);
      }
      if ((char)param_1[0x34] != '\x01') break;
      puVar4 = &local_44;
      local_44 = 2;
      local_40 = 0x286e;
      local_3c = &DAT_00c4f132;
      uVar2 = 7;
      goto LAB_00993eaa;
    case 2:
      if ((char)param_1[0x34] != '\x01') break;
      puVar4 = &local_8;
      local_8 = 0x3ed;
      uVar2 = 0x6c;
      goto LAB_00993eaa;
    case 4:
      FUN_0063d4c0((char)param_1[0x34],0x1a,&DAT_00c4f132);
      if ((char)param_1[0x34] == '\x01') {
        local_38 = 2;
        local_34 = 0x286e;
        local_30 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
        (**(code **)(*param_1 + 0xa4))();
        return;
      }
      break;
    case 7:
      if ((uint)param_1[0x3c] < 0x10) {
        piVar3 = param_1 + 0x37;
      }
      else {
        piVar3 = (int *)param_1[0x37];
      }
      FUN_0063d4c0((char)param_1[0x34],0x1f,piVar3);
      if ((char)param_1[0x34] == '\x01') {
        if ((uint)param_1[0x43] < 0x10) {
          local_24 = param_1 + 0x3e;
        }
        else {
          local_24 = (int *)param_1[0x3e];
        }
        local_2c = 2;
        local_28 = 0x27e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
        (**(code **)(*param_1 + 0xa4))();
        return;
      }
    }
    goto switchD_00993a8d_caseD_8;
  }
  switch(param_1[0x35]) {
  case 0:
    piVar3 = (int *)&DAT_00c4f132;
    uVar2 = 5;
    goto LAB_00993d00;
  case 1:
    FUN_0063d4c0((char)param_1[0x34],6,&DAT_00c4f132);
    (**(code **)(*param_1 + 0xa4))();
    return;
  case 2:
    if ((uint)param_1[0x3c] < 0x10) {
      FUN_0063d4c0(0,10,param_1 + 0x37);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    FUN_0063d4c0(0,10,param_1[0x37]);
    (**(code **)(*param_1 + 0xa4))();
    return;
  case 3:
    FUN_0063d4c0((char)param_1[0x34],7,&DAT_00c4f132);
    if ((char)param_1[0x34] != '\x01') goto switchD_00993a8d_caseD_8;
    puVar4 = &local_20;
    local_20 = 2;
    local_1c = 0x286d;
    local_18 = &DAT_00c4f132;
    uVar2 = 7;
    break;
  case 4:
    FUN_0063d4c0((char)param_1[0x34],8,&DAT_00c4f132);
    if ((char)param_1[0x34] != '\x01') goto switchD_00993a8d_caseD_8;
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_c);
    puVar4 = &local_2c;
    local_2c = 2;
    local_28 = 0x286e;
    local_24 = (int *)&DAT_00c4f132;
    uVar2 = 7;
    break;
  case 5:
    if ((uint)param_1[0x3c] < 0x10) {
      piVar3 = param_1 + 0x37;
    }
    else {
      piVar3 = (int *)param_1[0x37];
    }
    FUN_0063d4c0((char)param_1[0x34],9,piVar3);
    param_2 = 0x17c;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&param_2);
    if ((char)param_1[0x34] != '\x01') goto switchD_00993a8d_caseD_8;
    puVar4 = &local_38;
    local_38 = 2;
    local_34 = 0x2835;
    local_30 = &DAT_00c4f132;
    uVar2 = 7;
    break;
  case 6:
    if ((char)param_1[0x34] == '\x01') {
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_14);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    goto switchD_00993a8d_caseD_8;
  case 7:
    FUN_0063d4c0((char)param_1[0x34],0x19,&DAT_00c4f132);
    if ((char)param_1[0x34] == '\x01') {
      local_44 = 2;
      local_40 = 0x286d;
      local_3c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
  default:
    goto switchD_00993a8d_caseD_8;
  case 10:
    if ((uint)param_1[0x3c] < 0x10) {
      piVar3 = param_1 + 0x37;
    }
    else {
      piVar3 = (int *)param_1[0x37];
    }
    uVar2 = 0x1e;
LAB_00993d00:
    FUN_0063d4c0((char)param_1[0x34],uVar2,piVar3);
    (**(code **)(*param_1 + 0xa4))();
    return;
  }
LAB_00993eaa:
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,puVar4);
switchD_00993a8d_caseD_8:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00993f20 @ 00993f20 (166 bytes) ---

undefined4 * __fastcall FUN_00993f20(undefined4 *param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c19084;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CElfGamesWnd::vftable;
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  local_8 = 2;
  if (DAT_00d77954 != (int *)0x0) {
    (**(code **)(*DAT_00d77954 + 0xa4))();
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"CElfGamesWnd : MultiInstance!");
  }
  param_1[0x44] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00993fd0 @ 00993fd0 (113 bytes) ---

void __fastcall FUN_00993fd0(undefined4 *param_1)

{
  *param_1 = CElfGamesWnd::vftable;
  DAT_00d77954 = 0;
  if (0xf < (uint)param_1[0x43]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  if (0xf < (uint)param_1[0x3c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x3b] = 0;
  param_1[0x3c] = 0xf;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_00994050 @ 00994050 (51 bytes) ---

void FUN_00994050(void)

{
  int iVar1;
  
  iVar1 = FUN_00994350();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x110) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 0x110) + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x110) = 0;
  }
  if (DAT_00d77954 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00994080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d77954 + 0xa4))();
    return;
  }
  return;
}



// --- FUN_00994090 @ 00994090 (642 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00994090(char param_1,int param_2,char *param_3,char *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1909e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00994350();
  if (piVar2 == (int *)0x0) goto LAB_009942f6;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  if ((param_1 == '\x01') || (param_1 == '\x03')) {
    switch(param_2) {
    case 0:
      uVar6 = 0x288f;
      break;
    case 1:
      uVar6 = 0x2890;
      break;
    default:
      goto switchD_00994115_caseD_2;
    case 3:
      if (param_1 == '\x01') {
        uVar6 = 0x27e2;
      }
      else {
        if (param_1 != '\x03') goto switchD_00994115_caseD_2;
        uVar6 = 0x3346;
      }
      break;
    case 4:
      uVar6 = 0x2d11;
      break;
    case 5:
    case 9:
      uVar6 = 0x28bc;
      break;
    case 6:
      uVar6 = 0x28d7;
      break;
    case 7:
      uVar6 = 0x2aa6;
      break;
    case 10:
      uVar6 = 0x2cea;
    }
    iVar3 = FUN_005f96d0(uVar6);
LAB_0099416e:
    FUN_005000d0(iVar3);
  }
  else if (param_2 == 2) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2891);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    goto LAB_0099416e;
  }
switchD_00994115_caseD_2:
  if (param_4 != (char *)0x0) {
    pcVar4 = param_4;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_4,(int)pcVar4 - (int)(param_4 + 1));
    FUN_004ff500(local_34,&DAT_00c4f13c,param_4);
  }
  *(undefined1 *)(piVar2 + 0x2f) = 0;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  FUN_009cf090(local_34);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_009ce5a0(iVar5,iVar3,0);
  FUN_009ce170();
  (**(code **)(*piVar2 + 0x28))();
  *(char *)(piVar2 + 0x34) = param_1;
  piVar2[0x35] = param_2;
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  pcVar4 = param_3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar4 - (int)(param_3 + 1));
  if ((param_1 == '\x03') && (param_2 == 3)) {
    iVar3 = FUN_00401370(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00993a10();
    }
    piVar2[0x44] = iVar3;
    FUN_00a24ea0(iVar3,15000);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
LAB_009942f6:
  _DAT_00d77950 = _DAT_00d7136c + _DAT_00c468a4;
  ExceptionList = local_10;
  return;
}



// --- FUN_00994350 @ 00994350 (108 bytes) ---

void __fastcall FUN_00994350(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d77954 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x118,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d77954 = FUN_00993f20(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d77954 = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009943c0 @ 009943c0 (30 bytes) ---

undefined4 __thiscall FUN_009943c0(undefined4 param_1,byte param_2)

{
  FUN_00993fd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009943f0 @ 009943f0 (130 bytes) ---

undefined4 * __thiscall FUN_009943f0(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c190b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CReRentConfirmDlg::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_3;
  param_1[0x36] = param_2;
  local_8 = 0;
  if (DAT_00d7795c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentConfirmDlg!","UI.log",
                 "..\\RentStorageBagDlg.cpp",0x30);
  }
  DAT_00d7795c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009944a0 @ 009944a0 (133 bytes) ---

undefined4 * __thiscall FUN_009944a0(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c190ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CRentConfirmDlg::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_3;
  param_1[0x36] = param_2;
  local_8 = 0;
  if (DAT_00d77958 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentConfirmDlg!","UI.log",
                 "..\\RentStorageBagDlg.cpp",0x8b);
  }
  DAT_00d77958 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00994550 @ 00994550 (153 bytes) ---

void __fastcall FUN_00994550(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c190dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRentStorageDlg::vftable;
  local_8 = 0;
  if (((int *)param_1[0x29] != (int *)0x0) && (DAT_00d77958 != 0)) {
    (**(code **)(*(int *)param_1[0x29] + 0xa4))();
  }
  if (((int *)param_1[0x2a] != (int *)0x0) && (DAT_00d7795c != 0)) {
    (**(code **)(*(int *)param_1[0x2a] + 0xa4))();
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  DAT_00d77960 = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00994610 @ 00994610 (76 bytes) ---

void __fastcall FUN_00994610(int param_1)

{
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xa4))();
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xa4))();
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_009bca80(param_1,0);
  return;
}



// --- FUN_00994660 @ 00994660 (25 bytes) ---

void __fastcall FUN_00994660(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xa4) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_00994680 @ 00994680 (25 bytes) ---

void __fastcall FUN_00994680(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xa4) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_009946a0 @ 009946a0 (121 bytes) ---

undefined4 * __thiscall FUN_009946a0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c190ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *param_1 = CRentStorageDlg::vftable;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  local_8 = 0;
  param_1[0x2e] = param_2;
  FUN_009c0290(0x49);
  DAT_00d77960 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00994720 @ 00994720 (223 bytes) ---

void __thiscall FUN_00994720(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar3 = 0x7d1;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CPicture::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar2 = FUN_009c0700(iVar3);
      local_8 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
      if (local_8 == (int *)0x0) {
        FUN_009bfc70("..\\RentStorageBagDlg.cpp",iVar3);
      }
      else {
        (**(code **)(*local_8 + 0x38))(0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x7d5);
  *(undefined2 *)(param_1 + 0xac) = param_2;
  switch(param_2) {
  case 0:
    uVar2 = 0x7d1;
    break;
  case 1:
    uVar2 = 0x7d2;
    break;
  case 2:
    uVar2 = 0x7d3;
    break;
  case 3:
    uVar2 = 0x7d4;
    break;
  default:
    goto switchD_009947a3_default;
  }
  cVar1 = FUN_006d6e80(&local_8,uVar2,"..\\RentStorageBagDlg.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x38))(1);
  }
switchD_009947a3_default:
  return;
}



// --- FUN_00994810 @ 00994810 (14 bytes) ---

void __fastcall FUN_00994810(int param_1)

{
  FUN_00994720(*(undefined2 *)(param_1 + 0xac));
  return;
}



// --- FUN_00994820 @ 00994820 (655 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00994820(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1911e;
  local_10 = ExceptionList;
  local_18 = param_3;
  local_14 = param_4;
  ExceptionList = &local_10;
  cVar1 = FUN_009d02a0(param_2,&local_18,param_5,param_6,param_7,0,0,0);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (iVar3 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\RentStorageBagDlg.cpp",0x4b);
    FUN_004fe8f0(0,uVar4);
  }
  if (iVar2 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\RentStorageBagDlg.cpp",0x4c);
    FUN_004fe8f0(0,uVar4);
  }
  FUN_009ce5a0(iVar2,iVar3,0);
  param_3 = FUN_00401370(0xa8);
  local_8 = 0;
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0x51;
    *(undefined4 *)(iVar2 + 0x10) = 0x2a;
    *(undefined4 *)(iVar2 + 0x14) = 0x5d;
    *(undefined4 *)(iVar2 + 0x18) = 0x34;
    param_3 = FUN_00401370(0x40);
    local_8 = 1;
    if (param_3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    *(int **)(param_1 + 0xd4) = piVar5;
    if (piVar5 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar5 + 0x30))(iVar2);
      if (cVar1 != '\0') {
        FUN_009ecf20(0xe);
        param_3 = FUN_00455150("uiobj01.dds");
        local_8 = 2;
        iVar2 = FUN_009bbd10(&param_3,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_009ecf70(DAT_00d4499c);
        if (iVar2 != 0) {
          FUN_009d7950(_DAT_00caf52c,_DAT_00caf530,_DAT_00ca09d0,_DAT_00caf534);
          local_8 = 3;
          FUN_009c4920(iVar2);
          (**(code **)(**(int **)(param_1 + 0xd4) + 0x34))(local_28);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        FUN_009c0d50(*(undefined4 *)(param_1 + 0xd4),0);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00994ab0 @ 00994ab0 (661 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00994ab0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1914e;
  local_10 = ExceptionList;
  local_18 = param_3;
  local_14 = param_4;
  ExceptionList = &local_10;
  cVar1 = FUN_009d02a0(param_2,&local_18,param_5,param_6,param_7,0,0,0);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (iVar3 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\RentStorageBagDlg.cpp",0xa6);
    FUN_004fe8f0(0,uVar4);
  }
  if (iVar2 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\RentStorageBagDlg.cpp",0xa7);
    FUN_004fe8f0(0,uVar4);
  }
  FUN_009ce5a0(iVar2,iVar3,0);
  param_3 = FUN_00401370(0xa8);
  local_8 = 0;
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0x51;
    *(undefined4 *)(iVar2 + 0x10) = 0x2a;
    *(undefined4 *)(iVar2 + 0x14) = 0x5d;
    *(undefined4 *)(iVar2 + 0x18) = 0x34;
    param_3 = FUN_00401370(0x40);
    local_8 = 1;
    if (param_3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    *(int **)(param_1 + 0xd4) = piVar5;
    if (piVar5 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar5 + 0x30))(iVar2);
      if (cVar1 != '\0') {
        FUN_009ecf20(0xe);
        param_3 = FUN_00455150("uiobj01.dds");
        local_8 = 2;
        iVar2 = FUN_009bbd10(&param_3,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_009ecf70(DAT_00d4499c);
        if (iVar2 != 0) {
          FUN_009d7950(_DAT_00caf52c,_DAT_00caf530,_DAT_00ca09d0,_DAT_00caf534);
          local_8 = 3;
          FUN_009c4920(iVar2);
          (**(code **)(**(int **)(param_1 + 0xd4) + 0x34))(local_28);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        FUN_009c0d50(*(undefined4 *)(param_1 + 0xd4),0);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00994d50 @ 00994d50 (337 bytes) ---

void __thiscall FUN_00994d50(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1916b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0x3ed);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RentStorageBagDlg.cpp",0x3ed);
    }
    else {
      *(undefined4 *)(iVar2 + 0xb0) = 1;
      iVar4 = *(int *)(*(int *)(iVar2 + 8) + 0x14) - *(int *)(*(int *)(iVar2 + 8) + 0xc);
      if (*(int *)(iVar2 + 0x4c) < iVar4) {
        FUN_009d33e0();
        local_8 = 0;
        FUN_005ec360();
        uVar1 = FUN_005ec040(0x47d0);
        uVar3 = FUN_009d3500(iVar4,param_2,1,0,uVar1);
        uVar5 = 0;
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (uVar3 != 0) {
          do {
            FUN_009d3070(uVar5,local_2c);
            FUN_009c9580(local_2c,param_3,0,0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
          if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_28);
          }
        }
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = 0xffffffff;
        FUN_009d3430();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00994eb0 @ 00994eb0 (192 bytes) ---

void __thiscall FUN_00994eb0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xb8) == 0x10) {
    uVar2 = FUN_006bc060(0x10,0,&CFrameWnd::RTTI_Type_Descriptor,&CStorageUI::RTTI_Type_Descriptor,0
                        );
    iVar3 = ___RTDynamicCast(uVar2);
    if (iVar3 == 0) goto LAB_00994f39;
    cVar1 = FUN_00737a00(param_2,0x278d00);
  }
  else {
    uVar2 = FUN_006bc060(*(int *)(param_1 + 0xb8),0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CIsleStorageWnd::RTTI_Type_Descriptor,0);
    iVar3 = ___RTDynamicCast(uVar2);
    if (iVar3 == 0) goto LAB_00994f39;
    cVar1 = FUN_00734850(param_2,0x278d00);
  }
  if (cVar1 != '\0') {
    FUN_00994610();
    return;
  }
LAB_00994f39:
  if (*(int *)(param_1 + 0xa4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xa4))();
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xa4))();
  }
  return;
}



// --- FUN_00994f70 @ 00994f70 (52 bytes) ---

void __thiscall FUN_00994f70(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x36] != 0) {
      FUN_00994eb0((short)param_1[0x34]);
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0xa4))();
  }
  return;
}



// --- FUN_00994fb0 @ 00994fb0 (597 bytes) ---

byte __thiscall FUN_00994fb0(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1917d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ee);
  if (*(uint *)(iVar8 + 0x18) < 0x10) {
    pcVar11 = (char *)(iVar8 + 4);
  }
  else {
    pcVar11 = *(char **)(iVar8 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar9 = pcVar11;
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar11,(int)pcVar9 - (int)(pcVar11 + 1));
  local_8 = 0;
  FUN_004ff500(local_2c,&DAT_00c952d8);
  FUN_00994d50(local_2c,0xffffff);
  bVar2 = FUN_006d36d0(param_1[1],0x3e9,0x1ef,"..\\RentStorageBagDlg.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3ea,0x1f0,"..\\RentStorageBagDlg.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3eb,0x1f1,"..\\RentStorageBagDlg.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x3ec,0x1f2,"..\\RentStorageBagDlg.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xbb9,0x127,"..\\RentStorageBagDlg.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xbba,0x128,"..\\RentStorageBagDlg.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  param_2 = (int *)0x0;
  cVar1 = FUN_006d6e80(&param_2,0x7d1,"..\\RentStorageBagDlg.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  cVar1 = FUN_006d6e80(&param_2,0x7d2,"..\\RentStorageBagDlg.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  cVar1 = FUN_006d6e80(&param_2,0x7d3,"..\\RentStorageBagDlg.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  cVar1 = FUN_006d6e80(&param_2,0x7d4,"..\\RentStorageBagDlg.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  if (bVar7 != 0) {
    piVar10 = (int *)FUN_006bc060(param_1[0x2e]);
    if (piVar10 != (int *)0x0) {
      piVar10 = (int *)(**(code **)(*piVar10 + 0x20))();
      (**(code **)(*param_1 + 0x18))(*piVar10 + 10,piVar10[1] + 10,0);
    }
    FUN_00994720(0);
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return bVar7;
}



// --- FUN_00995210 @ 00995210 (402 bytes) ---

void __thiscall FUN_00995210(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1919a;
  local_10 = ExceptionList;
  if ((-1 < (short)param_2) && (*(int *)(param_1 + 0xa4) == 0)) {
    ExceptionList = &local_10;
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009944a0(param_1,param_2);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xa4) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                        ((-(uint)(*(int *)(param_1 + 0xb8) != 0xc4) & 0xfffff3ec) + 0x30fb);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 1;
      cVar1 = FUN_00994ab0(local_2c,0,0,3,0,1);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      if (cVar1 == '\0') {
        if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xa4) + 0x98))(1);
          *(undefined4 *)(param_1 + 0xa4) = 0;
          ExceptionList = local_10;
          return;
        }
      }
      else {
        pcVar3 = (char *)FUN_005f96d0(0x127);
        pcVar4 = (char *)FUN_005f96d0(0x128);
        if ((*pcVar3 != '\0') && (*pcVar4 != '\0')) {
          FUN_009ce5a0(pcVar3,pcVar4,0);
        }
        FUN_006d1db0(*(undefined4 *)(param_1 + 0xa4));
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009953b0 @ 009953b0 (393 bytes) ---

void __thiscall FUN_009953b0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c191b7;
  local_10 = ExceptionList;
  if ((-1 < (short)param_2) && (*(int *)(param_1 + 0xa8) == 0)) {
    ExceptionList = &local_10;
    if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xa4))();
    }
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009943f0(param_1,param_2);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                        ((-(uint)(*(int *)(param_1 + 0xb8) != 0xc4) & 0xfffff548) + 0x30fc);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 1;
      FUN_004ff500(local_2c,&DAT_00c48228,(short)param_2 + 1);
      cVar1 = FUN_00994820(local_2c,0,0,3,0,1);
      if (cVar1 == '\0') {
        if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x98))(1);
          *(undefined4 *)(param_1 + 0xa8) = 0;
        }
      }
      else {
        pcVar3 = (char *)FUN_005f96d0(0x127);
        pcVar4 = (char *)FUN_005f96d0(0x128);
        if ((*pcVar3 != '\0') && (*pcVar4 != '\0')) {
          FUN_009ce5a0(pcVar3,pcVar4,0);
        }
        FUN_006d1db0(*(undefined4 *)(param_1 + 0xa8));
      }
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00995540 @ 00995540 (153 bytes) ---

void __thiscall FUN_00995540(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_1[0x36] != 0) {
      FUN_00604210();
      if (*(int *)(param_1[0x36] + 0xb8) == 0xc4) {
        iVar1 = FUN_00693800((short)param_1[0x34] + 1);
      }
      else {
        iVar1 = FUN_006937a0((short)param_1[0x34] + 1);
      }
      if (iVar1 != 0) {
        FUN_009953b0((short)param_1[0x34]);
        return;
      }
      FUN_00994eb0((short)param_1[0x34]);
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0xa4))();
  }
  return;
}



// --- FUN_009955e0 @ 009955e0 (262 bytes) ---

undefined4 __thiscall FUN_009955e0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RentStorageBagDlg.cpp",0x10d);
  }
  uVar1 = (uint)*(ushort *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbba) {
    if (uVar1 == 0xbb9) {
      FUN_00995210(*(undefined2 *)(param_1 + 0xac));
      return 1;
    }
    if (uVar1 < 0x7df) {
      if (0x7da < uVar1) {
        FUN_00994720(uVar1 - 0x7db);
        return 1;
      }
      if (uVar1 - 0x3e9 < 4) {
        FUN_00994720(uVar1 - 0x3e9);
        return 1;
      }
    }
  }
  else if (0xbb9 < uVar1) {
    if (uVar1 < 0xbbc) {
      FUN_009bca80(param_1,0);
    }
    else if (uVar1 == 9000) {
      local_10 = 0xd8;
      local_c = 0x49;
      local_8 = 0x20f9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
      return 1;
    }
  }
  return 1;
}



// --- FUN_009956f0 @ 009956f0 (46 bytes) ---

undefined4 * __thiscall FUN_009956f0(undefined4 *param_1,byte param_2)

{
  *param_1 = CReRentConfirmDlg::vftable;
  DAT_00d7795c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00995730 @ 00995730 (46 bytes) ---

undefined4 * __thiscall FUN_00995730(undefined4 *param_1,byte param_2)

{
  *param_1 = CRentConfirmDlg::vftable;
  DAT_00d77958 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00995770 @ 00995770 (30 bytes) ---

undefined4 __thiscall FUN_00995770(undefined4 param_1,byte param_2)

{
  FUN_00994550();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009957a0 @ 009957a0 (38 bytes) ---

undefined4 * __fastcall FUN_009957a0(undefined4 *param_1)

{
  FUN_009bf5e0();
  *param_1 = CFellowshipMgr::vftable;
  param_1[0x29] = 0xffffffff;
  param_1[0x2a] = 0x15;
  return param_1;
}



// --- FUN_009957d0 @ 009957d0 (11 bytes) ---

void __fastcall FUN_009957d0(undefined4 *param_1)

{
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_009957e0 @ 009957e0 (83 bytes) ---

void FUN_009957e0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0;
  if (-1 < param_3) {
    do {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3 + param_1);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(0);
      }
      iVar3 = iVar3 + param_4;
    } while (iVar3 <= param_3);
  }
  return;
}



// --- FUN_00995840 @ 00995840 (103 bytes) ---

void FUN_00995840(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = FUN_00993120(iVar3);
      if ((iVar2 != 0) && (iVar1 = *(int *)(iVar2 + 8), iVar1 != 0)) {
        if (param_2 == '\0') {
          *(undefined1 *)(iVar2 + 4) = 1;
        }
        else if (*(char *)(iVar1 + 0x117) == '\0') {
          *(undefined1 *)(iVar2 + 4) = *(undefined1 *)(iVar1 + 0x116);
        }
        else {
          *(undefined1 *)(iVar2 + 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}



// --- FUN_009958b0 @ 009958b0 (168 bytes) ---

void FUN_009958b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (param_1 < 0) {
      return;
    }
  }
  local_8 = 0;
  if (0 < param_1 + -1) {
    do {
      iVar1 = FUN_00993120(local_8);
      iVar3 = local_8 + 1;
      for (iVar4 = iVar3; iVar4 < param_1; iVar4 = iVar4 + 1) {
        iVar2 = FUN_00993120(iVar4);
        if ((*(char *)(*(int *)(iVar1 + 8) + 0x116) == '\0') &&
           (*(char *)(*(int *)(iVar2 + 8) + 0x116) != '\0')) {
          FUN_009930e0(local_8,iVar2);
          FUN_009930e0(iVar4,iVar1);
          break;
        }
      }
      local_8 = iVar3;
    } while (iVar3 < param_1 + -1);
  }
  return;
}



// --- FUN_00995960 @ 00995960 (265 bytes) ---

void FUN_00995960(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_14 = 0;
  if (0 < local_8 + -1) {
    do {
      local_c = local_14;
      iVar4 = FUN_00993120(local_14);
      iVar1 = local_14 + 1;
      iVar6 = iVar4;
      iVar7 = iVar1;
      if (iVar1 < local_8) {
        do {
          iVar5 = FUN_00993120(iVar7);
          if ((iVar4 != 0) && (iVar5 != 0)) {
            iVar2 = *(int *)(iVar5 + 8);
            iVar3 = *(int *)(iVar6 + 8);
            if ((*(char *)(iVar2 + 0x116) != '\0') &&
               ((*(char *)(iVar2 + 0x117) == '\0' && (*(int *)(iVar4 + 8) != 0)))) {
              if (param_2 == '\0') {
                if (*(short *)(iVar2 + 0xe) <= *(short *)(iVar3 + 0xe)) goto LAB_00995a15;
              }
              else if (*(short *)(iVar3 + 0xe) <= *(short *)(iVar2 + 0xe)) {
LAB_00995a15:
                if (*(char *)(iVar3 + 0x116) != '\0') goto LAB_00995a23;
              }
              iVar6 = iVar5;
              local_c = iVar7;
            }
          }
LAB_00995a23:
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_8);
        if (local_c != local_14) {
          FUN_009930e0(local_c,iVar4);
        }
      }
      FUN_009930e0(local_14,iVar6);
      local_14 = iVar1;
    } while (iVar1 < local_8 + -1);
  }
  return;
}



