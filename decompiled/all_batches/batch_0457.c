// === GrandFantasia.exe FULL DECOMPILE batch_0457.c (funcs 18241..18280 / 52225) ===

// --- FUN_008cfde0 @ 008cfde0 (380 bytes) ---

void __fastcall FUN_008cfde0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  char ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12e10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x371d);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (char ***)((uint)local_30[0] & 0xffffff00);
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  local_8 = 0;
  if (*(uint *)(param_1 + 0xe8) < 0x10) {
    param_1 = param_1 + 0xd4;
  }
  else {
    param_1 = *(int *)(param_1 + 0xd4);
  }
  FUN_004ff500(local_34,&DAT_00c4f13c,param_1);
  local_18 = 0;
  local_14 = 0;
  ppppcVar7 = (char ****)local_30[0];
  if (local_1c < 0x10) {
    ppppcVar7 = local_30;
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_8._0_1_ = 1;
  cVar1 = FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_009ce5a0(iVar5,iVar2,0);
    FUN_009ce170();
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008cff70 @ 008cff70 (229 bytes) ---

void __thiscall FUN_008cff70(int param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_00c12e22;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004095b0(param_2,0,0xffffffff);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x371d);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  if (*(uint *)(param_1 + 0xe8) < 0x10) {
    iVar2 = param_1 + 0xd4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xd4);
  }
  FUN_004ff500(local_2c,&DAT_00c4f13c,iVar2);
  FUN_009cf090(local_2c);
  *(undefined4 *)(param_1 + 0xec) = param_3;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d0060 @ 008d0060 (214 bytes) ---

void __fastcall FUN_008d0060(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_5c;
  undefined1 local_58 [68];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12e3f;
  local_10 = ExceptionList;
  if (((-1 < *(int *)(param_1 + 0xc4)) && (*(int *)(param_1 + 0xb0) != 0)) &&
     (iVar3 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0), iVar2 = iVar3 >> 0x1f,
     iVar3 / 0x48 + iVar2 != iVar2)) {
    ExceptionList = &local_10;
    uVar1 = FUN_008d0bb0(*(int *)(param_1 + 0xc4));
    FUN_008d0d40(uVar1);
    local_8 = 0;
    if (DAT_00d77644 == 0) {
      local_14 = FUN_00401370(0xf0);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_008cfd60(local_58,local_5c);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (iVar2 != 0) {
        FUN_008cfde0();
      }
    }
    else {
      FUN_008cff70(local_58,local_5c);
    }
    FUN_008d0c50();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d0140 @ 008d0140 (377 bytes) ---

undefined4 __thiscall FUN_008d0140(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\FamilyTransformWnd.cpp",0xae);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  switch(uVar1 - 0x191) {
  case 0:
  case 2:
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe6,&local_c);
    break;
  case 1:
    local_18 = 0xd8;
    local_14 = 0xe6;
    local_10 = 0x29ee;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    break;
  case 3:
    FUN_008d0060();
    break;
  case 4:
    if ((short)*(ushort *)(param_1 + 0xa4) < 1) {
      FUN_008cf7e0(1);
    }
    else {
      FUN_008cf7e0(*(ushort *)(param_1 + 0xa4) - 1);
    }
    break;
  case 5:
    if ((short)*(ushort *)(param_1 + 0xa4) + 1 < (int)*(short *)(param_1 + 0xa6)) {
      FUN_008cf7e0(*(ushort *)(param_1 + 0xa4) + 1);
    }
  }
  if (uVar1 - 0x3e9 < 1000) {
    param_2 = 0;
    cVar3 = FUN_006d6e20(&param_2,uVar1 % 100 + 0x44c,"..\\FamilyTransformWnd.cpp");
    if (((cVar3 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) &&
       (*(int **)(param_1 + 0xa8) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(*(int *)(param_2 + 8) + 0xc);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      *(uint *)(param_1 + 0xc4) = *(short *)(param_1 + 0xa4) * 0xf + -0xf + uVar1 % 100;
    }
  }
  return 1;
}



// --- FUN_008d02e0 @ 008d02e0 (264 bytes) ---

int * __thiscall
FUN_008d02e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12e5f;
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



// --- FUN_008d03f0 @ 008d03f0 (705 bytes) ---

byte __thiscall FUN_008d03f0(int *param_1,undefined4 param_2)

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
  int iVar12;
  uint uVar13;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12e71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x193,0x128,"..\\FamilyTransformWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x194,0x29ed,"..\\FamilyTransformWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x12d,0x29dc,"..\\FamilyTransformWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x3e9,0x29be,"..\\FamilyTransformWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x3ea,0x2430,"..\\FamilyTransformWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x3eb,0x29eb,"..\\FamilyTransformWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x3ec,0x2136,"..\\FamilyTransformWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x3ed,0x371e,"..\\FamilyTransformWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x2a,500,"..\\FamilyTransformWnd.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0x32,1000,"..\\FamilyTransformWnd.cpp");
  if ((param_1[0x32] != 0) && (param_1[0x2a] != 0)) {
    local_14 = 0;
    local_1c = 0x3e9;
    do {
      uVar13 = local_1c;
      cVar1 = FUN_006d6e20(&local_14,local_1c,"..\\FamilyTransformWnd.cpp");
      if (cVar1 != '\0') {
        local_38 = *(int *)(*(int *)(local_14 + 8) + 0xc);
        iVar12 = *(int *)(*(int *)(local_14 + 8) + 0x18) + 2;
        local_24 = (local_1c % 100) * 100;
        local_18 = 0;
        local_20 = local_38;
        do {
          local_3c = 0xf;
          local_40 = 0;
          local_50 = local_50 & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_30 = (*(int *)(*(int *)(local_14 + 8) + 0x14) -
                     *(int *)(*(int *)(local_14 + 8) + 0xc)) + local_20;
          local_2c = iVar12 + 0x10;
          local_8 = 0;
          local_34 = iVar12;
          local_28 = FUN_008d02e0(&local_38,local_54,0,local_24 + 1000 + local_18,0xffffffff,0,1,1);
          local_8 = 0xffffffff;
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50 = local_50 & 0xffffff00;
          if (local_28 != 0) {
            if (param_1[0x32] != 0) {
              FUN_009c0d50(local_28,0);
            }
            iVar12 = iVar12 + 0xd;
          }
          local_18 = local_18 + 1;
          uVar13 = local_1c;
        } while (local_18 < 0xf);
      }
      local_1c = uVar13 + 1;
    } while (local_1c < 0x3ee);
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008d06c0 @ 008d06c0 (154 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_008d06c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12e91;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CFamilyTransformWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0;
  FUN_009c0290(0xe6);
  _DAT_00d77648 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d0760 @ 008d0760 (157 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d0760(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12eb1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyTransformWnd::vftable;
  local_8 = 1;
  if (DAT_00d77644 != (int *)0x0) {
    (**(code **)(*DAT_00d77644 + 0xa4))();
  }
  _DAT_00d77648 = 0;
  if (param_1[0x2c] != 0) {
    FUN_008d0e20(param_1[0x2c],param_1[0x2d],param_1 + 0x2b,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2c]);
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008d0800 @ 008d0800 (714 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008d0a13) */

void __thiscall FUN_008d0800(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  undefined4 local_64 [2];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12ec3;
  local_10 = ExceptionList;
  uVar5 = *(uint *)(param_1 + 0xb4);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (uVar5 < *(uint *)(param_1 + 0xb0)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (*(uint *)(param_1 + 0xb4) < uVar1) {
    FUN_004dd294();
  }
  FUN_008d1a90(local_1c,param_1 + 0xac,uVar1,param_1 + 0xac,uVar5);
  uVar5 = 0;
  param_2 = 0;
  while( true ) {
    iVar2 = *(int *)(iVar3 + 0x18);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0x1c) - iVar2 >> 2) <= uVar5)) {
      uVar5 = *(uint *)(param_1 + 0xb4);
      if (uVar5 < *(uint *)(param_1 + 0xb0)) {
        FUN_004dd294();
      }
      uVar1 = *(uint *)(param_1 + 0xb0);
      if (*(uint *)(param_1 + 0xb4) < uVar1) {
        FUN_004dd294();
      }
      FUN_008d24d0(uVar1,uVar5,(int)(uVar5 - uVar1) / 0x48,FUN_008d0ca0);
      if (*(int *)(param_1 + 0xb0) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0)) / 0x48;
      }
      sVar4 = (short)(uVar5 / 0xf);
      *(short *)(local_14 + 0xa6) = sVar4;
      if (*(int *)(param_1 + 0xb0) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0)) / 0x48;
      }
      if (uVar5 != (uVar5 / 0xf) * 0xf) {
        *(short *)(local_14 + 0xa6) = sVar4 + 1;
      }
      FUN_008cf7e0(1);
      ExceptionList = local_10;
      return;
    }
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    local_8 = 0;
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0x1c) - iVar2 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    local_64[0] = *(undefined4 *)(*(int *)(iVar3 + 0x18) + uVar5 * 4);
    if ((*(int *)(iVar3 + 0x28) == 0) ||
       ((uint)((*(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28)) / 0x1c) <= uVar5)) {
      FUN_004dd294();
    }
    FUN_004095b0(*(int *)(iVar3 + 0x28) + param_2,0,0xffffffff);
    if ((*(int *)(iVar3 + 0x38) == 0) ||
       ((uint)((*(int *)(iVar3 + 0x3c) - *(int *)(iVar3 + 0x38)) / 0x1c) <= uVar5)) {
      FUN_004dd294();
    }
    FUN_004095b0(*(int *)(iVar3 + 0x38) + param_2,0,0xffffffff);
    if ((*(int *)(iVar3 + 0x48) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    local_28 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + uVar5 * 4);
    if ((*(int *)(iVar3 + 0x58) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x5c) - *(int *)(iVar3 + 0x58)) <= uVar5)) {
      FUN_004dd294();
    }
    local_24 = *(undefined1 *)(uVar5 + *(int *)(iVar3 + 0x58));
    if ((*(int *)(iVar3 + 0x68) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x6c) - *(int *)(iVar3 + 0x68) >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    local_20 = *(undefined4 *)(*(int *)(iVar3 + 0x68) + uVar5 * 4);
    FUN_008d2610(local_64);
    local_8 = 0xffffffff;
    if (0xf < local_2c) break;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    param_2 = param_2 + 0x1c;
    uVar5 = uVar5 + 1;
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_008d0ad0 @ 008d0ad0 (178 bytes) ---

undefined4 __thiscall FUN_008d0ad0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0xe6) {
    FUN_008d0800(param_2[1]);
  }
  else {
    if (iVar1 == 0x3e9) {
      if (param_1[0x2a] != 0) {
        (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      if (DAT_00d77644 != (int *)0x0) {
        (**(code **)(*DAT_00d77644 + 0xa4))();
      }
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008d0b90 @ 008d0b90 (31 bytes) ---

int __fastcall FUN_008d0b90(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x48;
}



// --- FUN_008d0bb0 @ 008d0bb0 (63 bytes) ---

int __thiscall FUN_008d0bb0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x48) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x48;
}



// --- FUN_008d0bf0 @ 008d0bf0 (90 bytes) ---

void FUN_008d0bf0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x48) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x48);
  return;
}



// --- FUN_008d0c50 @ 008d0c50 (65 bytes) ---

void __fastcall FUN_008d0c50(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_008d0ca0 @ 008d0ca0 (87 bytes) ---

bool FUN_008d0ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_stack_00000020;
  undefined4 in_stack_00000028;
  uint in_stack_0000003c;
  int in_stack_00000048;
  undefined4 in_stack_00000054;
  uint in_stack_00000068;
  undefined4 in_stack_00000070;
  uint in_stack_00000084;
  int in_stack_00000090;
  
  if (0xf < in_stack_0000003c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000028);
  }
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  if (0xf < in_stack_00000084) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000070);
  }
  if (0xf < in_stack_00000068) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000054);
  }
  return in_stack_00000048 < in_stack_00000090;
}



// --- FUN_008d0d10 @ 008d0d10 (30 bytes) ---

undefined4 __thiscall FUN_008d0d10(undefined4 param_1,byte param_2)

{
  FUN_008cfd10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d0d40 @ 008d0d40 (140 bytes) ---

undefined4 * __thiscall FUN_008d0d40(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07dfb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_004095b0(param_2 + 8,0,0xffffffff);
  param_1[0xf] = param_2[0xf];
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  param_1[0x11] = param_2[0x11];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d0dd0 @ 008d0dd0 (72 bytes) ---

void FUN_008d0dd0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_008d0e20 @ 008d0e20 (89 bytes) ---

void FUN_008d0e20(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x38);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      if (0xf < puVar1[-7]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-0xc]);
      }
      puVar1[-7] = 0xf;
      puVar1[-8] = 0;
      *(undefined1 *)(puVar1 + -0xc) = 0;
      param_1 = param_1 + 0x48;
      puVar1 = puVar1 + 0x12;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008d0e80 @ 008d0e80 (97 bytes) ---

undefined4 * FUN_008d0e80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    FUN_004095b0(param_1 + 8,0,0xffffffff);
    param_3[0xf] = param_1[0xf];
    *(undefined1 *)(param_3 + 0x10) = *(undefined1 *)(param_1 + 0x10);
    param_3[0x11] = param_1[0x11];
    param_1 = param_1 + 0x12;
    param_3 = param_3 + 0x12;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_008d0ef0 @ 008d0ef0 (98 bytes) ---

undefined4 * FUN_008d0ef0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x48;
    puVar2 = param_3 + -0x12;
    *puVar2 = *(undefined4 *)(param_2 + -0x48);
    FUN_004095b0(param_2 + -0x44,0,0xffffffff);
    FUN_004095b0(param_2 + -0x28,0,0xffffffff);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    *(undefined1 *)(param_3 + -2) = *(undefined1 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_008d0f60 @ 008d0f60 (230 bytes) ---

void FUN_008d0f60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12ed8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008d0d40(param_1);
  local_8 = 0;
  *param_1 = *param_2;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  FUN_004095b0(param_2 + 8,0,0xffffffff);
  param_1[0xf] = param_2[0xf];
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  param_1[0x11] = param_2[0x11];
  *param_2 = local_58;
  FUN_004095b0(local_54,0,0xffffffff);
  FUN_004095b0(local_38,0,0xffffffff);
  param_2[0xf] = local_1c;
  *(undefined1 *)(param_2 + 0x10) = local_18;
  param_2[0x11] = local_14;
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
  ExceptionList = local_10;
  return;
}



// --- FUN_008d1050 @ 008d1050 (89 bytes) ---

int FUN_008d1050(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c12f01;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_008d0d40(param_1);
    }
    param_3 = param_3 + 0x48;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008d10a9 @ 008d10a9 (56 bytes) ---

int Catch_All_008d10a9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x48) {
    FUN_008d0dd0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_008d10f0 @ 008d10f0 (334 bytes) ---

void FUN_008d10f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  char cVar4;
  int iVar5;
  uint in_stack_0000002c;
  uint in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined1 in_stack_00000050;
  undefined4 in_stack_00000054;
  code *in_stack_00000058;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c12f20;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  ppvVar3 = &local_10;
  if (param_3 < param_2) {
    do {
      iVar5 = (param_2 + -1) / 2;
      FUN_008d0d40();
      puVar1 = (undefined4 *)(param_1 + iVar5 * 0x48);
      local_8._0_1_ = 1;
      FUN_008d0d40(puVar1);
      local_8 = (uint)local_8._1_3_ << 8;
      cVar4 = (*in_stack_00000058)();
      ppvVar3 = (void **)ExceptionList;
      if (cVar4 == '\0') break;
      puVar2 = (undefined4 *)(param_1 + param_2 * 0x48);
      *puVar2 = *puVar1;
      FUN_004095b0();
      FUN_004095b0();
      puVar2[0xf] = puVar1[0xf];
      *(undefined1 *)(puVar2 + 0x10) = *(undefined1 *)(puVar1 + 0x10);
      puVar2[0x11] = puVar1[0x11];
      param_2 = iVar5;
      ppvVar3 = (void **)ExceptionList;
    } while (param_3 < iVar5);
  }
  ExceptionList = ppvVar3;
  puVar1 = (undefined4 *)(param_1 + param_2 * 0x48);
  *puVar1 = param_4;
  FUN_004095b0();
  FUN_004095b0();
  puVar1[0xf] = in_stack_0000004c;
  *(undefined1 *)(puVar1 + 0x10) = in_stack_00000050;
  puVar1[0x11] = in_stack_00000054;
  if (0xf < in_stack_00000048) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d1250 @ 008d1250 (436 bytes) ---

void FUN_008d1250(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12f38;
  local_10 = ExceptionList;
  iVar2 = ((int)param_3 - (int)param_1) / 0x48;
  iVar1 = (param_2 - (int)param_1) / 0x48;
  iVar4 = iVar1;
  param_2 = iVar2;
  while (iVar3 = iVar4, iVar3 != 0) {
    iVar4 = param_2 % iVar3;
    param_2 = iVar3;
  }
  if ((param_2 < iVar2) && (0 < param_2)) {
    local_18 = iVar1 * 0x48;
    puVar6 = param_1 + param_2 * 0x12;
    ExceptionList = &local_10;
    do {
      local_8 = 0xffffffff;
      local_14 = puVar6;
      FUN_008d0d40(puVar6);
      local_8 = 0;
      puVar5 = (undefined4 *)((int)puVar6 + local_18);
      if ((undefined4 *)((int)puVar6 + local_18) == param_3) {
        puVar5 = param_1;
      }
      puVar7 = puVar6;
      if (puVar5 != local_14) {
        do {
          puVar6 = puVar5;
          *puVar7 = *puVar6;
          FUN_004095b0(puVar6 + 1,0,0xffffffff);
          FUN_004095b0(puVar6 + 8,0,0xffffffff);
          puVar7[0xf] = puVar6[0xf];
          *(undefined1 *)(puVar7 + 0x10) = *(undefined1 *)(puVar6 + 0x10);
          puVar7[0x11] = puVar6[0x11];
          iVar2 = ((int)param_3 - (int)puVar6) / 0x48;
          if (iVar1 < iVar2) {
            puVar5 = (undefined4 *)((int)puVar6 + local_18);
          }
          else {
            puVar5 = param_1 + (iVar1 - iVar2) * 0x12;
          }
          puVar7 = puVar6;
        } while (puVar5 != local_14);
      }
      *puVar6 = local_60;
      FUN_004095b0(local_5c,0,0xffffffff);
      FUN_004095b0(local_40,0,0xffffffff);
      puVar6[0xf] = local_24;
      *(undefined1 *)(puVar6 + 0x10) = local_20;
      puVar6[0x11] = local_1c;
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c = local_3c & 0xffffff00;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
      puVar6 = local_14 + -0x12;
      param_2 = param_2 + -1;
    } while (0 < param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d1410 @ 008d1410 (91 bytes) ---

void FUN_008d1410(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c12f61;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_008d0d40(param_3);
    }
    param_1 = param_1 + 0x48;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@008d146b @ 008d146b (54 bytes) ---

void Catch_All_008d146b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x48) {
    FUN_008d0dd0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008d14b0 @ 008d14b0 (84 bytes) ---

void FUN_008d14b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      FUN_004095b0(param_3 + 8,0,0xffffffff);
      param_1[0xf] = param_3[0xf];
      *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_3 + 0x10);
      param_1[0x11] = param_3[0x11];
      param_1 = param_1 + 0x12;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008d1510 @ 008d1510 (90 bytes) ---

int FUN_008d1510(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008d0ef0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x48) * -0x48;
}



// --- FUN_008d1570 @ 008d1570 (254 bytes) ---

void FUN_008d1570(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12f88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008d0d40();
  local_8 = 0;
  FUN_008d0d40(param_2);
  local_8 = 0xffffffff;
  cVar1 = (*param_4)();
  if (cVar1 != '\0') {
    FUN_008d0f60();
  }
  FUN_008d0d40();
  local_8 = 1;
  FUN_008d0d40(param_3);
  local_8 = 0xffffffff;
  cVar1 = (*param_4)();
  if (cVar1 != '\0') {
    FUN_008d0f60();
  }
  FUN_008d0d40();
  local_8 = 2;
  FUN_008d0d40(param_2);
  local_8 = 0xffffffff;
  cVar1 = (*param_4)();
  if (cVar1 != '\0') {
    FUN_008d0f60();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d1670 @ 008d1670 (400 bytes) ---

void FUN_008d1670(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint in_stack_0000002c;
  uint in_stack_00000048;
  code *in_stack_00000058;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c12fb0;
  local_8 = 0;
  iVar3 = param_2 * 2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while (iVar5 = iVar3 + 2, iVar5 < param_3) {
    FUN_008d0d40();
    local_8._0_1_ = 1;
    FUN_008d0d40(param_1 + iVar5 * 0x48);
    local_8 = (uint)local_8._1_3_ << 8;
    cVar4 = (*in_stack_00000058)();
    if (cVar4 != '\0') {
      iVar5 = iVar3 + 1;
    }
    puVar1 = (undefined4 *)(param_1 + iVar5 * 0x48);
    puVar2 = (undefined4 *)(param_1 + param_2 * 0x48);
    *puVar2 = *puVar1;
    FUN_004095b0();
    FUN_004095b0();
    puVar2[0xf] = puVar1[0xf];
    *(undefined1 *)(puVar2 + 0x10) = *(undefined1 *)(puVar1 + 0x10);
    puVar2[0x11] = puVar1[0x11];
    param_2 = iVar5;
    iVar3 = iVar5 * 2;
  }
  if (iVar5 == param_3) {
    puVar2 = (undefined4 *)(param_1 + -0x48 + param_3 * 0x48);
    puVar1 = (undefined4 *)(param_1 + param_2 * 0x48);
    *puVar1 = *puVar2;
    FUN_004095b0();
    FUN_004095b0();
    puVar1[0xf] = puVar2[0xf];
    *(undefined1 *)(puVar1 + 0x10) = *(undefined1 *)(puVar2 + 0x10);
    puVar1[0x11] = puVar2[0x11];
  }
  FUN_008d0d40();
  FUN_008d10f0();
  if (0xf < in_stack_00000048) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d1810 @ 008d1810 (215 bytes) ---

void FUN_008d1810(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint in_stack_0000002c;
  uint in_stack_00000034;
  undefined4 in_stack_00000044;
  uint in_stack_00000048;
  undefined4 in_stack_00000058;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12fc8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_3 = *param_1;
  FUN_004095b0();
  FUN_004095b0();
  param_3[0xf] = param_1[0xf];
  *(undefined1 *)(param_3 + 0x10) = *(undefined1 *)(param_1 + 0x10);
  param_3[0x11] = param_1[0x11];
  FUN_008d0d40(&param_4);
  FUN_008d1670(param_1,0,(param_2 - (int)param_1) / 0x48);
  if (0xf < in_stack_00000048) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  in_stack_00000048 = 0xf;
  in_stack_00000044 = 0;
  in_stack_00000034 = in_stack_00000034 & 0xffffff00;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d18f0 @ 008d18f0 (28 bytes) ---

void __thiscall FUN_008d18f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008d0e20(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_008d1910 @ 008d1910 (81 bytes) ---

int FUN_008d1910(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008d0e80(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x48) * 0x48;
}



// --- FUN_008d1970 @ 008d1970 (174 bytes) ---

void FUN_008d1970(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0x48;
  if (0x28 < iVar1) {
    iVar1 = iVar1 + 1;
    iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    iVar1 = iVar2 * 0x48 + param_1;
    FUN_008d1570(param_1,iVar1,iVar2 * 0x90 + param_1,param_4);
    FUN_008d1570(param_2 + iVar2 * -0x48,param_2,iVar2 * 0x48 + param_2,param_4);
    iVar3 = param_3 + iVar2 * -0x48;
    FUN_008d1570(param_3 + iVar2 * -0x90,iVar3,param_3,param_4);
    FUN_008d1570(iVar1,param_2,iVar3,param_4);
    return;
  }
  FUN_008d1570(param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_008d1a20 @ 008d1a20 (97 bytes) ---

void FUN_008d1a20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x48;
  iVar3 = iVar1 / 2;
  if (0 < iVar3) {
    iVar2 = param_1 + iVar3 * 0x48;
    do {
      iVar2 = iVar2 + -0x48;
      iVar3 = iVar3 + -1;
      FUN_008d0d40(iVar2);
      FUN_008d1670(param_1,iVar3,iVar1);
    } while (0 < iVar3);
  }
  return;
}



// --- FUN_008d1a90 @ 008d1a90 (87 bytes) ---

void __thiscall
FUN_008d1a90(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_008d1910(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_008d0e20(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008d1af0 @ 008d1af0 (53 bytes) ---

int __thiscall FUN_008d1af0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008d1410(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x48;
}



// --- FUN_008d1b30 @ 008d1b30 (44 bytes) ---

void FUN_008d1b30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008d1510(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



