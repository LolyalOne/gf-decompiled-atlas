// === GrandFantasia.exe FULL DECOMPILE batch_0404.c (funcs 16121..16160 / 52225) ===

// --- FUN_00816420 @ 00816420 (176 bytes) ---

short * __thiscall FUN_00816420(int param_1,int param_2,short param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  psVar1 = (short *)FUN_00401370(8);
  if (psVar1 != (short *)0x0) {
    *psVar1 = param_3;
    iVar6 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    local_10 = *(int *)(iVar6 + 0x10) + -2;
    local_8 = *(int *)(iVar6 + 0x10) + 0xe;
    local_14 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc) + 0xc;
    iVar4 = (int)param_3;
    uVar8 = 1;
    local_c = (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc)) + -0xc + local_14;
    uVar7 = 0xffffff;
    iVar6 = param_2 + 10000;
    iVar2 = (int)(short)param_2;
    uVar5 = 1;
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar2,1,iVar6,iVar4,0xffffff,1,0);
    uVar3 = FUN_00816310(&local_14,uVar3,iVar2,uVar5,iVar6,iVar4,uVar7,uVar8);
    *(undefined4 *)(psVar1 + 2) = uVar3;
    FUN_009c0d50(uVar3,0);
  }
  return psVar1;
}



// --- FUN_008164d0 @ 008164d0 (178 bytes) ---

undefined4 * __fastcall FUN_008164d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bdcb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CGameHelpWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  *(undefined1 *)((int)param_1 + 199) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = 1;
  FUN_009c0290(0x4a);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00816590 @ 00816590 (495 bytes) ---

void __thiscall FUN_00816590(int param_1,int param_2)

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
  puStack_c = &LAB_00c0bdf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xc2) + 5000;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    uVar3 = FUN_00815a90(*(short *)(param_1 + 0xc2) + 5000);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
  }
  *(short *)(param_1 + 0xc2) = *(short *)(param_1 + 0xc2) + 1;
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
  uVar3 = FUN_00816310(&local_28,local_44,1,*(short *)(param_1 + 0xc4) + 6000,0xffffffff,0xffffff,1,
                       0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_2c < 0x10) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_009cc260(0xffff);
    FUN_009c0d50(*(undefined4 *)(iVar2 + 0x28),0);
    *(short *)(param_1 + 0xc4) = *(short *)(param_1 + 0xc4) + 1;
    FUN_0084c690(&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_00816790 @ 00816790 (2567 bytes) ---

byte __thiscall FUN_00816790(int *param_1,undefined4 param_2)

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
  int iVar11;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0be22;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x3e9,0x24b,"..\\GameHelpWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3eb,0x128,"..\\GameHelpWnd.cpp");
  bVar4 = FUN_0070b390(param_1 + 0x2e,0xfa,"..\\GameHelpWnd.cpp");
  bVar5 = FUN_006d6e80(param_1 + 0x2a,200,"..\\GameHelpWnd.cpp");
  bVar6 = FUN_0070b390(param_1 + 0x2e,0xfa,"..\\GameHelpWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x29,0xca,"..\\GameHelpWnd.cpp");
  bVar8 = FUN_0070b400(param_1 + 0x2c,0x66,"..\\GameHelpWnd.cpp");
  bVar9 = FUN_0070b400(param_1 + 0x2d,0x69,"..\\GameHelpWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x2b,0x4b0,"..\\GameHelpWnd.cpp");
  bVar10 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2166);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_00409840(iVar11);
    local_8 = 0;
    FUN_00816590(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x216a);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_00409840(iVar11);
    local_8 = 1;
    FUN_00816590(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2171);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_00409840(iVar11);
    local_8 = 2;
    FUN_00816590(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x217c);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_00409840(iVar11);
    local_8 = 3;
    FUN_00816590(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2184);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_00409840(iVar11);
    local_8 = 4;
    FUN_00816590(local_34);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_14 = FUN_00816420(0x2167,0x2187);
    if ((param_1[0x33] == 0) || (param_1[0x34] - param_1[0x33] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2168,0x2188);
    if ((param_1[0x33] == 0) || (param_1[0x34] - param_1[0x33] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2169,0x2189);
    if ((param_1[0x33] == 0) || (param_1[0x34] - param_1[0x33] >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x216b,0x218a);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x216c,0x218b);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x216d,0x218c);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x216e,0x218d);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x216f,0x218e);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2170,0x218f);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2172,0x2190);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2173,0x2191);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2174,0x2192);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2175,0x2193);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2176,0x2194);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2177,0x2195);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2178,0x2196);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2179,0x2197);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x217a,0x2198);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x217b,0x2199);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x217d,0x219a);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x217e,0x219b);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x217f,0x219c);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2180,0x219d);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2185,0x21a0);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 5)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    local_14 = FUN_00816420(0x2186,0x21a1);
    if ((param_1[0x33] == 0) || ((uint)(param_1[0x34] - param_1[0x33] >> 2) < 5)) {
      FUN_004dd294();
    }
    FUN_0084c690(&local_14);
    iVar11 = *(int *)(param_1[0x2e] + 8);
    *(byte *)((int)param_1 + 0xc6) = *(byte *)(iVar11 + 0x90) & 1;
    *(byte *)((int)param_1 + 199) = (byte)(*(uint *)(iVar11 + 0x90) >> 1) & 1;
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("GAMEHELPLOG",0);
  }
  ExceptionList = local_10;
  return bVar10;
}



// --- FUN_008171b0 @ 008171b0 (30 bytes) ---

undefined4 __thiscall FUN_008171b0(undefined4 param_1,byte param_2)

{
  FUN_00816130();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008171e0 @ 008171e0 (350 bytes) ---

byte __thiscall FUN_008171e0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2b,500,"..\\TutorialWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x2c,0x1f5,"..\\TutorialWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x2d,0x1f6,"..\\TutorialWnd.cpp");
  bVar5 = FUN_006d6e80(param_1 + 0x2e,0x1f7,"..\\TutorialWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x2f,0x1f8,"..\\TutorialWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x30,0x1f9,"..\\TutorialWnd.cpp");
  bVar8 = FUN_006d6e80(param_1 + 0x31,0x1fa,"..\\TutorialWnd.cpp");
  bVar9 = FUN_006d6e80(param_1 + 0x32,0x1fb,"..\\TutorialWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x33,0x1fc,"..\\TutorialWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x34,100,"..\\TutorialWnd.cpp");
  bVar11 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bf470(0,1);
    FUN_009bf470(1,1);
  }
  return bVar11;
}



// --- FUN_00817340 @ 00817340 (91 bytes) ---

undefined4 FUN_00817340(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\TutorialWnd.cpp",0x68);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 100) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_c);
  }
  return 1;
}



// --- FUN_008173a0 @ 008173a0 (451 bytes) ---

void __thiscall FUN_008173a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
  local_c = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
  local_8 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
  iVar2 = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 8);
  local_10 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 200) + 8);
  iVar4 = *(int *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0xc);
  iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
  iVar6 = *(int *)(iVar5 + 0x18);
  iVar5 = *(int *)(iVar5 + 0x10);
  if ((param_2 != 0) || (param_3 != 0)) {
    local_14 = param_2;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(&local_14,0);
    local_10 = param_3;
    local_14 = iVar2 - iVar1;
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x18))(&local_14,0);
    local_14 = param_2;
    local_10 = iVar6 - iVar5;
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x18))(&local_14,0);
    local_10 = param_3;
    local_14 = iVar4 - iVar3;
    (**(code **)(**(int **)(param_1 + 200) + 0x18))(&local_14,0);
    local_14 = param_2;
    local_10 = param_3;
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x18))(&local_14,0);
    param_2 = param_2 - local_c;
    param_3 = param_3 - local_8;
    local_10 = 0;
    local_14 = param_2;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(&local_14);
    local_10 = 0;
    local_14 = param_2;
    (**(code **)(**(int **)(param_1 + 200) + 0xc))(&local_14);
    local_14 = param_2;
    local_10 = param_3;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))(&local_14);
    local_14 = 0;
    local_10 = param_3;
    (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))(&local_14);
    local_14 = 0;
    local_10 = param_3;
    (**(code **)(**(int **)(param_1 + 0xb4) + 0xc))(&local_14);
    iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0xac) + 8);
    local_10 = *(int *)(iVar1 + 0x18) - *(int *)(iVar2 + 0x10);
    local_14 = *(int *)(iVar1 + 0x14) - *(int *)(iVar2 + 0xc);
    (**(code **)(**(int **)(param_1 + 4) + 0x14))(&local_14);
  }
  return;
}



// --- FUN_00817570 @ 00817570 (162 bytes) ---

short FUN_00817570(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;
  char *pcVar5;
  short local_8;
  
  FUN_009be710(10,0,0);
  FUN_009be620(10,1,0,0);
  uVar2 = DAT_00d44060;
  cVar1 = *param_1;
  local_8 = 0;
  pcVar5 = param_1;
  while (cVar1 != '\0') {
    param_1 = (char *)0x0;
    uVar4 = FUN_004fe630(uVar2,pcVar5,&param_1);
    pcVar5 = pcVar5 + (int)param_1;
    FUN_009be780(uVar4);
    sVar3 = FUN_004dcc30();
    local_8 = local_8 + sVar3;
    cVar1 = *pcVar5;
  }
  return local_8;
}



// --- FUN_00817620 @ 00817620 (69 bytes) ---

void __fastcall FUN_00817620(undefined4 *param_1)

{
  *param_1 = CTutorialWnd::vftable;
  if (param_1[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00817670 @ 00817670 (52 bytes) ---

void __fastcall FUN_00817670(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1[0x29] != 0) {
    iVar2 = FUN_006bc060(param_1[0x29]);
    if ((iVar2 != 0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
      return;
    }
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return;
}



// --- FUN_008176b0 @ 008176b0 (193 bytes) ---

void __fastcall FUN_008176b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_c;
  undefined4 local_8;
  
  if ((param_1[0x29] != 0) && (piVar2 = (int *)FUN_006bc060(param_1[0x29]), piVar2 != (int *)0x0)) {
    local_c = 0;
    local_8 = 0;
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    iVar5 = piVar3[2];
    iVar1 = *piVar3;
    iVar4 = (**(code **)(*piVar2 + 0x20))();
    if (DAT_00d779c4 < *(int *)(iVar4 + 8) + (iVar5 - iVar1)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar5 = piVar3[2];
      iVar1 = *piVar3;
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))();
      local_c = *piVar3 - (iVar5 - iVar1);
    }
    else {
      iVar5 = (**(code **)(*piVar2 + 0x20))();
      local_c = *(int *)(iVar5 + 8);
    }
    iVar5 = (**(code **)(*piVar2 + 0x20))();
    if (*(int *)(iVar5 + 4) < 1) {
      local_8 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar2 + 0x20))();
      local_8 = *(undefined4 *)(iVar5 + 4);
    }
    (**(code **)(*param_1 + 0x1c))(&local_c,1);
  }
  return;
}



// --- FUN_00817780 @ 00817780 (282 bytes) ---

int * __thiscall
FUN_00817780(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0be46;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *param_3;
    *(undefined4 *)(iVar1 + 0x10) = param_3[1];
    *(undefined4 *)(iVar1 + 0x14) = param_3[2];
    *(undefined4 *)(iVar1 + 0x18) = param_3[3];
    *(undefined4 *)(iVar1 + 8) = 0x2000001;
    *(int *)(iVar1 + 4) = *(short *)(param_1 + 0xd4) + 1000;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0x8c) = param_6;
    *(undefined2 *)(iVar1 + 0x88) = param_7;
    *(undefined4 *)(iVar1 + 0x94) = param_8;
    *(undefined4 *)(iVar1 + 0x90) = param_5;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      FUN_009c0d50(piVar3,0);
    }
  }
  *(short *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + 1;
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_008178a0 @ 008178a0 (181 bytes) ---

undefined4 * __fastcall FUN_008178a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0be66;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTutorialWnd::vftable;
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
  *(undefined2 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  local_8 = 1;
  FUN_009c0290(0x48);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00817960 @ 00817960 (1042 bytes) ---

uint __thiscall FUN_00817960(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c [4];
  uint *local_28;
  uint *local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0be80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x29] = param_2;
  param_1[0x2a] = param_3;
  uVar8 = 0;
  local_3c = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x14);
  iVar10 = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18);
  sVar3 = 0;
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_20 = 0;
  local_8 = 0;
  local_38 = iVar10;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_3);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_004ff6b0(iVar5,10,local_2c);
  param_2 = 0;
  while( true ) {
    while( true ) {
      local_14 = uVar8;
      if ((local_28 == (uint *)0x0) || ((uint)(((int)local_24 - (int)local_28) / 0x1c) <= uVar8)) {
        iVar5 = param_1[0x37];
        if ((iVar5 != 0) && (param_1[0x38] - iVar5 >> 2 != 0)) {
          if ((iVar5 == 0) || (param_1[0x38] - iVar5 >> 2 == 0)) {
            FUN_004dd294();
          }
          FUN_009cc260(0xffff);
        }
        FUN_008173a0((int)sVar3,iVar10 - *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18));
        local_18 = (int *)(*(int *)(*(int *)(param_1[0x2c] + 8) + 0x10) + 5);
        local_1c = *(int *)(*(int *)(param_1[0x2c] + 8) + 0xc) + -10;
        (**(code **)(*(int *)param_1[0x34] + 0x10))(&local_1c);
        FUN_008176b0();
        (**(code **)(*param_1 + 0x5c))(1);
        if (local_28 == (uint *)0x0) {
          uVar11 = 0;
          uVar8 = 0;
        }
        else {
          uVar8 = ((int)local_24 - (int)local_28) * -0x6db6db6d;
          uVar11 = ((int)local_24 - (int)local_28) / 0x1c;
        }
        for (; (iVar10 = param_1[0x37], iVar10 != 0 &&
               (uVar8 = param_1[0x38] - iVar10 >> 2, uVar11 < uVar8)); uVar11 = uVar11 + 1) {
          if ((iVar10 == 0) || (uVar8 = param_1[0x38] - iVar10 >> 2, uVar8 <= uVar11)) {
            uVar8 = FUN_004dd294();
          }
          iVar10 = param_1[0x37];
          if (*(int *)(iVar10 + uVar11 * 4) != 0) {
            if ((iVar10 == 0) || ((uint)(param_1[0x38] - iVar10 >> 2) <= uVar11)) {
              FUN_004dd294();
            }
            uVar8 = (**(code **)(**(int **)(param_1[0x37] + uVar11 * 4) + 0x38))(0);
          }
        }
        if (local_28 == (uint *)0x0) {
          ExceptionList = local_10;
          return uVar8;
        }
        if (local_28 != local_24) {
          puVar9 = local_28 + 6;
          do {
            if (0xf < *puVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(puVar9[-5]);
            }
            *puVar9 = 0xf;
            puVar9[-1] = 0;
            *(undefined1 *)(puVar9 + -5) = 0;
            puVar1 = puVar9 + 1;
            puVar9 = puVar9 + 7;
          } while (puVar1 != local_24);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      if (*(uint *)((int)local_28 + param_2 + 0x18) < 0x10) {
        iVar5 = (int)local_28 + param_2 + 4;
      }
      else {
        iVar5 = *(int *)((int)local_28 + param_2 + 4);
      }
      sVar4 = FUN_00817570(iVar5);
      if (sVar3 < sVar4) {
        sVar3 = sVar4;
      }
      local_34 = (int)sVar3;
      iVar5 = param_1[0x37];
      local_30 = iVar10 + 0x10;
      local_38 = iVar10;
      if ((iVar5 == 0) || ((uint)(param_1[0x38] - iVar5 >> 2) <= uVar8)) break;
      if ((iVar5 == 0) || ((uint)(param_1[0x38] - iVar5 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar10 = param_1[0x37];
      if (*(int *)(iVar10 + uVar8 * 4) != 0) {
        if ((iVar10 == 0) || ((uint)(param_1[0x38] - iVar10 >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        local_18 = *(int **)(param_1[0x37] + uVar8 * 4);
        if ((local_28 == (uint *)0x0) || ((uint)(((int)local_24 - (int)local_28) / 0x1c) <= uVar8))
        {
          FUN_004dd294();
        }
        if (*(uint *)((int)local_28 + param_2 + 0x18) < 0x10) {
          iVar10 = (int)local_28 + param_2 + 4;
        }
        else {
          iVar10 = *(int *)((int)local_28 + param_2 + 4);
        }
        (**(code **)(*local_18 + 0x48))(iVar10,DAT_00d44290,1);
      }
      uVar8 = uVar8 + 1;
      param_2 = param_2 + 0x1c;
      iVar10 = local_30;
    }
    if ((local_28 == (uint *)0x0) || ((uint)(((int)local_24 - (int)local_28) / 0x1c) <= local_14)) {
      FUN_004dd294();
    }
    if (*(uint *)((int)local_28 + param_2 + 0x18) < 0x10) {
      pcVar7 = (char *)((int)local_28 + param_2 + 4);
    }
    else {
      pcVar7 = *(char **)((int)local_28 + param_2 + 4);
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    pcVar6 = pcVar7;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
    local_8._0_1_ = 1;
    local_18 = (int *)FUN_00817780(param_1[0x2f],&local_3c,local_58,0,0xffffff,1,0);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_40) break;
    FUN_0084c690(&local_18);
    uVar8 = local_14 + 1;
    param_2 = param_2 + 0x1c;
    iVar10 = local_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_54);
}



// --- FUN_00817d80 @ 00817d80 (1010 bytes) ---

uint __thiscall FUN_00817d80(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  uint *local_24;
  uint *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0be9a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x29] = param_2;
  param_1[0x2a] = param_3;
  uVar9 = 0;
  local_38 = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x14);
  iVar11 = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18);
  sVar4 = 0;
  local_24 = (uint *)0x0;
  local_20 = (uint *)0x0;
  local_1c = 0;
  local_8 = 0;
  local_34 = iVar11;
  FUN_004ff6b0(param_4,10,local_28);
  param_2 = 0;
  while( true ) {
    while( true ) {
      if ((local_24 == (uint *)0x0) || ((uint)(((int)local_20 - (int)local_24) / 0x1c) <= uVar9)) {
        iVar6 = param_1[0x37];
        if ((iVar6 != 0) && (param_1[0x38] - iVar6 >> 2 != 0)) {
          if ((iVar6 == 0) || (param_1[0x38] - iVar6 >> 2 == 0)) {
            FUN_004dd294();
          }
          FUN_009cc260(0xffff);
        }
        FUN_008173a0((int)sVar4,iVar11 - *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18));
        local_14 = *(int *)(*(int *)(param_1[0x2c] + 8) + 0x10) + 5;
        local_18 = *(int *)(*(int *)(param_1[0x2c] + 8) + 0xc) + -10;
        (**(code **)(*(int *)param_1[0x34] + 0x10))(&local_18);
        FUN_008176b0();
        (**(code **)(*param_1 + 0x5c))(1);
        if (local_24 == (uint *)0x0) {
          uVar12 = 0;
          uVar9 = 0;
        }
        else {
          uVar9 = ((int)local_20 - (int)local_24) * -0x6db6db6d;
          uVar12 = ((int)local_20 - (int)local_24) / 0x1c;
        }
        for (; (iVar11 = param_1[0x37], iVar11 != 0 &&
               (uVar9 = param_1[0x38] - iVar11 >> 2, uVar12 < uVar9)); uVar12 = uVar12 + 1) {
          if ((iVar11 == 0) || (uVar9 = param_1[0x38] - iVar11 >> 2, uVar9 <= uVar12)) {
            uVar9 = FUN_004dd294();
          }
          iVar11 = param_1[0x37];
          if (*(int *)(iVar11 + uVar12 * 4) != 0) {
            if ((iVar11 == 0) || ((uint)(param_1[0x38] - iVar11 >> 2) <= uVar12)) {
              FUN_004dd294();
            }
            uVar9 = (**(code **)(**(int **)(param_1[0x37] + uVar12 * 4) + 0x38))(0);
          }
        }
        if (local_24 == (uint *)0x0) {
          ExceptionList = local_10;
          return uVar9;
        }
        if (local_24 != local_20) {
          puVar10 = local_24 + 6;
          do {
            if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(puVar10[-5]);
            }
            *puVar10 = 0xf;
            puVar10[-1] = 0;
            *(undefined1 *)(puVar10 + -5) = 0;
            puVar1 = puVar10 + 1;
            puVar10 = puVar10 + 7;
          } while (puVar1 != local_20);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24);
      }
      if (*(uint *)((int)local_24 + param_2 + 0x18) < 0x10) {
        iVar6 = (int)local_24 + param_2 + 4;
      }
      else {
        iVar6 = *(int *)((int)local_24 + param_2 + 4);
      }
      sVar5 = FUN_00817570(iVar6);
      if (sVar4 < sVar5) {
        sVar4 = sVar5;
      }
      local_30 = (int)sVar4;
      iVar6 = param_1[0x37];
      local_2c = iVar11 + 0x10;
      local_34 = iVar11;
      if ((iVar6 == 0) || ((uint)(param_1[0x38] - iVar6 >> 2) <= uVar9)) break;
      if ((iVar6 == 0) || ((uint)(param_1[0x38] - iVar6 >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      iVar11 = param_1[0x37];
      if (*(int *)(iVar11 + uVar9 * 4) != 0) {
        if ((iVar11 == 0) || ((uint)(param_1[0x38] - iVar11 >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        piVar3 = *(int **)(param_1[0x37] + uVar9 * 4);
        if ((local_24 == (uint *)0x0) || ((uint)(((int)local_20 - (int)local_24) / 0x1c) <= uVar9))
        {
          FUN_004dd294();
        }
        if (*(uint *)((int)local_24 + param_2 + 0x18) < 0x10) {
          iVar11 = (int)local_24 + param_2 + 4;
        }
        else {
          iVar11 = *(int *)((int)local_24 + param_2 + 4);
        }
        (**(code **)(*piVar3 + 0x48))(iVar11,DAT_00d44290,1);
      }
      uVar9 = uVar9 + 1;
      param_2 = param_2 + 0x1c;
      iVar11 = local_2c;
    }
    if ((local_24 == (uint *)0x0) || ((uint)(((int)local_20 - (int)local_24) / 0x1c) <= uVar9)) {
      FUN_004dd294();
    }
    if (*(uint *)((int)local_24 + param_2 + 0x18) < 0x10) {
      pcVar8 = (char *)((int)local_24 + param_2 + 4);
    }
    else {
      pcVar8 = *(char **)((int)local_24 + param_2 + 4);
    }
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    pcVar7 = pcVar8;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar7 - (int)(pcVar8 + 1));
    local_8._0_1_ = 1;
    local_14 = FUN_00817780(param_1[0x2f],&local_38,local_54,0,0xffffff,1,0);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_3c) break;
    FUN_0084c690(&local_14);
    uVar9 = uVar9 + 1;
    param_2 = param_2 + 0x1c;
    iVar11 = local_2c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50);
}



// --- FUN_00818180 @ 00818180 (214 bytes) ---

undefined4 __thiscall FUN_00818180(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 0xd8) {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    cVar3 = FUN_009bf150();
    if (((cVar3 != '\0') && (iVar1 == param_1[0x29])) && (param_1[0x2a] == iVar2)) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    FUN_00817960(iVar1,iVar2);
  }
  else {
    if (iVar1 == 0xd9) {
      cVar3 = FUN_009bf150();
      if (((cVar3 != '\0') && (param_2[1] == param_1[0x29])) && (param_1[0x2a] == param_2[2])) {
        (**(code **)(*param_1 + 0x5c))(0);
        return 1;
      }
      FUN_00817d80(param_2[1],param_2[2],param_2[3]);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      cVar3 = FUN_009bf150();
      if (cVar3 != '\0') {
        (**(code **)(*param_1 + 0x5c))(0);
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_00818260 @ 00818260 (90 bytes) ---

undefined4 * __thiscall FUN_00818260(undefined4 *param_1,byte param_2)

{
  *param_1 = CTutorialWnd::vftable;
  if (param_1[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008182e0 @ 008182e0 (50 bytes) ---

undefined4 FUN_008182e0(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if ((*(int *)(iVar1 + 0xfc) <= (int)param_1 >> 0x1f) &&
     ((*(int *)(iVar1 + 0xfc) < (int)param_1 >> 0x1f || (*(uint *)(iVar1 + 0xf8) < param_1)))) {
    return 0;
  }
  return 1;
}



// --- FUN_00818320 @ 00818320 (19 bytes) ---

void FUN_00818320(undefined4 param_1)

{
  FUN_006d25e0(param_1);
  return;
}



// --- FUN_00818340 @ 00818340 (136 bytes) ---

undefined4 __thiscall FUN_00818340(int param_1,int param_2,undefined4 *param_3)

{
  if (((param_2 == 0xfa1) || (param_2 == 0xfa2)) || (param_2 == 0xfa3)) {
    *param_3 = 2;
    return 1;
  }
  if ((param_2 < 0x15e) || (*(short *)(param_1 + 0xcc) + 0x15e < param_2)) {
    if ((399 < param_2) && (param_2 <= *(short *)(param_1 + 0xce) + 400)) {
      *param_3 = 1;
      return 1;
    }
    if (1 < param_2 - 0x7dcU) {
      return 0;
    }
  }
  *param_3 = 1;
  return 1;
}



// --- FUN_008183d0 @ 008183d0 (36 bytes) ---

undefined4 FUN_008183d0(int param_1)

{
  if (((param_1 < 1) || (3 < param_1)) && (0x17 < param_1 - 0x1bU)) {
    return 0;
  }
  return 1;
}



// --- FUN_00818400 @ 00818400 (52 bytes) ---

void __fastcall FUN_00818400(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_c);
  return;
}



// --- FUN_00818440 @ 00818440 (281 bytes) ---

void __fastcall FUN_00818440(int param_1)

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
    iVar1 = *(int *)(param_1 + 0xf8);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    if (*(int *)(iVar1 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    }
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (iVar2 != 0) {
        local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa8) + 8) + 0x10) -
                   *(int *)((*(int **)(iVar2 + 0x20))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(iVar2 + 0x20) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 0x20) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_00818560 @ 00818560 (128 bytes) ---

void __thiscall FUN_00818560(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      if (param_4 == 0) {
        piVar1 = (int *)FUN_009c0700(param_2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
      }
      else {
        if (param_4 != 1) {
          return;
        }
        piVar1 = (int *)FUN_009c0700(param_2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      if ((*(int *)(piVar1[2] + 0x10) < *(int *)(iVar2 + 0x10)) ||
         (*(int *)(iVar2 + 0x18) < *(int *)(piVar1[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar1 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_008185e0 @ 008185e0 (74 bytes) ---

void __thiscall FUN_008185e0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if ((*(int *)(iVar1 + 0x10) + -3 <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_00818630 @ 00818630 (175 bytes) ---

void __fastcall FUN_00818630(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf;
  sVar3 = *(short *)(param_1 + 0xd0) / 0xf;
  if (sVar3 < sVar2) {
    sVar3 = sVar2;
  }
  *(short *)(param_1 + 0xd2) = sVar3;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xd2));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xd4));
  FUN_009d42e0();
  return;
}



// --- FUN_008186e0 @ 008186e0 (69 bytes) ---

void FUN_008186e0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  if (param_1 == 0) {
    FUN_006e3de0(&local_8,0xbc0,"..\\ElfCollectWnd.cpp");
    FUN_006e3de0(&local_c,0xbc1,"..\\ElfCollectWnd.cpp");
  }
  return;
}



// --- FUN_00818730 @ 00818730 (821 bytes) ---

void __fastcall FUN_00818730(int param_1)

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
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xfa1);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xfa2);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xfa3);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d8);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d8);
    }
    else {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d9);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d9);
    }
    else {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7da);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7da);
    }
    else {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7db);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7db);
    }
    else {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d5);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d5);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d6);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d6);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00818a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x4c))();
      return;
    }
    FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d7);
  }
  return;
}



// --- FUN_00818a70 @ 00818a70 (632 bytes) ---

char __thiscall FUN_00818a70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_00604210();
  uVar4 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    uVar4 = FUN_006d16e0(*(undefined4 *)(*(int *)(param_1 + 0xec) + 0x240),
                         *(undefined4 *)(iVar1 + 0x1c),
                         *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x24c),param_2);
  }
  param_2._3_1_ = '\x01';
  if ((*(int *)(iVar1 + 0xfc) <= (int)uVar4 >> 0x1f) &&
     ((*(int *)(iVar1 + 0xfc) < (int)uVar4 >> 0x1f || (*(uint *)(iVar1 + 0xf8) < uVar4)))) {
    param_2._3_1_ = '\0';
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d5);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d5);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 / 10000,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        uVar2 = 0xff;
      }
      else {
        uVar2 = 0xffffff;
      }
      FUN_009cc260(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d6);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d6);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,((int)uVar4 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        FUN_009cc260(0xff);
      }
      else {
        FUN_009cc260(0xffffff);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0x7d7);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        FUN_009cc260(0xff);
        return '\0';
      }
      FUN_009cc260(0xffffff);
    }
  }
  return param_2._3_1_;
}



// --- FUN_00818cf0 @ 00818cf0 (102 bytes) ---

void __fastcall FUN_00818cf0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00636890(*(undefined2 *)(param_1 + 0xe8),2,*(undefined4 *)(param_1 + 0xe4),0,0,1,0);
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xec) + 0x19c) = 0;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_c);
  return;
}



// --- FUN_00818d60 @ 00818d60 (384 bytes) ---

void __fastcall FUN_00818d60(int param_1)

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
  FUN_00818440();
  iVar4 = 0;
  for (local_10 = 0;
      (uVar5 = local_10, iVar1 = *(int *)(param_1 + 0xf8), iVar1 != 0 &&
      (local_10 < (uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2))); local_10 = local_10 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_10)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4);
    local_1c = 0;
    local_18 = iVar4;
    if (*(int *)(iVar1 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_1c);
    }
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_1c);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    local_8 = iVar4 + (short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    uVar5 = 0;
    while( true ) {
      iVar4 = *(int *)(iVar1 + 0x30);
      local_c = uVar5;
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar4 >> 2) <= uVar5)) break;
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar4 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar1 + 0x30) + uVar5 * 4);
      if (*(char *)(iVar1 + 0x20) != '\0') {
        local_18 = local_8;
        local_1c = 0;
        (**(code **)(**(int **)(iVar4 + 0x20) + 0xc))(&local_1c);
        piVar3 = *(int **)(iVar4 + 0x20);
        if (piVar3 != (int *)0x0) {
          iVar2 = *(int *)(*(int *)(local_14 + 0xb0) + 8);
          if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar2 + 0x10) + -3) ||
             (*(int *)(iVar2 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar3 + 0x38))(uVar6);
          uVar5 = local_c;
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 0x20) + 8);
        local_8 = local_8 + (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
      }
      uVar5 = uVar5 + 1;
      param_1 = local_14;
    }
    iVar4 = local_8;
  }
  *(short *)(param_1 + 0xd0) = (short)iVar4;
  FUN_00818630();
  return;
}



// --- FUN_00818ee0 @ 00818ee0 (123 bytes) ---

void __fastcall FUN_00818ee0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00818560(300,*(short *)(param_1 + 0xca) + 300,0);
  FUN_00818560(0x15e,*(short *)(param_1 + 0xcc) + 0x15e,0);
  local_8 = 0;
  local_c = 0;
  FUN_006e3de0(&local_8,0xbc0,"..\\ElfCollectWnd.cpp");
  FUN_006e3de0(&local_c,0xbc1,"..\\ElfCollectWnd.cpp");
  return;
}



// --- FUN_00818f60 @ 00818f60 (305 bytes) ---

void __thiscall FUN_00818f60(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_c;
  int local_8;
  
  if ((0x15d < param_2) && (param_2 <= *(short *)(param_1 + 0xcc) + 0x15e)) {
    param_2 = param_2 + -0x32;
  }
  if ((param_2 < 300) || (*(short *)(param_1 + 0xca) + 300 < param_2)) {
    return;
  }
  uVar2 = 0;
  do {
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xf8);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar2)) {
        FUN_00818d60();
        if ((int)*(short *)(param_1 + 0xd0) / 0xf < (int)*(short *)(param_1 + 0xd2)) {
          local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
                    *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
          local_c = 0;
          (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
          FUN_00818d60();
          *(undefined2 *)(param_1 + 0xd4) = 0;
        }
        FUN_00818ee0();
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x1c) == param_2) && (*(int *)(iVar1 + 0x24) != 0)) break;
LAB_00819017:
      uVar2 = uVar2 + 1;
    }
    bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
    *(bool *)(iVar1 + 0x20) = bVar3;
    if (!bVar3) {
      FUN_009c0f00(0);
      goto LAB_00819017;
    }
    FUN_009c0f00(3);
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_008190a0 @ 008190a0 (364 bytes) ---

void __thiscall FUN_008190a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = 400;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  do {
    uVar3 = local_c;
    iVar1 = *(int *)(param_1 + 0xf8);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_c)) {
      iVar1 = local_10 + 2 + local_14;
      if (0xe < iVar1) {
        *(short *)(param_1 + 0xd4) = (short)iVar1 + -0xe;
      }
      FUN_00818d60();
      if ((int)*(short *)(param_1 + 0xd0) / 0xf < (int)*(short *)(param_1 + 0xd2)) {
        local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
                   *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_1c);
        FUN_00818d60();
      }
      FUN_00818ee0();
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
    if ((*(int *)(iVar1 + 0x30) != 0) && (*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2 != 0)
       ) {
      *(undefined1 *)(iVar1 + 0x20) = 0;
      FUN_009c0f00(0);
    }
    uVar3 = 0;
    while( true ) {
      iVar2 = *(int *)(iVar1 + 0x30);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar3)) goto LAB_00819177;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      if (param_2 == local_8) break;
      local_8 = local_8 + 1;
      uVar3 = uVar3 + 1;
    }
    *(undefined1 *)(iVar1 + 0x20) = 1;
    local_10 = local_c;
    local_14 = uVar3;
    FUN_009c0f00(3);
    local_8 = local_8 + 1;
LAB_00819177:
    local_c = local_c + 1;
  } while( true );
}



// --- FUN_00819210 @ 00819210 (271 bytes) ---

void __fastcall FUN_00819210(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(int **)(param_1 + 0xb8))[7] < 1) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
  }
  if ((*(char *)(param_1 + 0xc9) == '\0') && (*(int *)(param_1 + 0xc4) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
  }
  if ((*(char *)(param_1 + 200) == '\0') && (*(int *)(param_1 + 0xc0) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  }
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0xf8), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
    if (*(char *)(iVar1 + 0x20) == '\0') {
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        (**(code **)(**(int **)(*(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4) + 0x20) + 0x38))(0);
      }
    }
  }
  FUN_00818d60();
  FUN_00818ee0();
  return;
}



// --- FUN_00819320 @ 00819320 (335 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00819320(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bec0;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(0xfa4);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xfa4);
    }
    else {
      FUN_009ecf20(8);
      local_14 = FUN_00455150("F96002.dds");
      local_8 = 0;
      iVar6 = FUN_009bbd10(&local_14,1);
      iVar3 = local_14;
      local_8 = 0xffffffff;
      if (local_14 != 0) {
        piVar7 = (int *)(local_14 + -8);
        uVar2 = *(undefined2 *)(local_14 + -2);
        LOCK();
        iVar1 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar6 != 0) {
        FUN_009c4920(iVar6);
        uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        (**(code **)(*piVar5 + 0x34))(uVar4);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00819470 @ 00819470 (124 bytes) ---

void __fastcall FUN_00819470(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00818d60();
  if ((int)*(short *)(param_1 + 0xd0) / 0xf < (int)*(short *)(param_1 + 0xd2)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    FUN_00818d60();
    *(undefined2 *)(param_1 + 0xd4) = 0;
  }
  FUN_00818ee0();
  return;
}



// --- FUN_008194f0 @ 008194f0 (492 bytes) ---

void __fastcall FUN_008194f0(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  pvVar2 = *(void **)(param_1 + 0xf8);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xfc) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xfc);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0xf8);
    if (*(void **)(param_1 + 0xfc) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xfc) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xfc) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xfc) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0xf8);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x20));
    if (0xf < *(uint *)(iVar5 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar5 + 8));
    }
    *(undefined4 *)(iVar5 + 0x1c) = 0xf;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  if (*(int *)(iVar5 + 0x24) != 0) {
    FUN_009c0a70(*(int *)(iVar5 + 0x24));
  }
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)(rVar1 + (int)pvVar3);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00819700 @ 00819700 (24 bytes) ---

void __fastcall FUN_00819700(int param_1)

{
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  FUN_008194f0();
  return;
}



