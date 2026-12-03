// === GrandFantasia.exe FULL DECOMPILE batch_0484.c (funcs 19321..19360 / 52225) ===

// --- FUN_009298f0 @ 009298f0 (46 bytes) ---

undefined4 * __thiscall FUN_009298f0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCoSitChairDlg::vftable;
  DAT_00d77874 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00929930 @ 00929930 (36 bytes) ---

undefined4 * __thiscall FUN_00929930(undefined4 *param_1,byte param_2)

{
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00929960 @ 00929960 (112 bytes) ---

undefined4 * __thiscall
FUN_00929960(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16008;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x34] = param_3;
  *param_1 = CCoRideDlg::vftable;
  param_1[0x35] = param_2;
  *(undefined1 *)((int)param_1 + 0xd9) = param_4;
  FUN_009bf5a0();
  DAT_00d77878 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009299f0 @ 009299f0 (123 bytes) ---

void __thiscall FUN_009299f0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x36] != '\0') {
    return;
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 0x28))();
    param_1[0x34] = 0;
  }
  if (*(char *)((int)param_1 + 0xd9) == '\0') {
    if (param_2 == 0) {
      iVar1 = param_1[0x35];
      uVar2 = 5;
      goto LAB_00929a52;
    }
    uVar2 = 6;
  }
  else {
    if (param_2 != 0) {
      iVar1 = param_1[0x35];
      uVar2 = 2;
      goto LAB_00929a52;
    }
    uVar2 = 1;
  }
  iVar1 = param_1[0x35];
LAB_00929a52:
  FUN_00637ad0(iVar1,uVar2);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00929a70 @ 00929a70 (72 bytes) ---

void __fastcall FUN_00929a70(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x36] == '\0') {
    if (*(char *)((int)param_1 + 0xd9) == '\0') {
      iVar1 = param_1[0x35];
      uVar2 = 6;
    }
    else {
      iVar1 = param_1[0x35];
      uVar2 = 2;
    }
    FUN_00637ad0(iVar1,uVar2);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xa4);
  param_1[0x34] = 0;
                    /* WARNING: Could not recover jumptable at 0x00929ab6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// --- FUN_00929ac0 @ 00929ac0 (80 bytes) ---

void __fastcall FUN_00929ac0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)((int)param_1 + 0xd9) == '\0') {
    iVar1 = param_1[0x35];
    uVar2 = 6;
  }
  else {
    iVar1 = param_1[0x35];
    uVar2 = 2;
  }
  FUN_00637ad0(iVar1,uVar2);
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 0x28))();
    param_1[0x34] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00929b0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00929b10 @ 00929b10 (92 bytes) ---

undefined4 * __fastcall FUN_00929b10(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1601a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CKickCoRideWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2e] = 0xffffffff;
  FUN_009c0290(0x94);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00929b80 @ 00929b80 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00929b80(undefined4 param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined2 uVar5;
  
  uVar2 = FUN_00604250(param_1);
  if (uVar2 == 0) {
LAB_00929bd3:
    return uVar2 & 0xffffff00;
  }
  pfVar3 = (float *)FUN_0062ed40();
  FUN_00604280();
  pfVar4 = (float *)FUN_0062ed40();
  fVar1 = ABS(*pfVar4 - *pfVar3);
  uVar5 = (undefined2)((uint)pfVar4 >> 0x10);
  uVar2 = CONCAT22(uVar5,(ushort)(_DAT_00c6032c < fVar1) << 8 |
                         (ushort)(NAN(_DAT_00c6032c) || NAN(fVar1)) << 10 |
                         (ushort)(_DAT_00c6032c == fVar1) << 0xe);
  if (_DAT_00c6032c < fVar1 == (NAN(_DAT_00c6032c) || NAN(fVar1))) {
    fVar1 = ABS(pfVar4[1] - pfVar3[1]);
    uVar2 = CONCAT22(uVar5,(ushort)(fVar1 < _DAT_00c6032c) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_00c6032c)) << 10 |
                           (ushort)(fVar1 == _DAT_00c6032c) << 0xe);
    if (fVar1 < _DAT_00c6032c || (fVar1 == _DAT_00c6032c) != 0) goto LAB_00929bd3;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// --- FUN_00929bf0 @ 00929bf0 (293 bytes) ---

byte __thiscall FUN_00929bf0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x3fc,0x127,"..\\CoRideWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x406,0x24f,"..\\CoRideWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3f2,0x2c94,"..\\CoRideWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],3000,0x2c95,"..\\CoRideWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x29,2000,"..\\CoRideWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x2a,0xbc2,"..\\CoRideWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x2b,0xbcc,"..\\CoRideWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2c,0xbd6,"..\\CoRideWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x2d,0xbe0,"..\\CoRideWnd.cpp");
  bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (bVar10 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return bVar10;
}



// --- FUN_00929d20 @ 00929d20 (63 bytes) ---

void __fastcall FUN_00929d20(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00637ad0(*(undefined4 *)(param_1 + 0xb8),9);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x94,&local_c);
  return;
}



// --- FUN_00929d60 @ 00929d60 (129 bytes) ---

void __fastcall FUN_00929d60(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0xd8) == '\0') && (DAT_00d77878 != 0)) {
    cVar1 = FUN_00929b80(*(undefined4 *)(param_1 + 0xd4));
    if (cVar1 != '\0') {
      if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd0) + 0x28))();
        *(undefined4 *)(param_1 + 0xd0) = 0;
      }
      if (*(char *)(param_1 + 0xd9) != '\0') {
        FUN_00637ad0(*(undefined4 *)(param_1 + 0xd4),3);
        *(undefined1 *)(param_1 + 0xd8) = 1;
        return;
      }
      FUN_00637ad0(*(undefined4 *)(param_1 + 0xd4),7);
      *(undefined1 *)(param_1 + 0xd8) = 1;
    }
  }
  return;
}



// --- FUN_00929df0 @ 00929df0 (451 bytes) ---

undefined4 __thiscall FUN_00929df0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CoRideWnd.cpp",0xb6);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbc3) {
    if (uVar1 == 0xbc2) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c);
      return 1;
    }
    if (uVar1 == 0x3fc) {
      if (*(int *)(param_1 + 0xb8) != -1) {
        FUN_00929d20();
        return 1;
      }
    }
    else if ((uVar1 == 0x406) || (uVar1 == 0x410)) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x94,&local_c);
      return 1;
    }
  }
  else if (uVar1 == 0xbcc) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xac) + 8) + 0xc);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c);
  }
  else {
    if (uVar1 == 0xbd6) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c);
      return 1;
    }
    if (uVar1 == 0xbe0) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb4) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00929fc0 @ 00929fc0 (529 bytes) ---

void __fastcall FUN_00929fc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 local_34 [12];
  int local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar7 = (int *)(param_1 + 0xa8);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
  *(undefined4 *)(*piVar7 + 0x1c) = 0xffffffff;
  (**(code **)(*(int *)*piVar7 + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xac) + 0x4c))();
  *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x4c))();
  *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c) = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x4c))();
  *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1c) = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  local_10 = FUN_00604210();
  if (*(int *)(local_10 + 0x13c) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(local_10 + 0x140) - *(int *)(local_10 + 0x13c) >> 2;
  }
  local_c = iVar6 + -1;
  local_8 = 4;
  piVar4 = &local_8;
  if (iVar6 + -1 < 5) {
    piVar4 = &local_c;
  }
  local_c = *piVar4;
  local_8 = 0;
  if (0 < local_c) {
    local_14 = -0xa4 - param_1;
    do {
      iVar6 = local_14;
      if ((*(int *)(local_10 + 0x13c) == 0) ||
         ((uint)(*(int *)(local_10 + 0x140) - *(int *)(local_10 + 0x13c) >> 2) <= local_8 + 1U)) {
        FUN_004dd294();
      }
      uVar1 = *(undefined4 *)((int)piVar7 + *(int *)(local_10 + 0x13c) + iVar6);
      local_1c = uVar1;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = DAT_00d7574c;
      iVar8 = DAT_00d7574c + 0xcc;
      local_18 = uVar1;
      piVar4 = (int *)FUN_0067d110(local_34,&local_18);
      iVar6 = *piVar4;
      local_20 = piVar4[1];
      local_28 = *(int *)(iVar2 + 0xd0);
      if ((iVar6 == 0) || (iVar6 != iVar8)) {
        FUN_004dd294();
      }
      if (local_20 != local_28) {
        if (iVar6 == 0) {
          FUN_004dd294();
        }
        if (local_20 == *(int *)(iVar6 + 4)) {
          FUN_004dd294();
        }
        if ((*(int **)(local_20 + 0x10) != (int *)0x0) &&
           (bVar3 = (**(code **)(**(int **)(local_20 + 0x10) + 4))(), (bVar3 & 7) == 7)) {
          puVar5 = (undefined4 *)FUN_0062eb70();
          (**(code **)(*(int *)*piVar7 + 0x48))(*puVar5,DAT_00d44290,1);
          *(undefined4 *)(*piVar7 + 0x1c) = local_1c;
          (**(code **)(*(int *)*piVar7 + 0x38))(1);
        }
      }
      local_8 = local_8 + 1;
      piVar7 = piVar7 + 1;
    } while (local_8 < local_c);
  }
  return;
}



// --- FUN_0092a1e0 @ 0092a1e0 (162 bytes) ---

undefined4 __thiscall FUN_0092a1e0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_00929fc0();
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x94,&param_2);
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x94,&local_c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_0092a290 @ 0092a290 (46 bytes) ---

undefined4 * __thiscall FUN_0092a290(undefined4 *param_1,byte param_2)

{
  *param_1 = CCoRideDlg::vftable;
  DAT_00d77878 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0092a2d0 @ 0092a2d0 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0092a2d0(int param_1)

{
  float fVar1;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xbc)) != (*(float *)(param_1 + 0xbc) == 0.0)) {
    return;
  }
  fVar1 = _DAT_00d71370 - *(float *)(param_1 + 0xbc);
  if (_DAT_00c468a4 < fVar1 != (_DAT_00c468a4 == fVar1)) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  local_14 = 1.0;
  if (fVar1 + fVar1 < 1.0) {
    local_14 = fVar1 + fVar1;
  }
  local_10 = local_14;
  local_c = local_14;
  local_8 = local_14;
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(&local_14);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))(&local_14);
  return;
}



// --- FUN_0092a360 @ 0092a360 (64 bytes) ---

undefined4 FUN_0092a360(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x13c4U < 0x1f) {
    param_1 = 0;
    cVar2 = FUN_006e3de0(&param_1,iVar1,"..\\MissionBookWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0092a3a0 @ 0092a3a0 (350 bytes) ---

undefined4 __thiscall FUN_0092a3a0(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  
  uVar5 = FUN_009c0090(param_2);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  bVar1 = FUN_0070b390(param_1 + 0xb8,0x4b0,"..\\MissionBookWnd.cpp");
  bVar2 = FUN_0070b390(param_1 + 0xb4,0x44c,"..\\MissionBookWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),700,0x2bd8,"..\\MissionBookWnd.cpp");
  param_2 = 0;
  cVar4 = FUN_006e3de0(&param_2,0x13c4,"..\\MissionBookWnd.cpp");
  if (cVar4 != '\0') {
    FUN_009c0f00(3);
  }
  cVar4 = FUN_006e3de0(&param_2,0x13ce,"..\\MissionBookWnd.cpp");
  if (cVar4 != '\0') {
    FUN_009c0f00(3);
  }
  cVar4 = FUN_006e3de0(&param_2,0x13d8,"..\\MissionBookWnd.cpp");
  if (cVar4 != '\0') {
    FUN_009c0f00(0);
  }
  cVar4 = FUN_006e3de0(&param_2,0x13e2,"..\\MissionBookWnd.cpp");
  if (cVar4 != '\0') {
    FUN_009c0f00(0);
  }
  FUN_009bfcb0();
  FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 200) + 4));
  *(int *)(*(int *)(param_1 + 200) + 4) = *(int *)(param_1 + 200);
  uVar5 = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)uVar5 = uVar5;
  *(int *)(*(int *)(param_1 + 200) + 8) = *(int *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),bVar1 & 1 & bVar2 & bVar3);
}



// --- FUN_0092a500 @ 0092a500 (244 bytes) ---

int FUN_0092a500(int param_1)

{
  int iVar1;
  undefined4 ***pppuVar2;
  int iVar3;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16038;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0070b5c0();
  if (param_1 < iVar1) {
    do {
      FUN_009c6840(local_2c,param_1);
      iVar1 = local_18;
      local_8 = 0;
      iVar3 = local_18;
      if (local_18 != 0) {
        iVar3 = 1;
      }
      pppuVar2 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar2 = local_28;
      }
      iVar3 = FUN_004fe2e0(pppuVar2,&DAT_00c455b4,iVar3);
      if (((iVar3 == 0) && (iVar1 != 0)) && (iVar1 == 1)) {
LAB_0092a5d3:
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
        ExceptionList = local_10;
        return param_1;
      }
      iVar1 = FUN_0070b5c0();
      if (param_1 == iVar1 + -1) goto LAB_0092a5d3;
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
      param_1 = param_1 + 1;
      iVar1 = FUN_0070b5c0();
    } while (param_1 < iVar1);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0092a600 @ 0092a600 (110 bytes) ---

int FUN_0092a600(int param_1)

{
  int iVar1;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return 0;
    }
    FUN_009c6840(local_20,iVar1);
    if (1 < local_c) break;
    if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c);
    }
  }
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  return iVar1;
}



// --- FUN_0092a680 @ 0092a680 (335 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0092a680(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1605a;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 0;
  uStack_7 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_0092a600(*(undefined4 *)(param_1 + 0xb8));
  for (iVar4 = *(int *)(*(int *)(param_1 + 0xb8) + 0x50); iVar4 <= iVar2; iVar4 = iVar4 + 1) {
    uVar3 = FUN_009c6840(local_48,iVar4);
    local_8 = 1;
    FUN_00404100(uVar3,0,0xffffffff);
    local_8 = 0;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  FUN_009c98d0(local_2c);
  FUN_004096a0(&DAT_00c4f132,0);
  iVar2 = FUN_0092a600(*(undefined4 *)(param_1 + 0xb8));
  for (iVar4 = *(int *)(*(int *)(param_1 + 0xb4) + 0x50); iVar4 <= iVar2; iVar4 = iVar4 + 1) {
    uVar3 = FUN_009c6840(local_48,iVar4);
    local_8 = 2;
    FUN_00404100(uVar3,0,0xffffffff);
    local_8 = 0;
    uVar1 = local_8;
    local_8 = 0;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    local_8 = uVar1;
  }
  FUN_009c98d0(local_2c);
  *(undefined4 *)(param_1 + 0xbc) = _DAT_00d71370;
  *(undefined4 *)(param_1 + 0xb0) = 2;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092a7e0 @ 0092a7e0 (268 bytes) ---

undefined4 __thiscall FUN_0092a7e0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1606c;
  local_10 = ExceptionList;
  if (param_3 - 0x13c4U < 0x1f) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006e3de0(&param_3,iVar1,"..\\MissionBookWnd.cpp");
    if (cVar2 != '\0') {
      if (*(char *)(param_1 + 0xc0) != '\0') {
        *param_2 = 1;
        *(undefined1 *)(param_1 + 0xc0) = 0;
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = 0;
      local_8 = 0;
      switch(iVar1) {
      case 0x13c4:
        uVar3 = 0x2bce;
        break;
      default:
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
      case 0x13ce:
        uVar3 = 0x2bcf;
        break;
      case 0x13d8:
        uVar3 = 0x2bd0;
        break;
      case 0x13e2:
        uVar3 = 0x2bd1;
      }
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
      FUN_004095b0(uVar3,0,0xffffffff);
      FUN_004095b0(local_2c,0,0xffffffff);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0092a920 @ 0092a920 (628 bytes) ---

void FUN_0092a920(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_74 [4];
  undefined4 local_70;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c160ae;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    FUN_004095b0(param_1,0,0xffffffff);
    local_8._0_1_ = 1;
    local_14[0] = 0x24;
    iVar1 = FUN_004ff830(local_14,0,1);
    if (iVar1 != -1) {
      local_14[0] = 0x24;
      iVar1 = FUN_004ff830(local_14,0,1);
      uVar2 = FUN_006030b0(local_74,iVar1 + 1,0xffffffff);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
      local_14[0] = 0x24;
      iVar1 = FUN_004ff830(local_14,0,1);
      uVar2 = FUN_006030b0(local_74,iVar1 + 1,0xffffffff);
      local_8._0_1_ = 3;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
    }
    local_14[0] = 0x24;
    iVar1 = FUN_004ff830(local_14,0,1);
    if (iVar1 != -1) {
      local_18[0] = 0x24;
      local_1c[0] = 0x24;
      local_20[0] = 0x24;
      local_14[0] = 0x24;
      do {
        uVar2 = FUN_004ff830(local_18,0,1);
        uVar2 = FUN_006030b0(local_74,0,uVar2);
        local_8._0_1_ = 4;
        FUN_00404100(uVar2,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        iVar1 = FUN_004ff830(local_1c,0,1);
        uVar2 = FUN_006030b0(local_74,iVar1 + 1,0xffffffff);
        local_8._0_1_ = 5;
        FUN_004095b0(uVar2,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        iVar1 = FUN_004ff830(local_20,0,1);
        uVar2 = FUN_006030b0(local_74,iVar1 + 1,0xffffffff);
        local_8._0_1_ = 6;
        FUN_004095b0(uVar2,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        iVar1 = FUN_004ff830(local_14,0,1);
      } while (iVar1 != -1);
    }
    if (local_28 != 0) {
      FUN_00404100(local_3c,0,0xffffffff);
    }
    FUN_004095b0(local_58,0,0xffffffff);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092abb0 @ 0092abb0 (553 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0092abb0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c160c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(*(undefined4 *)(param_1 + 0xa4));
  if ((iVar3 != 0) &&
     (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0xa8)), iVar4 != 0)) {
    local_14 = (int *)0x0;
    local_18 = iVar4;
    cVar2 = FUN_006d6e20(&local_14,500,"..\\MissionBookWnd.cpp");
    piVar1 = local_14;
    if (cVar2 != '\0') {
      if (*(uint *)(iVar4 + 0xa0) < 0x10) {
        iVar4 = iVar4 + 0x8c;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x8c);
      }
      (**(code **)(*local_14 + 0x48))(iVar4,DAT_00d44290,1);
      (**(code **)(*piVar1 + 0x38))(1);
      iVar4 = local_18;
    }
    cVar2 = FUN_006d6e20(&local_14,600,"..\\MissionBookWnd.cpp");
    piVar1 = local_14;
    if (cVar2 != '\0') {
      if (*(uint *)(iVar3 + 0x38) < 0x10) {
        iVar4 = iVar3 + 0x24;
      }
      else {
        iVar4 = *(int *)(iVar3 + 0x24);
      }
      (**(code **)(*local_14 + 0x48))(iVar4,DAT_00d44290,1);
      (**(code **)(*piVar1 + 0x38))(1);
      iVar4 = local_18;
    }
    if (*(uint *)(iVar3 + 0x7c) < 0x10) {
      iVar3 = iVar3 + 0x68;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x68);
    }
    FUN_00409840(iVar3);
    local_8 = 0;
    FUN_0092a920(local_34);
    FUN_009c98d0(local_34);
    FUN_004095b0(iVar4 + 0x1d0,0,0xffffffff);
    FUN_0092a920(local_34);
    FUN_009c98d0(local_34);
    local_14 = (int *)0x0;
    cVar2 = FUN_006e3de0(&local_14,0x13d8,"..\\MissionBookWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(3);
    }
    cVar2 = FUN_006e3de0(&local_14,0x13e2,"..\\MissionBookWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(0);
    }
    cVar2 = FUN_006e3de0(&local_14,0x13c4,"..\\MissionBookWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(3);
    }
    cVar2 = FUN_006e3de0(&local_14,0x13ce,"..\\MissionBookWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(0);
    }
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xbc) = _DAT_00d71370;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092ade0 @ 0092ade0 (290 bytes) ---

undefined4 FUN_0092ade0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(param_1);
  if (iVar4 != 0) {
    local_c = (**(code **)(*DAT_00d7c4e4 + 0x4c))(*(undefined4 *)(iVar4 + 0x44));
    if (local_c != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_c + 0x54));
      if (iVar4 != 0) {
        FUN_0092c010();
        iVar4 = FUN_00b241e0();
        local_14 = **(int **)(iVar4 + 4);
        local_18 = iVar4;
        while( true ) {
          iVar3 = local_14;
          iVar2 = local_18;
          local_1c = *(int *)(iVar4 + 4);
          if ((local_18 == 0) || (local_18 != iVar4)) {
            FUN_004dd294();
          }
          if (iVar3 == local_1c) break;
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          puVar1 = *(undefined4 **)(iVar3 + 0x10);
          if ((puVar1 != (undefined4 *)0x0) && (puVar1[0x15] == *(int *)(local_c + 0x54))) {
            local_10 = *puVar1;
            FUN_00846060(local_2c,&local_10);
          }
          FUN_00b36cd0();
        }
        if (*(int *)(local_8 + 0xcc) != 0) {
          *(undefined4 *)(local_8 + 0xa4) = param_1;
          *(undefined4 *)(local_8 + 0xa8) = *(undefined4 *)(local_c + 0x54);
          *(undefined4 *)(local_8 + 0xac) = 0;
          *(undefined4 *)(local_8 + 0xb0) = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0092af10 @ 0092af10 (194 bytes) ---

void FUN_0092af10(void)

{
  int iVar1;
  char ****ppppcVar2;
  int iVar3;
  undefined1 local_34 [4];
  char ***local_30 [4];
  int local_20;
  uint local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c160d2;
  local_10 = ExceptionList;
  iVar3 = 1;
  local_14 = 1;
  ExceptionList = &local_10;
  iVar1 = FUN_0070b5c0();
  if (1 < iVar1) {
    do {
      FUN_009c6840(local_34,iVar3);
      local_8 = 0;
      ppppcVar2 = (char ****)local_30[0];
      if (local_1c < 0x10) {
        ppppcVar2 = local_30;
      }
      if (*(char *)ppppcVar2 == -0x5f) {
        if (local_20 == 0) {
          FUN_004dd294();
        }
        ppppcVar2 = (char ****)local_30[0];
        if (local_1c < 0x10) {
          ppppcVar2 = local_30;
        }
        if (*(char *)((int)ppppcVar2 + 1) == -0x50) {
          FUN_00ba9d20(&local_14);
        }
      }
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
      iVar3 = iVar3 + 1;
      local_14 = iVar3;
      iVar1 = FUN_0070b5c0();
    } while (iVar3 < iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092afe0 @ 0092afe0 (115 bytes) ---

void __fastcall FUN_0092afe0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c160e4;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CMissionBookWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_0092c360(local_1c,param_1 + 0x31,*(undefined4 *)param_1[0x32],param_1 + 0x31,
               (undefined4 *)param_1[0x32]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x32]);
}



// --- FUN_0092b090 @ 0092b090 (597 bytes) ---

void __thiscall FUN_0092b090(int param_1,int param_2)

{
  rsize_t _DstSize;
  uint uVar1;
  void *_Src;
  void *_Dst;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c160fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0092af10(param_2);
  uVar1 = *(uint *)(param_1 + 0xd4);
  if ((uVar1 != 0) && ((int)(*(int *)(param_1 + 0xd8) - uVar1) >> 2 != 0)) {
    if (uVar1 != 0) {
      uVar1 = (int)(*(int *)(param_1 + 0xd8) - uVar1) >> 2;
    }
    while (uVar1 = uVar1 - 1, local_14 = uVar1, -1 < (int)uVar1) {
      if ((*(int *)(param_1 + 0xd4) == 0) ||
         ((uint)(*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      iVar5 = uVar1 * 4;
      local_18 = FUN_0092a500(*(undefined4 *)(*(int *)(param_1 + 0xd4) + iVar5),uVar2);
      if ((*(int *)(param_1 + 0xd4) == 0) ||
         ((uint)(*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(param_1 + 0xd4);
      if (local_18 == *(int *)(iVar5 + iVar3)) {
        local_1c = 0xf;
        local_20 = 0;
        local_30 = local_30 & 0xffffff00;
        FUN_004096a0(&DAT_00c4f132,0);
        local_8 = 1;
        if ((*(int *)(param_1 + 0xd4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4) >> 2) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_009c6770(*(undefined4 *)(iVar5 + *(int *)(param_1 + 0xd4)),local_34);
        local_8 = 0xffffffff;
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
      }
      else {
        if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xd8) - iVar3 >> 2) <= uVar1)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar5 + *(int *)(param_1 + 0xd4));
        iVar3 = FUN_0070b5c0();
        param_2 = local_18;
        uVar1 = local_14;
        if (iVar5 < iVar3) {
          do {
            param_2 = param_2 + 1;
            uVar4 = FUN_009c6840(local_34,param_2);
            local_8 = 0;
            FUN_009c6770(iVar5,uVar4);
            local_8 = 0xffffffff;
            if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_30);
            }
            iVar5 = iVar5 + 1;
            iVar3 = FUN_0070b5c0();
            uVar1 = local_14;
          } while (iVar5 < iVar3);
        }
      }
    }
  }
  _Src = *(void **)(param_1 + 0xd8);
  if (_Src < *(void **)(param_1 + 0xd4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 0xd4);
  if (*(void **)(param_1 + 0xd8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar5 = *(int *)(param_1 + 0xd8) - (int)_Src >> 2;
    _DstSize = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0xd8) = (void *)(_DstSize + (int)_Dst);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092b300 @ 0092b300 (149 bytes) ---

undefined4 * __fastcall FUN_0092b300(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1612c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMissionBookWnd::vftable;
  iVar1 = FUN_006ced20();
  param_1[0x32] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x8f);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0092b3a0 @ 0092b3a0 (1063 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0092b3a0(int param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_7c [4];
  undefined4 local_78;
  uint local_64;
  undefined1 local_60 [4];
  undefined4 local_5c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1614e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = (**(code **)(*DAT_00d7c4e4 + 0x4c))(*(undefined4 *)(param_1 + 0xac));
  if (local_20 != 0) {
    local_14 = (int *)0x0;
    cVar3 = FUN_006d6e20(&local_14,500,"..\\MissionBookWnd.cpp");
    if (cVar3 != '\0') {
      iVar4 = FUN_007ba140(local_60);
      piVar2 = local_14;
      local_8 = 0;
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      (**(code **)(*local_14 + 0x48))(iVar4,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      (**(code **)(*piVar2 + 0x38))(1);
    }
    cVar3 = FUN_006d6e20(&local_14,600,"..\\MissionBookWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_14 + 0x38))(0);
    }
    local_18 = 0;
    local_14 = (int *)0x0;
    cVar3 = FUN_006e3de0(&local_18,0x13d8,"..\\MissionBookWnd.cpp");
    if ((cVar3 != '\0') &&
       (cVar3 = FUN_006e3de0(&local_14,0x13e2,"..\\MissionBookWnd.cpp"), cVar3 != '\0')) {
      FUN_009c0f00(0);
      FUN_0092c040(&local_1c,param_1 + 0xac);
      iVar4 = *(int *)(param_1 + 200);
      if ((local_1c == 0) || (local_1c != param_1 + 0xc4)) {
        FUN_004dd294();
      }
      if (local_18 == iVar4) {
        uVar12 = 3;
      }
      else {
        local_24 = *(undefined4 *)(param_1 + 200);
        local_28 = param_1 + 0xc4;
        FUN_006293d0();
        cVar3 = FUN_00893b70(&local_28);
        if (cVar3 == '\0') {
          uVar12 = 0;
        }
        else {
          uVar12 = 3;
        }
      }
      FUN_009c0f00(uVar12);
    }
    pcVar5 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(*(undefined4 *)(local_20 + 0x74));
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar7 = pcVar5;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    FUN_0092a920(local_44);
    FUN_009c98d0(local_44);
    FUN_0092b090(*(undefined4 *)(param_1 + 0xb4));
    FUN_004096a0(&DAT_00c4f132,0);
    iVar6 = FUN_0092a600(*(undefined4 *)(param_1 + 0xb4));
    iVar4 = *(int *)(*(int *)(param_1 + 0xb4) + 0x50);
    if (iVar4 <= iVar6) {
      do {
        uVar12 = FUN_009c6840(local_7c,iVar4);
        local_8._0_1_ = 2;
        FUN_00404100(uVar12,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_78);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= iVar6);
      FUN_00404210(&DAT_00c455b4,1);
    }
    iVar4 = local_20;
    pcVar5 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(*(undefined4 *)(local_20 + 0xb8));
    pcVar7 = pcVar5;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    FUN_00404210(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
    FUN_00404210(&DAT_00cab0fc,3);
    pcVar5 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(*(undefined4 *)(iVar4 + 0xd8));
    pcVar7 = pcVar5;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    FUN_00404210(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
    FUN_0092a920(local_44);
    FUN_009c98d0(local_44);
    FUN_0092b090(*(undefined4 *)(param_1 + 0xb8));
    iVar4 = *(int *)(*(int *)(param_1 + 0xb8) + 0x50);
    iVar6 = FUN_0092a600(*(int *)(param_1 + 0xb8));
    bVar1 = iVar4 < iVar6 + 1;
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar12 = FUN_009c0700(0x13ce);
      iVar4 = ___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\MissionBookWnd.cpp",0x13ce);
      }
      else {
        if (local_14[0xf] == 3) {
          iVar4 = (-(uint)bVar1 & 0xfffffffd) + 3;
        }
        else {
          iVar4 = 0;
        }
        FUN_009c0f00(iVar4);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar12 = FUN_009c0700(0x13c4);
      iVar4 = ___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\MissionBookWnd.cpp",0x13c4);
      }
      else {
        FUN_009c0f00(0);
      }
    }
    *(undefined4 *)(param_1 + 0xbc) = _DAT_00d71370;
    *(undefined4 *)(param_1 + 0xb0) = 1;
    if ((bVar1) && (param_2 != '\0')) {
      FUN_0092a680(0);
    }
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092b7e0 @ 0092b7e0 (969 bytes) ---

void __thiscall FUN_0092b7e0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x65);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x65);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1[0x2c] == 0);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x66);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x66);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1[0x2c] != 0);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x67);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x67);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1[0x2c] == 0);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(500);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",500);
    }
    else {
      local_8 = (-(uint)(param_1[0x2c] != 0) & 0xffffffc3) + 0xa0 + piVar1[1];
      local_c = *piVar1 + 0x3a;
      (**(code **)(*piVar3 + 0x10))(&local_c);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x13c4);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x13c4);
    }
    else {
      FUN_009c0f00(3);
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x13d8);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x13d8);
    }
    else {
      FUN_009c0f00(3);
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x13ce);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x13ce);
    }
    else {
      FUN_009c0f00(3);
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x13e2);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x13e2);
    }
    else {
      FUN_009c0f00(3);
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  local_c = 0x104;
  if (param_1[0x2c] != 0) {
    local_8 = 0x118;
    (**(code **)(*(int *)param_1[0x2d] + 0x14))(&local_c);
    local_8 = piVar1[1] + 0x84;
    local_c = *piVar1 + 0x33;
    (**(code **)(*(int *)param_1[0x2d] + 0x10))(&local_c);
    (**(code **)(*(int *)param_1[0x2d] + 0x38))(1);
    FUN_0092b3a0(param_2);
    return;
  }
  local_8 = 0x8c;
  (**(code **)(*(int *)param_1[0x2d] + 0x14))(&local_c);
  local_c = *piVar1 + 0x33;
  local_8 = piVar1[1] + 0xe0;
  (**(code **)(*(int *)param_1[0x2d] + 0x10))(&local_c);
  (**(code **)(*(int *)param_1[0x2d] + 0x38))(1);
  FUN_0092abb0();
  return;
}



// --- FUN_0092bbb0 @ 0092bbb0 (253 bytes) ---

void __thiscall FUN_0092bbb0(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar2 = param_1 + 0xc4;
  FUN_0092c040(&local_c,param_1 + 0xac);
  iVar1 = local_c;
  iVar3 = *(int *)(param_1 + 200);
  if ((local_c == 0) || (local_c != iVar2)) {
    FUN_004dd294();
  }
  if (local_8 == iVar3) {
    iVar3 = **(int **)(param_1 + 200);
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  else if (param_2 == '\0') {
    iVar3 = **(int **)(param_1 + 200);
    if ((iVar1 == 0) || (iVar1 != iVar2)) {
      FUN_004dd294();
    }
    if (local_8 == iVar3) {
      *(undefined4 *)(param_1 + 0xb0) = 0;
      FUN_0092b7e0(param_3);
      return;
    }
    FUN_006e40e0();
    iVar2 = local_c;
    iVar3 = local_8;
  }
  else {
    iVar1 = *(int *)(param_1 + 200);
    FUN_006293d0();
    if ((local_c == 0) || (local_c != iVar2)) {
      FUN_004dd294();
    }
    iVar2 = local_c;
    iVar3 = local_8;
    if (local_8 == iVar1) {
      return;
    }
  }
  if (iVar2 == 0) {
    FUN_004dd294();
  }
  if (iVar3 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar3 + 0xc);
  FUN_0092b7e0(param_3);
  return;
}



// --- FUN_0092bcb0 @ 0092bcb0 (358 bytes) ---

void __thiscall FUN_0092bcb0(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 0x50);
  iVar3 = FUN_0092a600(*(int *)(param_1 + 0xb8));
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0x13d8);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\MissionBookWnd.cpp",0x13d8);
    }
    else {
      cVar2 = FUN_006e3de0(&local_8,0x13e2,"..\\MissionBookWnd.cpp");
      if (((cVar2 != '\0') &&
          (cVar2 = FUN_006e3de0(&local_10,0x13c4,"..\\MissionBookWnd.cpp"), cVar2 != '\0')) &&
         (cVar2 = FUN_006e3de0(&local_c,0x13ce,"..\\MissionBookWnd.cpp"), cVar2 != '\0')) {
        if (param_2 != '\0') {
          if (*(int *)(local_8 + 0x3c) == 3) {
            if (*(int *)(param_1 + 0xb0) == 1) {
              FUN_0092a680(0);
            }
            FUN_009c0f00(3);
            return;
          }
          if ((*(int *)(param_1 + 0xb0) == 1) && (iVar1 < iVar3 + 1)) {
            FUN_0092a680(0);
            return;
          }
          FUN_0092bbb0(1,0);
          return;
        }
        if (*(int *)(param_1 + 0xb0) == 2) {
          FUN_0092b3a0(0);
          return;
        }
        FUN_0092bbb0(0,1);
      }
    }
  }
  return;
}



// --- FUN_0092be20 @ 0092be20 (284 bytes) ---

undefined4 __thiscall FUN_0092be20(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR: Caller is null!","UI.log","..\\MissionBookWnd.cpp",0x5f);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x13d9) {
    if (uVar1 == 0x13d8) {
      FUN_0092bbb0(0,0);
      return 1;
    }
    if (uVar1 == 0x13ba) {
      (**(code **)(*param_1 + 0x5c))(0);
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8f,&local_c);
      return 1;
    }
    if (uVar1 == 0x13c4) {
      FUN_0092bcb0(0);
      return 1;
    }
    if (uVar1 == 0x13ce) {
      FUN_0092bcb0(1);
      return 1;
    }
  }
  else if (uVar1 == 0x13e2) {
    FUN_0092bbb0(1,0);
  }
  else if (uVar1 == 6000) {
    local_18 = 0xd8;
    local_14 = 0x8f;
    local_10 = 0x2bd2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  return 1;
}



// --- FUN_0092bf40 @ 0092bf40 (207 bytes) ---

undefined4 __thiscall FUN_0092bf40(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x13f) {
    cVar2 = FUN_0092ade0(param_2[1]);
    if (cVar2 != '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8f,&param_2);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8f,&local_c);
  }
  else {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0092b7e0(0);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_0092c010 @ 0092c010 (43 bytes) ---

void __fastcall FUN_0092c010(int param_1)

{
  FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_0092c040 @ 0092c040 (107 bytes) ---

void __thiscall FUN_0092c040(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (uint)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0092c0b0 @ 0092c0b0 (635 bytes) ---

void FUN_0092c0b0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x11) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_006293d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x11) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x11) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x11) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[4];
      *(char *)(param_3 + 4) = (char)piVar2[4];
      *(char *)(piVar2 + 4) = (char)iVar6;
      goto LAB_0092c21a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x11) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x11) == '\0') {
      piVar3 = (int *)FUN_009e56f0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x11) == '\0') {
      uVar4 = FUN_00872a40(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0092c21a:
  if ((char)local_18[4] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[4] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar2 + 4) = 0;
            FUN_009e5780(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(*piVar5 + 0x10) != '\x01') || (*(char *)(piVar5[2] + 0x10) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x10) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x10) = 1;
                *(undefined1 *)(piVar5 + 4) = 0;
                FUN_009b3720(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 4) = (char)piVar2[4];
              *(undefined1 *)(piVar2 + 4) = 1;
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              FUN_009e5780(piVar2);
              break;
            }
LAB_0092c2d8:
            *(undefined1 *)(piVar5 + 4) = 0;
          }
        }
        else {
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar2 + 4) = 0;
            FUN_009b3720(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(piVar5[2] + 0x10) == '\x01') && (*(char *)(*piVar5 + 0x10) == '\x01'))
            goto LAB_0092c2d8;
            if (*(char *)(*piVar5 + 0x10) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              *(undefined1 *)(piVar5 + 4) = 0;
              FUN_009e5780(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 4) = (char)piVar2[4];
            *(undefined1 *)(piVar2 + 4) = 1;
            *(undefined1 *)(*piVar5 + 0x10) = 1;
            FUN_009b3720(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 4) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0092c360 @ 0092c360 (198 bytes) ---

void __thiscall
FUN_0092c360(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006293d0();
    FUN_0092c0b0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0092c430 @ 0092c430 (38 bytes) ---

void __fastcall FUN_0092c430(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0092c360(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



