// === GrandFantasia.exe FULL DECOMPILE batch_0489.c (funcs 19521..19560 / 52225) ===

// --- FUN_00945180 @ 00945180 (73 bytes) ---

undefined4 * __thiscall FUN_00945180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_8 = param_3;
  local_c = param_2;
  FUN_00a2743a(&local_c);
  *param_1 = local_14;
  param_1[1] = local_10;
  return param_1;
}



// --- FUN_009451e0 @ 009451e0 (96 bytes) ---

int __thiscall FUN_009451e0(int param_1,int param_2)

{
  FUN_00a27427(param_2);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
  return param_1;
}



// --- FUN_00945240 @ 00945240 (46 bytes) ---

undefined4 FUN_00945240(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == *param_2) {
    return CONCAT31((int3)((uint)param_1[1] >> 8),param_1[1] < param_2[1]);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 < *param_2);
}



// --- FUN_00945270 @ 00945270 (34 bytes) ---

undefined4 FUN_00945270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a27427(param_2);
  FUN_00a2743a(param_3);
  return param_1;
}



// --- FUN_009452a0 @ 009452a0 (34 bytes) ---

undefined4 FUN_009452a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a27427(param_2);
  FUN_00a27478(param_3);
  return param_1;
}



// --- FUN_009452d0 @ 009452d0 (46 bytes) ---

undefined4 * __thiscall FUN_009452d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfTeamFightPlusJoinWnd::vftable;
  DAT_00d77890 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00945310 @ 00945310 (46 bytes) ---

undefined4 * __thiscall FUN_00945310(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfTeamFightPlusReplyWnd::vftable;
  DAT_00d77894 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00945350 @ 00945350 (46 bytes) ---

undefined4 * __thiscall FUN_00945350(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfTeamFightPlusLeaveWnd::vftable;
  DAT_00d77898 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00945390 @ 00945390 (42 bytes) ---

void __fastcall FUN_00945390(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  return;
}



// --- FUN_009453d0 @ 009453d0 (26 bytes) ---

void FUN_009453d0(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_009453f0 @ 009453f0 (123 bytes) ---

undefined4 * FUN_009453f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  local_8 = 1;
  if (puVar1 != (undefined4 *)0xfffffff8) {
    FUN_009451e0(param_3);
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@0094546b @ 0094546b (9 bytes) ---

void Catch_All_0094546b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00945490 @ 00945490 (30 bytes) ---

undefined4 __thiscall FUN_00945490(undefined4 param_1,byte param_2)

{
  FUN_0093c5e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009454c0 @ 009454c0 (140 bytes) ---

void __thiscall FUN_009454c0(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  if (0x4ec4ec4U - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00945550 @ 00945550 (82 bytes) ---

void __fastcall FUN_00945550(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
    FUN_004fd590(*(int *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),param_1 + 0xc4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 200));
  }
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_00991ad0();
  return;
}



// --- FUN_009455b0 @ 009455b0 (30 bytes) ---

undefined4 __thiscall FUN_009455b0(undefined4 param_1,byte param_2)

{
  FUN_00945550();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009455e0 @ 009455e0 (36 bytes) ---

uint FUN_009455e0(ushort param_1,byte param_2)

{
  return (uint)(ushort)((param_1 >> (0xf - (param_2 & 0xf) & 0x1f)) >> 1) |
         (uint)param_1 << (param_2 & 0xf);
}



// --- FUN_00945610 @ 00945610 (36 bytes) ---

uint FUN_00945610(ushort param_1,byte param_2)

{
  return ((uint)param_1 << (0xf - (param_2 & 0xf) & 0x1f)) * 2 | (uint)(param_1 >> (param_2 & 0xf));
}



// --- FUN_009456a0 @ 009456a0 (14 bytes) ---

void __thiscall FUN_009456a0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_009456b0 @ 009456b0 (14 bytes) ---

void __thiscall FUN_009456b0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_009456d0 @ 009456d0 (145 bytes) ---

undefined4 __fastcall FUN_009456d0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int local_c;
  byte local_5;
  
  local_5 = 1;
  iVar2 = 0;
  iVar3 = param_1 + 0x124;
  do {
    bVar1 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),iVar3,iVar2 + 0x238c,"..\\ElfTeamFightWnd.cpp"
                        );
    local_5 = local_5 & bVar1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 10);
  local_c = 0x23f0;
  iVar3 = param_1 + 0x14c;
  do {
    iVar2 = 0;
    do {
      bVar1 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),iVar3,local_c + iVar2,
                           "..\\ElfTeamFightWnd.cpp");
      local_5 = local_5 & bVar1;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar2 < 4);
    local_c = local_c + 10;
  } while (local_c < 0x2418);
  return CONCAT31((int3)((uint)local_c >> 8),local_5);
}



// --- FUN_00945770 @ 00945770 (284 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00945770(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d7930();
  local_8 = 0;
  if (param_2 == 1) {
    uVar1 = FUN_009d7950(_DAT_00cab7e8,_DAT_00cab7f8,_DAT_00cab7ec,_DAT_00c9f3ac);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_009d79b0(uVar1);
  }
  else if (param_2 == 2) {
    uVar1 = FUN_009d7950(_DAT_00c9e6c8,_DAT_00cab7f8,_DAT_00cab7f0,_DAT_00c9f3ac);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_009d79b0(uVar1);
  }
  else {
    uVar1 = FUN_009d7950(_DAT_00cab7f4,_DAT_00cab7f8,_DAT_00cab7fc,_DAT_00c9f3ac);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_009d79b0(uVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
  (**(code **)(*param_1 + 0x34))(local_20);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00945890 @ 00945890 (57 bytes) ---

void __thiscall FUN_00945890(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_2 * 0x10 + 0x14c + param_1);
  do {
    (**(code **)(*(int *)*puVar2 + 0x38))(iVar1 < param_3);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 4);
  return;
}



// --- FUN_009458d0 @ 009458d0 (144 bytes) ---

void __thiscall FUN_009458d0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_2c [10];
  
  iVar2 = param_2 * 2 + 2;
  uVar1 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  local_2c[8] = 0;
  local_2c[9] = 0;
  if (0 < iVar2) {
    do {
      local_2c[uVar1 % 10] = local_2c[uVar1 % 10] + 1;
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < iVar2);
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x124);
  do {
    FUN_00945770(*puVar3,local_2c[iVar2]);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 10);
  return;
}



// --- FUN_00945970 @ 00945970 (138 bytes) ---

void __thiscall FUN_00945970(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_2c [10];
  
  uVar1 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  local_2c[8] = 0;
  local_2c[9] = 0;
  if (0 < param_2) {
    do {
      local_2c[uVar1 % 10] = local_2c[uVar1 % 10] + 1;
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < param_2);
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x124);
  do {
    FUN_00945770(*puVar3,local_2c[iVar2]);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 10);
  return;
}



// --- FUN_00945a10 @ 00945a10 (84 bytes) ---

void __thiscall FUN_00945a10(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_0063d4c0(2,0xd,&DAT_00c4f132);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x79,&local_c);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00945a70 @ 00945a70 (121 bytes) ---

undefined4 __thiscall FUN_00945a70(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CEdit::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1781);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1781);
    }
    else {
      param_3 = param_3 - *(int *)(iVar2 + 0x58);
      if (param_3 < 0) {
        FUN_009c77b0(-param_3);
        return 1;
      }
      if (0 < param_3) {
        FUN_009c7b70(param_3);
      }
    }
  }
  return 1;
}



// --- FUN_00945af0 @ 00945af0 (134 bytes) ---

undefined4 __thiscall FUN_00945af0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  uVar6 = 0;
  pTVar5 = &CEdit::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(0x1781);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1781);
  }
  else {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_009c5320();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_00945b80 @ 00945b80 (95 bytes) ---

undefined4 __thiscall FUN_00945b80(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 - 0x3ebU < 4) {
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,iVar1,"..\\ElfTeamFightWnd.cpp");
    if (cVar2 != '\0') {
      *param_3 = 1;
      return 1;
    }
  }
  else if ((param_2 == 0x1fa3) && (*(int *)(param_1 + 0x228) != 0)) {
    *param_3 = 2;
    return 0x1f01;
  }
  return 0;
}



// --- FUN_00945be0 @ 00945be0 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00945be0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      ((param_2 != *param_3 || (param_2 == 0x3f3)))) && (*(int *)(*(int *)(param_1 + 0xc) + 4) != 0)
     ) {
    iVar2 = FUN_009ef0a0(*param_3);
    if ((iVar2 != 0) && (cVar1 = FUN_009ed5e0(*param_3,0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
    }
    iVar2 = FUN_009ef0a0(param_2);
    if ((iVar2 != 0) &&
       (cVar1 = FUN_009eef80(param_2,1,0,0x3f800000,0,DAT_00c49404,0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
      *param_3 = param_2;
    }
  }
  return;
}



// --- FUN_00945ca0 @ 00945ca0 (296 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00945ca0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar5 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16caa;
  local_10 = ExceptionList;
  piVar9 = (int *)ExceptionList;
  if (param_1 != (int *)0x0) {
    iVar4 = param_2 * 0x21;
    param_1 = (int *)(param_3 * 0x2d + -0x2d);
    fVar3 = (float)(int)param_1;
    ExceptionList = &local_10;
    param_1 = (int *)FUN_00455150("FXXXX.dds");
    local_8 = 0;
    iVar7 = FUN_009bbd10(&param_1,1);
    piVar6 = param_1;
    local_8 = 0xffffffff;
    piVar9 = param_1;
    if (param_1 != (int *)0x0) {
      piVar9 = param_1 + -2;
      uVar2 = *(undefined2 *)((int)param_1 + -2);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(piVar6,uVar2);
        piVar9 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
    if (iVar7 != 0) {
      FUN_009c4920(iVar7);
      uVar8 = FUN_009d7950((float)iVar4,fVar3,_DAT_00c95034 + (float)iVar4,_DAT_00c8dd60 + fVar3);
      local_8 = 1;
      (**(code **)(*piVar5 + 0x34))(uVar8);
      local_8 = 0xffffffff;
      piVar9 = (int *)FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return piVar9;
}



// --- FUN_00945dd0 @ 00945dd0 (72 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00945dd0(int param_1,float param_2)

{
  float *pfVar1;
  
  if ((param_1 != 0) && (pfVar1 = *(float **)(param_1 + 0x30), pfVar1 != (float *)0x0)) {
    param_2 = param_2 / _DAT_00d71380;
    *pfVar1 = *pfVar1 + param_2;
    pfVar1[2] = pfVar1[2] + param_2;
    pfVar1[4] = pfVar1[4] + param_2;
    pfVar1[6] = param_2 + pfVar1[6];
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xff7 | 0x8008;
  }
  return;
}



// --- FUN_00945e20 @ 00945e20 (79 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00945e20(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  
  if ((param_1 != 0) && (pfVar1 = *(float **)(param_1 + 0x30), pfVar1 != (float *)0x0)) {
    param_2 = param_2 * _DAT_00c468a4;
    fVar2 = -param_2;
    *pfVar1 = fVar2;
    pfVar1[1] = fVar2;
    pfVar1[2] = fVar2;
    param_2 = param_2 + _DAT_00c4688c;
    pfVar1[3] = param_2;
    pfVar1[4] = param_2;
    pfVar1[5] = param_2;
    pfVar1[6] = param_2;
    pfVar1[7] = fVar2;
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xff7 | 0x8008;
  }
  return;
}



// --- FUN_00945e70 @ 00945e70 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00945e70(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0)) {
    *(float *)(iVar1 + 4) = param_2;
    fVar2 = _DAT_00c4688c + param_2;
    *(float *)(iVar1 + 0xc) = fVar2;
    *(float *)(iVar1 + 0x14) = fVar2;
    *(float *)(iVar1 + 0x1c) = param_2;
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xff7 | 0x8008;
  }
  return;
}



// --- FUN_00945eb0 @ 00945eb0 (54 bytes) ---

void __thiscall FUN_00945eb0(int *param_1,char param_2)

{
  int iVar1;
  
  if (((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 0xc), iVar1 != 0)) &&
     (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
    if (param_2 != '\0') {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      return;
    }
    *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
  }
  return;
}



// --- FUN_00945ef0 @ 00945ef0 (45 bytes) ---

void __thiscall FUN_00945ef0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 0xc), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x54) = *param_2;
    *(undefined4 *)(iVar1 + 0x58) = param_2[1];
    *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
  }
  return;
}



// --- FUN_00945f20 @ 00945f20 (407 bytes) ---

void __thiscall FUN_00945f20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  switch(param_2) {
  case 0:
    local_c = 1;
    break;
  case 1:
    uStack_b = 1;
    break;
  case 2:
    uStack_a = 1;
    break;
  case 3:
    uStack_9 = 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f4a);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f4a);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(uStack_b,local_c))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f4b);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f4b);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_8,CONCAT12(uStack_9,CONCAT11(uStack_a,uStack_b))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f4c);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f4c);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_7,CONCAT12(uStack_8,CONCAT11(uStack_9,uStack_a))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f4d);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f4d);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(uStack_8,uStack_9))));
    }
  }
  return;
}



// --- FUN_009460d0 @ 009460d0 (407 bytes) ---

void __thiscall FUN_009460d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  switch(param_2) {
  case 0:
    local_c = 1;
    break;
  case 1:
    uStack_b = 1;
    break;
  case 2:
    uStack_a = 1;
    break;
  case 3:
    uStack_9 = 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f72);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f72);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(uStack_b,local_c))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f73);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f73);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_8,CONCAT12(uStack_9,CONCAT11(uStack_a,uStack_b))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f74);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f74);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_7,CONCAT12(uStack_8,CONCAT11(uStack_9,uStack_a))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1f75);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightWnd.cpp",0x1f75);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(uStack_8,uStack_9))));
    }
  }
  return;
}



// --- FUN_00946280 @ 00946280 (290 bytes) ---

void __thiscall FUN_00946280(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16cbc;
  local_10 = ExceptionList;
  pcVar4 = "";
  switch(param_3) {
  case 0:
    pcVar4 = "F95035.dds";
    break;
  case 1:
    pcVar4 = "F95033.dds";
    break;
  case 2:
    pcVar4 = "F95034.dds";
    break;
  case 3:
    pcVar4 = "F0123.dds";
    break;
  case -1:
    pcVar4 = "F95031.dds";
  }
  if ((param_2 < 4) && (piVar1 = *(int **)(param_1 + 0xec + param_2 * 4), piVar1 != (int *)0x0)) {
    if (param_3 == -3) {
      ExceptionList = &local_10;
      (**(code **)(*piVar1 + 0x38))(1);
      ExceptionList = local_10;
      return;
    }
    if (param_3 == -2) {
      ExceptionList = &local_10;
      (**(code **)(*piVar1 + 0x38))(0);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    uVar2 = FUN_009ecf20(8);
    FUN_004128c0(pcVar4);
    local_8 = 0;
    iVar3 = FUN_009bbd10(&param_3,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(uVar2);
    if (iVar3 != 0) {
      FUN_009c4920(iVar3);
      (**(code **)(*piVar1 + 0x38))(1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009463c0 @ 009463c0 (204 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009463c0(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  
  if ((((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 0xc), iVar2 != 0)) && (param_2 != *param_3))
     && (*(int *)(iVar2 + 4) != 0)) {
    iVar2 = FUN_009ef0a0(*param_3);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x28) == 0) {
        return;
      }
      if (*(float *)(iVar2 + 0x38) <
          (*(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30)) / *(float *)(iVar2 + 0x2c)) {
        return;
      }
      cVar1 = FUN_009ed5e0(*param_3,0);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
      }
    }
    iVar2 = FUN_009ef0a0(param_2);
    if ((iVar2 != 0) &&
       (cVar1 = FUN_009eef80(param_2,1,0,0x3f800000,0,DAT_00c49404,0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
      *param_3 = param_2;
    }
  }
  return;
}



