// === GrandFantasia.exe FULL DECOMPILE batch_0191.c (funcs 7601..7640 / 52225) ===

// --- FUN_005ec9e0 @ 005ec9e0 (32 bytes) ---

void __fastcall FUN_005ec9e0(int param_1)

{
  if (*(int **)(param_1 + 0x118) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x118) + 4))();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}



// --- FUN_005eca00 @ 005eca00 (28 bytes) ---

undefined1 FUN_005eca00(void)

{
  FUN_005e7310();
  FUN_005e71e0();
  return 1;
}



// --- FUN_005eca40 @ 005eca40 (18 bytes) ---

void FUN_005eca40(void)

{
  if (DAT_00d76b9c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005eca4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d76b9c + 0x6c))();
    return;
  }
  return;
}



// --- FUN_005eca70 @ 005eca70 (47 bytes) ---

undefined4 FUN_005eca70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_004fa540(param_1,param_2,param_3);
  if ((cVar1 != '\0') && (DAT_00d76b9c != (int *)0x0)) {
    (**(code **)(*DAT_00d76b9c + 0x6c))();
  }
  return 1;
}



// --- FUN_005ecaa0 @ 005ecaa0 (32 bytes) ---

void FUN_005ecaa0(void)

{
  int iVar1;
  
  iVar1 = FUN_005ec830();
  FUN_004f9f60(iVar1 + 0x824,iVar1 + 0x828);
  return;
}



// --- FUN_005ecad0 @ 005ecad0 (372 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_005ecad0(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7c48;
  local_10 = ExceptionList;
  local_3c = 0x5ecaf4;
  ExceptionList = &local_10;
  cVar2 = FUN_004f9d00();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_3c = 0x90;
  local_40 = (char *)0x5ecb12;
  local_14 = FUN_00401370();
  local_8 = 0;
  if (local_14 == 0) {
    iVar3 = 0;
  }
  else {
    local_3c = 0x54;
    local_40 = (char *)0x5ecb2c;
    local_18 = (undefined1 *)FUN_00401370();
    local_8._0_1_ = 1;
    if (local_18 == (undefined1 *)0x0) {
      local_3c = 0;
      local_8 = (uint)local_8._1_3_ << 8;
      local_40 = (char *)0x5ecb5e;
      iVar3 = FUN_00606a30();
    }
    else {
      local_3c = 0x5ecb41;
      local_3c = FUN_00607c30();
      local_8 = (uint)local_8._1_3_ << 8;
      local_40 = (char *)0x5ecb4d;
      iVar3 = FUN_00606a30();
    }
  }
  local_8 = 0xffffffff;
  if (iVar3 == 0) {
    local_3c = 0x204;
    local_40 = "..\\Main.cpp";
    local_44 = "error.log";
    local_48 = "ERROR : Malloc m_pkCamera";
    FUN_004fe8f0(0);
  }
  local_24 = 0;
  local_20 = 0;
  local_44 = (char *)0x0;
  local_1c = _DAT_00c8a20c;
  local_40 = (char *)0x0;
  local_3c = _DAT_00c8a20c;
  local_48 = *(char **)(param_1 + 0x18);
  local_18 = (undefined1 *)&local_48;
  if (local_48 != (char *)0x0) {
    LOCK();
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    UNLOCK();
  }
  FUN_009e94b0();
  uVar1 = _DAT_00c8a208;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  local_3c = _DAT_00c8a204;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = uVar1;
  local_40 = (char *)0x0;
  local_44 = (char *)_DAT_00c8a200;
  local_48 = (char *)0x3f800000;
  FUN_009e9200();
  local_3c = 1;
  local_40 = (char *)&local_24;
  local_44 = (char *)0x5ecc2c;
  FUN_00606f50();
  DAT_00d75940 = iVar3;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005ecc50 @ 005ecc50 (347 bytes) ---

undefined4 __fastcall FUN_005ecc50(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7c68;
  local_10 = ExceptionList;
  if (*(char *)((int)param_1 + 0x11e) != '\0') {
    ExceptionList = &local_10;
    iVar2 = FUN_00401370(0x1c);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005f1e70();
    }
    local_8 = 0xffffffff;
    param_1[0x45] = iVar2;
    if (iVar2 == 0) {
      FUN_004fe8f0(0,"ERROR : Malloc m_pkGame","error.log","..\\Main.cpp",0x253);
    }
    else {
      FUN_005f2290();
      piVar3 = (int *)FUN_0060aa80();
      (**(code **)(*piVar3 + 4))();
      iVar2 = FUN_00605bf0();
      (**(code **)(*(int *)param_1[3] + 0x5c))(iVar2 + 0x134);
      (**(code **)(*param_1 + 0x40))(DAT_00d71354,DAT_00d71358,*(undefined1 *)((int)param_1 + 0xed))
      ;
      iVar2 = FUN_00401370(8);
      local_8 = 1;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005f1960();
      }
      local_8 = 0xffffffff;
      param_1[0x3d] = iVar2;
      if (iVar2 == 0) {
        FUN_004fe8f0(0,"ERROR : Malloc m_pkNetwork","error.log","..\\Main.cpp",0x260);
      }
      cVar1 = FUN_005f1b30(DAT_00d71348,DAT_00d71344);
      if (cVar1 != '\0') {
        DAT_00d75930 = 2;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005ecdb0 @ 005ecdb0 (431 bytes) ---

undefined4 __fastcall FUN_005ecdb0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_0060f850();
  (**(code **)(*piVar2 + 8))();
  FUN_0060f8c0();
  puVar3 = (undefined2 *)FUN_009ecba0();
  FUN_009ecb70(*puVar3);
  *(undefined1 *)(param_1 + 0x11e) = 0;
  if (*(int **)(param_1 + 0x118) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x118) + 4))();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  if (DAT_00d75734 != 0) {
    (*(code *)**(undefined4 **)(DAT_00d75734 + 4))(1);
    DAT_00d75734 = 0;
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 != 0) {
    FUN_005f1b00();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x114);
  if (iVar1 != 0) {
    FUN_005f1ea0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10c);
  if (iVar1 != 0) {
    thunk_FUN_005f3210();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_005f1f50();
  FUN_006c9670();
  iVar1 = DAT_00d77ad8;
  if (DAT_00d77ad8 != 0) {
    FUN_009e29a0();
    FUN_004d9690(iVar1,0x18);
    DAT_00d77ad8 = 0;
  }
  FUN_00b1ed70();
  FUN_009ea7e0();
  if (DAT_00d75738 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d75738)(1);
    DAT_00d75738 = (undefined4 *)0x0;
  }
  FUN_006090a0();
  FUN_005ec3d0();
  FUN_005ebde0();
  FUN_0060e9b0();
  FUN_0060b550();
  FUN_009e16c0();
  FUN_00b24100();
  if (DAT_00d77adc != 0) {
    FUN_009e5300();
  }
  if (DAT_00d7573c != (undefined4 *)0x0) {
    (**(code **)*DAT_00d7573c)(1);
    DAT_00d7573c = (undefined4 *)0x0;
  }
  FUN_00a11940();
  FUN_00507510();
  uVar5 = 1;
  uVar4 = 0;
  FUN_005e6920(0,1);
  FUN_005e5b70(uVar4,uVar5);
  FUN_005e6920();
  FUN_005e4350();
  iVar1 = DAT_00d758a8;
  if (DAT_00d758a8 != 0) {
    FUN_005f01c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (DAT_00d75740 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d75740)(1);
    DAT_00d75740 = (undefined4 *)0x0;
  }
  iVar1 = DAT_00d77acc;
  if (DAT_00d77acc != 0) {
    FUN_009e2240();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return 1;
}



// --- FUN_005ecf90 @ 005ecf90 (526 bytes) ---

undefined4 __thiscall FUN_005ecf90(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  
  DAT_00d75730 = DAT_00d75730 + '\x01';
  if (*(char *)((int)param_1 + 0x11e) == '\0') {
    return 0;
  }
  bVar5 = (char)param_4 != '\0';
  iVar2 = FUN_0060aa80();
  param_4 = FUN_005ec8c0();
  if (bVar5) {
    cVar1 = FUN_009e1df0(param_2,param_3,0x20,*(undefined4 *)(iVar2 + 0x20));
    if (cVar1 == '\0') {
      FUN_009e1df0(param_2,param_3,0x20,0);
    }
  }
  else {
    iVar3 = *(int *)(param_4 + 0xa4);
    iVar4 = *(int *)(param_4 + 0xa8);
    if (((iVar3 < param_2) || (iVar4 < param_3)) ||
       ((param_2 == iVar3 && (bVar6 = param_3 == iVar4, iVar3 = param_2, iVar4 = param_3, bVar6))))
    {
      bVar5 = true;
      param_2 = iVar3;
      param_3 = iVar4;
    }
  }
  if (param_1[3] != 0) {
    cVar1 = FUN_004f9ec0(param_2,param_3,bVar5);
    DAT_00d715ac = "main.log";
    if (cVar1 == '\0') {
      FUN_004fe9a0((int)&param_4 + 3,"ERROR : Recreate fail : %d x %d",param_2,param_3);
      param_4 = FUN_005ec8c0();
      if (bVar5 != false) {
        cVar1 = FUN_009e1df0(DAT_00d71354,DAT_00d71358,0x20,*(undefined4 *)(iVar2 + 0x20));
        if (cVar1 == '\0') {
          cVar1 = FUN_009e1df0(DAT_00d71354,DAT_00d71358,0x20,0);
          if (cVar1 != '\0') {
            SetWindowPos(DAT_00d71348,(HWND)0x0,0,0,param_2,param_3,0);
            *(int *)(iVar2 + 0x18) = DAT_00d71354;
            *(int *)(iVar2 + 0x1c) = DAT_00d71358;
          }
        }
        else {
          SetWindowPos(DAT_00d71348,(HWND)0x0,0,0,param_2,param_3,0);
          *(int *)(iVar2 + 0x18) = DAT_00d71354;
          *(int *)(iVar2 + 0x1c) = DAT_00d71358;
        }
      }
    }
    else {
      FUN_004fe9a0((int)&param_4 + 3,"LOG : Recreate : %d x %d",param_2,param_3);
      *(int *)(iVar2 + 0x18) = param_2;
      *(int *)(iVar2 + 0x1c) = param_3;
      DAT_00d71354 = param_2;
      DAT_00d71358 = param_3;
      if (bVar5 != (bool)*(char *)((int)param_1 + 0xed)) {
        if (bVar5 == false) {
          FUN_005ec8c0();
          FUN_009e1d90();
        }
        *(bool *)((int)param_1 + 0xed) = bVar5;
        *(bool *)(iVar2 + 0xcd) = bVar5;
      }
      (**(code **)(*param_1 + 0x40))(param_2,param_3,bVar5);
      FUN_006c96b0(param_2,param_3);
      (**(code **)(*DAT_00d76b9c + 0x68))();
    }
    if (param_1[0x45] != 0) {
      thunk_FUN_006c96a0();
    }
    return 1;
  }
  return 0;
}



// --- FUN_005ed1a0 @ 005ed1a0 (54 bytes) ---

void FUN_005ed1a0(void)

{
  if (DAT_00d75740 == 0) {
    FUN_005ef400();
  }
  FUN_009e8e80();
  ShellExecuteA(DAT_00d71348,"open","SmartHardware.htm",(LPCSTR)0x0,(LPCSTR)0x0,1);
  return;
}



// --- FUN_005ed1e0 @ 005ed1e0 (539 bytes) ---

undefined4 __fastcall FUN_005ed1e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_5;
  
  iVar3 = FUN_0060aa80();
  if (*(char *)(iVar3 + 0xcd) == '\0') goto LAB_005ed3b7;
  FUN_005ec8c0();
  iVar4 = FUN_005ec8c0();
  if (*(char *)(iVar4 + 0xb0) < '\b') {
    *(undefined4 *)(iVar3 + 0x20) = 0;
    cVar2 = FUN_009e1df0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,0);
    if (cVar2 == '\0') {
      *(undefined4 *)(iVar3 + 0x18) = 800;
      *(undefined4 *)(iVar3 + 0x1c) = 600;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      cVar2 = FUN_009e1df0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,0);
      if (cVar2 == '\0') {
        *(undefined4 *)(iVar3 + 0x20) = 0;
        uVar8 = *(undefined4 *)(iVar3 + 0x1c);
        uVar7 = *(undefined4 *)(iVar3 + 0x18);
LAB_005ed309:
        cVar2 = FUN_009e1df0(uVar7,uVar8,0x20,0xffffffff);
        if (cVar2 == '\0') {
          DAT_00d715ac = "error.log";
          FUN_004fe9a0(&local_5,"Please upgrade your video driver or DirectX");
          DAT_00d715ac = "error.log";
          FUN_004fe9a0(&local_5,
                       "Can\'t Apply Desktop Resolution, Please Upgrade Your Monitor Driver Or Device"
                      );
          if (DAT_00d75740 == 0) {
            FUN_005ef400();
          }
          FUN_009e8e80();
          ShellExecuteA(DAT_00d71348,"open","SmartHardware.htm",(LPCSTR)0x0,(LPCSTR)0x0,1);
        }
      }
    }
  }
  else {
    cVar2 = FUN_009e1df0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,
                         *(undefined4 *)(iVar3 + 0x20));
    if (cVar2 != '\0') goto LAB_005ed3b7;
    *(undefined4 *)(iVar3 + 0x20) = 0x3c;
    cVar2 = FUN_009e1df0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,0x3c);
    if (cVar2 == '\0') {
      *(undefined4 *)(iVar3 + 0x20) = 0;
      cVar2 = FUN_009e1df0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,0);
      if (cVar2 == '\0') {
        *(undefined4 *)(iVar3 + 0x18) = 800;
        *(undefined4 *)(iVar3 + 0x1c) = 600;
        *(undefined4 *)(iVar3 + 0x20) = 0x3c;
        cVar2 = FUN_009e1df0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,0x3c);
        if (cVar2 == '\0') {
          *(undefined4 *)(iVar3 + 0x20) = 0;
          uVar8 = *(undefined4 *)(iVar3 + 0x1c);
          uVar7 = *(undefined4 *)(iVar3 + 0x18);
          goto LAB_005ed309;
        }
      }
    }
  }
  piVar5 = (int *)FUN_0060aa80();
  (**(code **)(*piVar5 + 0x10))("client.ini");
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"Apply Desktop Resolution : %d x %d %dBits %dHz",
               *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0x20,
               *(undefined4 *)(iVar3 + 0x20));
LAB_005ed3b7:
  iVar6 = FUN_005ec8c0();
  iVar1 = *(int *)(iVar6 + 0xa4);
  iVar4 = *(int *)(iVar3 + 0x18);
  iVar6 = *(int *)(iVar6 + 0xa8);
  if (iVar1 < iVar4) {
    *(int *)(iVar3 + 0x18) = iVar1;
    *(int *)(iVar3 + 0x1c) = iVar6;
    iVar4 = *(int *)(iVar3 + 0x18);
  }
  if ((iVar1 == iVar4) && (iVar6 == *(int *)(iVar3 + 0x1c))) {
    *(undefined1 *)(param_1 + 0xed) = 1;
    iVar3 = FUN_0060aa80();
    *(undefined1 *)(iVar3 + 0xcd) = 1;
  }
  return 1;
}



// --- FUN_005ed400 @ 005ed400 (142 bytes) ---

undefined4 __fastcall FUN_005ed400(undefined4 param_1)

{
  char cVar1;
  
  FUN_005ec830(param_1);
  cVar1 = FUN_005efdf0();
  if (cVar1 == '\0') {
    DAT_00d715ac = "main.log";
    FUN_004fe9a0(&stack0xfffffffb,"ERROR : %s",&DAT_00c8a388);
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&stack0xfffffffb,&DAT_00c8a388);
    if (DAT_00d75740 == 0) {
      FUN_005ef400();
    }
    FUN_009e8e80();
    ShellExecuteA(DAT_00d71348,"open","SmartHardware.htm",(LPCSTR)0x0,(LPCSTR)0x0,1);
    return 0;
  }
  return 1;
}



// --- FUN_005ed490 @ 005ed490 (185 bytes) ---

void __fastcall FUN_005ed490(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = piVar1[0x27];
  if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) &&
     (((char)piVar1[0x26] == '\x01' || (iVar2 == 4)))) {
    (**(code **)(*piVar1 + 0x154))(0);
  }
  if (DAT_00d3d7b0 != '\0') {
    (**(code **)*DAT_00d76b9c)();
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0xd2) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xcc) + uVar3 * 4) != 0) {
        FUN_0047d4c0(*(undefined4 *)(param_1 + 0xc));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xd2));
  }
  if ((*(char *)(param_1 + 0x120) == '\0') && (uVar3 = 0, *(short *)(param_1 + 0xe2) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xdc) + uVar3 * 4) != 0) {
        FUN_0047b470(*(undefined4 *)(param_1 + 0xc));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xe2));
  }
  return;
}



// --- FUN_005ed560 @ 005ed560 (438 bytes) ---

undefined4 __thiscall FUN_005ed560(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if (*(char *)(param_1 + 0x11e) != '\0') {
        bVar2 = *(int *)(param_2 + 8) != 0;
        *(bool *)(param_1 + 0x11c) = bVar2;
        if (DAT_00d75948 != 0) {
          FUN_00610d40(bVar2);
          if (*(char *)(param_1 + 0x11c) == '\0') {
            (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))((*(int **)(param_1 + 0xc4))[0x11]);
            (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))((*(int **)(param_1 + 0xc4))[0x10]);
            DAT_00d71364 = 0;
            DAT_00d71368 = 0;
            return 1;
          }
          SetCursor((HCURSOR)0x0);
          DAT_00d71364 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x1c))();
          DAT_00d71368 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))();
        }
      }
      return 1;
    }
    switch(uVar1 - 1) {
    case 0:
    case 6:
      if ((*(char *)(param_1 + 0x11e) != '\0') && (*(int *)(param_1 + 0x114) != 0)) {
        thunk_FUN_006c96a0();
      }
      if (DAT_00d76b9c != (int *)0x0) {
        (**(code **)(*DAT_00d76b9c + 0x6c))();
      }
      return 1;
    case 4:
      *(bool *)(param_1 + 0x11d) = *(int *)(param_2 + 8) == 1;
    case 2:
      FUN_005eca40();
      return 1;
    }
  }
  else if (uVar1 < 0x7f) {
    if (uVar1 == 0x7e) {
      if (*(int *)(param_1 + 0x114) != 0) {
        DAT_00d71354 = (uint)*(ushort *)(param_2 + 0xc);
        DAT_00d71358 = (uint)*(ushort *)(param_2 + 0xe);
        FUN_005f2bc0(0);
      }
      return 1;
    }
    if (uVar1 == 0x20) {
      if (DAT_00d76b9c != (int *)0x0) {
        (**(code **)(*DAT_00d76b9c + 0x70))();
      }
      return 1;
    }
    if (uVar1 == 0x4a) {
      FUN_005e2690(*(undefined4 *)(param_2 + 0xc));
      FUN_0060fd40(*(undefined4 *)(param_2 + 0xc));
    }
  }
  else if (uVar1 == 0x200) {
    return 0;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_005f1ae0(param_2);
  }
  return 0;
}



// --- FUN_005ed740 @ 005ed740 (65 bytes) ---

undefined4 FUN_005ed740(char param_1)

{
  if (param_1 == '\0') {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&stack0x00000007,"lost device!!\n");
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00604670();
  }
  return 1;
}



// --- FUN_005ed790 @ 005ed790 (379 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005ed790(int param_1)

{
  int iVar1;
  undefined4 ****ppppuVar2;
  CHAR local_134;
  undefined1 local_133 [259];
  undefined1 local_30 [4];
  undefined4 ***local_2c [5];
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7c7a;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x11e) == '\0') {
    return 0;
  }
  ExceptionList = &local_10;
  iVar1 = FUN_005ec830();
  local_134 = '\0';
  _memset(local_133,0,0x103);
  GetModuleFileNameA((HMODULE)0x0,&local_134,0x100);
  FUN_005f0460(&local_134);
  FUN_004ff1c0(local_30,"FileVersion");
  local_8 = 0;
  ppppuVar2 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar2 = local_2c;
  }
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_11,"File Version : %s",ppppuVar2);
  if (*(uint *)(iVar1 + 0x818) < 0x10) {
    iVar1 = iVar1 + 0x804;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x804);
  }
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_11,"DirectX Version : %s\n",iVar1);
  iVar1 = FUN_005ec8c0();
  if (*(float *)(iVar1 + 0xa0) < _DAT_00c49f78) {
    iVar1 = FUN_0060aa80();
    if (*(char *)(iVar1 + 0xcf) != '\0') {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_11,"Memory not enough!!");
      FUN_005ed1a0();
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c[0]);
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005ed920 @ 005ed920 (640 bytes) ---

uint __fastcall FUN_005ed920(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint extraout_EAX;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7c9e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_0060aa80();
  DAT_00d71598 = *(undefined4 *)(iVar3 + 0x24c);
  DAT_00d75730 = DAT_00d75730 + '\x01';
  cVar2 = FUN_004fab70();
  if (cVar2 == '\0') {
    iVar3 = FUN_006064e0(&DAT_00c8a510,"Renderer device create failed!!",0);
    if (iVar3 == 1) {
      ShellExecuteA(DAT_00d71348,"open","http://www.hbonline.com.tw/download3.html",(LPCSTR)0x0,
                    (LPCSTR)0x0,1);
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"Create Render device failed!!");
    if (DAT_00d75740 == 0) {
      FUN_005ef400();
    }
    FUN_009e8e80();
    ShellExecuteA(DAT_00d71348,"open","SmartHardware.htm",(LPCSTR)0x0,(LPCSTR)0x0,1);
    *(undefined1 *)(param_1 + 0x11e) = 0;
    PostQuitMessage(0x12);
    uVar4 = extraout_EAX;
    if (*(int **)(param_1 + 0x110) != (int *)0x0) {
      uVar4 = (**(code **)(**(int **)(param_1 + 0x110) + 0x28))();
      *(undefined4 *)(param_1 + 0x110) = 0;
    }
    ExceptionList = local_10;
    return uVar4 & 0xffffff00;
  }
  if (DAT_00d6fcd8 == 0) {
    DAT_00d715ac = "error.log";
    uVar4 = FUN_004fe9a0(&local_12,"Create Render device, but Renderer is NULL!!");
    ExceptionList = local_10;
    return uVar4 & 0xffffff00;
  }
  FUN_00538140(FUN_005ed740,0);
  FUN_005efb00(&LAB_005ecac0,0);
  piVar5 = (int *)FUN_0060aa80();
  (**(code **)(*piVar5 + 0x18))();
  iVar3 = FUN_004d95b0(0x2c);
  local_8 = 0;
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_005ef870();
  }
  local_8 = 0xffffffff;
  piVar5 = (int *)FUN_006676e0(uVar6);
  if (*piVar5 == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_spAccum","error.log","..\\Main.cpp",0x236);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    piVar5 = *(int **)(iVar3 + 8);
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar1 = piVar5[1] + -1;
      piVar5[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
      *(undefined4 *)(iVar3 + 8) = 0;
    }
  }
  iVar3 = FUN_00401370(0x164);
  local_8 = 1;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00613520();
  }
  local_8 = 0xffffffff;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_pkRender","error.log","..\\Main.cpp",0x240);
  }
  else {
    *(undefined4 *)(iVar3 + 0x13c) = DAT_00d75940;
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    *(int *)(iVar3 + 0x140) = DAT_00d75748;
    DAT_00d7594c = iVar3;
  }
  (**(code **)(*DAT_00d76b9c + 100))();
  ExceptionList = local_10;
  return (uint)(iVar3 != 0);
}



// --- FUN_005edba0 @ 005edba0 (581 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005edc14) */
/* WARNING: Removing unreachable block (ram,0x005edc21) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005edba0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  if (((*(char *)(param_1 + 0x11c) != '\0') && (*(char *)(param_1 + 0x11e) != '\0')) &&
     (DAT_00d71368 != 0)) {
    if ((DAT_00d71390 != '\0') && (DAT_00d715a4 != 0)) {
      piVar1 = (int *)*DAT_00d715a0;
      local_8 = param_1;
      while (param_1 = local_8, piVar1 != DAT_00d715a0) {
        if (piVar1 == DAT_00d715a0) {
          FUN_004dd294();
        }
        cVar2 = FUN_0057e5e0(piVar1[3]);
        if ((cVar2 != '\0') && (iVar3 = FUN_0087bd80(), *(int *)(iVar3 + 4) != 0)) {
          iVar3 = FUN_0087bd80();
          (**(code **)(iVar3 + 4))();
        }
        FUN_00b36cd0();
      }
    }
    if (DAT_00d7592c == 1) {
      uVar4 = 0;
      while (*(char *)(DAT_00d71368 + 0x21 + uVar4) == '\0') {
        uVar4 = uVar4 + 1;
        if (0x1f < uVar4) {
          return;
        }
      }
      DAT_00d75930 = 2;
    }
    else if (DAT_00d7592c - 8U < 2) {
      local_8 = 0;
      cVar2 = FUN_0057e5a0(0x77);
      if (cVar2 == '\0') {
        cVar2 = FUN_005ef480(*(undefined4 *)(param_1 + 0xf8),&local_8);
        if (cVar2 == '\0') {
          cVar2 = FUN_005ef480(*(undefined4 *)(param_1 + 0xfc),&local_8);
          if (cVar2 == '\0') {
            cVar2 = FUN_0057e5a0(0x75);
            if (cVar2 != '\0') {
              *(undefined1 *)(param_1 + 0x120) = 1;
              return;
            }
          }
          else {
            if (local_8 == 8) {
              iVar3 = 4;
            }
            else if (local_8 == 2) {
              iVar3 = 1;
            }
            else {
              iVar3 = local_8;
              if (local_8 == 0x80) {
                iVar3 = 0x40;
              }
            }
            if (((*(int *)(param_1 + 0x104) == iVar3) &&
                ((NAN(_DAT_00c468a0) || NAN(*(float *)(param_1 + 0x108))) ==
                 (_DAT_00c468a0 == *(float *)(param_1 + 0x108)))) &&
               (*(float *)(param_1 + 0x108) < _DAT_00d71370)) {
              FUN_00606120();
              return;
            }
          }
        }
        else {
          if (local_8 == 8) {
            iVar3 = 4;
          }
          else if (local_8 == 2) {
            iVar3 = 1;
          }
          else {
            iVar3 = local_8;
            if (local_8 == 0x80) {
              iVar3 = 0x40;
            }
          }
          if (((*(int *)(param_1 + 0x100) == iVar3) &&
              ((NAN(_DAT_00c468a0) || NAN(*(float *)(param_1 + 0x108))) ==
               (_DAT_00c468a0 == *(float *)(param_1 + 0x108)))) &&
             (*(float *)(param_1 + 0x108) < _DAT_00d71370)) {
            FUN_006062f0();
            return;
          }
        }
      }
    }
  }
  return;
}



// --- FUN_005eddf0 @ 005eddf0 (101 bytes) ---

void __fastcall FUN_005eddf0(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x11e) != '\0') {
    FUN_009ecc30();
    FUN_009eccc0();
    if (DAT_00d3d7b0 != '\0') {
      (**(code **)(*DAT_00d75948 + 8))();
      cVar1 = (**(code **)(*DAT_00d76b9c + 4))(*(undefined4 *)(DAT_00d71340 + 0xc4));
      if (cVar1 == '\0') {
        (**(code **)(*DAT_00d75948 + 4))();
        FUN_005edba0();
      }
      FUN_006c9d40();
      return;
    }
  }
  return;
}



// --- FUN_005ede60 @ 005ede60 (665 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005ede60(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  char *pcVar7;
  undefined4 ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  char *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7cb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_004fae50(800,600,0x20);
  param_1[0x42] = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c8a148;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x23;
  param_1[0x3f] = 0x2e;
  param_1[0x40] = 4;
  param_1[0x41] = 4;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)((int)param_1 + 0x11e) = 1;
  *(undefined1 *)((int)param_1 + 0x11f) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_005034a0("error.log");
  FUN_005034a0("main.log");
  FUN_005034a0("GameTemp.log");
  piVar2 = (int *)FUN_0060aa80();
  cVar1 = FUN_004fe420("client.ini");
  if (cVar1 == '\0') {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"[Open client.ini faild]\n");
  }
  else {
    (**(code **)(*piVar2 + 8))("client.ini");
  }
  cVar1 = FUN_004fe420("Font.ini");
  if (cVar1 == '\0') {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"[Open Font.ini faild]\n");
  }
  else {
    (**(code **)(*piVar2 + 0xc))("Font.ini");
  }
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  _DAT_00d3b278 = 1.0 / (float)piVar2[9];
  local_1c = (undefined4 *)FUN_005ec360();
  cVar1 = FUN_004fe420("IDC.ini");
  if (cVar1 != '\0') {
    pcVar7 = "IDC.ini";
    FUN_005ebe00("IDC.ini");
    FUN_005ebeb0(pcVar7);
  }
  iVar3 = FUN_005ebe00();
  local_18 = *(char **)(iVar3 + 4);
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
  FUN_004096a0("locate.ini",10);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_18 != (char *)0x0) {
    pcVar4 = (char *)FUN_004fea80("locate_%d.ini",local_18);
    local_18 = pcVar4 + 1;
    pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar7 - (int)local_18);
  }
  ppppuVar5 = (undefined4 ****)local_38[0];
  if (local_24 < 0x10) {
    ppppuVar5 = local_38;
  }
  cVar1 = FUN_004fe420(ppppuVar5);
  if (cVar1 == '\0') {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"[Open locate.ini faild]\n");
  }
  else {
    ppppuVar5 = (undefined4 ****)local_38[0];
    if (local_24 < 0x10) {
      ppppuVar5 = local_38;
    }
    (**(code **)*local_1c)(ppppuVar5);
  }
  FUN_005f1820();
  iVar6 = FUN_005ec8c0();
  iVar3 = *(int *)(iVar6 + 0xa4);
  iVar6 = *(int *)(iVar6 + 0xa8);
  if (iVar3 < piVar2[6]) {
    piVar2[6] = iVar3;
    piVar2[7] = iVar6;
  }
  DAT_00d71354 = piVar2[6];
  if ((iVar3 == DAT_00d71354) && (iVar6 == piVar2[7])) {
    *(undefined1 *)((int)piVar2 + 0xcd) = 1;
  }
  DAT_00d71358 = piVar2[7];
  *(undefined1 *)((int)param_1 + 0xed) = *(undefined1 *)((int)piVar2 + 0xcd);
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005ee100 @ 005ee100 (439 bytes) ---

undefined4 FUN_005ee100(void)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  LPCSTR lpText;
  LPCSTR lpCaption;
  char local_350 [256];
  char local_250 [260];
  char local_14c [260];
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7cd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7134c != 0) {
    ExceptionList = &local_10;
    FUN_00578ac0(local_350,0x100);
    pcVar3 = _strstr(local_350,"EasyFun");
    if (pcVar3 != (char *)0x0) {
      local_14c[0] = '\0';
      FUN_005789d0(&DAT_00c49408,local_14c,0x104);
      local_250[0] = '\0';
      FUN_005789d0(&DAT_00c76c24,local_250,0x104);
      if ((local_14c[0] != '\0') && (local_250[0] != '\0')) {
        FUN_005ec360();
        cVar2 = FUN_005ec040(0x43f4);
        if ((cVar2 == '\0') && (pcVar3 = _strstr(local_14c,"@"), pcVar3 == (char *)0x0)) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_00409840(local_14c);
        local_8 = 0;
        FUN_0060e740(local_48);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_00409840(local_250);
        local_8 = 1;
        FUN_0060e760(local_2c);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_0060e400(1);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  piVar1 = DAT_00d7c4e4;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25fc);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    lpCaption = (LPCSTR)(iVar4 + 4);
  }
  else {
    lpCaption = *(LPCSTR *)(iVar4 + 4);
  }
  iVar4 = (**(code **)(*piVar1 + 0x38))(0x25fb);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    lpText = (LPCSTR)(iVar4 + 4);
  }
  else {
    lpText = *(LPCSTR *)(iVar4 + 4);
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,0);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005ee2c0 @ 005ee2c0 (48 bytes) ---

int FUN_005ee2c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  return param_1;
}



// --- FUN_005ee2f0 @ 005ee2f0 (608 bytes) ---

void FUN_005ee2f0(char *param_1)

{
  char cVar1;
  undefined2 uVar2;
  HANDLE hFindFile;
  DWORD DVar3;
  char *pcVar4;
  int iVar5;
  LPCSTR lpFileName;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  DWORD DVar9;
  DWORD DVar10;
  BOOL BVar11;
  undefined4 *****pppppuVar12;
  char *pcVar13;
  char *pcVar14;
  _WIN32_FIND_DATAA local_180;
  int *local_40;
  int local_3c;
  HANDLE local_38;
  undefined4 ****local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  pcVar14 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7cf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pcVar4 = (char *)FUN_004fea80(&DAT_00c8a64c,param_1);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ****)((uint)local_30[0] & 0xffffff00);
  pcVar13 = pcVar4;
  do {
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar13 - (int)(pcVar4 + 1));
  local_8 = 0;
  pppppuVar12 = (undefined4 *****)local_30[0];
  if (local_1c < 0x10) {
    pppppuVar12 = local_30;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,pppppuVar12);
  iVar5 = -1;
  if (pcVar14 == "ride") {
    iVar5 = 9;
  }
  if (pcVar14 == "npc") {
    iVar5 = 6;
  }
  if (pcVar14 == "char") {
    iVar5 = 4;
  }
  if (pcVar14 == "monster") {
    iVar5 = 5;
  }
  else if (iVar5 == -1) goto LAB_005ee537;
  FUN_009ecf20(iVar5);
  lpFileName = (LPCSTR)FUN_004fea80(".\\%s\\*.kfm",pcVar14);
  local_38 = FindFirstFileA(lpFileName,&local_180);
  if (local_38 != (HANDLE)0xffffffff) {
    do {
      if (local_180.cFileName[0] != '.') {
        uVar6 = FUN_004fea80(".\\%s\\%s",pcVar14,local_180.cFileName);
        local_18 = FUN_00455150(uVar6);
        local_8._0_1_ = 1;
        piVar7 = (int *)FUN_009ee780(&local_18,0);
        if (piVar7 != (int *)0x0) {
          LOCK();
          piVar7[1] = piVar7[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 3;
        local_3c = local_18;
        local_40 = piVar7;
        if (local_18 != 0) {
          uVar2 = *(undefined2 *)(local_18 + -2);
          piVar8 = (int *)(local_18 + -8);
          LOCK();
          iVar5 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            DVar9 = GetCurrentThreadId();
            do {
              DVar10 = 0;
              LOCK();
              DVar3 = DVar9;
              if (DAT_00d5a270 != 0) {
                DVar10 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar10 != 0);
            FUN_00455030(local_3c,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
            pcVar14 = param_1;
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (piVar7 != (int *)0x0) {
          LOCK();
          iVar5 = piVar7[1] + -1;
          piVar7[1] = iVar5;
          UNLOCK();
          if (iVar5 == 0) {
            (**(code **)(*piVar7 + 4))();
          }
        }
      }
      hFindFile = local_38;
      BVar11 = FindNextFileA(local_38,&local_180);
    } while (BVar11 != 0);
    FindClose(hFindFile);
  }
  FUN_009ecf70(DAT_00d4499c);
  pcVar13 = (char *)FUN_004fea80(&DAT_00c8a5f8,pcVar14);
  pcVar14 = pcVar13;
  do {
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar13,(int)pcVar14 - (int)(pcVar13 + 1));
  pppppuVar12 = (undefined4 *****)local_30[0];
  if (local_1c < 0x10) {
    pppppuVar12 = local_30;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_1 + 3,pppppuVar12);
LAB_005ee537:
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_005ee560 @ 005ee560 (89 bytes) ---

undefined4 __fastcall FUN_005ee560(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7d09;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x124,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_005ede60(iVar1);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005ee5c0 @ 005ee5c0 (894 bytes) ---

undefined4 __fastcall FUN_005ee5c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7d1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004fa0b0(&DAT_00c56a3c);
  CreateDirectoryA("ScreenCapture",(LPSECURITY_ATTRIBUTES)0x0);
  CreateDirectoryA("UserSetting",(LPSECURITY_ATTRIBUTES)0x0);
  puVar7 = &DAT_00c56a3c;
  pcVar6 = "pkg.idx";
  FUN_005e6920("pkg.idx",&DAT_00c56a3c);
  FUN_005e6e60(pcVar6,puVar7);
  iVar2 = FUN_005e6920();
  if (0 < *(int *)(iVar2 + 0x78)) {
    FUN_004fe270();
  }
  FUN_005e2620(0,0);
  iVar2 = FUN_00470dc0();
  if (iVar2 != 0) {
    FUN_00470fc0("\\map\\texture\\");
  }
  FUN_009ed170(1,".\\map\\model\\",".\\map\\texture\\");
  FUN_009ed170(3,".\\map\\model\\object\\",".\\map\\texture\\");
  FUN_009ed170(2,".\\map\\sknodemap\\",&DAT_00c4f132);
  FUN_009ed170(4,".\\char\\model\\",".\\char\\texture\\");
  FUN_009ed170(5,".\\monster\\",".\\monster\\texture\\");
  FUN_009ed170(6,".\\npc\\",".\\npc\\texture\\");
  FUN_009ed170(7,".\\npc\\model\\",".\\char\\texture\\");
  FUN_009ed170(9,".\\ride\\",".\\ride\\texture\\");
  FUN_009ed170(8,".\\elf\\model\\",".\\elf\\texture\\");
  FUN_009ed170(0xb,".\\item\\model\\",".\\item\\texture\\");
  FUN_009ed170(10,".\\effect\\model\\",".\\effect\\texture\\");
  FUN_009ed170(0xc,&DAT_00c4f132,".\\Opening\\");
  FUN_009ed170(0x15,".\\chair\\",".\\chair\\texture\\");
  iVar2 = FUN_005ec830();
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x11e) = 0;
    PostQuitMessage(0x12);
    if (*(int **)(param_1 + 0x110) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x110) + 0x28))();
      *(undefined4 *)(param_1 + 0x110) = 0;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_00401370(4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_00c8a1c4;
    }
    iVar2 = FUN_005ec360();
    iVar2 = FUN_005ec360(puVar3,*(undefined4 *)(iVar2 + 4));
    cVar1 = FUN_00b274c0(*(undefined4 *)(iVar2 + 8));
    if (cVar1 != '\0') {
      DAT_00d77ac8 = (undefined4 *)FUN_00401370(4);
      if (DAT_00d77ac8 == (undefined4 *)0x0) {
        DAT_00d77ac8 = (undefined4 *)0x0;
      }
      else {
        *DAT_00d77ac8 = &PTR_FUN_00c8a1f0;
      }
      cVar1 = FUN_005ee100();
      if ((cVar1 != '\0') && (iVar2 = FUN_005ec8c0(), iVar2 != 0)) {
        FUN_005ec360();
        cVar1 = FUN_005ec040(4);
        if (((cVar1 != '\0') ||
            ((cVar1 = FUN_005ed790(), cVar1 != '\0' && (cVar1 = FUN_005ed400(), cVar1 != '\0')))) &&
           (cVar1 = FUN_009ea340(), cVar1 != '\0')) {
          uVar5 = DAT_00d71348;
          FUN_005ef670(DAT_00d71348);
          FUN_006c7a40(uVar5);
          iVar2 = FUN_0060aa80();
          uVar5 = *(undefined4 *)(iVar2 + 0xc4);
          FUN_005ef670(uVar5);
          FUN_006c7700(uVar5);
          iVar2 = FUN_0060aa80();
          uVar5 = *(undefined4 *)(iVar2 + 0xc0);
          FUN_005ef670(uVar5);
          FUN_006c7620(uVar5);
          cVar1 = FUN_00b1e180();
          if ((cVar1 != '\0') && (cVar1 = FUN_005ed1e0(), cVar1 != '\0')) {
            DAT_00d76b9c = (int *)FUN_006c9560();
            iVar2 = *DAT_00d76b9c;
            iVar4 = FUN_005ec360();
            (**(code **)(iVar2 + 0x4c))(*(undefined4 *)(iVar4 + 8));
            iVar2 = *DAT_00d76b9c;
            iVar4 = FUN_005ec360();
            (**(code **)(iVar2 + 0x50))(*(undefined4 *)(iVar4 + 0xc));
            FUN_00610630();
            iVar2 = FUN_00401370(0x18);
            local_8 = 0;
            if (iVar2 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_005f3290();
            }
            *(undefined4 *)(param_1 + 0x10c) = uVar5;
            ExceptionList = local_10;
            return 1;
          }
        }
      }
      FUN_005ec9b0();
      ExceptionList = local_10;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x11e) = 0;
    PostQuitMessage(0x12);
    if (*(int **)(param_1 + 0x110) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x110) + 0x28))();
      *(undefined4 *)(param_1 + 0x110) = 0;
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005ee940 @ 005ee940 (470 bytes) ---

int * __fastcall FUN_005ee940(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 ******local_48 [4];
  undefined4 local_38;
  uint local_34;
  _SYSTEMTIME local_30;
  undefined4 local_20;
  undefined4 ******local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7d38;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x120) == '\0') {
    return (int *)ExceptionList;
  }
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x120) = 0;
  piVar3 = (int *)(**(code **)(*DAT_00d6fcd8 + 0xd4))(0,0);
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  local_18 = piVar3;
  if (piVar3 == (int *)0x0) {
    DAT_00d715ac = "error.log";
    piVar3 = (int *)FUN_004fe9a0(&local_11,"[ScreenCapture] pkPixelData NULL");
    ExceptionList = local_10;
    return piVar3;
  }
  GetLocalTime(&local_30);
  iVar4 = FUN_0060aa80();
  if (*(char *)(iVar4 + 0x16f) == '\0') {
    uVar5 = FUN_004fea80("ScreenCapture/snapshot_%d%02d%02d_%02d%02d%02d.jpg",local_30.wYear,
                         local_30.wMonth,local_30.wDay,local_30.wHour,local_30.wMinute,
                         local_30.wSecond);
    cVar2 = FUN_004da220(uVar5,0);
    if (cVar2 == '\0') {
      FUN_004fead0(uVar5,piVar3);
      goto LAB_005eea80;
    }
  }
  else {
    uVar5 = FUN_004fea80("ScreenCapture/snapshot_%d%02d%02d_%02d%02d%02d.tga",local_30.wYear,
                         local_30.wMonth,local_30.wDay,local_30.wHour,local_30.wMinute,
                         local_30.wSecond);
    cVar2 = FUN_004da220(uVar5,0);
    if (cVar2 == '\0') {
      FUN_009f2670(uVar5,piVar3);
LAB_005eea80:
      if (*(int *)(param_1 + 0x114) != 0) {
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_005000d0("SAVE ");
        FUN_005efb80(uVar5);
        local_1c = local_48[0];
        if (local_34 < 0x10) {
          local_1c = local_48;
        }
        local_20 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        FUN_006703d0();
      }
      piVar6 = piVar3 + 1;
      LOCK();
      iVar4 = *piVar6 + -1;
      *piVar6 = iVar4;
      UNLOCK();
      goto LAB_005eeafa;
    }
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,"[ScreenCapture] file name repeated!");
  piVar1 = piVar3 + 1;
  LOCK();
  iVar4 = *piVar1 + -1;
  piVar6 = (int *)*piVar1;
  *piVar1 = iVar4;
  UNLOCK();
LAB_005eeafa:
  local_8 = 0xffffffff;
  if (iVar4 == 0) {
    piVar6 = (int *)(**(code **)(*piVar3 + 4))();
  }
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_005eeb20 @ 005eeb20 (267 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005eeb20(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 0x118) != 0) {
    fVar2 = (float10)FUN_004d9b40();
    piVar1 = DAT_00d6fcd8;
    _DAT_00d75328 = (float)fVar2;
    FUN_00605bf0();
    (**(code **)(*piVar1 + 0x5c))();
    FUN_005ef780(7);
    (**(code **)(**(int **)(param_1 + 0x118) + 0xc))();
    FUN_005ed490();
    FUN_005ee940();
    FUN_005ef800();
    fVar3 = (float10)FUN_004d9b40();
    _DAT_00d75324 = (float)fVar3;
    fVar3 = fVar3 - (float10)_DAT_00d75328;
    _DAT_00d75318 = (float)fVar3;
    fVar2 = (float10)_DAT_00d7531c;
    if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
      if (fVar2 < (float10)_DAT_00c55ac4) {
        _DAT_00d7531c = (float)fVar3;
        fVar2 = fVar3;
      }
      _sprintf_s(&DAT_00d75330,0x400,"%3.5f",(double)fVar2);
      FUN_009f2a30(1,"Max Render:",&DAT_00d75330);
      fVar3 = (float10)_DAT_00d75318;
    }
    _sprintf_s(&DAT_00d75330,0x400,"%3.5f",(double)fVar3);
    FUN_009f2a30(1,"Render Eval:",&DAT_00d75330);
  }
  return;
}



// --- FUN_005eec30 @ 005eec30 (456 bytes) ---

void __fastcall FUN_005eec30(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  char *pcVar4;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  switch(DAT_00d7592c) {
  case 2:
    if (DAT_00d75744 == (undefined4 *)0x0) {
      FUN_005ef180();
    }
    puVar2 = DAT_00d75744;
    bVar3 = DAT_00d75744 == (undefined4 *)0x0;
    *(undefined4 **)(param_1 + 0x118) = DAT_00d75744;
    if (bVar3) {
      return;
    }
    (**(code **)*puVar2)();
    return;
  case 3:
    pcVar4 = "[CONNECT]";
    puVar1 = &local_5;
    goto LAB_005eec87;
  case 4:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_6,"[LOGIN]");
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    *(undefined4 **)(param_1 + 0x118) = DAT_00d75734;
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    FUN_005f3600();
    puVar2 = DAT_00d75734;
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
      (**(code **)*DAT_00d75734)();
      return;
    }
    break;
  case 5:
    pcVar4 = "[SELECT WORLD SERVER]";
    puVar1 = &local_7;
LAB_005eec87:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(puVar1,pcVar4);
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    *(undefined4 **)(param_1 + 0x118) = DAT_00d75734;
    return;
  case 6:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_8,"[CHARACTER MANAGEMENT]");
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    *(undefined4 **)(param_1 + 0x118) = DAT_00d75734;
    return;
  case 7:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_9,"[Opening]");
    if (DAT_00d75750 == (undefined4 *)0x0) {
      FUN_005efd70();
    }
    *(undefined4 **)(param_1 + 0x118) = DAT_00d75750;
    puVar2 = DAT_00d75750;
    if (DAT_00d75750 == (undefined4 *)0x0) {
      FUN_005efd70();
      (**(code **)*DAT_00d75750)();
      return;
    }
    break;
  case 8:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_a,"[GAME]");
    *(undefined4 **)(param_1 + 0x118) = *(undefined4 **)(param_1 + 0x114);
    puVar2 = *(undefined4 **)(param_1 + 0x114);
    break;
  default:
    goto switchD_005eec4a_default;
  }
  (**(code **)*puVar2)();
switchD_005eec4a_default:
  return;
}



// --- FUN_005eee70 @ 005eee70 (648 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005eee70(int param_1)

{
  char cVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7d50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  fVar3 = (float10)FUN_004d9b40();
  _DAT_00d75328 = (float)fVar3;
  if ((DAT_00d758a4 & 1) == 0) {
    DAT_00d758a4 = DAT_00d758a4 | 1;
    local_8 = 0;
    FUN_006146d0();
    _atexit((_func_4879 *)&LAB_00c3ea90);
    local_8 = 0xffffffff;
  }
  FUN_00614f40();
  if (*(char *)(param_1 + 0x11e) == '\0') {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_005f2400();
    }
  }
  else {
    if (*(int *)(param_1 + 0xf4) != 0) {
      FUN_005f1ad0();
    }
    FUN_009ea500();
    if (DAT_00d75930 != DAT_00d7592c) {
      if (*(int **)(param_1 + 0x118) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x118) + 4))();
        *(undefined4 *)(param_1 + 0x118) = 0;
      }
      DAT_00d7592c = DAT_00d75930;
      FUN_005eec30();
    }
    cVar1 = FUN_004f9a80();
    if (cVar1 != '\0') {
      FUN_004f96f0();
      if (*(char *)(param_1 + 0x11c) != '\0') {
        FUN_004f9b40();
        if (DAT_00d71364 == 0) {
          if ((*(int **)(param_1 + 0xc4))[0x11] == 0) {
            (**(code **)(**(int **)(param_1 + 0xc4) + 0x1c))();
          }
          DAT_00d71364 = *(int *)(*(int *)(param_1 + 0xc4) + 0x44);
        }
        if (DAT_00d71368 == 0) {
          if ((*(int **)(param_1 + 0xc4))[0x10] == 0) {
            (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))();
          }
          DAT_00d71368 = *(int *)(*(int *)(param_1 + 0xc4) + 0x40);
        }
        if (DAT_00d71364 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        if (DAT_00d71368 == 0) {
          ExceptionList = local_10;
          return 1;
        }
      }
      FUN_005eddf0();
      FUN_0060d500();
      uVar2 = 0;
      if (*(short *)(param_1 + 0xd2) != 0) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xcc) + uVar2 * 4) != 0) {
            FUN_0045b550(_DAT_00d7136c,1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(param_1 + 0xd2));
      }
      if (*(int **)(param_1 + 0x118) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x118) + 8))();
      }
      FUN_00a24f03();
      FUN_00610a30();
      fVar4 = (float10)FUN_004d9b40();
      _DAT_00d75324 = (float)fVar4;
      fVar4 = fVar4 - (float10)_DAT_00d75328;
      _DAT_00d75318 = (float)fVar4;
      fVar3 = (float10)_DAT_00d75320;
      if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
        if (fVar3 < (float10)_DAT_00c55ac4) {
          _DAT_00d75320 = (float)fVar4;
          fVar3 = fVar4;
        }
        _sprintf_s(&DAT_00d75330,0x400,"%3.5f",(double)fVar3);
        FUN_009f2a30(1,"Max Logic:",&DAT_00d75330);
        fVar4 = (float10)_DAT_00d75318;
      }
      _sprintf_s(&DAT_00d75330,0x400,"%3.5f",(double)fVar4);
      FUN_009f2a30(1,"Logic Eval:",&DAT_00d75330);
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005ef100 @ 005ef100 (119 bytes) ---

void __fastcall FUN_005ef100(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x110,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d75734 = 0;
  }
  else {
    DAT_00d75734 = FUN_005f7bd0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d75734 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef180 @ 005ef180 (116 bytes) ---

void __fastcall FUN_005ef180(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(8,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d75744 = 0;
  }
  else {
    DAT_00d75744 = FUN_006004f0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d75744 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef200 @ 005ef200 (116 bytes) ---

void __fastcall FUN_005ef200(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x7c,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d75748 = 0;
  }
  else {
    DAT_00d75748 = FUN_00602cd0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d75748 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef280 @ 005ef280 (119 bytes) ---

void __fastcall FUN_005ef280(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xb0,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d75738 = 0;
  }
  else {
    DAT_00d75738 = FUN_006c7e20(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d75738 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef300 @ 005ef300 (119 bytes) ---

void __fastcall FUN_005ef300(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x128,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d7574c = 0;
  }
  else {
    DAT_00d7574c = FUN_00603d60(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d7574c == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef380 @ 005ef380 (116 bytes) ---

void __fastcall FUN_005ef380(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d7573c = 0;
  }
  else {
    DAT_00d7573c = FUN_00a324b0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d7573c == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef400 @ 005ef400 (119 bytes) ---

void __fastcall FUN_005ef400(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x10c,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d75740 = 0;
  }
  else {
    DAT_00d75740 = FUN_009e8b10(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d75740 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef480 @ 005ef480 (79 bytes) ---

undefined4 __thiscall FUN_005ef480(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  bVar2 = (byte)param_2 & 7;
  if (((*(byte *)((param_2 >> 3) + 0x21 + param_1) >> bVar2 & 1) != 0) &&
     ((*(byte *)((param_2 >> 3) + param_1 + 0x41) >> bVar2 & 1) == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *param_3 = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



// --- FUN_005ef4d0 @ 005ef4d0 (120 bytes) ---

void __thiscall FUN_005ef4d0(int param_1,ushort param_2,int *param_3)

{
  if (param_2 < *(ushort *)(param_1 + 10)) {
    if (*param_3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) != 0) {
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) == 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) = *param_3;
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 10) = param_2 + 1;
    if (*param_3 != 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) = *param_3;
      return;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) = *param_3;
  return;
}



// --- FUN_005ef550 @ 005ef550 (30 bytes) ---

undefined4 __thiscall FUN_005ef550(undefined4 param_1,byte param_2)

{
  FUN_005ec960();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005ef580 @ 005ef580 (26 bytes) ---

void FUN_005ef580(undefined4 param_1)

{
  FUN_006064e0(param_1,"OpenFile Error for LoadDB",0);
  return;
}



