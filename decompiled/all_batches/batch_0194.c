// === GrandFantasia.exe FULL DECOMPILE batch_0194.c (funcs 7721..7760 / 52225) ===

// --- FUN_005f1e70 @ 005f1e70 (40 bytes) ---

void __fastcall FUN_005f1e70(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00c8b43c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  DAT_00d75934 = param_1;
  return;
}



// --- FUN_005f1ea0 @ 005f1ea0 (152 bytes) ---

void __fastcall FUN_005f1ea0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_00c8b43c;
  DAT_00d75934 = 0;
  if (DAT_00d758e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d758e8)(1);
    DAT_00d758e8 = (undefined4 *)0x0;
  }
  if (DAT_00d7574c != (undefined4 *)0x0) {
    (**(code **)*DAT_00d7574c)(1);
    DAT_00d7574c = (undefined4 *)0x0;
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    FUN_00610c30();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
    param_1[3] = 0;
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x14))(1);
    param_1[4] = 0;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_00606650();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_006214b0();
  return;
}



// --- FUN_005f1f50 @ 005f1f50 (87 bytes) ---

void FUN_005f1f50(void)

{
  if (DAT_00d76158 != (int *)0x0) {
    (**(code **)(*DAT_00d76158 + 4))(1);
    DAT_00d76158 = (int *)0x0;
  }
  if (DAT_00d76160 != (int *)0x0) {
    (**(code **)(*DAT_00d76160 + 4))(1);
    DAT_00d76160 = (int *)0x0;
  }
  if (DAT_00d75748 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d75748)(1);
    DAT_00d75748 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_005f1fb0 @ 005f1fb0 (732 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f1fb0(int param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    puVar4 = (undefined4 *)FUN_0062ed40();
    local_10 = *puVar4;
    local_c = puVar4[1];
    local_8 = (float)puVar4[2];
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    iVar5 = *(int *)(*(int *)(iVar5 + 8) + 0x124);
    if (((iVar5 < 0x7a512) || (599999 < iVar5)) && ((iVar5 < 0xab248 || (799999 < iVar5)))) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar2 = FUN_00626790();
      if (cVar2 != '\0') {
        local_8 = local_8 - _DAT_00c60430;
      }
    }
    else {
      local_8 = local_8 + _DAT_00c8b430;
    }
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601bb0(&local_10,_DAT_00d7136c);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603860();
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7d90(_DAT_00d7136c);
    FUN_00606f50(&local_10,0);
    uVar7 = (uint)(*(float *)(*(int *)(param_1 + 4) + 0x54) < _DAT_00c4b1e8);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70(uVar7);
    FUN_00626750(uVar7);
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061e640(_DAT_00d7136c);
    FUN_00605bf0();
    cVar2 = FUN_00621780();
    if (*(char *)(param_1 + 0x16) != cVar2) {
      *(char *)(param_1 + 0x16) = cVar2;
      piVar1 = DAT_00d7c4e4;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = FUN_00603a70();
      if (*(int *)(iVar5 + 8) == 0) {
        sVar3 = 0;
      }
      else {
        sVar3 = *(short *)(*(int *)(iVar5 + 8) + 0x200);
      }
      iVar5 = (**(code **)(*piVar1 + 0x60))((int)sVar3);
      if (iVar5 != 0) {
        if (*(char *)(param_1 + 0x16) == '\0') {
          if (*(uint *)(iVar5 + 0xb8) < 0x10) {
            iVar8 = iVar5 + 0xa4;
          }
          else {
            iVar8 = *(int *)(iVar5 + 0xa4);
          }
        }
        else if (*(uint *)(iVar5 + 0x9c) < 0x10) {
          iVar8 = iVar5 + 0x88;
        }
        else {
          iVar8 = *(int *)(iVar5 + 0x88);
        }
        if (*(char *)(param_1 + 0x16) == '\0') {
          if (*(uint *)(iVar5 + 0xf0) < 0x10) {
            iVar5 = iVar5 + 0xdc;
          }
          else {
            iVar5 = *(int *)(iVar5 + 0xdc);
          }
        }
        else if (*(uint *)(iVar5 + 0xd4) < 0x10) {
          iVar5 = iVar5 + 0xc0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0xc0);
        }
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        iVar6 = FUN_0060aa80();
        FUN_006c77f0(*(undefined4 *)(iVar6 + 200));
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c8540(iVar8,0);
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c83c0(iVar5,0);
      }
    }
    if (DAT_00d758e4 == 0) {
      FUN_0061b6d0();
    }
    FUN_0061b1f0(_DAT_00d7136c);
  }
  return;
}



// --- FUN_005f2290 @ 005f2290 (356 bytes) ---

undefined4 __fastcall FUN_005f2290(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7ea1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = DAT_00d75940;
  *(undefined4 *)(param_1 + 0x10) = DAT_00d7594c;
  iVar1 = FUN_00401370(0x90);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00401370(0x54);
    local_8._0_1_ = 1;
    if (iVar1 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      iVar1 = FUN_00610fd0(0);
    }
    else {
      uVar2 = FUN_00607c30();
      local_8 = (uint)local_8._1_3_ << 8;
      iVar1 = FUN_00610fd0(uVar2);
    }
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_pkControl","error.log","..\\Game.cpp",0xd4);
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
  FUN_009ecba0();
  iVar1 = FUN_00401370(0x54);
  local_8 = 2;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00607c30();
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xc) = iVar3;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_pkPickZone","error.log","..\\Game.cpp",0xda);
  }
  DAT_00d75944 = *(undefined4 *)(param_1 + 0xc);
  DAT_00d75948 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x13c) = *(undefined4 *)(param_1 + 4);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  *(int *)(*(int *)(param_1 + 0x10) + 0x140) = DAT_00d75748;
  if (DAT_00d75734 == 0) {
    FUN_005ef100(iVar1);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005f2400 @ 005f2400 (160 bytes) ---

void __thiscall FUN_005f2400(int param_1,char param_2)

{
  HANDLE hProcess;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  int iVar1;
  
  DAT_00d715ac = "error.log";
  iVar1 = param_1;
  FUN_004fe9a0(&stack0xfffffffb,"LOG - Game Reset begin...");
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00610cb0();
    FUN_00611530();
  }
  if (param_2 != '\0') {
    if (DAT_00d75748 == 0) {
      FUN_005ef200(iVar1);
    }
    FUN_00601e00();
  }
  if (DAT_00d75748 == 0) {
    FUN_005ef200(iVar1);
  }
  dwMaximumWorkingSetSize = 0xffffffff;
  dwMinimumWorkingSetSize = 0xffffffff;
  *(undefined1 *)(DAT_00d75748 + 0x6c) = 0;
  hProcess = GetCurrentProcess();
  SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0x00000007,"LOG - Game Reset end...");
  return;
}



// --- FUN_005f24a0 @ 005f24a0 (206 bytes) ---

void __thiscall FUN_005f24a0(int param_1,undefined4 *param_2,char param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7eab;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  local_1c = (undefined4 *)param_1;
  puVar1 = &stack0xffffffc8;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00610ca0();
    puVar1 = local_14;
  }
  local_14 = puVar1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(iVar3 + 8) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(*(int *)(iVar3 + 8) + 0x200);
  }
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = param_2[2];
  local_18 = uVar6;
  if (DAT_00d76194 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76194)(1);
    DAT_00d76194 = (undefined4 *)0x0;
  }
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  if ((uint)*(ushort *)(DAT_00d75748 + 4) != (int)(short)uVar6) {
    local_8 = 0;
    FUN_00602ae0(&local_2c,uVar6);
    local_8 = 0xffffffff;
    FUN_005f259c();
    return;
  }
  FUN_00607290(&local_2c);
  local_24 = *(undefined4 *)(DAT_00d75944 + 0x38);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar4 = (int *)FUN_00603a70();
  (**(code **)(*piVar4 + 0x14))(&local_2c,0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00623cb0();
  if (DAT_00d7592c == 8) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a90(&local_2c);
  }
  piVar4 = DAT_00d75940;
  FUN_009e9270(&local_2c);
  FUN_00606af0(1);
  (**(code **)(*piVar4 + 0x18))();
  piVar4[0x1a] = piVar4[8];
  piVar4[0x1b] = piVar4[9];
  piVar4[0x1c] = piVar4[10];
  FUN_00606f50(&local_2c,1);
  FUN_00606f50(&local_2c,0);
  param_2 = (undefined4 *)0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&param_2);
  local_1c = &local_2c;
  uStack_20 = 0x22;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&uStack_20);
  if (param_3 == '\0') {
    FUN_00611530();
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601db0();
    *(undefined1 *)(param_1 + 0x15) = 1;
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (DAT_00d7b87c != 0) {
      FUN_00a333c0(10);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)uVar6);
    if (iVar3 != 0) {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      if (*(char *)(DAT_00d75748 + 0x6c) == '\0') {
        FUN_00605bf0();
        cVar2 = FUN_00621780();
        *(char *)(param_1 + 0x16) = cVar2;
        if (cVar2 == '\0') {
          if (*(uint *)(iVar3 + 0xb8) < 0x10) {
            iVar7 = iVar3 + 0xa4;
          }
          else {
            iVar7 = *(int *)(iVar3 + 0xa4);
          }
          if (*(uint *)(iVar3 + 0xf0) < 0x10) {
            iVar3 = iVar3 + 0xdc;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0xdc);
          }
        }
        else {
          if (*(uint *)(iVar3 + 0x9c) < 0x10) {
            iVar7 = iVar3 + 0x88;
          }
          else {
            iVar7 = *(int *)(iVar3 + 0x88);
          }
          if (*(uint *)(iVar3 + 0xd4) < 0x10) {
            iVar3 = iVar3 + 0xc0;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0xc0);
          }
        }
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        iVar5 = FUN_0060aa80();
        FUN_006c77f0(*(undefined4 *)(iVar5 + 200));
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c83c0(iVar3,0);
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c8540(iVar7,0);
      }
    }
    FUN_0060b5c0(10);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7530(0);
    ExceptionList = pvStack_10;
    return;
  }
  *(undefined1 *)(param_1 + 0x1a) = 1;
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@005f256e @ 005f256e (40 bytes) ---

undefined * Catch_All_005f256e(void)

{
  int unaff_EBP;
  
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(unaff_EBP + 0xb,"ZoneIn Expcetion!!!");
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005f2596;
}



// --- FUN_005f259c @ 005f259c (687 bytes) ---

void FUN_005f259c(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short unaff_BX;
  int iVar5;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar6;
  
  FUN_00607290(unaff_EBP + -0x28);
  bVar6 = DAT_00d7574c == 0;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(DAT_00d75944 + 0x38);
  if (bVar6) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x14))(unaff_EBP + -0x28,0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00623cb0();
  if (DAT_00d7592c == 8) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a90(unaff_EBP + -0x28);
  }
  piVar2 = DAT_00d75940;
  FUN_009e9270(unaff_EBP + -0x28);
  FUN_00606af0(1);
  (**(code **)(*piVar2 + 0x18))();
  piVar2[0x1a] = piVar2[8];
  piVar2[0x1b] = piVar2[9];
  piVar2[0x1c] = piVar2[10];
  FUN_00606f50(unaff_EBP + -0x28,1);
  FUN_00606f50(unaff_EBP + -0x28,0);
  piVar2 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + 8) = 0x3e9;
  (**(code **)(*piVar2 + 0x10))(0xd,unaff_EBP + 8);
  *(int *)(unaff_EBP + -0x18) = unaff_EBP + -0x28;
  piVar2 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x22;
  (**(code **)(*piVar2 + 0x10))(0xd,unaff_EBP + -0x1c);
  if (*(char *)(unaff_EBP + 0xc) == '\0') {
    FUN_00611530();
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601db0();
    *(undefined1 *)(unaff_EDI + 0x15) = 1;
    *(undefined1 *)(unaff_EDI + 0x14) = 0;
    if (DAT_00d7b87c != 0) {
      FUN_00a333c0(10);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)unaff_BX);
    if (iVar3 != 0) {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      if (*(char *)(DAT_00d75748 + 0x6c) == '\0') {
        FUN_00605bf0();
        cVar1 = FUN_00621780();
        *(char *)(unaff_EDI + 0x16) = cVar1;
        if (cVar1 == '\0') {
          if (*(uint *)(iVar3 + 0xb8) < 0x10) {
            iVar5 = iVar3 + 0xa4;
          }
          else {
            iVar5 = *(int *)(iVar3 + 0xa4);
          }
          if (*(uint *)(iVar3 + 0xf0) < 0x10) {
            iVar3 = iVar3 + 0xdc;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0xdc);
          }
        }
        else {
          if (*(uint *)(iVar3 + 0x9c) < 0x10) {
            iVar5 = iVar3 + 0x88;
          }
          else {
            iVar5 = *(int *)(iVar3 + 0x88);
          }
          if (*(uint *)(iVar3 + 0xd4) < 0x10) {
            iVar3 = iVar3 + 0xc0;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0xc0);
          }
        }
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        iVar4 = FUN_0060aa80();
        FUN_006c77f0(*(undefined4 *)(iVar4 + 200));
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c83c0(iVar3,0);
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c8540(iVar5,0);
      }
    }
    FUN_0060b5c0(10);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7530(0);
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined1 *)(unaff_EDI + 0x1a) = 1;
  return;
}



// --- FUN_005f2850 @ 005f2850 (428 bytes) ---

void __fastcall FUN_005f2850(int param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x1a) != '\0') {
    *(undefined1 *)(param_1 + 0x1a) = 0;
    FUN_00611530();
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601db0();
    *(undefined1 *)(param_1 + 0x15) = 1;
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (DAT_00d7b87c != 0) {
      FUN_00a333c0(10);
    }
    piVar1 = DAT_00d7c4e4;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    if (*(int *)(iVar4 + 8) == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = *(short *)(*(int *)(iVar4 + 8) + 0x200);
    }
    iVar4 = (**(code **)(*piVar1 + 0x60))((int)sVar3);
    if (iVar4 != 0) {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      if (*(char *)(DAT_00d75748 + 0x6c) == '\0') {
        FUN_00605bf0();
        cVar2 = FUN_00621780();
        *(char *)(param_1 + 0x16) = cVar2;
        if (cVar2 == '\0') {
          if (*(uint *)(iVar4 + 0xb8) < 0x10) {
            iVar6 = iVar4 + 0xa4;
          }
          else {
            iVar6 = *(int *)(iVar4 + 0xa4);
          }
          if (*(uint *)(iVar4 + 0xf0) < 0x10) {
            iVar4 = iVar4 + 0xdc;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0xdc);
          }
        }
        else {
          if (*(uint *)(iVar4 + 0x9c) < 0x10) {
            iVar6 = iVar4 + 0x88;
          }
          else {
            iVar6 = *(int *)(iVar4 + 0x88);
          }
          if (*(uint *)(iVar4 + 0xd4) < 0x10) {
            iVar4 = iVar4 + 0xc0;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0xc0);
          }
        }
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        iVar5 = FUN_0060aa80();
        FUN_006c77f0(*(undefined4 *)(iVar5 + 200));
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c83c0(iVar4,0);
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        FUN_006c8540(iVar6,0);
      }
    }
    FUN_0060b5c0(10);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7530(0);
  }
  return;
}



// --- FUN_005f2a40 @ 005f2a40 (371 bytes) ---

void * __fastcall FUN_005f2a40(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7ebd;
  local_10 = ExceptionList;
  pvVar5 = ExceptionList;
  if (*(char *)((int)param_1 + 0x15) != '\0') {
    ExceptionList = &local_10;
    local_14 = param_1;
    FUN_0046d370(*(undefined4 *)(DAT_00d71340 + 0x18));
    puVar3 = DAT_00d758f0;
    if (DAT_00d758f0 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_005f3060();
    }
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)();
    }
    (**(code **)(*(int *)param_1[4] + 8))();
    (**(code **)(*(int *)param_1[4] + 0xc))();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603500(param_1[4]);
    FUN_005f3030(&local_14);
    piVar2 = local_14;
    local_8 = 0;
    if (local_14 != (int *)0x0) {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(DAT_00d71340 + 0x18));
      (**(code **)(*(int *)param_1[4] + 0x10))();
      (**(code **)(*piVar2 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar3 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar3 = 0;
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00a1d320(DAT_00d7574c + 0x18);
    FUN_006131b0();
    FUN_00b1e890();
    iVar4 = FUN_005f1de0();
    if (iVar4 != 0) {
      FUN_00a12d30();
    }
    pvVar5 = (void *)FUN_006135e0();
    local_8 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar4 = *piVar1;
      pvVar5 = (void *)*piVar1;
      *piVar1 = iVar4 + -1;
      UNLOCK();
      if (iVar4 + -1 == 0) {
        pvVar5 = (void *)(**(code **)(*piVar2 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return pvVar5;
}



// --- FUN_005f2bc0 @ 005f2bc0 (446 bytes) ---

void FUN_005f2bc0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0060aa80();
  if ((param_1 != 3) && (param_1 != 0)) goto LAB_005f2ccd;
  if ((*(int *)(iVar1 + 0x18) == DAT_00d71354) && (*(int *)(iVar1 + 0x1c) == DAT_00d71358)) {
    iVar2 = FUN_005ec950();
    if (*(char *)(iVar1 + 0xcd) != *(char *)(iVar2 + 0xed)) goto LAB_005f2c0b;
  }
  else {
LAB_005f2c0b:
    piVar3 = (int *)FUN_005ec950();
    (**(code **)(*piVar3 + 0x20))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
               *(undefined1 *)(iVar1 + 0xcd));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00604670();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_006037b0(*(int *)(iVar1 + 0x2c) + 5);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00601db0();
  FUN_004f9cc0(*(undefined4 *)(DAT_00d71340 + 0x18));
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_006037d0();
  iVar2 = DAT_00d75940;
  *(undefined4 *)(DAT_00d75940 + 0x44) = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x60);
  FUN_004f9cc0(*(undefined4 *)(DAT_00d71340 + 0x18));
  FUN_009ecc10();
LAB_005f2ccd:
  if ((*(char *)(iVar1 + 0xcc) == '\0') && ((param_1 == 3 || (param_1 == 2)))) {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7700(*(undefined4 *)(iVar1 + 0xc4));
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7620(*(undefined4 *)(iVar1 + 0xc0));
  }
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a147d0(*(byte *)(iVar1 + 0xbc) & 1);
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a147d0(*(byte *)(iVar1 + 0xbc) >> 1 & 1);
  return;
}



// --- FUN_005f2d80 @ 005f2d80 (22 bytes) ---

void FUN_005f2d80(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_005f2bc0(param_2);
  }
  return;
}



// --- FUN_005f2da0 @ 005f2da0 (160 bytes) ---

void __fastcall FUN_005f2da0(int param_1)

{
  undefined1 *puVar1;
  undefined1 local_15;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7ec7;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffd8;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  puVar1 = &stack0xffffffd8;
  if (DAT_00d75738 == 0) {
    ExceptionList = &pvStack_10;
    FUN_005ef280();
    puVar1 = local_14;
  }
  local_14 = puVar1;
  FUN_006c7530(1);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_15,"LOG - CZone Out begin...");
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00611530();
    FUN_00611230();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00625ba0();
  local_8 = 0xffffffff;
  FUN_005f2e6b();
  return;
}



// --- Catch_All@005f2e40 @ 005f2e40 (40 bytes) ---

undefined * Catch_All_005f2e40(void)

{
  int unaff_EBP;
  
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(unaff_EBP + -0x11,"Free Zone Expcetion!!!");
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005f2e68;
}



// --- FUN_005f2e6b @ 005f2e6b (185 bytes) ---

void FUN_005f2e6b(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  
  DAT_00d76168 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603b20(1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_005f3160();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_006042c0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(int *)(iVar2 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(iVar2 + 8) + 0x200);
  }
  *(undefined2 *)(unaff_ESI + 0x18) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x14) = 1;
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(unaff_EBP + -0x12,"LOG - CZone Out end...");
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005f2f30 @ 005f2f30 (116 bytes) ---

void __fastcall FUN_005f2f30(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x68,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d758ec = 0;
  }
  else {
    DAT_00d758ec = FUN_0061eda0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d758ec == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f2fb0 @ 005f2fb0 (20 bytes) ---

int FUN_005f2fb0(void)

{
  if (DAT_00d758ec == 0) {
    FUN_005f2f30();
  }
  return DAT_00d758ec;
}



// --- FUN_005f3030 @ 005f3030 (44 bytes) ---

void FUN_005f3030(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00d71340 + 0x14);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_005f3060 @ 005f3060 (121 bytes) ---

int __fastcall FUN_005f3060(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7eef;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x54,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d758f0 = 0;
  }
  else {
    DAT_00d758f0 = FUN_00a13d40(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d758f0 != 0) {
    FUN_005075a0();
    ExceptionList = local_10;
    return DAT_00d758f0;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005f30e0 @ 005f30e0 (121 bytes) ---

int __fastcall FUN_005f30e0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7f0f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(100,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d758f4 = 0;
  }
  else {
    DAT_00d758f4 = FUN_00a14810(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d758f4 != 0) {
    FUN_005075a0();
    ExceptionList = local_10;
    return DAT_00d758f4;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005f3160 @ 005f3160 (162 bytes) ---

void __fastcall FUN_005f3160(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(iVar1 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar1 + 0x10))(1);
    }
    FUN_00b36cd0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_005f3210 @ 005f3210 (95 bytes) ---

void __fastcall FUN_005f3210(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar1 = *(int *)(param_1 + 0x10) + -1, *(int *)(param_1 + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
  }
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_005f3290 @ 005f3290 (33 bytes) ---

int __fastcall FUN_005f3290(int param_1)

{
  HANDLE pvVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  pvVar1 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 0x14) = pvVar1;
  return param_1;
}



// --- FUN_005f32c0 @ 005f32c0 (184 bytes) ---

void __fastcall FUN_005f32c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_1 + 0x10);
  while (iVar4 != 0) {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x14),0xffffffff);
    uVar1 = *(uint *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
      FUN_004dd294();
    }
    uVar5 = uVar1 >> 1;
    if ((uint)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10)) <= uVar1) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 8);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 4) + uVar5 * 4);
    iVar2 = *(int *)(iVar4 + (uVar1 & 1) * 8);
    uVar3 = *(undefined4 *)(iVar4 + 4 + (uVar1 & 1) * 8);
    if (*(int *)(param_1 + 0x10) != 0) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if ((uint)(*(int *)(param_1 + 8) * 2) <= *(uint *)(param_1 + 0xc)) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      iVar4 = *(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    ReleaseMutex(*(HANDLE *)(param_1 + 0x14));
    if (iVar2 != 0) {
      FUN_006379b0(1,iVar2,uVar3);
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  return;
}



// --- FUN_005f3380 @ 005f3380 (44 bytes) ---

void __fastcall FUN_005f3380(int param_1)

{
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x14),0xffffffff);
  FUN_0067d910(&stack0x00000004);
  ReleaseMutex(*(HANDLE *)(param_1 + 0x14));
  return;
}



// --- FUN_005f33b0 @ 005f33b0 (105 bytes) ---

void __fastcall FUN_005f33b0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d76158 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x68,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d76158 = FUN_0061a2f0(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d76158 = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f3420 @ 005f3420 (28 bytes) ---

void FUN_005f3420(undefined4 param_1,undefined4 param_2)

{
  FUN_0060e740(param_1);
  FUN_0060e760(param_2);
  return;
}



// --- FUN_005f3440 @ 005f3440 (61 bytes) ---

int __thiscall FUN_005f3440(int param_1,short param_2)

{
  uint3 uVar1;
  
  param_2 = *(short *)(param_1 + 0x20) + param_2;
  if (*(short *)(param_1 + 0x24) <= param_2) {
    param_2 = *(short *)(param_1 + 0x24);
  }
  if (param_2 < 1) {
    param_2 = 0;
  }
  uVar1 = (uint3)(char)((ushort)param_2 >> 8);
  if (*(int *)(param_1 + 0x20) != (int)param_2) {
    *(int *)(param_1 + 0x20) = (int)param_2;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_005f3480 @ 005f3480 (147 bytes) ---

void FUN_005f3480(undefined2 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  switch(*param_1) {
  case 1:
  case 0x11:
    uVar1 = 1;
    uVar2 = 2;
    break;
  case 2:
  case 0xd:
    uVar1 = 1;
    uVar2 = 3;
    break;
  case 3:
    uVar2 = 1;
    goto LAB_005f34fb;
  case 4:
    uVar1 = 1;
    uVar2 = 5;
    break;
  case 5:
    uVar1 = 1;
    uVar2 = 1;
    break;
  case 6:
  case 0x12:
    uVar2 = 4;
    goto LAB_005f34fb;
  case 7:
  case 0xe:
    uVar2 = 2;
    goto LAB_005f34fb;
  case 8:
    uVar1 = 1;
    uVar2 = 4;
    break;
  case 9:
    uVar1 = 1;
    uVar2 = 6;
    break;
  case 10:
  case 0x10:
    uVar2 = 5;
    goto LAB_005f34fb;
  case 0xb:
    uVar2 = 3;
    goto LAB_005f34fb;
  case 0xc:
  case 0xf:
    uVar2 = 6;
LAB_005f34fb:
    uVar1 = 0;
    break;
  default:
    goto switchD_005f3491_default;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x4c))(uVar1,uVar2);
  }
switchD_005f3491_default:
  return;
}



// --- FUN_005f3560 @ 005f3560 (25 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3560(undefined1 param_1)

{
  _DAT_00d75900 = _DAT_00d7136c;
  DAT_00d758fc = param_1;
  return;
}



// --- FUN_005f3580 @ 005f3580 (88 bytes) ---

void __thiscall FUN_005f3580(int param_1,undefined4 *param_2)

{
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x44),*param_2);
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x48),*param_2);
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x4c),*param_2);
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x50),*param_2);
  return;
}



// --- FUN_005f3600 @ 005f3600 (20 bytes) ---

void FUN_005f3600(void)

{
  if (*(int **)(DAT_00d7b87c + 0x6c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005f3611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 8))();
    return;
  }
  return;
}



// --- FUN_005f3640 @ 005f3640 (140 bytes) ---

void __thiscall FUN_005f3640(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
  }
  uVar2 = *(int *)(param_1 + 0x20) * 3;
  if (uVar3 <= uVar2) {
    if (*(int *)(iVar1 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
    }
  }
  *param_2 = uVar2;
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
  }
  uVar2 = (*(int *)(param_1 + 0x20) + 1) * 3;
  if (uVar2 < uVar3) {
    *param_3 = uVar2;
    return;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    *param_3 = 0;
    return;
  }
  *param_3 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
  return;
}



// --- FUN_005f36d0 @ 005f36d0 (154 bytes) ---

void FUN_005f36d0(int *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7f28;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x10))();
    local_8 = 0;
    if (param_1 != (int *)0x0) {
      if (param_1 != (int *)0x0) {
        LOCK();
        param_1[1] = param_1[1] + 1;
        UNLOCK();
      }
      FUN_00665230();
    }
    local_8 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar1 = param_1[1] + -1;
      param_1[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f3770 @ 005f3770 (200 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3770(void)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((_DAT_00d77b64 & 0x200) != 0) && ((_DAT_00d77b64 & 1) != 0)) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3d);
    if (cVar1 != '\0') {
      local_c = 0xab;
      if (DAT_00d77b68 < 1) {
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_c);
      }
      else {
        local_8 = 0xffffffff;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_c);
      }
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3c);
    if (cVar1 != '\0') {
      local_c = 0xab;
      if (0 < DAT_00d77b68) {
        local_8 = 0xffffffff;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_c);
        return;
      }
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_c);
    }
  }
  return;
}



// --- FUN_005f3840 @ 005f3840 (168 bytes) ---

void FUN_005f3840(undefined4 *param_1)

{
  if (DAT_00d71354 < 800) {
LAB_005f386a:
    if (0x3ff < DAT_00d71354) goto LAB_005f3871;
LAB_005f38a9:
    if (DAT_00d71354 < 0x500) goto LAB_005f38d4;
  }
  else {
    if (DAT_00d71354 < 0x400) {
      if (DAT_00d71358 - 600U < 0xa8) goto LAB_005f38d4;
      goto LAB_005f386a;
    }
LAB_005f3871:
    if (DAT_00d71354 < 0x500) {
      if (DAT_00d71358 - 0x264U < 0x19c) {
        if ((DAT_00d71354 != 0x440) || (DAT_00d71358 != 0x264)) goto LAB_005f3898;
        goto LAB_005f38d4;
      }
      goto LAB_005f38a9;
    }
  }
  if (0x2cf < DAT_00d71358) {
    if (0x3ff < DAT_00d71358) {
      *param_1 = 0x2e3;
      param_1[1] = 0x216;
      return;
    }
LAB_005f3898:
    *param_1 = 0x24c;
    param_1[1] = 0x1a9;
    return;
  }
LAB_005f38d4:
  *param_1 = 0x1cd;
  param_1[1] = 0x14d;
  return;
}



// --- FUN_005f38f0 @ 005f38f0 (79 bytes) ---

void __fastcall FUN_005f38f0(int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(param_1 + 0x94);
  if (iVar1 == 0) {
    FUN_00a33750("127.0.0.1",0);
    return;
  }
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_00a33750(*(undefined4 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 0x1c));
    return;
  }
  FUN_00a33750(iVar1 + 4,*(undefined2 *)(iVar1 + 0x1c));
  return;
}



// --- FUN_005f3950 @ 005f3950 (34 bytes) ---

void __fastcall FUN_005f3950(int param_1)

{
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00601e00();
  *(undefined1 *)(param_1 + 0x5e) = 1;
  return;
}



// --- FUN_005f3980 @ 005f3980 (218 bytes) ---

void __fastcall FUN_005f3980(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  if (DAT_00d75930 == 7) {
    local_8 = 0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_8);
    local_8 = 0xa9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_8);
    local_8 = 0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_8);
    local_8 = 0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_8);
    local_8 = 0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_8);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601e00();
    *(undefined1 *)(param_1 + 0x5e) = 1;
  }
  if ((DAT_00d7592c == 6) && (DAT_00d75734 != 0)) {
    (*(code *)**(undefined4 **)(DAT_00d75734 + 4))(1);
    DAT_00d75734 = 0;
  }
  return;
}



