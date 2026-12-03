// === GrandFantasia.exe FULL DECOMPILE batch_0421.c (funcs 16801..16840 / 52225) ===

// --- FUN_0085a430 @ 0085a430 (57 bytes) ---

void __thiscall FUN_0085a430(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_1[0x34];
  }
  else {
    iVar1 = param_1[0x34];
  }
  FUN_00639230(iVar1,param_2 == 0);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0085a480 @ 0085a480 (251 bytes) ---

void __fastcall FUN_0085a480(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e466;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x4c);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *puVar1 = CFriendsWnd::CListMgr::vftable;
    puVar1[0x12] = param_1;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0x10c) = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(0x4c);
  local_8 = 1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *puVar1 = CFriendsWnd::CListMgr::vftable;
    puVar1[0x12] = param_1;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  FUN_00993680(0x44c,0x514,0x4b0,0x13ed,0x13f8,1,0xc,*(undefined4 *)(param_1 + 4));
  FUN_00993680(0x578,0x640,0x5dc,0x17d5,0x17db,1,7,*(undefined4 *)(param_1 + 4));
  ExceptionList = local_10;
  return;
}



// --- FUN_0085a580 @ 0085a580 (46 bytes) ---

undefined4 FUN_0085a580(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00993120(param_1);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) && (*(short *)(iVar1 + 6) != -1)) {
    return *(undefined4 *)(*(int *)(iVar1 + 8) + 8);
  }
  return 0;
}



// --- FUN_0085a5b0 @ 0085a5b0 (289 bytes) ---

void __fastcall FUN_0085a5b0(int param_1)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_1 + 0xa4)) {
  case 0:
    FUN_00996140(*(undefined4 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x115));
    break;
  case 1:
    FUN_00995a70(*(undefined4 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x116));
    break;
  case 2:
    FUN_00995960(*(undefined4 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x115));
    break;
  case 3:
    FUN_00995f30(*(undefined4 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x117));
    break;
  case 5:
    FUN_00995bb0(*(undefined4 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x119));
  }
  FUN_00995840(*(undefined4 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x114));
  if (*(int *)(param_1 + 0x10c) != 0) {
    FUN_009932c0();
    FUN_00993170();
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    FUN_009932c0();
    FUN_00993170();
  }
  *(undefined4 *)(param_1 + 0x11c) = 0;
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
  iVar1 = FUN_00604210();
  if (*(char *)(iVar1 + 0x500) != '\0') {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x67,0x30b7,"..\\FriendsWnd.cpp");
  }
  return;
}



// --- FUN_0085a6f0 @ 0085a6f0 (169 bytes) ---

undefined4 __thiscall FUN_0085a6f0(int param_1,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2;
  if (param_3 == 0) {
    iVar1 = 0x17d5;
    do {
      if (iVar2 == iVar1) {
        iVar2 = iVar1 + -0x17d5 + *(int *)(*(int *)(param_1 + 0x110) + 0x2c);
        goto LAB_0085a778;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x17dc);
  }
  else {
    iVar3 = 0x13ed;
    iVar1 = 0x14b5;
    while ((((iVar2 != iVar3 && (iVar2 != iVar1 + -100)) && (iVar2 != iVar1)) &&
           (iVar2 != iVar1 + 100))) {
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 1;
      if (0x14c0 < iVar1) {
        return 0;
      }
    }
    iVar2 = iVar3 + -0x13ed + *(int *)(*(int *)(param_1 + 0x10c) + 0x2c);
LAB_0085a778:
    iVar2 = FUN_00993120(iVar2);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) && (*(short *)(iVar2 + 6) != -1)) {
      return *(undefined4 *)(*(int *)(iVar2 + 8) + 8);
    }
  }
  return 0;
}



// --- FUN_0085a7a0 @ 0085a7a0 (106 bytes) ---

void __thiscall FUN_0085a7a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x3c);
  if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x10c) + 0x40) - iVar1 >> 2)) {
    if (param_2 < 1) {
      FUN_00993440(-param_2);
    }
    else {
      FUN_009933b0(param_2);
    }
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x10c),0x13ed,0x13f8,*(undefined4 *)(param_1 + 0xf4),
                 *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0xfc),0xd);
  }
  return;
}



// --- FUN_0085a810 @ 0085a810 (106 bytes) ---

void __thiscall FUN_0085a810(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x3c);
  if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40) - iVar1 >> 2)) {
    if (param_2 < 1) {
      FUN_00993440(-param_2);
    }
    else {
      FUN_009933b0(param_2);
    }
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x110),0x17d5,0x17db,*(undefined4 *)(param_1 + 0xf8),
                 *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x100),0xd);
  }
  return;
}



// --- FUN_0085a880 @ 0085a880 (287 bytes) ---

undefined4 __thiscall FUN_0085a880(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x4b0) {
    if (*(int *)(param_1 + 0x13c) == 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x13c) = 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x10c) + 0x40) - iVar1 >> 2)) {
      FUN_00993490(param_3);
      if (*(int *)(param_1 + 0x11c) == -1) {
        return 1;
      }
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x10c),0x13ed,0x13f8,*(undefined4 *)(param_1 + 0xf4),
                   *(int *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0xfc),0xd);
      return 1;
    }
  }
  else {
    if (iVar1 != 0x5dc) {
      return 1;
    }
    if (*(int *)(param_1 + 0x13c) == 1) {
      *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x13c) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40) - iVar1 >> 2)) {
      FUN_00993490(param_3);
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x110),0x17d5,0x17db,*(undefined4 *)(param_1 + 0xf8),
                   *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x100),0xd);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0085a9a0 @ 0085a9a0 (67 bytes) ---

undefined4 __thiscall FUN_0085a9a0(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    if (*(int *)(param_1 + 0x13c) == 1) {
      FUN_0085a7a0(param_2);
      return 1;
    }
    if (*(int *)(param_1 + 0x13c) == 0) {
      FUN_0085a810(param_2);
    }
    return 1;
  }
  return 0;
}



// --- FUN_0085a9f0 @ 0085a9f0 (523 bytes) ---

void __fastcall FUN_0085a9f0(int param_1)

{
  int iVar1;
  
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
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x199);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19e);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),3,0x196,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),4,0x197,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),5,0x1ae,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x19d,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x1a4,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),4000,0x1a4,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1004,0x1a5,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1068,0x1a6,"..\\FriendsWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x10cc,0x1a7,"..\\FriendsWnd.cpp");
  return;
}



// --- FUN_0085ac00 @ 0085ac00 (328 bytes) ---

void __thiscall
FUN_0085ac00(int param_1,undefined4 param_2,char *param_3,short param_4,undefined2 param_5,
            undefined2 param_6,undefined2 param_7,undefined2 param_8,char *param_9,
            undefined1 param_10,undefined2 param_11,undefined1 param_12,undefined2 param_13)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  if (param_4 == 0) {
    local_8 = *(int *)(param_1 + 0x110);
  }
  else {
    if ((param_4 != 1) && (param_4 != 3)) {
      return;
    }
    local_8 = *(int *)(param_1 + 0x10c);
  }
  if ((local_8 != 0) && (puVar2 = (undefined4 *)FUN_004d95b0(0x228), puVar2 != (undefined4 *)0x0)) {
    piVar1 = puVar2 + 1;
    *puVar2 = NiRefObject::vftable;
    *piVar1 = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = CFriendsWnd::SFriendMember::vftable;
    *(undefined1 *)((int)puVar2 + 0x116) = param_10;
    _strcpy_s((char *)(puVar2 + 0x48),0x104,param_9);
    _strcpy_s((char *)(puVar2 + 4),0x104,param_3);
    *(undefined2 *)(puVar2 + 3) = param_8;
    *(undefined2 *)((int)puVar2 + 0xe) = param_5;
    *(undefined2 *)(puVar2 + 0x45) = param_6;
    *(undefined2 *)(puVar2 + 0x89) = param_7;
    *(short *)((int)puVar2 + 0x226) = param_4;
    puVar2[2] = param_2;
    *(undefined2 *)(puVar2 + 0x46) = param_11;
    *(undefined1 *)((int)puVar2 + 0x117) = 0;
    *(undefined1 *)((int)puVar2 + 0x11a) = param_12;
    *(undefined2 *)((int)puVar2 + 0x11e) = param_13;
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



// --- FUN_0085ad50 @ 0085ad50 (186 bytes) ---

void __thiscall FUN_0085ad50(int *param_1,int param_2)

{
  undefined4 ***pppuVar1;
  undefined4 uVar2;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e478;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) goto LAB_0085adef;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009cf100(local_2c);
  if (local_18 != 0) {
    pppuVar1 = (undefined4 ***)local_28[0];
    if (param_1[0x34] == 0) {
      if (local_14 < 0x10) {
        pppuVar1 = local_28;
      }
      uVar2 = 1;
    }
    else {
      if (param_1[0x34] != 1) goto LAB_0085adc9;
      if (local_14 < 0x10) {
        pppuVar1 = local_28;
      }
      uVar2 = 0;
    }
    FUN_0063ac00(pppuVar1,uVar2);
  }
LAB_0085adc9:
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
LAB_0085adef:
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0085ae10 @ 0085ae10 (299 bytes) ---

undefined4 * __fastcall FUN_0085ae10(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e498;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  *param_1 = CFriendsWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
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
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 1;
  *(undefined1 *)((int)param_1 + 0x115) = 0;
  *(undefined1 *)((int)param_1 + 0x116) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  param_1[0x47] = 0;
  param_1[0x4e] = 0xf;
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  local_8 = 1;
  param_1[0x4f] = 1;
  param_1[0x50] = 0;
  FUN_009c0290(0xe);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0085af40 @ 0085af40 (228 bytes) ---

void __fastcall FUN_0085af40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e4b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFriendsWnd::vftable;
  local_8 = 1;
  FUN_009bfbd0("FELLOWSHIP");
  if (param_1[0x43] != 0) {
    FUN_009937f0();
  }
  if (param_1[0x44] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x43] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x43])(1);
    param_1[0x43] = 0;
  }
  if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x44])(1);
    param_1[0x44] = 0;
  }
  if (DAT_00d77350 != (int *)0x0) {
    (**(code **)(*DAT_00d77350 + 0xa4))();
  }
  if (0xf < (uint)param_1[0x4e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x4e] = 0xf;
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0085b030 @ 0085b030 (609 bytes) ---

undefined4 __thiscall FUN_0085b030(int *param_1,undefined4 param_2)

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
  if (cVar1 != '\0') {
    bVar2 = FUN_006e3de0(param_1 + 0x2b,0x65,"..\\FriendsWnd.cpp");
    bVar3 = FUN_006e3de0(param_1 + 0x2c,0x66,"..\\FriendsWnd.cpp");
    bVar4 = FUN_006e3de0(param_1 + 0x2d,0x67,"..\\FriendsWnd.cpp");
    bVar5 = FUN_006e3de0(param_1 + 0x2e,0x69,"..\\FriendsWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x73,0x3458,"..\\FriendsWnd.cpp");
    bVar7 = FUN_006e3de0(param_1 + 0x30,0x73,"..\\FriendsWnd.cpp");
    bVar8 = FUN_006e3de0(param_1 + 0x2f,0x74,"..\\FriendsWnd.cpp");
    bVar9 = FUN_006e3de0(param_1 + 0x31,0xc9,"..\\FriendsWnd.cpp");
    bVar10 = FUN_006e3de0(param_1 + 0x35,0xca,"..\\FriendsWnd.cpp");
    bVar11 = FUN_006e3de0(param_1 + 0x3c,5000,"..\\FriendsWnd.cpp");
    bVar12 = FUN_006d6e80(param_1 + 0x3d,500,"..\\FriendsWnd.cpp");
    bVar13 = FUN_006d6e80(param_1 + 0x3e,600,"..\\FriendsWnd.cpp");
    bVar14 = FUN_006e3de0(param_1 + 0x37,2000,"..\\FriendsWnd.cpp");
    bVar15 = FUN_006e3de0(param_1 + 0x38,0x1004,"..\\FriendsWnd.cpp");
    bVar16 = FUN_006d6e20(param_1 + 0x3f,0x13ed,"..\\FriendsWnd.cpp");
    bVar17 = FUN_006d6e20(param_1 + 0x40,0x17d5,"..\\FriendsWnd.cpp");
    bVar18 = FUN_006e3de0(param_1 + 0x3b,0x10cc,"..\\FriendsWnd.cpp");
    bVar19 = FUN_006e3de0(param_1 + 0x41,0x1130,"..\\FriendsWnd.cpp");
    bVar20 = FUN_006d36d0(param_1[1],0x73,0x3458,"..\\FriendsWnd.cpp");
    bVar21 = FUN_006e3de0(param_1 + 0x30,0x73,"..\\FriendsWnd.cpp");
    if ((bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21) !=
        0) {
      FUN_006d36d0(param_1[1],0x6f,0x198,"..\\FriendsWnd.cpp");
      FUN_0085a9f0();
      FUN_0085a480();
      FUN_009bfcb0();
      FUN_009bfa80("FELLOWSHIP",0);
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0085b2a0 @ 0085b2a0 (133 bytes) ---

undefined4 * __thiscall
FUN_0085b2a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e4d2;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CInviteeDlg::vftable;
  param_1[0x34] = param_2;
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x36) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0085b330 @ 0085b330 (101 bytes) ---

void __thiscall FUN_0085b330(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e4e4;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  FUN_004095b0(&param_3,0,0xffffffff);
  FUN_009ce170();
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0085b3a0 @ 0085b3a0 (340 bytes) ---

void FUN_0085b3a0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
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
  puStack_c = &LAB_00c0e501;
  local_10 = ExceptionList;
  if (DAT_00d77350 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)FUN_00401370(0xd8);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar1;
      FUN_009ce420();
      *puVar1 = CAddDlg::vftable;
      puVar1[0x34] = param_1;
      DAT_00d77350 = puVar1;
    }
    local_8 = 0xffffffff;
    if (puVar1 != (undefined4 *)0x0) {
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
      FUN_009d02a0(local_34,&local_18,3,0,2,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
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
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0085b500 @ 0085b500 (139 bytes) ---

void __thiscall FUN_0085b500(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = FUN_00993120(param_2);
  if (((iVar3 != 0) && (iVar2 = *(int *)(iVar3 + 8), iVar2 != 0)) && (*(short *)(iVar3 + 6) != -1))
  {
    *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(iVar2 + 8);
    pcVar4 = (char *)(iVar2 + 0x10);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0((char *)(iVar2 + 0x10),(int)pcVar4 - (iVar2 + 0x11));
    return;
  }
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  FUN_004096a0(&DAT_00c4f132,0);
  return;
}



// --- FUN_0085b590 @ 0085b590 (122 bytes) ---

int FUN_0085b590(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = FUN_009935f0(param_2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 8);
    pcVar4 = (char *)(iVar2 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (iVar2 + 0x11));
    return param_1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  return param_1;
}



// --- FUN_0085b610 @ 0085b610 (1084 bytes) ---

void __thiscall FUN_0085b610(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  float10 fVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_40 [28];
  undefined4 local_24;
  int local_20;
  int *local_1c;
  longlong local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e513;
  local_10 = ExceptionList;
  if ((param_3 != 0) && (ExceptionList = &local_10, cVar1 = FUN_009bf150(), cVar1 != '\0')) {
    if ((param_2 == 0) || (iVar5 = *(int *)(param_2 + 8), iVar5 == 0)) {
      FUN_009957e0(param_3,*(undefined4 *)(param_1 + 4),300,100);
      ExceptionList = local_10;
      return;
    }
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(param_3);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar3 != (int *)0x0) {
      if ((*(char *)(iVar5 + 0x116) == '\0') && (*(short *)(iVar5 + 0x226) != 0)) {
        if (*(char *)(*(int *)(param_1 + 0x48) + 0x114) != '\0') {
          ExceptionList = local_10;
          return;
        }
        FUN_009957e0(param_3,*(undefined4 *)(param_1 + 4),300,100);
        (**(code **)(*piVar3 + 0x48))(iVar5 + 0x10,0x404040,1);
        (**(code **)(*piVar3 + 0x38))(1);
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(param_3 + 300);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar3 == (int *)0x0) {
          ExceptionList = local_10;
          return;
        }
        iVar5 = *piVar3;
        uVar11 = 1;
        uVar8 = 0x404040;
        uVar2 = FUN_005f96d0(0x322);
        (**(code **)(iVar5 + 0x48))(uVar2,uVar8,uVar11);
        iVar5 = *piVar3;
        uVar2 = 1;
      }
      else {
        if (*(short *)(iVar5 + 0x11e) < 1) {
          pcVar6 = *(code **)(*piVar3 + 0x48);
          uVar2 = 0;
        }
        else {
          local_20 = *DAT_00d7c4e4;
          local_24 = 0;
          local_1c = DAT_00d7c4e4;
          fVar7 = (float10)(**(code **)(local_20 + 100))(*(short *)(iVar5 + 0x11e) + 0x1ce);
          local_18 = (longlong)ROUND(fVar7);
          iVar4 = (**(code **)(local_20 + 0x6c))((undefined4)local_18);
          if (iVar4 == 0) {
            pcVar6 = *(code **)(*piVar3 + 0x48);
            uVar2 = local_24;
          }
          else {
            pcVar6 = *(code **)(*piVar3 + 0x48);
            uVar2 = *(undefined4 *)(iVar4 + 4);
          }
        }
        (*pcVar6)(iVar5 + 0x10,uVar2,1);
        (**(code **)(*piVar3 + 0x38))(1);
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(param_3 + 100);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar3 != (int *)0x0) {
          iVar4 = *piVar3;
          uVar2 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar5 + 0xe),DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar2);
          (**(code **)(*piVar3 + 0x38))(1);
        }
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(param_3 + 200);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar3 != (int *)0x0) {
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xc))
                            ((int)*(short *)(iVar5 + 0xc),*(undefined1 *)(iVar5 + 0xe));
          if (*(uint *)(iVar4 + 0x1c) < 0x10) {
            iVar4 = iVar4 + 8;
          }
          else {
            iVar4 = *(int *)(iVar4 + 8);
          }
          (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
          (**(code **)(*piVar3 + 0x38))(1);
        }
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(param_3 + 300);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar3 != (int *)0x0) {
          iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x140);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(iVar5 + 0x114));
            if (*(uint *)(iVar4 + 0x1c) < 0x10) {
              iVar4 = iVar4 + 8;
            }
            else {
              iVar4 = *(int *)(iVar4 + 8);
            }
            (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
            (**(code **)(*piVar3 + 0x38))(1);
          }
          else if (iVar4 == 1) {
            FUN_00409840(&DAT_00c4f132);
            local_8 = 0;
            FUN_0060e840(*(short *)(iVar5 + 0x118) * 10,local_40,0);
            FUN_006d5370(local_40,DAT_00d44290,1);
            (**(code **)(*piVar3 + 0x38))(1);
            local_8 = 0xffffffff;
            FUN_006703d0();
          }
        }
        uVar11 = 0;
        pTVar10 = &CButton::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(param_3 + 400);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar3 == (int *)0x0) {
          ExceptionList = local_10;
          return;
        }
        if (((*(char *)(iVar5 + 0x11a) == '\0') &&
            (iVar5 = FUN_00604210(), *(short *)(iVar5 + 0x158c) < 10)) &&
           (iVar5 = FUN_00604210(), *(short *)(iVar5 + 0x156c) == 0)) {
          iVar5 = *piVar3;
          uVar2 = 1;
        }
        else {
          iVar5 = *piVar3;
          uVar2 = 0;
        }
      }
      (**(code **)(iVar5 + 0x38))(uVar2);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0085ba50 @ 0085ba50 (407 bytes) ---

void __thiscall FUN_0085ba50(int param_1,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if (param_3 != 0) {
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
    iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 8);
    local_c = *(undefined4 *)(iVar1 + 0xc);
    local_8 = *(int *)(iVar1 + 0x10);
    iVar3 = (int)param_2;
    iVar2 = 0x13ed;
    iVar1 = 0x14b5;
    while ((((iVar3 != iVar2 && (iVar3 != iVar1 + -100)) && (iVar3 != iVar1)) &&
           (iVar3 != iVar1 + 100))) {
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 1;
      if (0x14c0 < iVar1) {
LAB_0085bb31:
        uVar4 = 0;
LAB_0085bb33:
        (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(uVar4);
        return;
      }
    }
    local_8 = local_8 + (iVar2 + -0x13ed) * 0xd;
    FUN_0085b500(iVar2 + -0x13ed + *(int *)(*(int *)(param_1 + 0x10c) + 0x2c),param_3);
    if (0 < *(int *)(param_1 + 0x11c)) {
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x10))(&local_c);
      uVar4 = 1;
      goto LAB_0085bb33;
    }
    goto LAB_0085bb31;
  }
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))();
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  local_c = *(undefined4 *)(iVar1 + 0xc);
  local_8 = *(int *)(iVar1 + 0x10);
  iVar1 = 0x17d5;
  do {
    if (param_2 == iVar1) {
      local_8 = local_8 + (iVar1 + -0x17d5) * 0xd;
      FUN_0085b500(iVar1 + -0x17d5 + *(int *)(*(int *)(param_1 + 0x110) + 0x2c),0);
      if (0 < *(int *)(param_1 + 0x11c)) {
        (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_c);
        (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(1);
        return;
      }
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x17dc);
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x38))(0);
  return;
}



// --- FUN_0085bbf0 @ 0085bbf0 (482 bytes) ---

undefined4 __thiscall FUN_0085bbf0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e535;
  local_10 = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 - 0x13edU < 0x138) {
    ExceptionList = &local_10;
    uVar1 = FUN_0085a6f0(iVar2,1);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
    FUN_0085ba50(iVar2,1);
    *(undefined4 *)(param_1 + 0x13c) = 1;
    if (*(int *)(param_1 + 0x11c) != 0) {
      iVar2 = FUN_009935f0(*(int *)(param_1 + 0x11c));
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x116) != '\0') {
          FUN_00409840(iVar2 + 0x10);
          local_8 = 0;
          FUN_006d23b0(4,*(undefined4 *)(iVar2 + 8),local_2c,0,0,0,0xffffffff);
          *(undefined4 *)(param_1 + 0xa8) = 4;
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        FUN_00409840(iVar2 + 0x10);
        local_8 = 1;
        FUN_006d23b0(5,*(undefined4 *)(iVar2 + 8),local_2c,0,0,0,0xffffffff);
        *(undefined4 *)(param_1 + 0xa8) = 5;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (iVar2 - 0x17d5U < 7) {
    ExceptionList = &local_10;
    uVar1 = FUN_0085a6f0(iVar2,0);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
    FUN_0085ba50(iVar2,0);
    *(undefined4 *)(param_1 + 0x13c) = 0;
    if (*(int *)(param_1 + 0x11c) != 0) {
      iVar2 = FUN_009935f0(*(int *)(param_1 + 0x11c));
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        FUN_00409840(iVar2 + 0x10);
        local_8 = 2;
        FUN_006d23b0(6,*(undefined4 *)(iVar2 + 8),local_48,0,0,0,0xffffffff);
        FUN_006703d0();
        *(undefined4 *)(param_1 + 0xa8) = 6;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0085bde0 @ 0085bde0 (1682 bytes) ---

undefined4 __thiscall FUN_0085bde0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\FriendsWnd.cpp",0x1d2);
    return 0;
  }
  uVar3 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar3 < 0x579) {
    if (uVar3 == 0x578) {
      FUN_00993380();
LAB_0085c173:
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x110),0x17d5,0x17db,*(undefined4 *)(param_1 + 0xf8),
                   *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x100),0xd);
      return 1;
    }
    if (0x73 < uVar3) {
      if (uVar3 < 0xcb) {
        if (uVar3 == 0xca) {
          FUN_0085b3a0(1);
          return 1;
        }
        if (uVar3 == 0x74) {
          (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
          iVar4 = FUN_004dcc30();
          iVar2 = FUN_00604210();
          if (*(int *)(iVar2 + 0x1c) < iVar4) {
            FUN_009c0f00(0);
            FUN_009c0fe0();
            (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
            uVar5 = FUN_004dcc30();
            local_28 = FUN_004fea80(&DAT_00c89c54,uVar5);
            local_30 = 2;
            local_2c = 0x38b8;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
            return 1;
          }
          cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
          if (cVar1 == '\0') {
            return 1;
          }
          FUN_00995e80(0xeb,*(undefined4 *)(param_1 + 0xbc));
          return 1;
        }
        if (uVar3 == 0xc9) {
          FUN_0085b3a0(0);
          return 1;
        }
      }
      else {
        if (uVar3 == 0x44c) {
          FUN_00993380();
          FUN_00995dd0(*(undefined4 *)(param_1 + 0x10c),0x13ed,0x13f8,
                       *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0x11c),
                       *(undefined4 *)(param_1 + 0xfc),0xd);
          return 1;
        }
        if (uVar3 == 0x514) {
          FUN_00993400();
          FUN_00995dd0(*(undefined4 *)(param_1 + 0x10c),0x13ed,0x13f8,
                       *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0x11c),
                       *(undefined4 *)(param_1 + 0xfc),0xd);
          return 1;
        }
      }
      goto switchD_0085be4f_caseD_6;
    }
    if (uVar3 == 0x73) {
      iVar4 = FUN_00604210();
      if (0xf < *(int *)(iVar4 + 0x1c)) {
        FUN_00995e80(0xd5,*(undefined4 *)(param_1 + 0xc0));
        return 1;
      }
      FUN_009c0f00(0);
      FUN_009c0fe0();
      puVar6 = &local_24;
      local_24 = 2;
      local_20 = 0x234a;
      local_1c = &DAT_00c4f132;
      uVar5 = 7;
LAB_0085c45c:
      (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
      return 1;
    }
    switch(uVar3) {
    case 5:
      FUN_009c0f00(*(int *)(*(int *)(param_1 + 0xdc) + 0x3c) != 1);
      break;
    default:
      goto switchD_0085be4f_caseD_6;
    case 0x65:
      FUN_009c0f00(1);
      FUN_009c0fe0();
      return 1;
    case 0x66:
      FUN_00995e80(0x3e,*(undefined4 *)(param_1 + 0xb0));
      return 1;
    case 0x67:
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x49c) == 0) {
        FUN_009c0f00(0);
        FUN_009c0fe0();
        local_18 = 2;
        local_14 = 0x281b;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        return 1;
      }
      FUN_00995e80(0x73,*(undefined4 *)(param_1 + 0xb4));
      return 1;
    case 0x69:
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
      if (cVar1 == '\0') {
        return 1;
      }
      FUN_00995e80(0x8d,*(undefined4 *)(param_1 + 0xb8));
      return 1;
    }
  }
  else {
    if (0x1004 < uVar3) {
      if (0x1130 < uVar3) {
        if (uVar3 == 5000) {
          puVar6 = &local_c;
          local_c = 0x3ea;
          local_8 = 1;
          uVar5 = 0xe;
          goto LAB_0085c45c;
        }
        goto switchD_0085be4f_caseD_6;
      }
      if (uVar3 == 0x1130) {
        uVar3 = (uint)(*(int *)(param_1 + 0x140) == 0);
        *(uint *)(param_1 + 0x140) = uVar3;
        if (uVar3 == 0) {
          uVar5 = 0x1a7;
        }
        else {
          if (uVar3 != 1) goto LAB_0085bf60;
          uVar5 = 0x3d4;
        }
        uVar5 = FUN_005f96d0(uVar5);
        FUN_009c15e0(uVar5);
        FUN_0085a5b0();
        return 1;
      }
      if (uVar3 == 0x1068) {
        *(bool *)(param_1 + 0x117) = *(char *)(param_1 + 0x117) != '\x01';
        *(undefined4 *)(param_1 + 0xa4) = 3;
        FUN_0085a5b0();
        return 1;
      }
      if (uVar3 != 0x10cc) goto switchD_0085be4f_caseD_6;
      if (*(int *)(param_1 + 0x140) == 0) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(bool *)(param_1 + 0x118) = *(char *)(param_1 + 0x118) == '\0';
        FUN_0085a5b0();
        return 1;
      }
      if (*(int *)(param_1 + 0x140) == 1) {
        *(undefined4 *)(param_1 + 0xa4) = 5;
        *(bool *)(param_1 + 0x119) = *(char *)(param_1 + 0x119) == '\0';
        FUN_0085a5b0();
        return 1;
      }
      goto LAB_0085bf60;
    }
    if (uVar3 == 0x1004) {
      *(undefined4 *)(param_1 + 0xa4) = 2;
      *(bool *)(param_1 + 0x115) = *(char *)(param_1 + 0x115) != '\x01';
      FUN_0085a5b0();
      return 1;
    }
    if (0x834 < uVar3) {
      if (uVar3 == 0x898) {
        local_48 = 0xd8;
        local_44 = 0xe;
        local_40 = 0x20df;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_48);
        return 1;
      }
      if (uVar3 == 4000) {
        *(undefined4 *)(param_1 + 0xa4) = 1;
        *(bool *)(param_1 + 0x116) = *(char *)(param_1 + 0x116) != '\x01';
        FUN_0085a5b0();
        return 1;
      }
switchD_0085be4f_caseD_6:
      if (uVar3 - 0x13ed < 0x138) {
        FUN_0085ba50(uVar3,1);
        *(undefined4 *)(param_1 + 0x13c) = 1;
        return 1;
      }
      if (6 < uVar3 - 0x17d5) {
        if (((uVar3 - 0x157d < 0xc) && (iVar4 = FUN_00993120(uVar3 - 0x157d), iVar4 != 0)) &&
           (*(int *)(iVar4 + 8) != 0)) {
          FUN_0063c700(*(undefined4 *)(*(int *)(iVar4 + 8) + 8));
          return 1;
        }
        return 1;
      }
      FUN_0085ba50(uVar3,0);
      *(undefined4 *)(param_1 + 0x13c) = 0;
      return 1;
    }
    if (uVar3 == 0x834) {
      local_3c = 0xd8;
      local_38 = 0xe;
      local_34 = 0x20de;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_3c);
      return 1;
    }
    if (uVar3 == 0x640) {
      FUN_00993400();
      goto LAB_0085c173;
    }
    if (uVar3 != 2000) goto switchD_0085be4f_caseD_6;
  }
  *(bool *)(param_1 + 0x114) = *(int *)(*(int *)(param_1 + 0xdc) + 0x3c) == 0;
LAB_0085bf60:
  FUN_0085a5b0();
  return 1;
}



// --- FUN_0085c500 @ 0085c500 (519 bytes) ---

void FUN_0085c500(undefined4 ***param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 local_50 [4];
  undefined4 **local_4c [5];
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e56d;
  local_10 = ExceptionList;
  iVar3 = 0;
  if (DAT_00d77874 == 0) {
    bVar4 = *(short *)((int)param_1 + 0x4c) == 1;
    param_1 = (undefined4 ***)CONCAT31(param_1._1_3_,bVar4);
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0xe0);
    local_8 = 0;
    if (local_14 != 0) {
      iVar3 = FUN_00928fc0(*(undefined4 *)(iVar1 + 0x10),param_2,param_1);
    }
    local_8 = 0xffffffff;
    if (iVar3 != 0) {
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 1;
      FUN_004ff490(&DAT_00c9a770);
      local_8._0_1_ = 2;
      FUN_006829f0(local_50,iVar1 + 0x14,&DAT_00c455b4);
      if (bVar4) {
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_38 < 0x10) {
          param_1 = local_4c;
        }
        else {
          param_1 = (undefined4 ***)local_4c[0];
        }
        FUN_0084c690(&param_1);
        uVar5 = 0x3d8d;
      }
      else {
        local_8 = CONCAT31(local_8._1_3_,4);
        if (local_38 < 0x10) {
          param_1 = local_4c;
        }
        else {
          param_1 = (undefined4 ***)local_4c[0];
        }
        FUN_0084c690(&param_1);
        uVar5 = 0x3d94;
      }
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar5);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004fef90(local_34,iVar1);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
      local_18 = 0;
      local_14 = 0;
      FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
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
      *(undefined1 *)(iVar3 + 0xbe) = 0;
      FUN_00770f50();
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0085c710 @ 0085c710 (1711 bytes) ---

undefined4 __thiscall FUN_0085c710(int *param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puStack_f8;
  uint uStack_f4;
  int iStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  char *pcStack_e4;
  undefined4 ******ppppppuStack_e0;
  undefined1 local_d0 [28];
  undefined1 local_b4 [4];
  undefined4 ******local_b0 [5];
  uint local_9c;
  undefined1 local_98 [4];
  undefined4 ******local_94 [5];
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  ushort *local_40;
  char *local_3c;
  char *local_38;
  ushort *local_34;
  ushort *local_30;
  undefined2 *local_2c;
  ushort *local_28;
  undefined2 *local_24;
  undefined4 local_20;
  undefined2 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e5a3;
  local_10 = ExceptionList;
  iVar6 = *param_2;
  if (iVar6 < 0x110) {
    if (iVar6 == 0x10f) {
      if (DAT_00d77874 == 0) {
        return 1;
      }
      ppppppuStack_e0 = (undefined4 ******)0x85cac1;
      ExceptionList = &local_10;
      FUN_00929120();
      ExceptionList = local_10;
      return 1;
    }
    switch(iVar6) {
    case 0x28:
      ppppppuStack_e0 = (undefined4 ******)param_2[2];
      pcStack_e4 = (char *)param_2[1];
      puStack_e8 = (undefined4 *)0x85caa9;
      ExceptionList = &local_10;
      FUN_0085c500();
      ExceptionList = local_10;
      return 1;
    default:
      return 1;
    case 0x35:
      goto switchD_0085c760_caseD_35;
    case 0x36:
      iVar6 = param_2[1];
      uVar7 = 0;
      ExceptionList = &local_10;
      while( true ) {
        iVar4 = *(int *)(iVar6 + 0x18);
        if (iVar4 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        if ((uint)(*(int *)(iVar6 + 0x1c) - iVar4 >> 2) <= uVar7) break;
        pcStack_e4 = (char *)0x85c797;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        iVar4 = FUN_0060f2a0();
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          param_2 = (int *)(iVar4 + 4);
        }
        else {
          param_2 = *(int **)(iVar4 + 4);
        }
        pcStack_e4 = (char *)0x85c7b4;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_14 = FUN_0060f2a0();
        if (*(uint *)(local_14 + 0x18) < 0x10) {
          local_14 = local_14 + 4;
        }
        else {
          local_14 = *(int *)(local_14 + 4);
        }
        pcStack_e4 = (char *)0x85c7d1;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_34 = (ushort *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c7e0;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_3c = (char *)FUN_005f9320();
        pcStack_e4 = (char *)0x85c7ef;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_28 = (ushort *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c7fe;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_38 = (char *)FUN_005f9320();
        pcStack_e4 = (char *)0x85c80a;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_30 = (ushort *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c816;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_40 = (ushort *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c822;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_24 = (undefined2 *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c82e;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_2c = (undefined2 *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c83a;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        local_1c = (undefined2 *)FUN_00629ac0();
        pcStack_e4 = (char *)0x85c846;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        puVar3 = (undefined4 *)FUN_0060f2f0();
        ppppppuStack_e0 = (undefined4 ******)(uint)*local_34;
        pcStack_e4 = (char *)(uint)CONCAT11((char)(*local_34 >> 8),*local_3c != '\0');
        puStack_e8 = (undefined4 *)(uint)*local_28;
        uStack_ec = (uint)CONCAT11((char)(*local_28 >> 8),*local_38 != '\0');
        iStack_f0 = (int)param_2;
        uStack_f4 = (uint)*local_30;
        puStack_f8 = (undefined4 *)(uint)*local_40;
        FUN_0085ac00(*puVar3,local_14,*local_1c,*local_2c,*local_24);
        uVar7 = uVar7 + 1;
      }
      ExceptionList = local_10;
      return 1;
    case 0x37:
      ppppppuStack_e0 = (undefined4 ******)param_2[2];
      iVar6 = param_2[1];
      pcStack_e4 = (char *)0x85c953;
      ExceptionList = &local_10;
      FUN_00409840();
      ppppppuStack_e0 = (undefined4 ******)0x2754;
      local_8 = 0;
      pcStack_e4 = (char *)0x85c968;
      ppppppuStack_e0 = (undefined4 ******)FUN_005f96d0();
      pcStack_e4 = (char *)0x85c974;
      FUN_00409840();
      local_8._0_1_ = 1;
      if (local_9c < 0x10) {
        local_b0[0] = local_b0;
      }
      puStack_e8 = (undefined4 *)local_98;
      pcStack_e4 = "%s";
      uStack_ec = 0x85c99f;
      ppppppuStack_e0 = local_b0[0];
      FUN_004ff500();
      uStack_ec = 0xf0;
      iStack_f0 = 0x85c9a9;
      iVar4 = FUN_00401370();
      local_8._0_1_ = 2;
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        local_1c = (undefined2 *)&puStack_f8;
        FUN_00409770(local_b4);
        iVar6 = FUN_0085b2a0(iVar6);
      }
      local_8._0_1_ = 1;
      uVar1 = (undefined1)local_8;
      local_8._0_1_ = 1;
      if (iVar6 != 0) {
        local_18 = 0;
        local_14 = 0;
        if (local_80 < 0x10) {
          local_94[0] = local_94;
        }
        pcStack_e4 = (char *)0x85ca0b;
        ppppppuStack_e0 = local_94[0];
        FUN_00409840();
        ppppppuStack_e0 = (undefined4 ******)0x0;
        pcStack_e4 = (char *)0x0;
        puStack_e8 = (undefined4 *)0x0;
        uStack_ec = 1;
        iStack_f0 = 0;
        uStack_f4 = 3;
        puStack_f8 = &local_18;
        local_8._0_1_ = 3;
        FUN_009d02a0(local_d0);
        local_8._0_1_ = 1;
        ppppppuStack_e0 = (undefined4 ******)0x85ca38;
        FUN_006703d0();
        ppppppuStack_e0 = (undefined4 ******)0x0;
        pcStack_e4 = (char *)0x24f;
        puStack_e8 = (undefined4 *)0x85ca4b;
        pcStack_e4 = (char *)FUN_005f96d0();
        puStack_e8 = (undefined4 *)0x127;
        uStack_ec = 0x85ca58;
        puStack_e8 = (undefined4 *)FUN_005f96d0();
        uStack_ec = 0x85ca60;
        FUN_009ce5a0();
        ppppppuStack_e0 = (undefined4 ******)0x85ca67;
        FUN_009ce170();
        uVar1 = (undefined1)local_8;
      }
      local_8._0_1_ = uVar1;
      ppppppuStack_e0 = (undefined4 ******)0x85ca72;
      FUN_006703d0();
      ppppppuStack_e0 = (undefined4 ******)0x85ca7d;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 0x48:
      ppppppuStack_e0 = (undefined4 ******)param_2[1];
      pcStack_e4 = (char *)0x85c8fb;
      ExceptionList = &local_10;
      FUN_00995ef0();
      ppppppuStack_e0 = (undefined4 ******)0x0;
      pcStack_e4 = (char *)0x85c90a;
      (**(code **)(*(int *)param_1[0x3d] + 0x38))();
      pcStack_e4 = (char *)0x0;
      puStack_e8 = (undefined4 *)0x85c919;
      (**(code **)(*(int *)param_1[0x3e] + 0x38))();
      puStack_e8 = (undefined4 *)param_1[0x43];
      uStack_ec = 0x85c927;
      FUN_009958b0();
      puStack_e8 = (undefined4 *)param_1[0x44];
      uStack_ec = 0x85c935;
      FUN_009958b0();
      puStack_e8 = (undefined4 *)0x85c93c;
      FUN_0085a5b0();
      ExceptionList = local_10;
      return 1;
    case 0xa9:
      if (DAT_00d77874 == 0) {
        return 1;
      }
      ppppppuStack_e0 = (undefined4 ******)0x85ca95;
      ExceptionList = &local_10;
      FUN_009290d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  if (iVar6 < 0x3ea) {
    if (iVar6 == 0x3e9) {
      ppppppuStack_e0 = (undefined4 ******)0x0;
      pcStack_e4 = "FELLOWSHIP";
      puStack_e8 = (undefined4 *)0x85cbba;
      ExceptionList = &local_10;
      FUN_009bfa80();
      ppppppuStack_e0 = (undefined4 ******)0x85cbc1;
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        ppppppuStack_e0 = (undefined4 ******)0x85cbcc;
        FUN_009bfcb0();
      }
      ppppppuStack_e0 = (undefined4 ******)0x1;
      pcStack_e4 = (char *)0x85cbd7;
      (**(code **)(*param_1 + 0x5c))();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar6 != 0x110) {
      return 1;
    }
    ppppppuStack_e0 = (undefined4 ******)0x85cae9;
    ExceptionList = &local_10;
    iVar4 = FUN_00604210();
    iVar6 = 0;
    param_2 = (int *)0x0;
    if (*(int *)(iVar4 + 0x13c) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if ((uint)(*(int *)(iVar4 + 0x140) - *(int *)(iVar4 + 0x13c) >> 2) < 2) {
      ExceptionList = local_10;
      return 1;
    }
    ppppppuStack_e0 = (undefined4 ******)0x0;
    pcStack_e4 = (char *)0x85cb1d;
    piVar5 = (int *)FUN_0060f2f0();
    if (*piVar5 != *(int *)(iVar4 + 0x114)) {
      ExceptionList = local_10;
      return 1;
    }
    for (uVar7 = 1;
        (*(int *)(iVar4 + 0x13c) != 0 &&
        (uVar7 < (uint)(*(int *)(iVar4 + 0x140) - *(int *)(iVar4 + 0x13c) >> 2))); uVar7 = uVar7 + 1
        ) {
      pcStack_e4 = (char *)0x85cb4b;
      ppppppuStack_e0 = (undefined4 ******)uVar7;
      piVar5 = (int *)FUN_0060f2f0();
      if ((*piVar5 != 0) && (param_2 = (int *)((int)param_2 + 1), iVar6 == 0)) {
        pcStack_e4 = (char *)0x85cb60;
        ppppppuStack_e0 = (undefined4 ******)uVar7;
        piVar5 = (int *)FUN_0060f2f0();
        iVar6 = *piVar5;
      }
    }
    if ((int)param_2 < 2) {
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      ppppppuStack_e0 = (undefined4 ******)0x9;
      puStack_e8 = (undefined4 *)0x85cba4;
      pcStack_e4 = (char *)iVar6;
      FUN_00637b30();
      ExceptionList = local_10;
      return 1;
    }
    ppppppuStack_e0 = (undefined4 ******)0x100;
    pcStack_e4 = (char *)0x85cb7f;
    (**(code **)(*DAT_00d76b9c + 8))();
    pcStack_e4 = (char *)&local_20;
    local_20 = 0x3ed;
    puStack_e8 = (undefined4 *)0x100;
  }
  else if (iVar6 == 0x3ea) {
    ppppppuStack_e0 = (undefined4 ******)0xca1060;
    pcStack_e4 = (char *)0x85cd7c;
    ExceptionList = &local_10;
    FUN_009bfbd0();
    ppppppuStack_e0 = (undefined4 ******)0x0;
    pcStack_e4 = (char *)0x85cd87;
    (**(code **)(*param_1 + 0x5c))();
    local_60 = param_1[0x2a];
    pcStack_e4 = (char *)&local_64;
    local_64 = 0xdf;
    puStack_e8 = (undefined4 *)0x46;
  }
  else {
    if (iVar6 == 0x3ec) {
      ppppppuStack_e0 = (undefined4 ******)param_1[0x43];
      pcStack_e4 = (char *)0x85cd67;
      ExceptionList = &local_10;
      FUN_009958b0();
      ppppppuStack_e0 = (undefined4 ******)0x85cd6e;
      FUN_0085a5b0();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar6 != 0x3ed) {
      return 1;
    }
    ppppppuStack_e0 = (undefined4 ******)0x85cc02;
    ExceptionList = &local_10;
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      ppppppuStack_e0 = (undefined4 ******)&local_4c;
      local_4c = 0x3ea;
      local_48 = 1;
      pcStack_e4 = (char *)0xe;
      puStack_e8 = (undefined4 *)0x85cc23;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 1;
    }
    ppppppuStack_e0 = (undefined4 ******)0x3e;
    pcStack_e4 = (char *)0x85cc31;
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))();
    if (cVar2 == '\0') {
      pcStack_e4 = (char *)0x8d;
      puStack_e8 = (undefined4 *)0x85cc5c;
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))();
      if (cVar2 != '\0') {
        puStack_e8 = &local_74;
        local_74 = 0x3ea;
        local_70 = 1;
        uStack_ec = 0x8d;
        iStack_f0 = 0x85cc80;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ExceptionList = local_10;
        return 1;
      }
      puStack_e8 = (undefined4 *)0x73;
      uStack_ec = 0x85cc8e;
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))();
      if (cVar2 == '\0') {
        pcStack_e4 = (char *)0xd5;
        puStack_e8 = (undefined4 *)0x85ccb9;
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))();
        if (cVar2 != '\0') {
          puStack_e8 = &local_7c;
          local_7c = 0x3ea;
          local_78 = 1;
          uStack_ec = 0xd5;
          iStack_f0 = 0x85ccdd;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          ExceptionList = local_10;
          return 1;
        }
        puStack_e8 = (undefined4 *)0xeb;
        uStack_ec = 0x85ccee;
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))();
        if (cVar2 == '\0') {
          pcStack_e4 = (char *)&local_44;
          local_44 = 0x3e9;
          puStack_e8 = (undefined4 *)0xe;
          uStack_ec = 0x85cd24;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          uStack_ec = 0;
          iStack_f0 = 0x85cd33;
          (**(code **)(*(int *)param_1[0x3d] + 0x38))();
          iStack_f0 = 0;
          uStack_f4 = 0x85cd42;
          (**(code **)(*(int *)param_1[0x3e] + 0x38))();
          uStack_f4 = param_1[0x43];
          puStack_f8 = (undefined4 *)0x85cd50;
          FUN_009958b0();
          uStack_f4 = 0x85cd57;
          FUN_0085a5b0();
          ExceptionList = local_10;
          return 1;
        }
        pcStack_e4 = (char *)&local_54;
        local_54 = 0x3ea;
        local_50 = 1;
        puStack_e8 = (undefined4 *)0xeb;
      }
      else {
        pcStack_e4 = (char *)&local_6c;
        local_6c = 0x3ea;
        local_68 = 1;
        puStack_e8 = (undefined4 *)0x73;
      }
    }
    else {
      pcStack_e4 = (char *)&local_5c;
      local_5c = 0x3ea;
      local_58 = 1;
      puStack_e8 = (undefined4 *)0x3e;
    }
  }
  uStack_ec = 0x85cdaa;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  ExceptionList = local_10;
  return 1;
switchD_0085c760_caseD_35:
  ExceptionList = &local_10;
  if (param_1[0x42] == -1) {
    ExceptionList = &local_10;
    param_1[0x42] = param_2[1];
  }
  ppppppuStack_e0 = (undefined4 ******)0x85c8c4;
  iVar6 = FUN_00717c70();
  if (0 < iVar6) {
    ppppppuStack_e0 = (undefined4 ******)0x85c8cf;
    FUN_009937f0();
  }
  ppppppuStack_e0 = (undefined4 ******)0x85c8dc;
  iVar6 = FUN_00717c70();
  if (iVar6 < 1) {
    ExceptionList = local_10;
    return 1;
  }
  ppppppuStack_e0 = (undefined4 ******)0x85c8eb;
  FUN_009937f0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0085ce60 @ 0085ce60 (46 bytes) ---

undefined4 * __thiscall FUN_0085ce60(undefined4 *param_1,byte param_2)

{
  *param_1 = CAddDlg::vftable;
  DAT_00d77350 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085cea0 @ 0085cea0 (30 bytes) ---

undefined4 __thiscall FUN_0085cea0(undefined4 param_1,byte param_2)

{
  FUN_0085af40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085ced0 @ 0085ced0 (83 bytes) ---

undefined4 * __thiscall FUN_0085ced0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInviteeDlg::vftable;
  if (0xf < (uint)param_1[0x3b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085cf30 @ 0085cf30 (37 bytes) ---

int FUN_0085cf30(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 1000U >> 8);
  if (param_1 - 1000U < 0x5b) {
    *param_2 = 5;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_0085cf60 @ 0085cf60 (68 bytes) ---

void __fastcall FUN_0085cf60(int *param_1)

{
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  (**(code **)(*param_1 + 0x20))();
  local_c[0] = DAT_00d71354 + -0x28;
  local_c[1] = 0xb4;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  return;
}



// --- FUN_0085cfb0 @ 0085cfb0 (1043 bytes) ---

byte __thiscall FUN_0085cfb0(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e5d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_2._3_1_ = FUN_009c0090(param_2);
  if (param_2._3_1_ != 0) {
    FUN_009ecf20(0x10);
    local_14 = FUN_00455150("mission07.dds");
    local_8 = 0;
    piVar3 = (int *)FUN_009bbd10(&local_14,1);
    piVar4 = (int *)param_1[0x36];
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      param_1[0x36] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    iVar7 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150("mission07.dds");
    local_8 = 1;
    piVar3 = (int *)FUN_009bbd10(&local_14,1);
    piVar4 = (int *)param_1[0x37];
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      param_1[0x37] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    iVar7 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = FUN_00455150("mission08.dds");
    local_8 = 2;
    piVar3 = (int *)FUN_009bbd10(&local_14,1);
    piVar4 = (int *)param_1[0x38];
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      param_1[0x38] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    iVar7 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_18 = FUN_00455150("mission08.dds");
    local_8 = 3;
    piVar3 = (int *)FUN_009bbd10(&local_18,1);
    piVar4 = (int *)param_1[0x39];
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      param_1[0x39] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    iVar7 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar1 = *(undefined2 *)(local_18 + -2);
      piVar4 = (int *)(local_18 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    iVar7 = 1000;
    piVar4 = param_1 + 0x29;
    do {
      if (param_1[1] == 0) {
        bVar8 = false;
      }
      else {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar5 = FUN_009c0700(iVar7);
        iVar6 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
        *piVar4 = iVar6;
        if (iVar6 == 0) {
          FUN_009bfc70("..\\QuestAutoNotifyWnd.cpp",iVar7);
        }
        bVar8 = *piVar4 != 0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar8;
      iVar7 = iVar7 + 10;
      piVar4 = piVar4 + 1;
    } while (iVar7 < 0x44c);
    piVar4 = (int *)param_1[0x34];
    iVar7 = *piVar4;
    *piVar4 = (int)piVar4;
    *(int *)(param_1[0x34] + 4) = param_1[0x34];
    param_1[0x35] = 0;
    if (iVar7 != param_1[0x34]) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar7);
    }
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(1);
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
    local_20 = piVar4[2] - *piVar4;
    local_1c = (uint)((piVar4[3] - piVar4[1]) * param_1[0x35]) / 10;
    (**(code **)(*param_1 + 0x24))(&local_20);
    pcVar2 = *(code **)(*param_1 + 0x18);
    *(short *)(param_1 + 0x3b) = (short)param_1[0x35];
    (*pcVar2)(DAT_00d71354 + -0x28,0xb4,0);
    iVar7 = *param_1;
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    iVar6 = FUN_0060aa80();
    (**(code **)(iVar7 + 0x5c))(*(byte *)(iVar6 + 0xd4) >> 6 & 1);
  }
  ExceptionList = local_10;
  return param_2._3_1_;
}



// --- FUN_0085d3d0 @ 0085d3d0 (239 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085d3d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (param_1[0x35] != 0) {
    if ((int)(short)param_1[0x3b] != param_1[0x35]) {
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = piVar1[2] - *piVar1;
      local_8 = (uint)((piVar1[3] - piVar1[1]) * param_1[0x35]) / 10;
      (**(code **)(*param_1 + 0x24))(&local_c);
      *(short *)(param_1 + 0x3b) = (short)param_1[0x35];
    }
    if ((float)param_1[0x3a] + _DAT_00c8df78 <= _DAT_00d7136c) {
      param_1[0x3a] = (int)_DAT_00d7136c;
      iVar2 = FUN_0060aa80();
      if ((*(byte *)(iVar2 + 0xd4) & 0x40) != 0) {
        local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2555);
        if (*(uint *)(local_c + 0x18) < 0x10) {
          local_c = local_c + 4;
        }
        else {
          local_c = *(int *)(local_c + 4);
        }
        local_10 = 0xd2;
        local_8 = 0xff;
        (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_10);
        return;
      }
    }
  }
  return;
}



// --- FUN_0085d4c0 @ 0085d4c0 (342 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0085d507) */

void __fastcall FUN_0085d4c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e61a;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CQuestAutoNotifyWnd::vftable;
  puVar3 = *(undefined4 **)param_1[0x34];
  local_8 = 4;
  for (; puVar3 != (undefined4 *)param_1[0x34]; puVar3 = (undefined4 *)*puVar3) {
    if (puVar3 == (undefined4 *)param_1[0x34]) {
      FUN_004dd294();
    }
    if (puVar3[2] != 0) {
      if (puVar3 == (undefined4 *)param_1[0x34]) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar3[2]);
    }
    if (puVar3 == (undefined4 *)param_1[0x34]) {
      FUN_004dd294();
    }
  }
  piVar1 = (int *)param_1[0x34];
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  param_1[0x35] = 0;
  if (iVar2 != param_1[0x34]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  piVar1 = (int *)param_1[0x39];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x38];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x37];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x36];
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x34];
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  param_1[0x35] = 0;
  if (iVar2 == param_1[0x34]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_0085d670 @ 0085d670 (83 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0085d68b) */

int __thiscall FUN_0085d670(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0xd0);
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0xd0)) {
      return 0;
    }
    if (puVar1 == *(undefined4 **)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    if ((uint)param_2 == **(uint **)(puVar1[2] + 4)) break;
    if (puVar1 == *(undefined4 **)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}



// --- FUN_0085d6d0 @ 0085d6d0 (91 bytes) ---

undefined4 __thiscall FUN_0085d6d0(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)param_2;
  if (*(uint *)(param_1 + 0xd4) <= uVar2) {
    return 0;
  }
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0xd0);
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (puVar1 == *(undefined4 **)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 == *(undefined4 **)(param_1 + 0xd0)) {
    FUN_004dd294();
  }
  return puVar1[2];
}



// --- FUN_0085d730 @ 0085d730 (25 bytes) ---

void FUN_0085d730(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0085d670(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  return;
}



// --- FUN_0085d750 @ 0085d750 (58 bytes) ---

void FUN_0085d750(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (iVar1 = FUN_0085d670(*param_1), iVar1 != 0)) {
    param_1 = (undefined4 *)iVar1;
    FUN_00a05420(&param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_0085d790 @ 0085d790 (616 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0085d7e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085d790(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_40 [16];
  undefined1 local_30 [20];
  undefined4 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e634;
  local_10 = ExceptionList;
  local_1c = (undefined4 *)**(undefined4 **)(param_1 + 0xd0);
  piVar4 = (int *)(param_1 + 0xa4);
  local_18 = 10;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    piVar5 = (int *)0x0;
    if (local_1c == *(undefined4 **)(param_1 + 0xd0)) {
LAB_0085d823:
      iVar1 = 0;
    }
    else {
      if (local_1c == *(undefined4 **)(param_1 + 0xd0)) {
        FUN_004dd294();
        param_1 = local_14;
      }
      piVar5 = (int *)local_1c[2];
      if (local_1c == *(undefined4 **)(param_1 + 0xd0)) {
        FUN_004dd294();
        param_1 = local_14;
      }
      local_1c = (undefined4 *)*local_1c;
      if (piVar5 == (int *)0x0) goto LAB_0085d823;
      iVar1 = *piVar5;
    }
    if (iVar1 == 0) {
      (**(code **)(*(int *)*piVar4 + 0x38))(0);
      param_1 = local_14;
    }
    else if (iVar1 == 1) {
      piVar5 = (int *)piVar5[1];
      if (((*piVar5 == 0x62f) || (*piVar5 == 0x636)) || (*piVar5 == 0x643)) {
        uVar2 = *(undefined4 *)(param_1 + 0xe4);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xdc);
      }
      FUN_009c4920(uVar2);
      FUN_009c0f00(0);
      (**(code **)(*(int *)*piVar4 + 0x28))(0);
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 0;
      (**(code **)(*(int *)*piVar4 + 0x34))(local_40);
      iVar1 = *(int *)*piVar4;
      iVar3 = FUN_0060aa80();
      (**(code **)(iVar1 + 0x38))(*(byte *)(iVar3 + 0xd4) >> 6 & 1);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      param_1 = local_14;
    }
    else if (iVar1 == 2) {
      if (*(char *)(*piVar4 + 0x20) == '\0') {
        (**(code **)(*DAT_00d76b9c + 0x80))(10);
        param_1 = local_14;
      }
      piVar5 = (int *)piVar5[1];
      if (((*piVar5 == 0x62f) || (*piVar5 == 0x636)) || (*piVar5 == 0x643)) {
        uVar2 = *(undefined4 *)(param_1 + 0xe0);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xd8);
      }
      FUN_009c4920(uVar2);
      FUN_009c0f00(0);
      (**(code **)(*(int *)*piVar4 + 0x28))(0);
      (**(code **)(*(int *)*piVar4 + 0x28))(1);
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 1;
      (**(code **)(*(int *)*piVar4 + 0x34))(local_30);
      iVar1 = *(int *)*piVar4;
      iVar3 = FUN_0060aa80();
      (**(code **)(iVar1 + 0x38))(*(byte *)(iVar3 + 0xd4) >> 6 & 1);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      param_1 = local_14;
    }
    piVar4 = piVar4 + 1;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0085da00 @ 0085da00 (208 bytes) ---

undefined4 * __fastcall FUN_0085da00(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e68c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CQuestAutoNotifyWnd::vftable;
  uVar1 = FUN_00a593e0();
  param_1[0x34] = uVar1;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  param_1[0x32] = 0;
  FUN_009c0290(0x17);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



