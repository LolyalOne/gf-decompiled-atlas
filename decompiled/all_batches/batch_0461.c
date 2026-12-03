// === GrandFantasia.exe FULL DECOMPILE batch_0461.c (funcs 18401..18440 / 52225) ===

// --- FUN_008db910 @ 008db910 (40 bytes) ---

void FUN_008db910(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x44))(param_2,param_1);
  FUN_008db640(uVar1,param_2);
  return;
}



// --- FUN_008db940 @ 008db940 (301 bytes) ---

void __fastcall FUN_008db940(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  (**(code **)(**(int **)(param_1 + 0x164) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x168) + 0x38))(0);
  piVar1 = DAT_00d7c4e4;
  switch(*(undefined4 *)(param_1 + 0x1c8)) {
  case 1:
    uVar2 = _rand();
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar2 % 3 + 0x2b9f);
    if (0xf < *(uint *)(iVar3 + 0x18)) {
      iVar3 = *(int *)(iVar3 + 4);
      goto LAB_008dba0b;
    }
    break;
  case 2:
    uVar2 = _rand();
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar2 % 3 + 0x2b9f);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
LAB_008dba52:
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    goto LAB_008dba55;
  case 3:
    uVar2 = _rand();
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar2 % 3 + 0x2ba2);
    if (0xf < *(uint *)(iVar3 + 0x18)) {
      iVar3 = *(int *)(iVar3 + 4);
      goto LAB_008dba0b;
    }
    break;
  case 4:
    uVar2 = _rand();
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar2 % 3 + 0x2ba2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) goto LAB_008dba52;
    iVar3 = *(int *)(iVar3 + 4);
LAB_008dba55:
    uVar4 = FUN_008db640(iVar3,*(undefined4 *)(param_1 + 0x168));
    *(undefined4 *)(param_1 + 0x1cc) = uVar4;
switchD_008db974_default:
    return;
  default:
    goto switchD_008db974_default;
  }
  iVar3 = iVar3 + 4;
LAB_008dba0b:
  uVar4 = FUN_008db640(iVar3,*(undefined4 *)(param_1 + 0x164));
  *(undefined4 *)(param_1 + 0x1d0) = uVar4;
  return;
}



// --- FUN_008dba80 @ 008dba80 (261 bytes) ---

void FUN_008dba80(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_1c [8];
  int local_14;
  undefined4 local_10;
  int local_8;
  
  local_10 = 0;
  iVar2 = FUN_00604210();
  local_8 = 6;
  piVar3 = (int *)FUN_008ca0a0(local_1c,&local_8);
  iVar5 = *piVar3;
  local_8 = *(int *)(iVar2 + 0x43c);
  iVar1 = piVar3[1];
  if ((iVar5 == 0) || (iVar5 != iVar2 + 0x438)) {
    FUN_004dd294();
  }
  uVar6 = local_10;
  if (iVar1 != local_8) {
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    uVar6 = *(undefined4 *)(iVar1 + 0x14);
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x7db);
    piVar3 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x7db);
    }
    else {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afa);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      iVar1 = *piVar3;
      uVar6 = FUN_004fea80("%ld %s",uVar6,iVar5,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar6);
    }
  }
  return;
}



// --- FUN_008dbb90 @ 008dbb90 (636 bytes) ---

void __fastcall FUN_008dbb90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13489;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfFightKingWnd::vftable;
  local_8 = 0xd;
  local_14 = param_1;
  FUN_008da2c0(0);
  FUN_008da2c0(1);
  FUN_008da400();
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 0xe;
  FUN_0063c4e0(3,local_30);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  if (0xf < (uint)param_1[0x82]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7d]);
  }
  param_1[0x82] = 0xf;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  if (0xf < (uint)param_1[0x7b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x76]);
  }
  param_1[0x7b] = 0xf;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  if (param_1[0x6f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6f]);
  }
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  if (param_1[0x6b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6b]);
  }
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  if (param_1[0x67] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x67]);
  }
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  if (param_1[99] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[99]);
  }
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  piVar1 = (int *)param_1[0x5e];
  local_8._0_1_ = 6;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x5d];
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x4f];
  local_8._0_1_ = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x48];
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
  piVar1 = (int *)param_1[0x42];
  local_8 = CONCAT31(local_8._1_3_,2);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < (uint)param_1[0x3c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  if (0xf < (uint)param_1[0x35]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x35] = 0xf;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008dbe30 @ 008dbe30 (523 bytes) ---

undefined4 __thiscall
FUN_008dbe30(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1349b;
  local_10 = ExceptionList;
  if (param_3 == 3000) {
    *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(param_1 + 0xfc);
    return 1;
  }
  if (((3000 < param_3) && (param_3 < 0xbbe)) || (param_3 - 0xfa1U < 5)) {
    if ((param_3 != 0xbb9) && (param_3 != 0xfa1)) {
      if ((param_3 == 0xbba) || (param_3 == 0xfa2)) {
        uVar2 = 0x33ee;
      }
      else if ((param_3 == 0xbbb) || (param_3 == 0xfa3)) {
        uVar2 = 0x33ef;
      }
      else if ((param_3 == 0xbbc) || (param_3 == 0xfa4)) {
        uVar2 = 0x33f0;
      }
      else {
        if ((param_3 != 0xbbd) && (param_3 != 0xfa5)) {
          return 1;
        }
        if (*(int *)(param_1 + 0xf4) != 0) {
          ExceptionList = &local_10;
          uVar2 = FUN_005f96d0(0x343e);
          FUN_00409840(uVar2);
          local_8 = 0;
          if (*(uint *)(param_1 + 0xf0) < 0x10) {
            iVar3 = param_1 + 0xdc;
          }
          else {
            iVar3 = *(int *)(param_1 + 0xdc);
          }
          if (*(uint *)(param_1 + 0xd4) < 0x10) {
            param_1 = param_1 + 0xc0;
          }
          else {
            param_1 = *(int *)(param_1 + 0xc0);
          }
          uVar2 = FUN_004fea80("%s,%s",param_1,iVar3);
          FUN_004ff500(local_2c,uVar2);
          FUN_004095b0(local_2c,0,0xffffffff);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        uVar2 = 0x33f1;
      }
      ExceptionList = &local_10;
      uVar2 = FUN_005f96d0(uVar2);
      FUN_005000d0(uVar2);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33ed);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008dc040 @ 008dc040 (229 bytes) ---

void FUN_008dc040(int param_1,char param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar7 = 0;
  FUN_00603a70(0);
  iVar5 = FUN_00624c70(uVar7);
  if (iVar5 != 0) {
    FUN_00791c60();
    iVar6 = 0;
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(iVar5 + 0x240);
    if (param_2 != '\0') {
      iVar6 = 0xa399;
    }
    sVar1 = *(short *)(iVar5 + 0x244);
    sVar2 = *(short *)(iVar5 + 0x268);
    sVar3 = *(short *)(iVar5 + 0x266);
    sVar4 = *(short *)(iVar5 + 0x264);
    FUN_004095b0(iVar5 + 0x220,0,0xffffffff);
    FUN_004095b0(iVar5 + 0x220,0,0xffffffff);
    *(uint *)(param_1 + 0x4c) = iVar6 << 0x10 | 0xa3a1;
    *(undefined4 *)(param_1 + 0x3c) = 10;
    *(int *)(param_1 + 0x54) = (((int)sVar1 << 8 | (int)sVar2) << 8 | (int)sVar4) << 8 | (int)sVar3;
  }
  return;
}



// --- FUN_008dc130 @ 008dc130 (960 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008dc130(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined **local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined4 local_4c;
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c134cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  uVar8 = 0;
  FUN_00603a70(0);
  local_14 = (int *)FUN_00624c70(uVar8);
  if (local_14 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    FUN_008da2c0(1);
  }
  uVar8 = FUN_009ecf20(4);
  uVar2 = FUN_009ecfc0("dressroom");
  piVar3 = (int *)FUN_009eab30(uVar2);
  piVar5 = *(int **)(param_1 + 0x108);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar4 = piVar5[1] + -1;
      piVar5[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 0x108) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(uVar8);
  if (*(int *)(param_1 + 0x108) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00401370(0x10c);
  local_8 = 0;
  if (local_24 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00b8f990(local_14[0x90]);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x104) = iVar4;
  if (iVar4 != 0) {
    local_a4 = 0;
    local_a0 = 0;
    local_a8 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_4c = 0;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = 0;
    local_8 = 1;
    FUN_008dc040(&local_a8,0);
    cVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0xc))(&local_a8);
    if (cVar1 == '\0') {
      if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
        *(undefined4 *)(param_1 + 0x104) = 0;
      }
      FUN_00791bd0();
      ExceptionList = local_10;
      return 0;
    }
    local_14 = (int *)0x0;
    cVar1 = FUN_006d6e20(&local_14,0x7d6,"..\\ElfFightKingWnd.cpp");
    if (cVar1 != '\0') {
      FUN_006d5370(local_44,DAT_00d44290,1);
    }
    FUN_009ecf20(8);
    local_14 = (int *)FUN_00455150(&DAT_00c91650);
    local_8._0_1_ = 2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x108) + 0x5c))(&local_14);
    local_8._0_1_ = 1;
    FUN_00401710();
    if (iVar4 != 0) {
      *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) | 1;
    }
    local_14 = (int *)FUN_00455150("floor");
    local_8._0_1_ = 3;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x108) + 0x5c))(&local_14);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    if (iVar4 != 0) {
      *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) | 1;
    }
    FUN_009ecf70(DAT_00d4499c);
    piVar5 = (int *)FUN_0062ec60();
    (**(code **)(*piVar5 + 0x1c))(0);
    piVar5 = *(int **)(*(int *)(param_1 + 0x104) + 0xc);
    local_14 = piVar5;
    if (piVar5 != (int *)0x0) {
      FUN_006337d0(3);
      piVar3 = local_14;
      local_20 = 0;
      local_1c = 0;
      local_18 = _DAT_00c916ec;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x108) + 0x30);
      puVar7 = (undefined4 *)(piVar5[2] + 0x30);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_005f9210(&local_20);
      FUN_00633a70(0);
      FUN_005f91e0(_DAT_00c9368c);
      (**(code **)(*piVar3 + 8))(0);
      (**(code **)(**(int **)(param_1 + 0x108) + 0x88))(piVar3[2],0);
    }
    local_8 = 0xffffffff;
    FUN_00791bd0();
  }
  FUN_009f8230(*(undefined4 *)(param_1 + 0x108),"Camera01");
  iVar4 = *(int *)(*(int *)(param_1 + 0x118) + 8);
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x20) != 0) {
    local_14 = (int *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
    FUN_00481920((float)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) / (float)(int)local_14,1);
  }
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0x108) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008dc4f0 @ 008dc4f0 (714 bytes) ---

void FUN_008dc4f0(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined4 local_50;
  uint local_3c;
  uint local_34;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c134e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00791c60();
  *(short *)(param_1 + 0x14) = (short)param_2;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(param_2);
  if (iVar3 != 0) {
    param_1 = 0;
    if (param_3 != '\0') {
      param_1 = 0xa39d;
    }
    if (*(int *)(local_14 + 0xf4) == param_2) {
      iVar3 = local_14 + 0xd8;
      FUN_004095b0(iVar3,0,0xffffffff);
      FUN_004095b0(iVar3,0,0xffffffff);
      *(undefined4 *)(iVar2 + 0x3c) = 10;
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(local_14 + 0xf8);
    }
    else {
      _param_3 = *(uint *)(iVar3 + 4);
      uVar4 = FUN_004fea80(&DAT_00c89c54,_param_3);
      FUN_00409840(uVar4);
      local_8 = 0;
      iVar5 = FUN_006030b0(local_70,0,1);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar5 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar5 + 4);
      }
      lVar6 = _atol(pcVar8);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      iVar5 = FUN_006030b0(local_70,3,1);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar5 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar5 + 4);
      }
      local_18 = _atol(pcVar8);
      local_18 = local_18 & 0xffff;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      iVar5 = FUN_006030b0(local_70,1,2);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar5 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar5 + 4);
      }
      uVar7 = _atol(pcVar8);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      local_1c = (uVar7 & 0xffff) - 1;
      iVar5 = FUN_0067d2f0(DAT_00d7c554 + 0x58,_param_3);
      FUN_00409840(*(undefined4 *)(iVar5 + 0x10));
      local_8 = CONCAT31(local_8._1_3_,1);
      if (8 < local_24) {
        iVar5 = FUN_006030b0(local_70,6,2);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar8 = (char *)(iVar5 + 4);
        }
        else {
          pcVar8 = *(char **)(iVar5 + 4);
        }
        lVar9 = _atol(pcVar8);
        _param_3 = lVar9 - 0x32U & 0xffff;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c);
        }
      }
      if (*(uint *)(iVar3 + 0x44) < 0x10) {
        pcVar8 = (char *)(iVar3 + 0x30);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 0x30);
      }
      pcVar10 = pcVar8;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
      if (*(uint *)(iVar3 + 0x44) < 0x10) {
        pcVar8 = (char *)(iVar3 + 0x30);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 0x30);
      }
      pcVar10 = pcVar8;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
      param_2._0_2_ = (short)lVar6;
      *(undefined4 *)(iVar2 + 0x3c) = 10;
      *(int *)(iVar2 + 0x54) =
           (((int)(short)param_2 << 8 | (int)(short)local_18) << 8 | (int)_param_3) << 8 |
           (int)(short)local_1c;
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
    }
    *(uint *)(iVar2 + 0x4c) = param_1 << 0x10 | 0xa3a5;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008dc7d0 @ 008dc7d0 (943 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_008dc7d0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined **local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_48;
  undefined1 local_40 [4];
  undefined1 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13515;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x11c) != 0) {
    ExceptionList = &local_10;
    FUN_008da2c0(0);
  }
  local_14 = 0xffffffff;
  cVar1 = FUN_008da230(&local_14,param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  uVar2 = FUN_009ecf20(4);
  uVar3 = FUN_009ecfc0("dressroom");
  piVar4 = (int *)FUN_009eab30(uVar3);
  piVar6 = *(int **)(param_1 + 0x120);
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(int **)(param_1 + 0x120) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(uVar2);
  if (*(int *)(param_1 + 0x120) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = (int *)FUN_00401370(0x10c);
  uVar2 = local_14;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00b8f990(local_14);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x11c) = iVar5;
  if (iVar5 != 0) {
    local_a0 = 0;
    local_9c = 0;
    local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_48 = 0;
    local_28 = 0xf;
    local_2c = 0;
    local_3c = 0;
    local_8 = 1;
    FUN_008dc4f0(&local_a4,uVar2,0);
    cVar1 = (**(code **)(**(int **)(param_1 + 0x11c) + 0xc))(&local_a4);
    if (cVar1 == '\0') {
      if (*(undefined4 **)(param_1 + 0x11c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x11c))(1);
        *(undefined4 *)(param_1 + 0x11c) = 0;
      }
      FUN_00791bd0();
      ExceptionList = local_10;
      return 0;
    }
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_2,0x7d7,"..\\ElfFightKingWnd.cpp");
    if (cVar1 != '\0') {
      FUN_006d5370(local_40,DAT_00d44290,1);
    }
    FUN_009ecf20(8);
    param_2 = (int *)FUN_00455150(&DAT_00c91650);
    local_8._0_1_ = 2;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x120) + 0x5c))(&param_2);
    local_8._0_1_ = 1;
    FUN_00401710();
    if (iVar5 != 0) {
      *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) | 1;
    }
    param_2 = (int *)FUN_00455150("floor");
    local_8._0_1_ = 3;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x120) + 0x5c))(&param_2);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    if (iVar5 != 0) {
      *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) | 1;
    }
    FUN_009ecf70(DAT_00d4499c);
    piVar6 = (int *)FUN_0062ec60();
    (**(code **)(*piVar6 + 0x1c))(0);
    piVar6 = *(int **)(*(int *)(param_1 + 0x11c) + 0xc);
    param_2 = piVar6;
    if (piVar6 != (int *)0x0) {
      FUN_006337d0(3);
      piVar4 = param_2;
      local_20 = 0;
      local_1c = 0;
      local_18 = _DAT_00c916ec;
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x120) + 0x30);
      puVar8 = (undefined4 *)(piVar6[2] + 0x30);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_005f9210(&local_20);
      FUN_00633a70(0);
      FUN_005f91e0(_DAT_00c9368c);
      (**(code **)(*piVar4 + 8))(0);
      (**(code **)(**(int **)(param_1 + 0x120) + 0x88))(piVar4[2],0);
    }
    local_8 = 0xffffffff;
    FUN_00791bd0();
  }
  FUN_009f8230(*(undefined4 *)(param_1 + 0x120),"Camera01");
  iVar5 = *(int *)(*(int *)(param_1 + 0x130) + 8);
  if (*(int *)(*(int *)(param_1 + 0x128) + 0x20) != 0) {
    param_2 = (int *)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10));
    FUN_00481920((float)(*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc)) / (float)(int)param_2,1);
  }
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0x120) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008dcb80 @ 008dcb80 (1628 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_008dcb80(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined **local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_48;
  undefined1 local_40 [4];
  undefined1 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1355b;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x134);
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    ExceptionList = &local_10;
    if ((*(int *)(iVar4 + 0xc) != 0) &&
       (ExceptionList = &local_10,
       (**(code **)(**(int **)(param_1 + 0x13c) + 0x8c))
                 (&local_14,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 8)), local_14 != (int *)0x0)) {
      LOCK();
      iVar4 = local_14[1] + -1;
      local_14[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if (*(undefined4 **)(param_1 + 0x134) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x134))(1);
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
  }
  iVar4 = *(int *)(param_1 + 0x138);
  if (iVar4 != 0) {
    if ((*(int *)(iVar4 + 0xc) != 0) &&
       ((**(code **)(**(int **)(param_1 + 0x13c) + 0x8c))
                  (&local_14,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 8)), local_14 != (int *)0x0)) {
      LOCK();
      iVar4 = local_14[1] + -1;
      local_14[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if (*(undefined4 **)(param_1 + 0x138) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x138))(1);
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
  }
  local_14 = (int *)0xffffffff;
  cVar1 = FUN_008da230(&local_14,param_2);
  if (cVar1 != '\0') {
    param_2 = (int *)FUN_009ecf20(4);
    uVar2 = FUN_009ecfc0("dressroom");
    piVar3 = (int *)FUN_009eab30(uVar2);
    piVar6 = *(int **)(param_1 + 0x13c);
    if (piVar6 != piVar3) {
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar4 = piVar6[1] + -1;
        piVar6[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      *(int **)(param_1 + 0x13c) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    FUN_009ecf70(param_2);
    if (*(int *)(param_1 + 0x13c) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_009ecf20(8);
    param_2 = (int *)FUN_00455150(&DAT_00c91650);
    local_8 = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    if ((iVar4 != 0) && (iVar5 = FUN_009e9af0("F90013.dds"), iVar5 != 0)) {
      FUN_009f3620(iVar4,iVar5);
    }
    param_2 = (int *)FUN_00455150("floor");
    local_8 = 1;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    if ((iVar4 != 0) && (iVar5 = FUN_009e9af0("F91011.dds"), iVar5 != 0)) {
      FUN_009f3620(iVar4,iVar5);
    }
    FUN_009ecf70(DAT_00d4499c);
    param_2 = (int *)FUN_00401370(0x10c);
    local_8 = 2;
    if (param_2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00b8f990(local_14);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0x134) = iVar4;
    if (iVar4 != 0) {
      local_a0 = 0;
      local_9c = 0;
      local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
      local_48 = 0;
      local_28 = 0xf;
      local_2c = 0;
      local_3c = 0;
      local_8 = 3;
      FUN_008dc040(&local_a4,1);
      cVar1 = (**(code **)(**(int **)(param_1 + 0x134) + 0xc))(&local_a4);
      if (cVar1 == '\0') {
        if (*(undefined4 **)(param_1 + 0x134) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0x134))(1);
          *(undefined4 *)(param_1 + 0x134) = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return 0;
      }
      param_2 = (int *)0x0;
      cVar1 = FUN_006d6e20(&param_2,0x17d5,"..\\ElfFightKingWnd.cpp");
      if (cVar1 != '\0') {
        FUN_006d5370(local_40,DAT_00d44290,1);
      }
      piVar6 = *(int **)(*(int *)(param_1 + 0x134) + 0xc);
      param_2 = piVar6;
      if (piVar6 != (int *)0x0) {
        FUN_006337d0(3);
        piVar3 = param_2;
        local_20 = _DAT_00c8df70;
        local_1c = 0;
        local_18 = 0;
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x13c) + 0x30);
        puVar8 = (undefined4 *)(piVar6[2] + 0x30);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_005f9210(&local_20);
        FUN_00633a70(0);
        FUN_005f91e0(_DAT_00c60430);
        (**(code **)(*piVar3 + 8))(0);
        piVar6 = (int *)FUN_0062ec60();
        (**(code **)(*piVar6 + 0x1c))(_DAT_00ca73e0);
        (**(code **)(**(int **)(param_1 + 0x13c) + 0x88))(piVar3[2],0);
      }
      local_8 = 0xffffffff;
      FUN_00791bd0();
    }
    param_2 = (int *)FUN_00401370(0x10c);
    local_8 = 4;
    if (param_2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00b8f990(local_14);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0x138) = iVar4;
    if (iVar4 != 0) {
      local_a0 = 0;
      local_9c = 0;
      local_a4 = lapis::CNE_CZ_ClientSeeMob::vftable;
      local_48 = 0;
      local_28 = 0xf;
      local_2c = 0;
      local_3c = 0;
      local_8 = 5;
      FUN_008dc4f0(&local_a4,local_14,1);
      cVar1 = (**(code **)(**(int **)(param_1 + 0x138) + 0xc))(&local_a4);
      if (cVar1 == '\0') {
        if (*(undefined4 **)(param_1 + 0x138) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0x138))(1);
          *(undefined4 *)(param_1 + 0x138) = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return 0;
      }
      param_2 = (int *)0x0;
      cVar1 = FUN_006d6e20(&param_2,0x17d6,"..\\ElfFightKingWnd.cpp");
      if (cVar1 != '\0') {
        FUN_006d5370(local_40,DAT_00d44290,1);
      }
      piVar6 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
      param_2 = piVar6;
      if (piVar6 != (int *)0x0) {
        FUN_006337d0(3);
        piVar3 = param_2;
        local_20 = _DAT_00c60430;
        local_1c = 0;
        local_18 = 0;
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x13c) + 0x30);
        puVar8 = (undefined4 *)(piVar6[2] + 0x30);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_005f9210(&local_20);
        FUN_00633a70(0);
        FUN_005f91e0(_DAT_00c60430);
        (**(code **)(*piVar3 + 8))(0);
        piVar6 = (int *)FUN_0062ec60();
        (**(code **)(*piVar6 + 0x1c))(_DAT_00ca73dc);
        (**(code **)(**(int **)(param_1 + 0x13c) + 0x88))(piVar3[2],0);
      }
      local_8 = 0xffffffff;
      FUN_00791bd0();
    }
    FUN_009f8230(*(undefined4 *)(param_1 + 0x13c),"Camera01");
    iVar4 = *(int *)(*(int *)(param_1 + 0x14c) + 8);
    if (*(int *)(*(int *)(param_1 + 0x144) + 0x20) != 0) {
      param_2 = (int *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
      FUN_00481920((float)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) / (float)(int)param_2,1);
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008dd1e0 @ 008dd1e0 (1370 bytes) ---

void __thiscall
FUN_008dd1e0(int param_1,undefined4 param_2,int param_3,int param_4,short param_5,short param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_88 [4];
  uint local_84;
  int local_74;
  uint local_70;
  undefined4 ******local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined4 ******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13588;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar13 = 0;
  pTVar12 = &CEdit::RTTI_Type_Descriptor;
  pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar10 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  uVar2 = FUN_009c0700(0x803);
  local_18 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
  if (local_18 == 0) {
    FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x803);
    ExceptionList = local_10;
    return;
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (undefined4 ******)((uint)local_68[0] & 0xffffff00);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ******)((uint)local_30[0] & 0xffffff00);
  local_8 = 1;
  if (param_3 == 1) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b96);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar9 = pcVar8 + 1;
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
LAB_008dd31a:
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)pcVar9);
  }
  else {
    if (param_3 == 2) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b97);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_008dd31a;
    }
    if (param_3 == 3) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b98);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_008dd31a;
    }
  }
  if (param_4 == 1) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b96);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar9 = pcVar8 + 1;
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
LAB_008dd3ca:
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)pcVar9);
  }
  else {
    if (param_4 == 2) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b97);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_008dd3ca;
    }
    if (param_4 == 3) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b98);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_008dd3ca;
    }
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  local_8._0_1_ = 2;
  local_70 = 0xf;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,3);
  switch(param_2) {
  case 4:
    uVar2 = FUN_005f96d0(0x33e9);
    FUN_005000d0(uVar2);
    pppppppuVar7 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar7 = local_30;
    }
    pppppppuVar5 = (undefined4 *******)local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar5 = local_68;
    }
    iVar3 = (int)param_6;
    uVar2 = FUN_005f96d0(0x3411);
    FUN_004ff500(local_50,"%s,%s,%s,%hd",pppppppuVar5,pppppppuVar7,uVar2,iVar3);
    param_4 = param_3;
    goto LAB_008dd486;
  case 6:
    uVar2 = FUN_005f96d0(0x33e9);
    FUN_005000d0(uVar2);
    pppppppuVar7 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar7 = local_30;
    }
    pppppppuVar5 = (undefined4 *******)local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar5 = local_68;
    }
    iVar3 = (int)param_5;
    uVar2 = FUN_005f96d0(0x3410);
    FUN_004ff500(local_50,"%s,%s,%s,%hd",pppppppuVar5,pppppppuVar7,uVar2,iVar3);
LAB_008dd486:
    if (param_4 == 0) break;
    if (param_4 == 1) {
      uVar2 = 0x2b9d;
LAB_008dd611:
      uVar2 = FUN_005f96d0(uVar2);
      FUN_005000d0(uVar2);
    }
    else {
      if (param_4 == 2) {
        uVar2 = 0x2b9b;
        goto LAB_008dd611;
      }
      if (param_4 == 3) {
        uVar2 = 0x2b9c;
        goto LAB_008dd611;
      }
    }
    if (param_4 == param_3) {
      if (*(uint *)(local_14 + 0x1ec) < 0x10) {
        iVar3 = local_14 + 0x1d8;
      }
      else {
        iVar3 = *(int *)(local_14 + 0x1d8);
      }
    }
    else if (*(uint *)(local_14 + 0x208) < 0x10) {
      iVar3 = local_14 + 500;
    }
    else {
      iVar3 = *(int *)(local_14 + 500);
    }
    FUN_004ff500(local_88,&DAT_00c4f13c,iVar3);
    break;
  case 0xc:
    uVar2 = FUN_005f96d0(0x344a);
    FUN_005000d0(uVar2);
    break;
  case 0xe:
    uVar2 = FUN_005f96d0(0x344b);
    FUN_005000d0(uVar2);
    break;
  case 0x10:
    uVar2 = FUN_005f96d0(0x33ea);
    FUN_005000d0(uVar2);
    uVar2 = FUN_005f96d0(0x2b9e);
    FUN_005000d0(uVar2);
    pppppppuVar7 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar7 = local_30;
    }
    pppppppuVar5 = (undefined4 *******)local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar5 = local_68;
    }
    FUN_004ff500(local_50,"%s,%s,%hd,%hd",pppppppuVar5,pppppppuVar7,(int)param_5,(int)param_6);
    break;
  case 0x33:
    uVar2 = FUN_005f96d0(0x2b8d);
    FUN_005000d0(uVar2);
    break;
  case 0x34:
    uVar2 = FUN_005f96d0(0x2b8e);
    FUN_005000d0(uVar2);
  }
  iVar3 = local_18;
  FUN_009c9580(local_50,0xff00,0,0);
  iVar6 = _rand();
  if ((iVar6 % 3 == 0) && (local_74 != 0)) {
    FUN_009c9580(local_88,0xffff,0,0);
  }
  FUN_009c7b70((int)*(short *)(iVar3 + 0x50));
  FUN_008dae50();
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84);
  }
  local_70 = 0xf;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  if (local_1c < 0x10) {
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = (undefined4 ******)((uint)local_30[0] & 0xffffff00);
    if (local_54 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_008dd7a0 @ 008dd7a0 (462 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dd7a0(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 ***pppuVar7;
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c135a2;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (param_1[3] != 0)) {
    piVar1 = *(int **)(param_1[3] + 8);
    ExceptionList = &local_10;
    if (*param_2 != 0) {
      ExceptionList = &local_10;
      (**(code **)(*piVar1 + 0x8c))(&param_1,*param_2);
      if (param_1 != (int *)0x0) {
        LOCK();
        iVar3 = param_1[1] + -1;
        param_1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar4 = 0;
      }
    }
    if (param_3 == 0) {
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar1 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      ExceptionList = local_10;
      return;
    }
    uVar5 = FUN_009ecf20(10);
    uVar6 = FUN_004fea80("s%05d",param_3);
    FUN_00409840(uVar6);
    local_8 = 0;
    pppuVar7 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar7 = local_28;
    }
    uVar6 = FUN_009ecfc0(pppuVar7);
    uVar6 = FUN_009eadf0(uVar6);
    FUN_0045c950(uVar6);
    FUN_009ecf70(uVar5);
    if (*piVar4 != 0) {
      param_3 = FUN_00455150(&DAT_00ca7410);
      local_8._0_1_ = 1;
      FUN_004b8140(&param_3);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      FUN_009f3310(piVar1,*piVar4,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar1 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*piVar4);
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008dd980 @ 008dd980 (960 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_008dd980(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined **local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined4 local_4c;
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c135d2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  uVar8 = 0;
  FUN_00603a70(0);
  local_14 = (int *)FUN_00624c70(uVar8);
  if (local_14 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    FUN_008da2c0(0);
  }
  uVar8 = FUN_009ecf20(4);
  uVar2 = FUN_009ecfc0("dressroom");
  piVar3 = (int *)FUN_009eab30(uVar2);
  piVar5 = *(int **)(param_1 + 0x120);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar4 = piVar5[1] + -1;
      piVar5[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 0x120) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(uVar8);
  if (*(int *)(param_1 + 0x120) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00401370(0x10c);
  local_8 = 0;
  if (local_24 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00b8f990(local_14[0x90]);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x11c) = iVar4;
  if (iVar4 != 0) {
    local_a4 = 0;
    local_a0 = 0;
    local_a8 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_4c = 0;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = 0;
    local_8 = 1;
    FUN_008dc040(&local_a8,0);
    cVar1 = (**(code **)(**(int **)(param_1 + 0x11c) + 0xc))(&local_a8);
    if (cVar1 == '\0') {
      if (*(undefined4 **)(param_1 + 0x11c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x11c))(1);
        *(undefined4 *)(param_1 + 0x11c) = 0;
      }
      FUN_00791bd0();
      ExceptionList = local_10;
      return 0;
    }
    local_14 = (int *)0x0;
    cVar1 = FUN_006d6e20(&local_14,0x7d7,"..\\ElfFightKingWnd.cpp");
    if (cVar1 != '\0') {
      FUN_006d5370(local_44,DAT_00d44290,1);
    }
    FUN_009ecf20(8);
    local_14 = (int *)FUN_00455150(&DAT_00c91650);
    local_8._0_1_ = 2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x5c))(&local_14);
    local_8._0_1_ = 1;
    FUN_00401710();
    if (iVar4 != 0) {
      *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) | 1;
    }
    local_14 = (int *)FUN_00455150("floor");
    local_8._0_1_ = 3;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x5c))(&local_14);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    if (iVar4 != 0) {
      *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) | 1;
    }
    FUN_009ecf70(DAT_00d4499c);
    piVar5 = (int *)FUN_0062ec60();
    (**(code **)(*piVar5 + 0x1c))(0);
    piVar5 = *(int **)(*(int *)(param_1 + 0x11c) + 0xc);
    local_14 = piVar5;
    if (piVar5 != (int *)0x0) {
      FUN_006337d0(3);
      piVar3 = local_14;
      local_20 = 0;
      local_1c = 0;
      local_18 = _DAT_00c916ec;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x120) + 0x30);
      puVar7 = (undefined4 *)(piVar5[2] + 0x30);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_005f9210(&local_20);
      FUN_00633a70(0);
      FUN_005f91e0(_DAT_00c9368c);
      (**(code **)(*piVar3 + 8))(0);
      (**(code **)(**(int **)(param_1 + 0x120) + 0x88))(piVar3[2],0);
    }
    local_8 = 0xffffffff;
    FUN_00791bd0();
  }
  FUN_009f8230(*(undefined4 *)(param_1 + 0x120),"Camera01");
  iVar4 = *(int *)(*(int *)(param_1 + 0x130) + 8);
  if (*(int *)(*(int *)(param_1 + 0x128) + 0x20) != 0) {
    local_14 = (int *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
    FUN_00481920((float)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) / (float)(int)local_14,1);
  }
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0x120) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008ddd40 @ 008ddd40 (245 bytes) ---

void __fastcall FUN_008ddd40(int param_1)

{
  FUN_008da020(100);
  FUN_008da090(100);
  if (*(int *)(param_1 + 0x164) != 0) {
    (**(code **)(**(int **)(param_1 + 0x164) + 0x38))(0);
  }
  if (*(int *)(param_1 + 0x168) != 0) {
    (**(code **)(**(int **)(param_1 + 0x168) + 0x38))(0);
  }
  FUN_008da2c0(1);
  FUN_008da2c0(0);
  FUN_008db440(param_1 + 0x10c,param_1 + 0x114,0x3e9);
  FUN_008db440(param_1 + 0x124,param_1 + 300,0x3ea);
  if ((*(char *)(param_1 + 0xb4) == '\0') || (*(ushort *)(param_1 + 0x100) < 5)) {
    FUN_008dc130();
    FUN_008dc7d0(*(short *)(param_1 + 0x100) + 1);
  }
  else {
    FUN_008dd980();
  }
  FUN_008da400();
  FUN_008db440(param_1 + 0x140,param_1 + 0x148,1000);
  FUN_008dcb80(*(short *)(param_1 + 0x100) + 1);
  return;
}



// --- FUN_008dde40 @ 008dde40 (2280 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_008dde40(int param_1,undefined4 param_2)

{
  int iVar1;
  DWORD DVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  char cVar27;
  undefined4 uVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  DWORD DVar32;
  undefined4 uVar33;
  TypeDescriptor *pTVar34;
  TypeDescriptor *pTVar35;
  undefined4 uVar36;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  int local_24;
  uint local_20;
  int local_1c;
  DWORD local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13615;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar3 = FUN_009c0090(param_2);
  if (*(int *)(param_1 + 4) == 0) {
    bVar4 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x3e9);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x118) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x3e9);
    }
    bVar4 = *(int *)(param_1 + 0x118) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar5 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x3ea);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x130) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x3ea);
    }
    bVar5 = *(int *)(param_1 + 0x130) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar6 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(1000);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x14c) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",1000);
    }
    bVar6 = *(int *)(param_1 + 0x14c) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar7 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x17d9);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x150) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x17d9);
    }
    bVar7 = *(int *)(param_1 + 0x150) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar8 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x1771);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x154) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x1771);
    }
    bVar8 = *(int *)(param_1 + 0x154) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar9 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x1772);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x15c) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x1772);
    }
    bVar9 = *(int *)(param_1 + 0x15c) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar10 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x17d7);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x158) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x17d7);
    }
    bVar10 = *(int *)(param_1 + 0x158) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar11 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x17d8);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x160) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x17d8);
    }
    bVar11 = *(int *)(param_1 + 0x160) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar12 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(8000);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x164) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",8000);
    }
    bVar12 = *(int *)(param_1 + 0x164) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x1f41);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x168) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x1f41);
    }
    bVar13 = *(int *)(param_1 + 0x168) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar14 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CEdit::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x802);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x210) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x802);
    }
    bVar14 = *(int *)(param_1 + 0x210) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    param_2._3_1_ = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(9000);
    iVar29 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    *(int *)(param_1 + 0x17c) = iVar29;
    if (iVar29 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",9000);
    }
    param_2._3_1_ = *(int *)(param_1 + 0x17c) != 0;
  }
  bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d5,0x33e6,"..\\ElfFightKingWnd.cpp");
  bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d3,0x2abc,"..\\ElfFightKingWnd.cpp");
  bVar17 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d1,0x3410,"..\\ElfFightKingWnd.cpp");
  bVar18 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d2,0x3411,"..\\ElfFightKingWnd.cpp");
  bVar19 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d8,0x2f3f,"..\\ElfFightKingWnd.cpp");
  bVar20 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1389,0x27d,"..\\ElfFightKingWnd.cpp");
  bVar21 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7da,0x2af9,"..\\ElfFightKingWnd.cpp");
  bVar22 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7dc,0x33e7,"..\\ElfFightKingWnd.cpp");
  bVar23 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x138a,0x2f79,"..\\ElfFightKingWnd.cpp");
  bVar24 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x138b,0x33e8,"..\\ElfFightKingWnd.cpp");
  bVar25 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x238c,0x343c,"..\\ElfFightKingWnd.cpp");
  bVar26 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x238d,0x127,"..\\ElfFightKingWnd.cpp");
  bVar26 = bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13
           & bVar14 & bVar15 & param_2._3_1_ & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22 & bVar23 & bVar24 & bVar25 & bVar26;
  if (bVar26 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_008da020(100);
  FUN_008da090(100);
  *(undefined4 *)(*(int *)(param_1 + 0x210) + 0xc0) = 1;
  iVar29 = *(int *)(param_1 + 0x210);
  *(undefined4 *)(iVar29 + 0xb8) = 99;
  *(undefined4 *)(iVar29 + 0xbc) = 0;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004096a0(&DAT_00c952dc,1);
  local_8 = 0;
  FUN_009c98d0(local_50);
  local_8 = 0xffffffff;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x210) + 0xa0) = 2;
  uVar28 = FUN_009f3360(0x100,0x80,1);
  FUN_009c4920(uVar28);
  uVar28 = FUN_009f3360(0x100,0x80,1);
  FUN_009c4920(uVar28);
  (**(code **)(**(int **)(param_1 + 0x164) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x168) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x38))(0);
  local_24 = FUN_00401370(0x24);
  local_8 = 1;
  if (local_24 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x110) = uVar28;
  local_24 = FUN_00401370(0x24);
  local_8 = 2;
  if (local_24 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = uVar28;
  local_24 = FUN_00401370(0x24);
  local_8 = 3;
  if (local_24 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x144) = uVar28;
  FUN_008ddd40();
  FUN_008dba80();
  local_14 = (int *)0x0;
  cVar27 = FUN_006d6e20(&local_14,0x7d9,"..\\ElfFightKingWnd.cpp");
  if (cVar27 != '\0') {
    iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x237e);
    if (*(uint *)(iVar29 + 0x18) < 0x10) {
      iVar29 = iVar29 + 4;
    }
    else {
      iVar29 = *(int *)(iVar29 + 4);
    }
    iVar1 = *local_14;
    uVar28 = FUN_004fea80(&DAT_00ca7424,iVar29,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar28);
  }
  local_14 = (int *)0xbb9;
  do {
    piVar31 = local_14;
    local_14 = piVar31;
    if (*(int *)(param_1 + 4) != 0) {
      uVar36 = 0;
      pTVar35 = &CSlot::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar28 = FUN_009c0700(local_14);
      piVar30 = (int *)___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
      if (piVar30 == (int *)0x0) {
        FUN_009bfc70("..\\ElfFightKingWnd.cpp",piVar31);
        local_14 = piVar31;
      }
      else {
        local_18 = 0;
        FUN_008da230(&local_18,piVar31 + -0x2ee);
        FUN_009ecf20(0x10);
        uVar28 = FUN_004fea80("EF%03d.dds",local_18);
        local_1c = FUN_00455150(uVar28);
        local_8 = 4;
        iVar29 = FUN_009bbd10(&local_1c,1);
        local_8 = 0xffffffff;
        local_24 = local_1c;
        if (local_1c != 0) {
          local_20 = (uint)*(ushort *)(local_1c + -2);
          piVar31 = (int *)(local_1c + -8);
          LOCK();
          iVar1 = *piVar31;
          *piVar31 = *piVar31 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            local_18 = GetCurrentThreadId();
            do {
              DVar32 = 0;
              LOCK();
              DVar2 = local_18;
              if (DAT_00d5a270 != 0) {
                DVar32 = DAT_00d5a270;
                DVar2 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar2;
              UNLOCK();
            } while (DVar32 != 0);
            FUN_00455030(local_24,local_20);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        if (iVar29 != 0) {
          FUN_009c3c50(0,0,0);
          FUN_009c4920(iVar29);
          uVar28 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 5;
          (**(code **)(*piVar30 + 0x34))(uVar28);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
      }
    }
    local_14 = (int *)((int)local_14 + 1);
  } while (local_14 < (int *)0xbbd);
  FUN_009bfcb0();
  ExceptionList = local_10;
  return bVar26;
}



// --- FUN_008de740 @ 008de740 (2577 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008de740(int param_1)

{
  int iVar1;
  DWORD DVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *******pppppppuVar8;
  int *piVar9;
  DWORD DVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ******local_48 [4];
  undefined4 local_38;
  uint local_34;
  int local_20;
  uint local_1c;
  DWORD local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13677;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  if (*(int *)(param_1 + 0xb8) == *(int *)(iVar5 + 4)) {
    cVar3 = FUN_006e3de0(&local_14,0x138b,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_14,0x138a,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_14,0x1389,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_14,0x1393,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_14,0x1394,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      bVar4 = 3;
LAB_008de949:
      FUN_009c0f00(bVar4);
    }
  }
  else {
    cVar3 = FUN_006e3de0(&local_14,0x138b,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      if (*(int *)(param_1 + 0xb0) == 0) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar5 = FUN_00603a70();
        if (*(int *)(param_1 + 0xb8) == *(int *)(iVar5 + 4)) goto LAB_008de878;
        uVar6 = 0;
      }
      else {
LAB_008de878:
        uVar6 = 3;
      }
      FUN_009c0f00(uVar6);
    }
    cVar3 = FUN_006e3de0(&local_14,0x138a,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(-(*(int *)(param_1 + 0xb0) != 2) & 3);
    }
    cVar3 = FUN_006e3de0(&local_14,0x1389,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      if ((*(int *)(param_1 + 0xb0) == 2) || (*(int *)(param_1 + 0xb0) == 1)) {
        uVar6 = 3;
      }
      else {
        uVar6 = 0;
      }
      FUN_009c0f00(uVar6);
    }
    cVar3 = FUN_006e3de0(&local_14,0x1393,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(-(*(int *)(param_1 + 0xb0) != 0) & 3);
    }
    cVar3 = FUN_006e3de0(&local_14,0x1394,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      bVar4 = -(*(int *)(param_1 + 0xb0) != 0) & 3;
      goto LAB_008de949;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar15 = &CSlot::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar6 = FUN_009c0700(3000);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",3000);
    }
    else {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0xfc));
      if (iVar5 != 0) {
        FUN_006829f0(local_4c,iVar5 + 4,&DAT_00c74dd8);
        local_8 = 0;
        FUN_009c3c50(*(undefined4 *)(param_1 + 0xfc),0,0);
        FUN_009ecf20(0xe);
        pppppppuVar8 = (undefined4 *******)local_48[0];
        if (local_34 < 0x10) {
          pppppppuVar8 = local_48;
        }
        local_14 = FUN_00455150(pppppppuVar8);
        local_8._0_1_ = 1;
        iVar5 = FUN_009bbd10(&local_14,1);
        local_8._0_1_ = 0;
        FUN_00401710();
        if (iVar5 != 0) {
          FUN_009c4920(iVar5);
          uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 2;
          (**(code **)(*piVar7 + 0x34))(uVar6);
          local_8._0_1_ = 0;
          FUN_009d79a0();
        }
        FUN_009ecf70(DAT_00d4499c);
        local_8 = 0xffffffff;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48[0]);
        }
      }
    }
  }
  uVar12 = 0xbb9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar17 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar6 = FUN_009c0700(uVar12);
      iVar5 = ___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\ElfFightKingWnd.cpp",uVar12);
      }
      else {
        FUN_009c2280(uVar12 - 0xbb9 < (uint)*(ushort *)(param_1 + 0x100),0);
      }
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 0xbbd);
  if (*(int *)(param_1 + 4) == 0) goto LAB_008ded1a;
  uVar17 = 0;
  pTVar15 = &CSlot::RTTI_Type_Descriptor;
  pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar6 = FUN_009c0700(0xbbd);
  piVar7 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
  if (piVar7 == (int *)0x0) {
    FUN_009bfc70("..\\ElfFightKingWnd.cpp",0xbbd);
    goto LAB_008ded1a;
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
  FUN_004096a0("ELF186.dds",10);
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  if (*(int *)(param_1 + 0xf4) != 0) {
    switch(*(undefined1 *)(param_1 + 0xfa)) {
    case 1:
      pcVar16 = "ELF191.dds";
      break;
    case 2:
      pcVar16 = "ELF187.dds";
      break;
    case 3:
      pcVar16 = "ELF192.dds";
      break;
    case 4:
      pcVar16 = "ELF189.dds";
      break;
    case 5:
      pcVar16 = "ELF190.dds";
      break;
    case 6:
      pcVar16 = "ELF188.dds";
      break;
    default:
      goto switchD_008deb95_default;
    }
    FUN_004096a0(pcVar16,10);
  }
switchD_008deb95_default:
  if ((*(char *)(param_1 + 0xb6) != '\0') || (*(char *)(param_1 + 0xb5) == '\0')) {
    FUN_009ecf20(0x10);
    pppppppuVar8 = (undefined4 *******)local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar8 = local_48;
    }
    local_14 = FUN_00455150(pppppppuVar8);
    local_8._0_1_ = 4;
    iVar5 = FUN_009bbd10(&local_14,1);
    local_8._0_1_ = 3;
    local_20 = local_14;
    if (local_14 != 0) {
      local_1c = (uint)*(ushort *)(local_14 + -2);
      piVar9 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        local_18 = GetCurrentThreadId();
        do {
          DVar10 = 0;
          LOCK();
          DVar2 = local_18;
          if (DAT_00d5a270 != 0) {
            DVar10 = DAT_00d5a270;
            DVar2 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar2;
          UNLOCK();
        } while (DVar10 != 0);
        FUN_00455030(local_20,local_1c);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (iVar5 != 0) {
      FUN_009c3c50(0,0,0);
      FUN_009c4920(iVar5);
      uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8._0_1_ = 5;
      (**(code **)(*piVar7 + 0x34))(uVar6);
      local_8._0_1_ = 3;
      FUN_009d79a0();
    }
  }
  FUN_009c2280(4 < *(ushort *)(param_1 + 0x100),0);
  *(undefined1 *)(param_1 + 0xb6) = 0;
  local_8 = 0xffffffff;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
LAB_008ded1a:
  uVar12 = 0xfa1;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar17 = 0;
      pTVar15 = &CPicture::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar6 = FUN_009c0700(uVar12);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfFightKingWnd.cpp",uVar12);
      }
      else {
        if (uVar12 - 0xfa1 < (uint)*(ushort *)(param_1 + 0x100)) {
          uVar6 = FUN_009d7950(_DAT_00c8b61c,_DAT_00c93c98,_DAT_00ca7434,_DAT_00ca7438);
          local_8 = 6;
          (**(code **)(*piVar7 + 0x34))(uVar6);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          (**(code **)(*piVar7 + 0x38))(1);
        }
        else {
          (**(code **)(*piVar7 + 0x38))(0);
        }
        if (((*(int *)(param_1 + 0xb0) == 1) || (*(int *)(param_1 + 0xb0) == 2)) &&
           ((uint)*(ushort *)(param_1 + 0x100) == uVar12 - 0xfa1)) {
          uVar6 = FUN_009d7950(_DAT_00c60448,_DAT_00ca742c,_DAT_00c8ba50,_DAT_00ca7430);
          local_8 = 7;
          (**(code **)(*piVar7 + 0x34))(uVar6);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          (**(code **)(*piVar7 + 0x38))(1);
        }
      }
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 0xfa6);
  FUN_009c4ca0(*(int *)(param_1 + 0xb0) != 0);
  if (*(int *)(param_1 + 0xb0) == 3) {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x38))(1);
    if (*(int *)(param_1 + 4) != 0) {
      uVar17 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar6 = FUN_009c0700(0x238c);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x238c);
      }
      else {
        if ((*(char *)(param_1 + 0xb4) == '\0') || (4 < *(ushort *)(param_1 + 0x100))) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        (**(code **)(*piVar7 + 0x38))(uVar6);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar17 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar6 = FUN_009c0700(0x238d);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x238d);
      }
      else {
        (**(code **)(*piVar7 + 0x38))(1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar17 = 0;
      pTVar15 = &CEdit::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar6 = FUN_009c0700(0x23f0);
      iVar5 = ___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar17);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x23f0);
      }
      else {
        if (*(char *)(param_1 + 0xb4) != '\0') {
          if (4 < *(ushort *)(param_1 + 0x100)) {
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3442);
            if (*(uint *)(iVar5 + 0x18) < 0x10) {
              pcVar16 = (char *)(iVar5 + 4);
            }
            else {
              pcVar16 = *(char **)(iVar5 + 4);
            }
            local_34 = 0xf;
            local_38 = 0;
            local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
            pcVar11 = pcVar16;
            do {
              cVar3 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar3 != '\0');
            FUN_004096a0(pcVar16,(int)pcVar11 - (int)(pcVar16 + 1));
            local_8 = 8;
            FUN_009c98d0(local_4c);
            if (local_34 < 0x10) {
              ExceptionList = local_10;
              return;
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48[0]);
          }
          if (*(char *)(param_1 + 0xb4) != '\0') {
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3440);
            if (*(uint *)(iVar5 + 0x18) < 0x10) {
              pcVar16 = (char *)(iVar5 + 4);
            }
            else {
              pcVar16 = *(char **)(iVar5 + 4);
            }
            local_34 = 0xf;
            local_38 = 0;
            local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
            pcVar11 = pcVar16;
            do {
              cVar3 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar3 != '\0');
            FUN_004096a0(pcVar16,(int)pcVar11 - (int)(pcVar16 + 1));
            local_8 = 9;
            FUN_009c98d0(local_4c);
            if (local_34 < 0x10) {
              ExceptionList = local_10;
              return;
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48[0]);
          }
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3441);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar16 = (char *)(iVar5 + 4);
        }
        else {
          pcVar16 = *(char **)(iVar5 + 4);
        }
        local_50 = 0xf;
        local_54 = 0;
        local_64 = local_64 & 0xffffff00;
        pcVar11 = pcVar16;
        do {
          cVar3 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar3 != '\0');
        FUN_004096a0(pcVar16,(int)pcVar11 - (int)(pcVar16 + 1));
        local_8 = 10;
        FUN_009c98d0(local_68);
        if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_64);
        }
      }
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x38))(0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008df1b0 @ 008df1b0 (437 bytes) ---

void __fastcall FUN_008df1b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13699;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if (*(char *)(param_1 + 0xb4) == '\0') {
    *(undefined2 *)(param_1 + 0x100) = 0;
  }
  else {
    *(short *)(param_1 + 0x100) = *(short *)(param_1 + 0x100) + 1;
  }
  if (5 < *(ushort *)(param_1 + 0x100)) {
    *(undefined2 *)(param_1 + 0x100) = 5;
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_0063c4e0(4,local_48);
  if (0 < *(short *)(param_1 + 0x102)) {
    uVar2 = FUN_009c6840(local_2c,0);
    local_8._0_1_ = 1;
    FUN_0063c4e0(2,uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  if (*(short *)(param_1 + 0x102) == 1) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  else if (*(short *)(param_1 + 0x102) < 2) {
    *(undefined2 *)(param_1 + 0x102) = 1;
    *(uint *)(param_1 + 0xb0) = -(uint)(*(int *)(param_1 + 0xb0) != 4) & 3;
  }
  else {
    *(undefined4 *)(param_1 + 0xb0) = 2;
  }
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x150) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  }
  if (*(int *)(param_1 + 0x210) != 0) {
    pcVar3 = (char *)FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x102));
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    local_8._0_1_ = 2;
    FUN_009c98d0(local_2c);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  FUN_008ddd40();
  FUN_008de740();
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008df370 @ 008df370 (2142 bytes) ---

void __thiscall FUN_008df370(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(param_2) {
  case 0:
    FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xbb9,param_1 + 0x16c);
    return;
  case 1:
    FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xbb9,param_1 + 0x170);
    return;
  case 2:
    FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc25,param_1 + 0x16c);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x134),0x3d);
    return;
  case 3:
    FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc25,param_1 + 0x170);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x138),0x3d);
    return;
  case 4:
  case 5:
    break;
  case 6:
  case 7:
    if (param_4 == 1) {
      FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0);
      FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0x167b1);
      FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2d,param_1 + 0x16c);
      FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2a,param_1 + 0x170);
      uVar1 = _rand();
      uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),(uVar1 & 1) + 0x19f);
      *(undefined4 *)(param_1 + 0x1d0) = uVar2;
      uVar1 = _rand();
      iVar3 = uVar1 % 5 + 0x193;
LAB_008df84e:
      uVar2 = *(undefined4 *)(param_1 + 0x168);
LAB_008df856:
      uVar2 = FUN_008db910(uVar2,iVar3);
      *(undefined4 *)(param_1 + 0x1cc) = uVar2;
    }
    else {
      if (param_4 == 2) {
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0);
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0x167bb);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2c,param_1 + 0x16c);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc29,param_1 + 0x170);
        uVar1 = _rand();
        uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),(uVar1 & 1) + 0x19d);
        *(undefined4 *)(param_1 + 0x1d0) = uVar2;
        uVar1 = _rand();
        iVar3 = (uVar1 & 3) + 0x18e;
        uVar2 = *(undefined4 *)(param_1 + 0x168);
        goto LAB_008df856;
      }
      if (param_4 == 3) {
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0);
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0x167c5);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2e,param_1 + 0x16c);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2b,param_1 + 0x170);
        uVar1 = _rand();
        uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),(uVar1 & 1) + 0x1a1);
        *(undefined4 *)(param_1 + 0x1d0) = uVar2;
        uVar1 = _rand();
        iVar3 = uVar1 % 5 + 0x198;
        goto LAB_008df84e;
      }
    }
    uVar2 = 0x52;
LAB_008df865:
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x134),uVar2);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x138),0x3d);
    return;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (param_4 == 1) {
      FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0x167b1);
      FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0x167b1);
      FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2a,param_1 + 0x16c);
      FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2a,param_1 + 0x170);
      uVar1 = _rand();
      uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),uVar1 % 5 + 0x193);
      *(undefined4 *)(param_1 + 0x1d0) = uVar2;
      uVar1 = _rand();
      iVar3 = uVar1 % 5 + 0x193;
LAB_008dfaa6:
      uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x168),iVar3);
      *(undefined4 *)(param_1 + 0x1cc) = uVar2;
    }
    else {
      if (param_4 == 2) {
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0x167bb);
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0x167bb);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc29,param_1 + 0x16c);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc29,param_1 + 0x170);
        uVar1 = _rand();
        uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),(uVar1 & 3) + 0x18e);
        *(undefined4 *)(param_1 + 0x1d0) = uVar2;
        uVar1 = _rand();
        uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x168),(uVar1 & 3) + 0x18e);
        *(undefined4 *)(param_1 + 0x1cc) = uVar2;
        uVar2 = 0x3d;
        goto LAB_008df865;
      }
      if (param_4 == 3) {
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0x167c5);
        FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0x167c5);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2b,param_1 + 0x16c);
        FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2b,param_1 + 0x170);
        uVar1 = _rand();
        uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),uVar1 % 5 + 0x198);
        *(undefined4 *)(param_1 + 0x1d0) = uVar2;
        uVar1 = _rand();
        iVar3 = uVar1 % 5 + 0x198;
        goto LAB_008dfaa6;
      }
    }
    uVar2 = 0x3d;
    goto LAB_008df865;
  case 0xc:
  case 0xf:
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0);
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc27,param_1 + 0x16c);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc28,param_1 + 0x170);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x134),0x57);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x138),0x47);
    return;
  case 0xd:
  case 0xe:
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0);
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc28,param_1 + 0x16c);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc27,param_1 + 0x170);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x134),0x47);
    FUN_008dabe0(*(undefined4 *)(param_1 + 0x138),0x57);
  default:
    return;
  }
  if (param_3 == 1) {
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0x167b1);
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2a,param_1 + 0x16c);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2d,param_1 + 0x170);
    uVar1 = _rand();
    uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),uVar1 % 5 + 0x193);
    *(undefined4 *)(param_1 + 0x1d0) = uVar2;
    uVar1 = _rand();
    iVar3 = (uVar1 & 1) + 0x19f;
LAB_008df61b:
    uVar2 = *(undefined4 *)(param_1 + 0x168);
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 3) goto LAB_008df630;
      FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0x167c5);
      FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0);
      FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc2b,param_1 + 0x16c);
      FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2e,param_1 + 0x170);
      uVar1 = _rand();
      uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),uVar1 % 5 + 0x198);
      *(undefined4 *)(param_1 + 0x1d0) = uVar2;
      uVar1 = _rand();
      iVar3 = (uVar1 & 1) + 0x1a1;
      goto LAB_008df61b;
    }
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x134),param_1 + 0x174,0x167bb);
    FUN_008dd7a0(*(undefined4 *)(param_1 + 0x138),param_1 + 0x178,0);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x134),0xc29,param_1 + 0x16c);
    FUN_008dab40(*(undefined4 *)(param_1 + 0x138),0xc2c,param_1 + 0x170);
    uVar1 = _rand();
    uVar2 = FUN_008db910(*(undefined4 *)(param_1 + 0x164),(uVar1 & 3) + 0x18e);
    *(undefined4 *)(param_1 + 0x1d0) = uVar2;
    uVar1 = _rand();
    uVar2 = *(undefined4 *)(param_1 + 0x168);
    iVar3 = (uVar1 & 1) + 0x19d;
  }
  uVar2 = FUN_008db910(uVar2,iVar3);
  *(undefined4 *)(param_1 + 0x1cc) = uVar2;
LAB_008df630:
  FUN_008dabe0(*(undefined4 *)(param_1 + 0x134),0x3d);
  FUN_008dabe0(*(undefined4 *)(param_1 + 0x138),0x52);
  return;
}



// --- FUN_008dfc10 @ 008dfc10 (1066 bytes) ---

undefined4 __thiscall FUN_008dfc10(int param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  void **ppvVar3;
  char cVar4;
  int iVar5;
  char *_Str;
  long lVar6;
  undefined4 uVar7;
  undefined1 local_cc [28];
  undefined1 local_b0 [28];
  undefined1 local_94 [28];
  undefined1 local_78 [28];
  undefined1 local_5c [28];
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c136d1;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1394) {
    if (uVar1 == 0x1393) {
      ExceptionList = &local_10;
      *(short *)(param_1 + 0x102) = *(short *)(param_1 + 0x102) + -1;
      if (*(short *)(param_1 + 0x102) < 1) {
        *(undefined2 *)(param_1 + 0x102) = 1;
      }
      if (*(int *)(param_1 + 0x210) == 0) {
        ExceptionList = pvVar2;
        return 1;
      }
      uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x102));
      FUN_00409840(uVar7);
      local_8 = 3;
      FUN_009c98d0(local_40);
      if (local_28 < 0x10) {
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    if (uVar1 == 0x1389) {
      ExceptionList = &local_10;
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_0063c4e0(5,local_5c);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0x138a) {
      *(undefined2 *)(param_1 + 0x102) = 0;
      return 1;
    }
    ppvVar3 = &local_10;
    if (uVar1 != 0x138b) {
      return 1;
    }
  }
  else {
    if (0x238c < uVar1) {
      if (uVar1 != 0x238d) {
        return 1;
      }
      ExceptionList = &local_10;
      if (*(int **)(param_1 + 0x17c) != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(**(int **)(param_1 + 0x17c) + 0x38))(0);
      }
      *(undefined4 *)(param_1 + 0xb0) = 0;
      FUN_008de740();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 != 0x238c) {
      switch(uVar1 - 0x1394) {
      case 0:
        goto switchD_008dfd78_caseD_0;
      case 1:
        param_2 = 0;
        ExceptionList = &local_10;
        cVar4 = FUN_0070b390(&param_2,0x803,"..\\ElfFightKingWnd.cpp");
        if (cVar4 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_009c77b0(1);
        FUN_008dae50();
        ExceptionList = local_10;
        return 1;
      case 2:
        param_2 = 0;
        ExceptionList = &local_10;
        cVar4 = FUN_0070b390(&param_2,0x803,"..\\ElfFightKingWnd.cpp");
        if (cVar4 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_009c7b70(1);
        FUN_008dae50();
        ExceptionList = local_10;
        return 1;
      default:
        return 1;
      case 4:
        local_18 = 0x3ea;
        local_14 = 1;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd4,&local_18);
        ExceptionList = local_10;
        return 1;
      case 5:
        local_24 = 0xd8;
        local_20 = 0xd4;
        local_1c = 0x343f;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
        ExceptionList = local_10;
        return 1;
      }
    }
    ppvVar3 = &local_10;
    if (*(int **)(param_1 + 0x17c) != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0x17c) + 0x38))(0);
      ppvVar3 = (void **)ExceptionList;
    }
  }
  ExceptionList = ppvVar3;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  if (*(int *)(param_1 + 0xb8) == *(int *)(iVar5 + 4)) {
    ExceptionList = local_10;
    return 1;
  }
  iVar5 = FUN_009c6840(local_b0,0);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    _Str = (char *)(iVar5 + 4);
  }
  else {
    _Str = *(char **)(iVar5 + 4);
  }
  lVar6 = _atol(_Str);
  *(short *)(param_1 + 0x102) = (short)lVar6;
  FUN_006703d0();
  if (*(short *)(param_1 + 0x102) < 1) {
    *(undefined2 *)(param_1 + 0x102) = 1;
    FUN_00409840(&DAT_00c952dc);
    local_8 = 1;
    FUN_009c98d0(local_78);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  *(uint *)(param_1 + 0xb0) = (1 < *(short *)(param_1 + 0x102)) + 1;
  uVar7 = FUN_009c6840(local_cc,0);
  local_8 = 2;
  FUN_0063c4e0(2,uVar7);
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
switchD_008dfd78_caseD_0:
  ExceptionList = &local_10;
  *(short *)(param_1 + 0x102) = *(short *)(param_1 + 0x102) + 1;
  if (99 < *(short *)(param_1 + 0x102)) {
    *(undefined2 *)(param_1 + 0x102) = 99;
  }
  if (*(int *)(param_1 + 0x210) == 0) {
    ExceptionList = pvVar2;
    return 1;
  }
  uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x102));
  FUN_00409840(uVar7);
  local_8 = 4;
  FUN_009c98d0(local_94);
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e0070 @ 008e0070 (2895 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e0070(int param_1)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  undefined2 in_FPUControlWord;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined1 local_50 [4];
  undefined4 ******local_4c [5];
  uint local_38;
  float local_34;
  float local_30;
  undefined8 local_2c;
  int *local_24;
  undefined8 local_20;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c136e3;
  local_10 = ExceptionList;
  if ((((NAN(*(float *)(param_1 + 0xa4)) != (*(float *)(param_1 + 0xa4) == 0.0)) &&
       (NAN(*(float *)(param_1 + 0xa8)) != (*(float *)(param_1 + 0xa8) == 0.0))) ||
      (*(int *)(param_1 + 0x134) == 0)) || (*(int *)(param_1 + 0x138) == 0)) {
    return;
  }
  ExceptionList = &local_10;
  if ((NAN(*(float *)(param_1 + 0xac)) == (*(float *)(param_1 + 0xac) == 0.0)) &&
     (ExceptionList = &local_10, cVar3 = FUN_006d6e80(&local_24,0x3ec,"..\\ElfFightKingWnd.cpp"),
     cVar3 != '\0')) {
    fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0xac);
    if (_DAT_00c46894 < fVar1 == (_DAT_00c46894 == fVar1)) {
      fVar13 = (float10)FUN_004c7f90((_DAT_00c46894 - _DAT_00d7136c) + *(float *)(param_1 + 0xac),
                                     0x3f800000);
      local_34 = (float)fVar13;
      local_30 = (float)fVar13;
      local_2c = CONCAT44((float)fVar13,(float)fVar13);
      (**(code **)(*local_24 + 0x20))(&local_34);
    }
    else {
      *(undefined4 *)(param_1 + 0xac) = 0;
      (**(code **)(*local_24 + 0x38))(0);
    }
  }
  local_2c = (longlong)ROUND((_DAT_00d7136c - *(float *)(param_1 + 0xa4)) * _DAT_00ca74cc);
  local_14 = (uint)local_2c;
  if (*(byte *)(param_1 + 0x180) != (uint)local_2c) {
    if (*(int *)(param_1 + 0x19c) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 1;
    }
    if ((uint)local_2c <= iVar11 + 5U) {
      *(char *)(param_1 + 0x180) = (char)local_2c;
      if ((uint)local_2c == 0) {
        iVar11 = **(int **)(param_1 + 0x150);
        uVar18 = 1;
        uVar16 = DAT_00d44290;
        uVar5 = FUN_005f96d0(0x27ec);
        (**(code **)(iVar11 + 0x48))(uVar5,uVar16,uVar18);
        (**(code **)(**(int **)(param_1 + 0x150) + 0x38))(1);
        FUN_008df370(2,0,0);
        FUN_008df370(3,0,0);
        FUN_008da500(1,0);
        FUN_008da500(0,0);
        FUN_008da650(0x3ec,8,"F95030.dds");
        *(float *)(param_1 + 0xac) = _DAT_00d7136c;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        ExceptionList = local_10;
        return;
      }
      if ((uint)local_2c == 1) {
        iVar11 = **(int **)(param_1 + 0x150);
        uVar18 = 1;
        uVar16 = DAT_00d44290;
        uVar5 = FUN_005f96d0(0x2b8e);
        (**(code **)(iVar11 + 0x48))(uVar5,uVar16,uVar18);
        (**(code **)(**(int **)(param_1 + 0x150) + 0x38))(1);
        FUN_008da650(0x3ec,8,"F95027.dds");
        *(float *)(param_1 + 0xac) = _DAT_00d7136c;
LAB_008e02f8:
        uVar6 = FUN_005f8e70();
        if (local_14 <= uVar6) {
          iVar12 = local_14 - 1;
          piVar7 = (int *)FUN_009d5630(iVar12);
          local_18 = *piVar7;
          piVar7 = (int *)FUN_009d5630(iVar12);
          iVar11 = *piVar7;
          FUN_008da500(0,local_18);
          FUN_008da500(1,iVar11);
          *(undefined4 *)(param_1 + 0x184) = 0;
          if (local_18 == iVar11) {
            psVar8 = (short *)FUN_00629ac0(iVar12);
            if ((*psVar8 < 1) && (psVar8 = (short *)FUN_00629ac0(iVar12), *psVar8 < 1)) {
              uVar16 = 0xb;
            }
            else {
              psVar8 = (short *)FUN_00629ac0(iVar12);
              if (*psVar8 < 1) {
                uVar16 = 9;
              }
              else {
                psVar8 = (short *)FUN_00629ac0(iVar12);
                if (*psVar8 < 1) {
                  uVar16 = 10;
                }
                else {
                  uVar16 = 8;
                }
              }
            }
            FUN_008df370(uVar16,local_18,iVar11);
            local_20 = CONCAT44(100,(undefined4)local_20);
            local_24 = (int *)0x64;
            if (1 < local_14) {
              local_2c = CONCAT44(local_14 - 2,(uint)local_2c);
              puVar9 = (undefined2 *)FUN_00629ac0(local_14 - 2);
              local_20 = (ulonglong)CONCAT24(*puVar9,(undefined4)local_20);
              puVar10 = (ushort *)FUN_00629ac0(local_2c._4_4_);
              local_24 = (int *)(uint)*puVar10;
            }
            uVar16 = FUN_00629ac0(iVar12);
            local_2c = CONCAT44(uVar16,(uint)local_2c);
            psVar8 = (short *)FUN_00629ac0(iVar12);
            FUN_008dd1e0(0x10,local_18,iVar11,(short)(local_20 >> 0x20) - *psVar8,
                         (short)local_24 - *local_2c._4_4_);
          }
          else if (local_18 == 1) {
            if (iVar11 == 3) {
LAB_008e0487:
              psVar8 = (short *)FUN_00629ac0(iVar12);
              if (*psVar8 < 1) {
                uVar16 = 5;
              }
              else {
                uVar16 = 4;
              }
              FUN_008df370(uVar16,local_18,iVar11);
              local_24 = (int *)0x64;
              if (1 < local_14) {
                puVar10 = (ushort *)FUN_00629ac0(local_14 - 2);
                local_24 = (int *)(uint)*puVar10;
              }
              psVar8 = (short *)FUN_00629ac0(iVar12);
              FUN_008dd1e0(4,local_18,iVar11,0,(short)local_24 - *psVar8);
            }
            else if (iVar11 == 2) {
LAB_008e0504:
              psVar8 = (short *)FUN_00629ac0(iVar12);
              if (*psVar8 < 1) {
                uVar16 = 7;
              }
              else {
                uVar16 = 6;
              }
              FUN_008df370(uVar16,local_18,iVar11);
              local_24 = (int *)0x64;
              if (1 < local_14) {
                puVar10 = (ushort *)FUN_00629ac0(local_14 - 2);
                local_24 = (int *)(uint)*puVar10;
              }
              psVar8 = (short *)FUN_00629ac0(iVar12);
              FUN_008dd1e0(6,local_18,iVar11,(short)local_24 - *psVar8,0);
            }
          }
          else if (local_18 == 2) {
            if (iVar11 == 1) goto LAB_008e0487;
            if (iVar11 == 3) goto LAB_008e0504;
          }
          else if (local_18 == 3) {
            if (iVar11 == 2) goto LAB_008e0487;
            if (iVar11 == 1) goto LAB_008e0504;
          }
          goto LAB_008e07e6;
        }
      }
      else {
        if ((uint)local_2c == 2) {
          (**(code **)(**(int **)(param_1 + 0x150) + 0x38))(0);
          goto LAB_008e02f8;
        }
        if ((uint)local_2c != 0) goto LAB_008e02f8;
      }
      bVar2 = *(byte *)(param_1 + 0x180);
      iVar11 = FUN_005f8e70();
      if ((uint)bVar2 == iVar11 + 1U) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 0;
        sVar4 = FUN_005f8e70();
        iVar11 = sVar4 + -1;
        uVar16 = FUN_00629ac0(iVar11);
        local_2c = CONCAT44(uVar16,(uint)local_2c);
        psVar8 = (short *)FUN_00629ac0(iVar11);
        if (*psVar8 < *local_2c._4_4_) {
          FUN_008df370(0xc,0,0);
          FUN_008dd1e0(0xc,0,0,0,0);
          psVar8 = (short *)FUN_00629ac0(iVar11);
          if (*psVar8 < 1) {
            uVar16 = FUN_005f96d0(0x2b84);
            FUN_005000d0(uVar16);
            uVar16 = FUN_005f96d0(0x2b80);
            FUN_004ff500(local_50,&DAT_00c4f13c,uVar16);
            *(undefined4 *)(param_1 + 0x1c8) = 3;
          }
          else {
            uVar16 = FUN_005f96d0(0x2b7e);
            FUN_005000d0(uVar16);
            *(undefined4 *)(param_1 + 0x1c8) = 1;
          }
        }
        else {
          uVar16 = FUN_00629ac0(iVar11);
          local_2c = CONCAT44(uVar16,(uint)local_2c);
          psVar8 = (short *)FUN_00629ac0(iVar11);
          if (*local_2c._4_4_ < *psVar8) {
            FUN_008df370(0xe,0,0);
            FUN_008dd1e0(0xe,0,0,0,0);
            psVar8 = (short *)FUN_00629ac0(iVar11);
            if (*psVar8 < 1) {
              uVar16 = FUN_005f96d0(0x2b84);
              FUN_005000d0(uVar16);
              uVar16 = FUN_005f96d0(0x2b81);
              FUN_004ff500(local_50,&DAT_00c4f13c,uVar16);
              *(undefined4 *)(param_1 + 0x1c8) = 4;
            }
            else {
              uVar16 = FUN_005f96d0(0x2b7f);
              FUN_005000d0(uVar16);
              *(undefined4 *)(param_1 + 0x1c8) = 2;
            }
          }
          else {
            FUN_008df370(0x10,0,0);
          }
        }
        FUN_008da500(1,0);
        FUN_008da500(0,0);
        FUN_008db940();
        if (local_38 < 0x10) {
          local_4c[0] = local_4c;
        }
        (**(code **)(**(int **)(param_1 + 0x150) + 0x48))(local_4c[0],DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0x150) + 0x38))(1);
        uVar5 = 0;
        uVar16 = 0;
        if (*(char *)(param_1 + 0xb4) == '\0') {
          pcVar17 = "lose.wav";
        }
        else {
          pcVar17 = "win.wav";
        }
        uVar18 = FUN_004fea80(&DAT_00c46f74,"sound\\",pcVar17,0,0);
        FUN_005ef670(uVar18);
        FUN_006c86d0(uVar18,uVar16,uVar5);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      else {
        iVar11 = FUN_005f8e70();
        if ((uint)bVar2 == iVar11 + 4U) {
          FUN_008df1b0();
        }
      }
    }
  }
LAB_008e07e6:
  if (local_14 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0x19c) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 1;
  }
  if (uVar6 < local_14) {
    ExceptionList = local_10;
    return;
  }
  if (local_14 == 1) {
    local_20 = CONCAT44(100,(undefined4)local_20);
    local_24 = (int *)0x64;
  }
  else {
    iVar11 = local_14 - 2;
    puVar9 = (undefined2 *)FUN_00629ac0(iVar11);
    local_20 = (ulonglong)CONCAT24(*puVar9,(undefined4)local_20);
    puVar10 = (ushort *)FUN_00629ac0(iVar11);
    local_24 = (int *)(uint)*puVar10;
  }
  iVar11 = local_14 - 1;
  psVar8 = (short *)FUN_00629ac0(iVar11);
  if (local_20._4_2_ == *psVar8) {
LAB_008e088d:
    psVar8 = (short *)FUN_00629ac0(iVar11);
    if (local_20._4_2_ == *psVar8) {
      psVar8 = (short *)FUN_00629ac0(iVar11);
      if ((short)local_24 == *psVar8) {
        ExceptionList = local_10;
        return;
      }
      piVar7 = (int *)FUN_009d5630(iVar11);
      local_18 = 2;
    }
    else {
      piVar7 = (int *)FUN_009d5630(iVar11);
      local_18 = 1;
    }
    local_14 = *piVar7;
  }
  else {
    psVar8 = (short *)FUN_00629ac0(iVar11);
    if ((short)local_24 == *psVar8) goto LAB_008e088d;
    piVar7 = (int *)FUN_009d5630(iVar11);
    local_14 = *piVar7;
    local_18 = 3;
  }
  fVar13 = (float10)FUN_004de45a();
  if (local_14 == 1) {
    fVar14 = (float10)_DAT_00c55190;
    if ((((float10)_DAT_00c60430 < fVar13 == ((float10)_DAT_00c60430 == fVar13)) ||
        (fVar14 <= fVar13)) || (*(int *)(param_1 + 0x184) != 0)) {
      if (fVar14 < fVar13 == (fVar14 == fVar13)) {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_1 + 0x184) != 1) {
        ExceptionList = local_10;
        return;
      }
      if ((local_18 & 1) != 0) {
        psVar8 = (short *)FUN_00629ac0(iVar11);
        FUN_008da020((int)*psVar8);
      }
      if ((local_18 & 2) == 0) {
        ExceptionList = local_10;
        return;
      }
      psVar8 = (short *)FUN_00629ac0(iVar11);
      FUN_008da090((int)*psVar8);
      ExceptionList = local_10;
      return;
    }
    if ((local_18 & 1) != 0) {
      psVar8 = (short *)FUN_00629ac0(iVar11);
      FUN_008da020(((int)*psVar8 + (int)local_20._4_2_) / 2);
    }
    if ((local_18 & 2) == 0) goto LAB_008e0b27;
    psVar8 = (short *)FUN_00629ac0(iVar11);
    iVar11 = ((int)(short)local_24 + (int)*psVar8) / 2;
  }
  else if (local_14 == 2) {
    if (fVar13 < (float10)_DAT_00c8dd64) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 0x184) != 0) {
      ExceptionList = local_10;
      return;
    }
    if ((local_18 & 1) != 0) {
      psVar8 = (short *)FUN_00629ac0(iVar11);
      FUN_008da020((int)*psVar8);
    }
    if ((local_18 & 2) == 0) goto LAB_008e0b27;
    psVar8 = (short *)FUN_00629ac0(iVar11);
    iVar11 = (int)*psVar8;
  }
  else {
    if (local_14 != 3) {
      ExceptionList = local_10;
      return;
    }
    fVar14 = (float10)_DAT_00c60430;
    fVar15 = (float10)_DAT_00c926dc;
    if ((fVar14 < fVar13 == (fVar14 == fVar13)) || (fVar15 <= fVar13)) {
      if (fVar15 < fVar13 == (fVar15 == fVar13)) {
        ExceptionList = local_10;
        return;
      }
      if ((local_18 & 1) != 0) {
        psVar8 = (short *)FUN_00629ac0(iVar11);
        FUN_008da020((int)*psVar8);
      }
      if ((local_18 & 2) == 0) {
        ExceptionList = local_10;
        return;
      }
      psVar8 = (short *)FUN_00629ac0(iVar11);
      FUN_008da090((int)*psVar8);
      ExceptionList = local_10;
      return;
    }
    fVar1 = (float)(((float10)_DAT_00c8dd64 - (fVar13 - fVar14)) * (float10)_DAT_00ca7490);
    local_2c._4_4_ = (short *)fVar1;
    if ((local_18 & 1) != 0) {
      psVar8 = (short *)FUN_00629ac0(iVar11);
      local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
      local_20._0_4_ =
           (undefined4)
           (longlong)ROUND((float)((int)local_20._4_2_ - (int)*psVar8) * (float)local_2c._4_4_);
      local_20 = CONCAT44((undefined4)local_20,(undefined4)local_20);
      psVar8 = (short *)FUN_00629ac0(iVar11);
      FUN_008da020(*psVar8 + local_20._4_4_);
    }
    if ((local_18 & 2) == 0) goto LAB_008e0b27;
    psVar8 = (short *)FUN_00629ac0(iVar11);
    local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
    local_24 = (int *)((int)(short)local_24 - (int)*psVar8);
    local_2c._0_4_ = (uint)(longlong)ROUND((float)(int)local_24 * (float)local_2c._4_4_);
    local_2c = CONCAT44((uint)local_2c,(uint)local_2c);
    psVar8 = (short *)FUN_00629ac0(iVar11);
    iVar11 = (int)*psVar8 + (int)local_2c._4_4_;
  }
  FUN_008da090(iVar11);
LAB_008e0b27:
  *(undefined4 *)(param_1 + 0x184) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_008e0bc0 @ 008e0bc0 (550 bytes) ---

undefined4 * __fastcall FUN_008e0bc0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c137ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *param_1 = CElfFightKingWnd::vftable;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  *(undefined1 *)((int)param_1 + 0xb6) = 1;
  param_1[0x2e] = 0;
  param_1[0x35] = 0xf;
  param_1[0x34] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)((int)param_1 + 0x102) = 1;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0xff;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x7b] = 0xf;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x82] = 0xf;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  local_8 = CONCAT31(local_8._1_3_,0xd);
  param_1[0x83] = 0;
  FUN_009c0290(0xd4);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e0df0 @ 008e0df0 (29 bytes) ---

void FUN_008e0df0(void)

{
  char cVar1;
  
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_008e0070();
    return;
  }
  return;
}



// --- FUN_008e0e10 @ 008e0e10 (770 bytes) ---

void __thiscall FUN_008e0e10(int param_1,int param_2)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c137c5;
  local_10 = ExceptionList;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  ExceptionList = &local_10;
  FUN_004ff6b0(iVar3,0x2c,local_20);
  if (local_1c == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar3 = local_18 - local_1c >> 0x1f;
  iVar5 = (local_18 - local_1c) / 0x1c + iVar3;
  if (iVar5 == iVar3) {
    FUN_004fd590(local_1c,local_18,local_20,param_2);
    goto LAB_008e10fd;
  }
  if (iVar5 == iVar3) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x18) < 0x10) {
    pcVar6 = (char *)(local_1c + 4);
  }
  else {
    pcVar6 = *(char **)(local_1c + 4);
  }
  lVar2 = _atol(pcVar6);
  if (lVar2 == *(int *)(param_1 + 0xb8)) {
LAB_008e0ef0:
    uVar1 = 0;
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (lVar2 != *(int *)(iVar3 + 4)) goto LAB_008e0ef0;
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0xb5) = uVar1;
  *(long *)(param_1 + 0xb8) = lVar2;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 2)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x34) < 0x10) {
    iVar3 = local_1c + 0x20;
  }
  else {
    iVar3 = *(int *)(local_1c + 0x20);
  }
  FUN_004ff6b0(iVar3,0x20,local_30);
  if ((local_2c == 0) || ((local_28 - local_2c) / 0x1c != 2)) {
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_004096a0(&DAT_00c4f132,0);
  }
  else {
    uVar4 = FUN_004fb4e0(0);
    FUN_004095b0(uVar4,0,0xffffffff);
    uVar4 = FUN_004fb4e0(1);
    FUN_004095b0(uVar4,0,0xffffffff);
  }
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 3)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x50) < 0x10) {
    pcVar6 = (char *)(local_1c + 0x3c);
  }
  else {
    pcVar6 = *(char **)(local_1c + 0x3c);
  }
  lVar2 = _atol(pcVar6);
  *(long *)(param_1 + 0xf4) = lVar2;
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 4)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x6c) < 0x10) {
    pcVar6 = (char *)(local_1c + 0x58);
  }
  else {
    pcVar6 = *(char **)(local_1c + 0x58);
  }
  lVar2 = _atol(pcVar6);
  *(long *)(param_1 + 0xf8) = lVar2;
  if ((local_1c == 0) || ((uint)((local_18 - local_1c) / 0x1c) < 5)) {
    FUN_004dd294();
  }
  if (*(uint *)(local_1c + 0x88) < 0x10) {
    pcVar6 = (char *)(local_1c + 0x74);
  }
  else {
    pcVar6 = *(char **)(local_1c + 0x74);
  }
  lVar2 = _atol(pcVar6);
  *(long *)(param_1 + 0xfc) = lVar2;
  FUN_008de740();
  if (local_2c != 0) {
    FUN_004fd590(local_2c,local_28,local_30,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (local_1c == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_004fd590(local_1c,local_18,local_20,param_2);
LAB_008e10fd:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_1c);
}



// --- FUN_008e1120 @ 008e1120 (1842 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008e1120(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c137df;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_14 = *(uint *)(param_1 + 0x1b0);
  if (local_14 < *(uint *)(param_1 + 0x1ac)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x1ac);
  if (*(uint *)(param_1 + 0x1b0) < local_18) {
    FUN_004dd294();
  }
  FUN_008e1b00(&local_24,param_1 + 0x1a8,local_18,param_1 + 0x1a8,local_14);
  uVar10 = *(uint *)(param_1 + 0x1c0);
  if (uVar10 < *(uint *)(param_1 + 0x1bc)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0x1bc);
  if (*(uint *)(param_1 + 0x1c0) < local_18) {
    FUN_004dd294();
  }
  FUN_008e1b00(&local_24,param_1 + 0x1b8,local_18,param_1 + 0x1b8,uVar10);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 0;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar2 = param_2 + 4;
  }
  else {
    iVar2 = *(int *)(param_2 + 4);
  }
  FUN_004ff6b0(iVar2,0x2c,local_34);
  if (local_30 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = local_2c - local_30 >> 0x1f;
  iVar8 = (local_2c - local_30) / 0x1c + iVar2;
  if ((uint)(iVar8 - iVar2) < 4) {
    FUN_004fd590(local_30,local_2c,local_34,param_2);
    goto LAB_008e183d;
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar8 == iVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(local_30 + 0x18) < 0x10) {
    iVar2 = local_30 + 4;
  }
  else {
    iVar2 = *(int *)(local_30 + 4);
  }
  FUN_004ff6b0(iVar2,0x3a,local_44);
  if ((local_40 == 0) || ((local_3c - local_40) / 0x1c != 2)) {
    FUN_004fdc20();
    FUN_004fdc20();
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_004fb4e0(0);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar2 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar2 + 4);
  }
  lVar3 = _atol(pcVar9);
  iVar2 = FUN_004fb4e0(1);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar2 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar2 + 4);
  }
  lVar4 = _atol(pcVar9);
  iVar2 = local_1c;
  sVar1 = (short)lVar4 + -1;
  if (sVar1 != *(short *)(local_1c + 0x100)) {
    *(short *)(local_1c + 0x100) = sVar1;
    FUN_008ddd40();
  }
  *(bool *)(iVar2 + 0xb4) = lVar3 != 0;
  param_2 = 1;
LAB_008e1335:
  if (local_30 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)((local_2c - local_30) / 0x1c);
  }
  sVar7 = (short)param_2;
  if (sVar7 < sVar1) {
    if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0x1c) <= (uint)(int)sVar7)) {
      FUN_004dd294();
    }
    iVar2 = local_30 + sVar7 * 0x1c;
    if (*(uint *)(local_30 + 0x18 + sVar7 * 0x1c) < 0x10) {
      pcVar9 = (char *)(iVar2 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar2 + 4);
    }
    lVar3 = _atol(pcVar9);
    iVar2 = local_1c;
    local_24 = 0;
    local_20 = 0;
    FUN_008da180(lVar3,&local_24);
    FUN_00935d60(&local_24);
    FUN_00935d60(&local_20);
    if (lVar3 == 1) {
      iVar8 = _rand();
      local_18 = iVar8 % 5 + 0x14U & 0xffff;
      if (sVar7 == 1) {
        local_18 = 100 - local_18 & 0xffff;
      }
      else {
        uVar10 = (int)sVar7 - 2;
        if ((*(int *)(param_1 + 0x19c) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 1) <= uVar10)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(param_1 + 0x19c);
        if ((int)*(short *)(iVar8 + uVar10 * 2) - (int)(short)local_18 < 0) {
          local_18 = 0;
        }
        else {
          if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 0x1a0) - iVar8 >> 1) <= uVar10)) {
            FUN_004dd294();
          }
          local_18 = (uint)(ushort)(*(short *)(*(int *)(param_1 + 0x19c) + uVar10 * 2) -
                                   (short)local_18);
        }
      }
      FUN_005fda40(&local_18);
      iVar8 = _rand();
      local_18 = iVar8 % 5 + 0x14U & 0xffff;
      if (sVar7 == 1) {
        local_18 = 100 - local_18 & 0xffff;
        FUN_005fda40(&local_18);
        param_2 = param_2 + 1;
      }
      else {
        local_14 = (int)sVar7 - 2;
        if ((*(int *)(iVar2 + 0x18c) == 0) ||
           ((uint)(*(int *)(iVar2 + 400) - *(int *)(iVar2 + 0x18c) >> 1) <= local_14)) {
          FUN_004dd294();
        }
        sVar1 = (short)local_18;
        if ((int)*(short *)(*(int *)(iVar2 + 0x18c) + local_14 * 2) - (int)sVar1 < 0) {
          local_18 = 0;
          FUN_005fda40(&local_18);
          param_2 = param_2 + 1;
        }
        else {
          if ((*(int *)(iVar2 + 0x18c) == 0) ||
             ((uint)(*(int *)(iVar2 + 400) - *(int *)(iVar2 + 0x18c) >> 1) <= local_14)) {
            FUN_004dd294();
          }
          local_18 = (uint)(ushort)(*(short *)(*(int *)(iVar2 + 0x18c) + local_14 * 2) - sVar1);
          FUN_005fda40(&local_18);
          param_2 = param_2 + 1;
        }
      }
    }
    else {
      if (lVar3 != 2) {
        if (lVar3 == 3) {
          iVar2 = _rand();
          uVar10 = iVar2 % 6 + 0x28;
          if (sVar7 == 1) {
            local_18 = 100 - (uVar10 & 0xffff) & 0xffff;
            FUN_005fda40(&local_18);
            local_18 = 100;
            FUN_005fda40(&local_18);
            param_2 = param_2 + 1;
            goto LAB_008e1335;
          }
          local_14 = (int)sVar7 - 2;
          psVar5 = (short *)FUN_00629ac0(local_14);
          sVar1 = (short)uVar10;
          if ((int)*psVar5 - (int)sVar1 < 0) {
            local_18 = 0;
          }
          else {
            psVar5 = (short *)FUN_00629ac0(local_14);
            local_18 = (uint)(ushort)(*psVar5 - sVar1);
          }
          FUN_005fda40(&local_18);
          uVar6 = FUN_00629ac0(local_14);
          FUN_005fda40(uVar6);
        }
        param_2 = param_2 + 1;
        goto LAB_008e1335;
      }
      iVar8 = _rand();
      uVar10 = iVar8 % 6 + 0x28U & 0xffff;
      if (sVar7 == 1) {
        local_18 = 100;
        FUN_005fda40(&local_18);
        local_18 = 100 - uVar10 & 0xffff;
        FUN_005fda40(&local_18);
        param_2 = param_2 + 1;
      }
      else {
        uVar11 = (int)sVar7 - 2;
        local_18 = uVar10;
        if ((*(int *)(param_1 + 0x19c) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 1) <= uVar11)) {
          FUN_004dd294();
        }
        FUN_005fda40(*(int *)(param_1 + 0x19c) + uVar11 * 2);
        if ((*(int *)(iVar2 + 0x18c) == 0) ||
           ((uint)(*(int *)(iVar2 + 400) - *(int *)(iVar2 + 0x18c) >> 1) <= uVar11)) {
          FUN_004dd294();
        }
        if ((int)*(short *)(*(int *)(iVar2 + 0x18c) + uVar11 * 2) - (int)(short)local_18 < 0) {
          local_18 = 0;
          FUN_005fda40(&local_18);
          param_2 = param_2 + 1;
        }
        else {
          psVar5 = (short *)FUN_00629ac0(uVar11);
          local_18 = (uint)(ushort)(*psVar5 - (short)local_18);
          FUN_005fda40(&local_18);
          param_2 = param_2 + 1;
        }
      }
    }
    goto LAB_008e1335;
  }
  if (*(char *)(local_1c + 0xb4) == '\0') {
    uVar6 = *(undefined4 *)(local_1c + 0x18c);
    *(undefined4 *)(local_1c + 0x18c) = *(undefined4 *)(param_1 + 0x19c);
    *(undefined4 *)(param_1 + 0x19c) = uVar6;
    uVar6 = *(undefined4 *)(local_1c + 400);
    *(undefined4 *)(local_1c + 400) = *(undefined4 *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x1a0) = uVar6;
    uVar6 = *(undefined4 *)(local_1c + 0x194);
    *(undefined4 *)(local_1c + 0x194) = *(undefined4 *)(param_1 + 0x1a4);
    *(undefined4 *)(param_1 + 0x1a4) = uVar6;
    uVar6 = *(undefined4 *)(local_1c + 0x1ac);
    *(undefined4 *)(local_1c + 0x1ac) = *(undefined4 *)(local_1c + 0x1bc);
    *(undefined4 *)(local_1c + 0x1bc) = uVar6;
    uVar6 = *(undefined4 *)(local_1c + 0x1b0);
    *(undefined4 *)(local_1c + 0x1b0) = *(undefined4 *)(local_1c + 0x1c0);
    *(undefined4 *)(local_1c + 0x1c0) = uVar6;
    uVar6 = *(undefined4 *)(local_1c + 0x1b4);
    *(undefined4 *)(local_1c + 0x1b4) = *(undefined4 *)(local_1c + 0x1c4);
    *(undefined4 *)(local_1c + 0x1c4) = uVar6;
    if (*(char *)(local_1c + 0xb4) != '\0') goto LAB_008e17cc;
  }
  else {
LAB_008e17cc:
    if (3 < *(ushort *)(local_1c + 0x100)) {
      *(undefined2 *)(local_1c + 0x102) = 0;
    }
  }
  *(undefined4 *)(local_1c + 0xa4) = _DAT_00d7136c;
  FUN_008de740();
  if (local_40 != 0) {
    FUN_004fd590(local_40,local_3c,local_44,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (local_30 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_004fd590(local_30,local_2c,local_34,param_2);
LAB_008e183d:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_008e1860 @ 008e1860 (522 bytes) ---

void __thiscall FUN_008e1860(int param_1,int *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c137f9;
  local_10 = ExceptionList;
  switch(param_2) {
  case (int *)0x6:
    ExceptionList = &local_10;
    *(short *)(param_1 + 0x102) = *(short *)(param_1 + 0x102) + -1;
    FUN_008e1120(param_3);
    uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x102));
    FUN_00409840(uVar4);
    local_8 = 0;
    FUN_009c98d0(local_2c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case (int *)0x7:
    param_2 = (int *)0x0;
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e20(&param_2,0x7d4,"..\\ElfFightKingWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d5370(param_3,DAT_00d44290,1);
      ExceptionList = local_10;
      return;
    }
    break;
  case (int *)0x8:
    param_2 = (int *)0x0;
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e20(&param_2,0x7d9,"..\\ElfFightKingWnd.cpp");
    if (cVar2 != '\0') {
      if (*(uint *)(param_3 + 0x18) < 0x10) {
        iVar5 = param_3 + 4;
      }
      else {
        iVar5 = *(int *)(param_3 + 4);
      }
      iVar1 = *param_2;
      uVar6 = 1;
      uVar4 = DAT_00d44290;
      uVar3 = FUN_005f96d0(0x237e);
      uVar4 = FUN_004fea80("%s %s",iVar5,uVar3,uVar4,uVar6);
      (**(code **)(iVar1 + 0x48))(uVar4);
      ExceptionList = local_10;
      return;
    }
    break;
  case (int *)0x9:
    ExceptionList = &local_10;
    FUN_008e0e10(param_3);
    ExceptionList = local_10;
    return;
  case (int *)0xa:
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar5 + 4);
    if (*(int *)(param_1 + 0x210) != 0) {
      FUN_00409840(&DAT_00c952dc);
      local_8 = 1;
      FUN_009c98d0(local_48);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    FUN_008de740();
    ExceptionList = local_10;
    return;
  case (int *)0xb:
    *(undefined2 *)(param_1 + 0x102) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 4;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008e1a90 @ 008e1a90 (110 bytes) ---

undefined4 __thiscall FUN_008e1a90(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x180) {
    iVar1 = param_2[1];
    if (iVar1 == 0) {
      return 0;
    }
    FUN_008e1860((int)*(char *)(iVar1 + 0x10),iVar1 + 0x14);
  }
  else {
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x3ec) {
      FUN_008dba80();
      return 1;
    }
  }
  return 1;
}



// --- FUN_008e1b00 @ 008e1b00 (97 bytes) ---

void __thiscall
FUN_008e1b00(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    iVar2 = (int)puVar1 - (int)param_6;
    if (param_6 != puVar1) {
      iVar3 = (int)param_4 - (int)param_6;
      do {
        *(undefined4 *)(iVar3 + (int)param_6) = *param_6;
        param_6 = param_6 + 1;
      } while (param_6 != puVar1);
    }
    *(undefined4 **)(param_1 + 8) = param_4 + (iVar2 >> 2);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_008e1b70 @ 008e1b70 (30 bytes) ---

undefined4 __thiscall FUN_008e1b70(undefined4 param_1,byte param_2)

{
  FUN_008dbb90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e1ba0 @ 008e1ba0 (42 bytes) ---

undefined4 * __thiscall FUN_008e1ba0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CElfSkillWnd::CSOPMenu::vftable;
  param_1[0x32] = param_3;
  return param_1;
}



// --- FUN_008e1bd0 @ 008e1bd0 (53 bytes) ---

void __thiscall FUN_008e1bd0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00638600((short)param_1[0x34],(short)param_1[0x35]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008e1c30 @ 008e1c30 (48 bytes) ---

undefined4 * __thiscall FUN_008e1c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CElfSkillWnd::CLevelUpDlg::vftable;
  param_1[0x35] = param_3;
  DAT_00d776c4 = param_1;
  return param_1;
}



// --- FUN_008e1c80 @ 008e1c80 (48 bytes) ---

undefined4 * __thiscall FUN_008e1c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CElfSkillWnd::COblivionDlg::vftable;
  param_1[0x35] = param_3;
  DAT_00d776c8 = param_1;
  return param_1;
}



// --- FUN_008e1cd0 @ 008e1cd0 (53 bytes) ---

void __thiscall FUN_008e1cd0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00638530((short)param_1[0x34],(short)param_1[0x35]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008e1d30 @ 008e1d30 (217 bytes) ---

undefined4 * __fastcall FUN_008e1d30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13818;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfSkillWnd::vftable;
  FUN_009c0290(0xd3);
  FUN_009bf5a0();
  if (DAT_00d776cc != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CElfSkillWnd!","UI.log",
                 "..\\ElfSkillWnd.cpp",0xfd);
  }
  DAT_00d776cc = param_1;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  param_1[0x35] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e1e30 @ 008e1e30 (5 bytes) ---

undefined1 FUN_008e1e30(void)

{
  return 0;
}



// --- FUN_008e1e40 @ 008e1e40 (90 bytes) ---

undefined4 __thiscall FUN_008e1e40(int param_1,int param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar3 = 0;
  psVar2 = (short *)(param_1 + 200);
  do {
    if (((param_2 < 0) || (iVar3 == param_2)) && (*psVar2 != -1)) {
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(*psVar2,psVar2[1],0);
      }
      psVar2[1] = -1;
      *psVar2 = -1;
      uVar1 = 1;
    }
    iVar3 = iVar3 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar3 < 3);
  return uVar1;
}



// --- FUN_008e1ea0 @ 008e1ea0 (84 bytes) ---

void __thiscall FUN_008e1ea0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00638470((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35]);
    if (DAT_00d776cc != 0) {
      FUN_008e1e40((int)(short)param_1[0x34]);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008e1f00 @ 008e1f00 (457 bytes) ---

undefined4 __thiscall FUN_008e1f00(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  if (param_2 - 12000U < 3) {
    if (*(char *)(*(int *)(param_1 + -0xbad0 + param_2 * 4) + 0x20) == '\0') {
      *param_3 = 1;
      return 1;
    }
  }
  else if (((param_2 == 0xc355) || (param_2 == 0xc73d)) || (param_2 == 0xcb25)) {
    iVar3 = (param_2 % 50000) / 1000;
    FUN_00604210();
    iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 200 + iVar3 * 4),
                         *(undefined2 *)(param_1 + 0xca + iVar3 * 4));
    if (iVar3 != 0) {
      *param_3 = 2;
      return 1;
    }
  }
  else if (param_2 - 50000U < 0x7d5) {
    if (*(char *)(*(int *)(param_1 + 0xb0 + ((param_2 % 50000) / 1000) * 4) + 0x20) == '\0') {
      param_2 = 0;
      cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\ElfSkillWnd.cpp");
      if ((cVar1 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
        *param_3 = 3;
        return 1;
      }
    }
  }
  else if (param_2 - 54000U < 6) {
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\ElfSkillWnd.cpp");
    if (cVar1 != '\0') {
      if (*(int *)(param_2 + 0x1c) != 0) {
        *param_3 = 3;
        return 1;
      }
      if ((iVar3 == 0xd2f3) || (iVar3 == 0xd2f4)) {
        iVar2 = FUN_00604210();
        if (*(int *)(iVar2 + -0x682d8 + iVar3 * 8) != -1) {
          *param_3 = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_008e20d0 @ 008e20d0 (126 bytes) ---

undefined4 __thiscall FUN_008e20d0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if ((uVar1 - 50000 < 0x7d5) &&
     (*(char *)(*(int *)(param_1 + 0xb0 + ((uVar1 % 50000) / 1000) * 4) + 0x20) == '\0')) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\ElfSkillWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_008e2150 @ 008e2150 (411 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e2150(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 54000;
  local_18 = 5;
  do {
    iVar5 = local_8 + -4000;
    local_10 = 3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar5);
        iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\ElfSkillWnd.cpp",iVar5);
        }
        else {
          local_c = _DAT_00c468a0;
          cVar2 = (**(code **)(*DAT_00d76b9c + 0x44))(0,*(undefined4 *)(iVar4 + 0x1c),&local_c);
          if (cVar2 == '\0') {
            iVar1 = _DAT_00c468a0;
            if (*(int *)(iVar4 + 0x50) == 3) goto LAB_008e2220;
          }
          else {
            iVar1 = local_c;
            if (*(int *)(iVar4 + 0x50) == 3) {
              FUN_009c2110(0,0);
              iVar1 = local_c;
            }
          }
          FUN_009c35b0(iVar1);
        }
      }
LAB_008e2220:
      iVar5 = iVar5 + 1000;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(local_8);
      iVar5 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\ElfSkillWnd.cpp",local_8);
      }
      else {
        local_10 = _DAT_00c468a0;
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x44))(0,*(undefined4 *)(iVar5 + 0x1c),&local_10);
        if (cVar2 == '\0') {
          iVar4 = _DAT_00c468a0;
          if (*(int *)(iVar5 + 0x50) == 3) goto LAB_008e22d1;
        }
        else {
          iVar4 = local_10;
          if (*(int *)(iVar5 + 0x50) == 3) {
            FUN_009c2110(0,0);
            iVar4 = local_10;
          }
        }
        FUN_009c35b0(iVar4);
      }
    }
LAB_008e22d1:
    local_8 = local_8 + 1;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      return;
    }
  } while( true );
}



