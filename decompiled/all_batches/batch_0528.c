// === GrandFantasia.exe FULL DECOMPILE batch_0528.c (funcs 21081..21120 / 52225) ===

// --- FUN_009d2b70 @ 009d2b70 (54 bytes) ---

void FUN_009d2b70(int param_1)

{
  if (DAT_00d77aac == '\0') {
    if ((*(int *)(DAT_00d77aa8 + 0x28) != 0) &&
       ((param_1 == 0 || (param_1 == *(int *)(DAT_00d77aa8 + 0x28))))) {
      *(undefined4 *)(DAT_00d77aa8 + 0x28) = 0;
      *(undefined1 *)(DAT_00d77aa8 + 0x24) = 0;
    }
  }
  return;
}



// --- FUN_009d2bb0 @ 009d2bb0 (75 bytes) ---

void FUN_009d2bb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x20) != '\0')) {
    DAT_00d77aa8[10] = param_1;
    *(undefined1 *)(DAT_00d77aa8 + 9) = 1;
    iVar1 = *DAT_00d77aa8;
    uVar2 = FUN_009c98a0(local_c);
    (**(code **)(iVar1 + 0x10))(uVar2);
  }
  return;
}



// --- FUN_009d2c00 @ 009d2c00 (18 bytes) ---

void FUN_009d2c00(void)

{
  if (DAT_00d77aa8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009d2c0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d77aa8 + 0x1c))();
    return;
  }
  return;
}



// --- FUN_009d2c20 @ 009d2c20 (175 bytes) ---

uint __fastcall FUN_009d2c20(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b7db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d77aa8 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"!m_pInstance","UI.log","..\\TextCursor.cpp",0xe,param_1);
  }
  piVar1 = (int *)FUN_00401370(0x2c);
  local_8 = 0;
  if (piVar1 == (int *)0x0) {
    DAT_00d77aa8 = (int *)0x0;
    uVar2 = 0;
  }
  else {
    piVar3 = piVar1;
    uVar2 = FUN_009c3f00();
    *piVar1 = (int)CTextCursor::vftable;
    *(undefined1 *)(piVar1 + 9) = 0;
    piVar1[10] = 0;
    DAT_00d77aa8 = piVar1;
    piVar1 = piVar3;
  }
  local_8 = 0xffffffff;
  if (DAT_00d77aa8 != (int *)0x0) {
    uVar2 = (**(code **)(*DAT_00d77aa8 + 0x30))(0,piVar1);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_009d2cd0 @ 009d2cd0 (122 bytes) ---

void FUN_009d2cd0(int param_1)

{
  undefined1 local_c [8];
  
  if (DAT_00d77aac == '\0') {
    if (((char)DAT_00d77aa8[9] != '\0') && (DAT_00d77aa8[10] != 0)) {
      DAT_00d77aa8[10] = 0;
      *(undefined1 *)(DAT_00d77aa8 + 9) = 0;
    }
    if (*(char *)(param_1 + 0xda) == '\0') {
      DAT_00d77aa8[10] = param_1;
      FUN_009c98a0(local_c);
      (**(code **)(*DAT_00d77aa8 + 0x10))(local_c);
      if ((char)DAT_00d77aa8[9] == '\0') {
        *(undefined1 *)(DAT_00d77aa8 + 9) = 1;
      }
    }
  }
  return;
}



// --- FUN_009d2d50 @ 009d2d50 (307 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009d2d50(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b7f8;
  local_10 = ExceptionList;
  if (param_1[2] != 0) {
    return 1;
  }
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0x6c);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009d7f60(0xffffffff);
  }
  local_8 = 0xffffffff;
  param_1[2] = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 4) = 0xffffffff;
    *(undefined4 *)(param_1[2] + 8) = 0x2000001;
    FUN_004096a0("TextCursor",10);
    FUN_004096a0("TextCursor.dds",0xe);
    uVar1 = _DAT_00cb0d34;
    uVar4 = _DAT_00c46898;
    iVar3 = param_1[2];
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0xc) + 3;
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x10) + 0xd;
    uVar4 = FUN_009d7950(0,0,uVar4,uVar1);
    local_8 = 1;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    cVar2 = FUN_009c3f30(param_1[2]);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x28))(1);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009d2e90 @ 009d2e90 (46 bytes) ---

undefined4 * __thiscall FUN_009d2e90(undefined4 *param_1,byte param_2)

{
  *param_1 = CTextCursor::vftable;
  DAT_00d77aa8 = 0;
  FUN_009c4be0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d2ed0 @ 009d2ed0 (36 bytes) ---

void FUN_009d2ed0(WPARAM param_1)

{
  if ((DAT_00d77ab0 != (HWND)0x0) && (param_1 != 0)) {
    SendMessageA(DAT_00d77ab0,0x30,param_1,1);
  }
  return;
}



// --- FUN_009d2f00 @ 009d2f00 (32 bytes) ---

void FUN_009d2f00(LPCSTR param_1)

{
  if ((DAT_00d77ab0 != (HWND)0x0) && (param_1 != (LPCSTR)0x0)) {
    SetWindowTextA(DAT_00d77ab0,param_1);
  }
  return;
}



// --- FUN_009d2f20 @ 009d2f20 (84 bytes) ---

LRESULT FUN_009d2f20(WPARAM param_1,ushort *param_2,ushort param_3)

{
  LRESULT LVar1;
  
  if ((DAT_00d77ab0 != (HWND)0x0) && (param_3 != 0)) {
    _memset(param_2,0,(uint)param_3);
    *param_2 = param_3;
    LVar1 = SendMessageA(DAT_00d77ab0,0xc4,param_1,(LPARAM)param_2);
    *(undefined1 *)(LVar1 + (int)param_2) = 0;
    return LVar1;
  }
  return 0;
}



// --- FUN_009d2fa0 @ 009d2fa0 (199 bytes) ---

void FUN_009d2fa0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_005fa380();
  uVar2 = DAT_00d44060;
  iVar1 = *(int *)(param_3 + 0x14);
  uVar5 = 0;
  if (*(int *)(param_2 + 0x14) != 0) {
    do {
      iVar3 = FUN_00403d50();
      iVar3 = FUN_004fe6a0(uVar2,iVar3 + uVar5);
      if (iVar3 == 1) {
        iVar3 = -1;
        if (*(int *)(param_3 + 0x14) != -1) {
          iVar3 = *(int *)(param_3 + 0x14);
        }
        if (*(uint *)(param_3 + 0x18) < 0x10) {
          iVar4 = param_3 + 4;
        }
        else {
          iVar4 = *(int *)(param_3 + 4);
        }
        iVar3 = FUN_00535f10(uVar5,iVar1,iVar4,iVar3);
        if (iVar3 != 0) goto LAB_009d302d;
        FUN_00404100(param_4,0,0xffffffff);
        uVar5 = (uVar5 - 1) + iVar1;
      }
      else {
LAB_009d302d:
        if (*(uint *)(param_2 + 0x14) < uVar5) {
          FUN_004dd294();
        }
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          iVar3 = param_2 + 4;
        }
        else {
          iVar3 = *(int *)(param_2 + 4);
        }
        FUN_0065b4a0(1,*(undefined1 *)(iVar3 + uVar5));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_2 + 0x14));
  }
  return;
}



// --- FUN_009d3070 @ 009d3070 (98 bytes) ---

undefined4 __thiscall FUN_009d3070(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x424) != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 0x428) - *(int *)(param_1 + 0x424)) / 0x1c)) {
      uVar1 = FUN_004fb4e0(param_2);
      FUN_004095b0(uVar1,0,0xffffffff);
      return *(undefined4 *)(param_3 + 0x14);
    }
  }
  FUN_005fa380();
  return *(undefined4 *)(param_3 + 0x14);
}



// --- FUN_009d30e0 @ 009d30e0 (20 bytes) ---

void FUN_009d30e0(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_009d3100 @ 009d3100 (708 bytes) ---

LRESULT FUN_009d3100(HWND param_1,int param_2,WPARAM param_3,undefined4 param_4)

{
  uint uVar1;
  uint3 uVar2;
  int iVar3;
  HINSTANCE hInstance;
  LRESULT LVar4;
  LPCSTR lpString;
  LPVOID lpParam;
  undefined1 local_84 [4];
  undefined4 local_80;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b850;
  local_10 = ExceptionList;
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0;
  }
  ExceptionList = &local_10;
  FUN_00409840(param_4);
  local_8 = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  FUN_004096a0(&DAT_00c56f00,2);
  local_8._0_1_ = 1;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0(&DAT_00cb0d64,4);
  local_8._0_1_ = 2;
  FUN_004fef10(local_68,local_30,local_4c);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8._0_1_ = 0;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  FUN_004096a0(&DAT_00cb0d60,1);
  local_8._0_1_ = 3;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0(&DAT_00cb0d5c,2);
  local_8._0_1_ = 4;
  iVar3 = FUN_004fef10(local_68,local_30,local_4c);
  uVar2 = local_8._1_3_;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  uVar1 = local_2c >> 8;
  local_2c = uVar1 << 8;
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  if (iVar3 == 0) {
    FUN_004095b0(local_68,0,0xffffffff);
  }
  else {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = uVar1 << 8;
    local_8._0_1_ = 5;
    local_8._1_3_ = uVar2;
    FUN_00409840(&DAT_00c53934);
    local_8._0_1_ = 6;
    FUN_00409840(&DAT_00cb0d60);
    local_8._0_1_ = 7;
    FUN_009d2fa0(local_30,local_68,local_4c,local_84);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,5);
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    FUN_004095b0(local_30,0,0xffffffff);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  if ((DAT_00d77ab0 == (HWND)0x0) || (DAT_00d77ab4 != param_1)) {
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
    DAT_00d77ab0 = CreateWindowExA(0,"edit",(LPCSTR)0x0,0x40000004,0,0,100,100,param_1,
                                   (HMENU)0x12d687,hInstance,lpParam);
    DAT_00d77ab4 = param_1;
  }
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    lpString = (LPCSTR)(local_14 + 4);
  }
  else {
    lpString = *(LPCSTR *)(local_14 + 4);
  }
  if (DAT_00d77ab0 != (HWND)0x0) {
    if (lpString != (LPCSTR)0x0) {
      SetWindowTextA(DAT_00d77ab0,lpString);
    }
    if (DAT_00d77ab0 != (HWND)0x0) {
      SendMessageA(DAT_00d77ab0,0x30,param_3,1);
    }
  }
  MoveWindow(DAT_00d77ab0,0,0,param_2,600,1);
  LVar4 = SendMessageA(DAT_00d77ab0,0xba,0,0);
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64);
  }
  ExceptionList = local_10;
  return LVar4;
}



// --- FUN_009d33e0 @ 009d33e0 (80 bytes) ---

void __fastcall FUN_009d33e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}



// --- FUN_009d3430 @ 009d3430 (189 bytes) ---

void __fastcall FUN_009d3430(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b882;
  local_10 = ExceptionList;
  iVar1 = param_1 + 0x420;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar2 = *(uint *)(param_1 + 0x428);
  local_8 = 1;
  if (uVar2 < *(uint *)(param_1 + 0x424)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0x424);
  if (*(uint *)(param_1 + 0x428) < local_14) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,iVar1,local_14,iVar1,uVar2);
  if (*(int *)(param_1 + 0x424) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x424),*(undefined4 *)(param_1 + 0x428),iVar1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x424));
  }
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009d3500 @ 009d3500 (1168 bytes) ---

int FUN_009d3500(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_8c [4];
  undefined4 local_88;
  uint local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b923;
  local_10 = ExceptionList;
  local_14 = 0;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    local_4c = FUN_009be620(10,1,param_3,param_4);
    local_50 = FUN_009be710(10,param_3,param_4);
    local_54 = *(int *)(param_2 + 0x14);
    uVar6 = 0;
    param_3 = 0;
    local_20 = 0;
    local_1c = 0;
    local_48 = DAT_00d44060;
    uVar5 = 0;
    if (0 < local_54) {
      do {
        if (*(uint *)(param_2 + 0x14) < uVar6) {
          FUN_004dd294();
        }
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          iVar3 = param_2 + 4;
        }
        else {
          iVar3 = *(int *)(param_2 + 4);
        }
        local_28 = 0;
        local_18 = FUN_004fe630(local_48,iVar3 + uVar6,&local_28);
        FUN_004c32b0(10);
        local_8 = 0;
        cVar1 = FUN_004c2fa0(&local_18,local_30);
        local_8 = 0xffffffff;
        FUN_004c3490();
        if (cVar1 == '\0') {
          if (local_28 == 1) {
            local_2c = FUN_009be780(local_18);
            local_2c = local_2c + 8;
            iVar3 = FUN_004dcc30();
            param_3 = param_3 + iVar3;
            if (param_5 == '\0') {
              FUN_004c32b0(0x61);
              uVar7 = local_14;
              uVar4 = local_14 | 1;
              local_8 = 3;
              local_14 = uVar4;
              cVar1 = FUN_004c2fc0(&local_18,local_44);
              if (cVar1 == '\0') {
                FUN_004c32b0(0x7a);
                uVar7 = uVar7 | 3;
                local_8 = 4;
                local_14 = uVar7;
                cVar1 = FUN_004c2fe0(&local_18,local_40);
                uVar4 = uVar7;
                if (cVar1 != '\0') goto LAB_009d3769;
LAB_009d37bf:
                param_4._3_1_ = '\0';
              }
              else {
LAB_009d3769:
                FUN_004c32b0(0x41);
                uVar7 = uVar4 | 4;
                local_8 = 5;
                local_14 = uVar7;
                cVar1 = FUN_004c2fc0(&local_18,local_3c);
                if (cVar1 == '\0') {
                  FUN_004c32b0(0x5a);
                  uVar7 = uVar4 | 0xc;
                  local_8 = 6;
                  local_14 = uVar7;
                  cVar1 = FUN_004c2fe0(&local_18,local_38);
                  if (cVar1 == '\0') goto LAB_009d37bf;
                }
                param_4._3_1_ = '\x01';
              }
              local_8 = 5;
              if ((uVar7 & 8) != 0) {
                uVar7 = uVar7 & 0xfffffff7;
                local_14 = uVar7;
                FUN_004c3490();
              }
              local_8 = 4;
              if ((uVar7 & 4) != 0) {
                uVar7 = uVar7 & 0xfffffffb;
                local_14 = uVar7;
                FUN_004c3490();
              }
              local_8 = 3;
              if ((uVar7 & 2) != 0) {
                uVar7 = uVar7 & 0xfffffffd;
                local_14 = uVar7;
                FUN_004c3490();
              }
              local_8 = 0xffffffff;
              if ((uVar7 & 1) != 0) {
                local_14 = uVar7 & 0xfffffffe;
                FUN_004c3490();
              }
            }
            else {
              FUN_004c32b0(0x20);
              local_8 = 2;
              param_4._3_1_ = FUN_004c2fa0(&local_18,local_34);
              local_8 = 0xffffffff;
              FUN_004c3490();
            }
            if (param_4._3_1_ != '\0') {
              local_1c = uVar6 + 1;
              local_20 = param_3;
            }
          }
          else {
            FUN_009be780(local_18);
            iVar3 = FUN_004dcc30();
            param_3 = param_3 + iVar3;
            local_1c = local_28 + uVar6;
            local_20 = param_3;
          }
          if (param_1 + -0xf < param_3) {
            if (local_1c == 0) {
              param_3 = FUN_004dcc30();
              uVar2 = FUN_006030b0(local_70,uVar5,uVar6 - uVar5);
              local_8 = 8;
              FUN_00500860(uVar2);
              local_8 = 0xffffffff;
              uVar5 = uVar6;
              if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_6c);
              }
            }
            else {
              param_3 = param_3 - local_20;
              uVar2 = FUN_006030b0(local_70,uVar5,local_1c - uVar5);
              local_8 = 7;
              FUN_00500860(uVar2);
              local_8 = 0xffffffff;
              uVar5 = local_1c;
              if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_6c);
              }
            }
            local_8 = 0xffffffff;
            local_1c = 0;
            local_20 = 0;
          }
          uVar7 = uVar5;
          uVar6 = uVar6 + local_28;
        }
        else {
          param_3 = 0;
          local_1c = 0;
          local_20 = 0;
          uVar7 = uVar6 + 1;
          uVar2 = FUN_006030b0(local_70,uVar5,uVar7 - uVar5);
          local_8 = 1;
          FUN_00500860(uVar2);
          local_8 = 0xffffffff;
          uVar6 = uVar7;
          if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_6c);
          }
        }
        uVar5 = uVar7;
      } while ((int)uVar6 < local_54);
      if (param_3 != 0) {
        uVar2 = FUN_006030b0(local_8c,uVar7,0xffffffff);
        local_8 = 9;
        FUN_00500860(uVar2);
        if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_88);
        }
      }
    }
    if (*(int *)(local_24 + 0x424) != 0) {
      ExceptionList = local_10;
      return (*(int *)(local_24 + 0x428) - *(int *)(local_24 + 0x424)) / 0x1c;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009d39a0 @ 009d39a0 (1320 bytes) ---

int FUN_009d39a0(int param_1,int param_2,undefined4 param_3,uint param_4,char param_5,int param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_98 [4];
  undefined4 local_94;
  uint local_80;
  int local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  uint local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  int local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_4;
  uVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b9cc;
  local_10 = ExceptionList;
  iVar5 = 0;
  local_14 = 0;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    local_4c = FUN_009be620(10,1,param_3,param_4);
    local_54 = FUN_009be710(10,uVar3,uVar6);
    local_58 = *(int *)(param_2 + 0x14);
    uVar7 = 0;
    local_20 = 0;
    local_1c = 0;
    local_50 = DAT_00d44060;
    uVar6 = 0;
    if (0 < local_58) {
      do {
        if (*(uint *)(param_2 + 0x14) < uVar7) {
          FUN_004dd294();
        }
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          iVar4 = param_2 + 4;
        }
        else {
          iVar4 = *(int *)(param_2 + 4);
        }
        local_24 = 0;
        param_3 = FUN_004fe630(local_50,iVar4 + uVar7,&local_24);
        FUN_004c32b0(10);
        local_8 = 0;
        uVar1 = FUN_004c2fa0(&param_3,local_34);
        param_4 = CONCAT13(uVar1,(undefined3)param_4);
        local_8 = 0xffffffff;
        FUN_004c3490();
        if (param_4._3_1_ == '\0') {
          if (local_24 == 1) {
            local_40 = FUN_009be780(param_3);
            local_40 = local_40 + 8;
            iVar4 = FUN_004dcc30();
            iVar5 = iVar5 + iVar4;
            if (param_5 == '\0') {
              FUN_004c32b0(0x61);
              local_14 = local_14 | 1;
              local_8 = 3;
              cVar2 = FUN_004c2fc0(&param_3,local_38);
              if (cVar2 == '\0') {
                FUN_004c32b0(0x7a);
                local_14 = local_14 | 2;
                local_8 = 4;
                cVar2 = FUN_004c2fe0(&param_3,local_30);
                if (cVar2 != '\0') goto LAB_009d3c07;
LAB_009d3c59:
                param_4 = param_4 & 0xffffff;
              }
              else {
LAB_009d3c07:
                FUN_004c32b0(0x41);
                local_14 = local_14 | 4;
                local_8 = 5;
                cVar2 = FUN_004c2fc0(&param_3,local_3c);
                if (cVar2 == '\0') {
                  FUN_004c32b0(0x5a);
                  local_14 = local_14 | 8;
                  local_8 = 6;
                  cVar2 = FUN_004c2fe0(&param_3,local_48);
                  if (cVar2 == '\0') goto LAB_009d3c59;
                }
                param_4 = CONCAT13(1,(undefined3)param_4);
              }
              local_8 = 5;
              if ((local_14 & 8) != 0) {
                local_14 = local_14 & 0xfffffff7;
                FUN_004c3490();
              }
              local_8 = 4;
              if ((local_14 & 4) != 0) {
                local_14 = local_14 & 0xfffffffb;
                FUN_004c3490();
              }
              local_8 = 3;
              if ((local_14 & 2) != 0) {
                local_14 = local_14 & 0xfffffffd;
                FUN_004c3490();
              }
              local_8 = 0xffffffff;
              if ((local_14 & 1) != 0) {
                local_14 = local_14 & 0xfffffffe;
                goto LAB_009d3cc2;
              }
            }
            else {
              FUN_004c32b0(0x20);
              local_8 = 2;
              uVar1 = FUN_004c2fa0(&param_3,local_44);
              param_4 = CONCAT13(uVar1,(undefined3)param_4);
LAB_009d3cc2:
              local_8 = 0xffffffff;
              FUN_004c3490();
            }
            if (param_4._3_1_ != '\0') {
              local_1c = uVar7 + 1;
              local_20 = iVar5;
            }
          }
          else {
            iVar4 = FUN_009be780(param_3);
            local_40 = iVar4 + 8;
            if (*(float *)(iVar4 + 8) < *(float *)(iVar4 + 0x10) ==
                (NAN(*(float *)(iVar4 + 8)) || NAN(*(float *)(iVar4 + 0x10)))) {
              iVar4 = FUN_004dcc30();
              iVar5 = iVar5 + iVar4;
              local_1c = local_24 + uVar7;
              local_20 = iVar5;
            }
            else {
              iVar4 = FUN_004dcc30();
              iVar5 = iVar5 + iVar4;
              local_1c = local_24 + uVar7;
              local_20 = iVar5;
            }
          }
          if (param_1 + -0xf < iVar5) {
            if (local_1c == 0) {
              iVar5 = FUN_004dcc30();
              uVar3 = FUN_006030b0(local_74,uVar6,uVar7 - uVar6);
              local_8 = 8;
              FUN_00500860(uVar3);
              local_8 = 0xffffffff;
              if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_70);
              }
              local_1c = 0;
              local_20 = 0;
              uVar8 = uVar7;
            }
            else {
              iVar5 = iVar5 - local_20;
              uVar3 = FUN_006030b0(local_74,uVar6,local_1c - uVar6);
              local_8 = 7;
              FUN_00500860(uVar3);
              uVar8 = local_1c;
              local_8 = 0xffffffff;
              if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_70);
              }
              local_1c = 0;
              local_20 = 0;
            }
          }
          else {
            param_4 = uVar7;
            FUN_00b4c080(&local_2c,&param_4);
            local_78 = *(int *)(param_6 + 4);
            if ((local_2c == 0) || (local_2c != param_6)) {
              FUN_004dd294();
            }
            uVar8 = uVar6;
            if (local_28 != local_78) {
              if (local_2c == 0) {
                FUN_004dd294();
              }
              if (local_28 == *(int *)(local_2c + 4)) {
                FUN_004dd294();
              }
              if (param_1 + -0xf < *(short *)(local_28 + 0x10) + iVar5) {
                iVar5 = 0;
                uVar3 = FUN_006030b0(local_74,uVar6,uVar7 - uVar6);
                local_8 = 9;
                FUN_00500860(uVar3);
                local_8 = 0xffffffff;
                uVar8 = uVar7;
                if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_70);
                }
              }
            }
          }
          uVar7 = uVar7 + local_24;
        }
        else {
          uVar8 = uVar7 + 1;
          iVar5 = 0;
          local_1c = 0;
          local_20 = 0;
          uVar3 = FUN_006030b0(local_74,uVar6,uVar8 - uVar6);
          local_8 = 1;
          FUN_00500860(uVar3);
          local_8 = 0xffffffff;
          uVar7 = uVar8;
          if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_70);
          }
        }
        uVar6 = uVar8;
      } while ((int)uVar7 < local_58);
      if (iVar5 != 0) {
        uVar3 = FUN_006030b0(local_98,uVar8,0xffffffff);
        local_8 = 10;
        FUN_00500860(uVar3);
        if (0xf < local_80) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_94);
        }
      }
    }
    if (*(int *)(local_18 + 0x424) != 0) {
      ExceptionList = local_10;
      return (*(int *)(local_18 + 0x428) - *(int *)(local_18 + 0x424)) / 0x1c;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009d3ee0 @ 009d3ee0 (26 bytes) ---

void __thiscall FUN_009d3ee0(int param_1,undefined4 param_2)

{
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x3c),param_2);
  return;
}



// --- FUN_009d3f00 @ 009d3f00 (39 bytes) ---

undefined4 * __thiscall FUN_009d3f00(undefined4 *param_1,undefined4 param_2)

{
  FUN_009c0d00(param_2);
  *param_1 = CTrackBar::vftable;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  return param_1;
}



// --- FUN_009d3f30 @ 009d3f30 (50 bytes) ---

void __thiscall FUN_009d3f30(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  if (param_2 != *(int *)(iVar1 + 0x94)) {
    *(int *)(iVar1 + 0x94) = param_2;
  }
  return;
}



// --- FUN_009d3f70 @ 009d3f70 (50 bytes) ---

void __thiscall FUN_009d3f70(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  if (param_2 != *(int *)(iVar1 + 0x98)) {
    *(int *)(iVar1 + 0x98) = param_2;
  }
  return;
}



// --- FUN_009d3fb0 @ 009d3fb0 (70 bytes) ---

void __thiscall FUN_009d3fb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  iVar2 = *(int *)(iVar1 + 0x94) - *(int *)(iVar1 + 0xa0);
  if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  if (param_2 != *(int *)(iVar1 + 0x9c)) {
    *(int *)(iVar1 + 0x9c) = param_2;
  }
  return;
}



// --- FUN_009d4000 @ 009d4000 (106 bytes) ---

int __fastcall FUN_009d4000(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  iVar2 = FUN_004dcc30();
  uVar3 = FUN_004dcc30();
  *(undefined4 *)(iVar1 + 0x9c) = uVar3;
  return iVar2 + 1;
}



// --- FUN_009d4070 @ 009d4070 (54 bytes) ---

void __thiscall FUN_009d4070(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  if ((iVar1 != 0) && (param_2 != *(int *)(iVar1 + 0xa0))) {
    *(int *)(iVar1 + 0xa0) = param_2;
  }
  return;
}



// --- FUN_009d40b0 @ 009d40b0 (33 bytes) ---

undefined4 __fastcall FUN_009d40b0(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  return *(undefined4 *)(iVar1 + 0x94);
}



// --- FUN_009d40e0 @ 009d40e0 (33 bytes) ---

undefined4 __fastcall FUN_009d40e0(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  return *(undefined4 *)(iVar1 + 0x98);
}



// --- FUN_009d4110 @ 009d4110 (33 bytes) ---

undefined4 __fastcall FUN_009d4110(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  return *(undefined4 *)(iVar1 + 0x9c);
}



// --- FUN_009d4140 @ 009d4140 (33 bytes) ---

undefined4 __fastcall FUN_009d4140(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  return *(undefined4 *)(iVar1 + 0xa0);
}



// --- FUN_009d4170 @ 009d4170 (33 bytes) ---

void __fastcall FUN_009d4170(int param_1)

{
  FUN_009c07e0();
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 8) + 0xc);
  }
  return;
}



// --- FUN_009d41a0 @ 009d41a0 (138 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009d41a0(int *param_1)

{
  if ((((param_1[1] != 0) && (param_1[0xf] != 0)) &&
      ((NAN(_DAT_00c468a0) || NAN((float)param_1[6])) == (_DAT_00c468a0 == (float)param_1[6]))) &&
     (_DAT_00c468a4 <= _DAT_00d71370 - (float)param_1[6])) {
    if (*(char *)((int)param_1 + 0x22) != '\0') {
      FUN_009d3ee0(0);
      (**(code **)(*param_1 + 0x20))(&DAT_00cb0d6c);
      *(undefined1 *)((int)param_1 + 0x22) = 0;
      param_1[6] = (int)_DAT_00d71370;
      return;
    }
    FUN_009d3ee0(0x3f800000);
    (**(code **)(*param_1 + 0x20))(&DAT_00cb0d7c);
    *(undefined1 *)((int)param_1 + 0x22) = 1;
    param_1[6] = (int)_DAT_00d71370;
  }
  return;
}



// --- FUN_009d4230 @ 009d4230 (42 bytes) ---

void __thiscall FUN_009d4230(int param_1,undefined4 *param_2)

{
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x3c),*param_2);
  FUN_009c4440(param_2);
  return;
}



// --- FUN_009d4260 @ 009d4260 (115 bytes) ---

void __fastcall FUN_009d4260(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b9e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTrackBar::vftable;
  local_8 = 0;
  FUN_009bb400(param_1);
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0xf] = 0;
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d42e0 @ 009d42e0 (338 bytes) ---

void __fastcall FUN_009d42e0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float local_18;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    iVar5 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CTrackBarAttribute::RTTI_Type_Descriptor,0);
    iVar2 = *(int *)(iVar5 + 0x94);
    iVar6 = *(int *)(iVar5 + 0x98);
    fVar8 = (float10)*(int *)(iVar5 + 0x9c);
    fVar9 = (float10)iVar2 - (float10)*(int *)(iVar5 + 0xa0);
    if (fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8))) {
      fVar8 = fVar9;
    }
    iVar5 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 4);
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar4 = *(int *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 0x14);
      uVar7 = FUN_004dcc30(0xffffffff);
      FUN_009c45a0(*(undefined4 *)(param_1 + 0x3c),uVar7);
      local_18 = (float)((float10)iVar4 +
                        (float10)(iVar5 - iVar4) * ((float10)1 / (float10)(iVar2 - iVar6)) * fVar8)
                 / (float)DAT_00d71354;
      fVar1 = *(float *)(iVar3 + 0x58);
    }
    else {
      iVar2 = *(int *)(iVar5 + 0x10);
      iVar6 = FUN_004dcc30();
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      fVar1 = (float)((extraout_ST1 * extraout_ST0 * fVar8 + (float10)iVar2) / (float10)DAT_00d71358
                     );
      FUN_009c45a0(*(undefined4 *)(param_1 + 0x3c),0xffffffff,iVar6);
      local_18 = *(float *)(iVar3 + 0x54);
    }
    iVar2 = *(int *)(param_1 + 0x3c);
    *(float *)(iVar2 + 0x54) = local_18;
    *(float *)(iVar2 + 0x58) = fVar1;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    (**(code **)(**(int **)(param_1 + 0x3c) + 100))(0,0);
  }
  return;
}



// --- FUN_009d4440 @ 009d4440 (91 bytes) ---

undefined4 __thiscall FUN_009d4440(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if (((((*(byte *)(iVar1 + 8) & 1) == 0) || (*param_2 < *(int *)(iVar1 + 0xc))) ||
        (*(int *)(iVar1 + 0x14) < *param_2)) ||
       (((param_2[1] < *(int *)(iVar1 + 0x10) || (*(int *)(iVar1 + 0x18) < param_2[1])) ||
        (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
    }
  }
  return 1;
}



// --- FUN_009d44a0 @ 009d44a0 (34 bytes) ---

void __fastcall FUN_009d44a0(int param_1)

{
  FUN_009c0590();
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(int *)(param_1 + 0x3c) != 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_009d44d0 @ 009d44d0 (157 bytes) ---

int __thiscall FUN_009d44d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  iVar4 = *(int *)(iVar1 + 0x9c);
  if (param_2 == param_3) {
    iVar2 = iVar4 + 1;
    if (*(int *)(iVar1 + 0x94) < iVar2) goto LAB_009d451f;
  }
  else if ((param_2 != param_4) || (iVar2 = iVar4 + -1, iVar2 < *(int *)(iVar1 + 0x98)))
  goto LAB_009d451f;
  iVar4 = iVar2;
LAB_009d451f:
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  iVar3 = *(int *)(iVar2 + 0x94) - *(int *)(iVar2 + 0xa0);
  iVar1 = iVar4;
  if (iVar3 < iVar4) {
    iVar1 = iVar3;
  }
  if (iVar1 != *(int *)(iVar2 + 0x9c)) {
    *(int *)(iVar2 + 0x9c) = iVar1;
  }
  FUN_009d42e0();
  return iVar4;
}



// --- FUN_009d4570 @ 009d4570 (33 bytes) ---

void __thiscall FUN_009d4570(int param_1,undefined4 param_2)

{
  FUN_009c0780(param_2);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_009d42e0();
  }
  return;
}



// --- FUN_009d45a0 @ 009d45a0 (228 bytes) ---

int __thiscall FUN_009d45a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTrackBarAttribute::RTTI_Type_Descriptor,0);
  iVar1 = *(int *)(iVar2 + 0x94);
  iVar4 = *(int *)(iVar2 + 0x98);
  if (iVar1 - iVar4 <= *(int *)(iVar2 + 0xa0)) {
    return -1;
  }
  iVar3 = iVar4;
  if (*(char *)(param_1 + 0x40) == '\0') {
    if (*(int *)(iVar2 + 0xc) < *param_2) {
      iVar3 = iVar1;
      if (*param_2 < *(int *)(iVar2 + 0x14)) goto LAB_009d4650;
      goto LAB_009d4657;
    }
  }
  else if (*(int *)(iVar2 + 0x10) < param_2[1]) {
    iVar3 = iVar1;
    if (param_2[1] < *(int *)(iVar2 + 0x18)) {
LAB_009d4650:
      iVar3 = FUN_004dcc30();
    }
LAB_009d4657:
    if (iVar3 < iVar4) goto LAB_009d4667;
  }
  iVar4 = iVar3;
  if (iVar1 < iVar3) {
    iVar4 = iVar1;
  }
LAB_009d4667:
  FUN_009d3fb0(iVar4);
  FUN_009d42e0();
  return iVar4;
}



// --- FUN_009d4690 @ 009d4690 (398 bytes) ---

void __fastcall FUN_009d4690(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ba02;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) == 0)) {
    ExceptionList = &local_10;
    iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CTrackBarAttribute::RTTI_Type_Descriptor,0);
    iVar2 = *(int *)(param_1 + 8);
    iVar2 = FUN_009f4240(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc),
                         *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10),1);
    *(int *)(param_1 + 0x3c) = iVar2;
    if (iVar2 != 0) {
      FUN_009d7930();
      local_8 = 0;
      FUN_009d79b0(iVar1 + 0xa4);
      FUN_009d7a10(param_1 + 0x10);
      FUN_0047ca90(0,0,local_24,local_20,local_1c,local_18);
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 0x3c);
      *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar2 + 0x54);
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar2 + 0x58);
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
      iVar2 = *(int *)(param_1 + 8);
      if (*(uint *)(iVar2 + 0x50) < 0x10) {
        iVar2 = iVar2 + 0x3c;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x3c);
      }
      local_14 = FUN_00455150(iVar2);
      local_8._0_1_ = 1;
      iVar2 = FUN_009bbd10(&local_14,1);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      if (iVar2 != 0) {
        FUN_0045c070(iVar2);
        FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x3c) + 4);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
      FUN_0045b9f0();
      FUN_0045b550(0,1);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



