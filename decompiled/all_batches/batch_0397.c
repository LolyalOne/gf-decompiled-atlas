// === GrandFantasia.exe FULL DECOMPILE batch_0397.c (funcs 15841..15880 / 52225) ===

// --- FUN_007fd9d0 @ 007fd9d0 (696 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_007fd9d0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 ******ppppppuVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 *****local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b18a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  iVar2 = FUN_00604210();
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xc0))(*(undefined4 *)(iVar2 + 0x37c));
  if (iVar2 != 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b4);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x48))(iVar2,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0x140) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  FUN_009c5940();
  FUN_009cdd40(0);
  FUN_009cdba0();
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 *****)((uint)local_44[0] & 0xffffff00);
  FUN_004096a0("invalid.dds",0xb);
  local_8 = 0;
  FUN_009ecf20(0xe);
  ppppppuVar6 = (undefined4 ******)local_44[0];
  if (local_30 < 0x10) {
    ppppppuVar6 = local_44;
  }
  local_14 = FUN_00455150(ppppppuVar6);
  local_8._0_1_ = 1;
  iVar2 = FUN_009bbd10(&local_14,1);
  local_8._0_1_ = 0;
  local_1c = local_14;
  if (local_14 != 0) {
    uVar1 = *(undefined2 *)(local_14 + -2);
    piVar3 = (int *)(local_14 + -8);
    LOCK();
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (iVar2 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8._0_1_ = 2;
    FUN_009c4920(iVar2);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x34))(local_2c);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  iVar2 = 2000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar4 = FUN_009c0700(iVar2);
      iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\FamilyAchievementWnd.cpp",iVar2);
      }
      else {
        ppppppuVar6 = (undefined4 ******)local_44[0];
        if (local_30 < 0x10) {
          ppppppuVar6 = local_44;
        }
        FUN_006d1a90(iVar5,ppppppuVar6,0xe);
        *(undefined4 *)(iVar5 + 0x1c) = 0;
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CText::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar4 = FUN_009c0700(iVar2 + 10);
        piVar3 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAchievementWnd.cpp",iVar2 + 10);
          param_1 = local_18;
        }
        else {
          (**(code **)(*piVar3 + 0x38))(0);
          param_1 = local_18;
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x7d4);
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44[0]);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007fdc90 @ 007fdc90 (195 bytes) ---

undefined4 FUN_007fdc90(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = param_4;
  iVar3 = param_2;
  if (((param_2 - 2000U < 4) && (param_3 == 3)) && (*(int *)(param_4 + 4) == 3)) {
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\FamilyAchievementWnd.cpp");
    if ((cVar1 != '\0') && (iVar3 = *(int *)(param_2 + 0x1c), iVar3 != 0)) {
      iVar2 = ___RTDynamicCast(iVar2,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(int *)(iVar2 + 0x40) = iVar3;
      *param_1 = 1;
      return 1;
    }
  }
  else if (param_2 == 0x259) {
    iVar3 = FUN_00604210();
    pcVar4 = (char *)FUN_004fea80("%hd/%hd",(int)*(short *)(iVar3 + 0x392),100);
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
    *param_1 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_007fdd60 @ 007fdd60 (1169 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007fdd60(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 ***local_8c [5];
  uint local_78;
  undefined1 local_74 [4];
  undefined4 ***local_70 [4];
  undefined4 local_60;
  uint local_5c;
  int local_58;
  undefined1 local_54 [8];
  int local_4c;
  int local_48;
  undefined1 local_44 [4];
  undefined4 ***local_40 [4];
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b1ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  cVar3 = FUN_007fd9d0();
  if (cVar3 != '\0') {
    local_24 = FUN_00604210();
    iVar5 = *(int *)(local_24 + 0x37c);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xc0))(iVar5);
    if (iVar4 != 0) {
      if ((*(int *)(param_1 + 0x110) != iVar5) && (iVar5 != 0)) {
        *(int *)(param_1 + 0x110) = iVar5;
        if (*(uint *)(iVar4 + 0x1c) < 0x10) {
          iVar5 = iVar4 + 8;
        }
        else {
          iVar5 = *(int *)(iVar4 + 8);
        }
        (**(code **)(**(int **)(param_1 + 0x13c) + 0x48))(iVar5,DAT_00d44290,1);
        FUN_009c98d0(iVar4 + 0x58);
        if (*(uint *)(iVar4 + 0x38) < 0x10) {
          iVar5 = iVar4 + 0x24;
        }
        else {
          iVar5 = *(int *)(iVar4 + 0x24);
        }
        FUN_00409840(iVar5);
        local_8 = 0;
        FUN_005efb80(&DAT_00c74dd8);
        FUN_009ecf20(0x10);
        if (local_78 < 0x10) {
          local_8c[0] = local_8c;
        }
        local_14 = FUN_00455150(local_8c[0]);
        local_8._0_1_ = 1;
        iVar5 = FUN_009bbd10(&local_14,1);
        local_8._0_1_ = 0;
        FUN_00401710();
        FUN_009ecf70(DAT_00d4499c);
        if (iVar5 != 0) {
          FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 2;
          FUN_009c4920(iVar5);
          (**(code **)(**(int **)(param_1 + 0x144) + 0x34))(local_54);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_009d79a0();
        }
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      local_48 = **(int **)(iVar4 + 0x44);
      local_58 = iVar4 + 0x40;
      local_14 = 2000;
      local_4c = local_58;
      while( true ) {
        iVar1 = local_48;
        iVar4 = local_4c;
        iVar5 = *(int *)(local_58 + 4);
        if ((local_4c == 0) || (local_4c != local_58)) {
          FUN_004dd294();
        }
        piVar6 = DAT_00d7c4e4;
        if (iVar1 == iVar5) break;
        if (iVar4 == 0) {
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar4 + 4)) {
          FUN_004dd294();
        }
        piVar6 = (int *)(**(code **)(*piVar6 + 0x30))(*(undefined4 *)(iVar1 + 0xc));
        iVar5 = local_14;
        if (piVar6 != (int *)0x0) {
          local_1c = (int *)0x0;
          cVar3 = FUN_006e3e40(&local_1c,local_14,"..\\FamilyAchievementWnd.cpp");
          if (cVar3 != '\0') {
            local_20 = (int *)0x0;
            cVar3 = FUN_006d6e20(&local_20,iVar5 + 10,"..\\FamilyAchievementWnd.cpp");
            if (cVar3 != '\0') {
              FUN_006829f0(local_74,piVar6 + 1,&DAT_00c74dd8);
              piVar2 = local_1c;
              local_8 = 3;
              ppppuVar8 = (undefined4 ****)local_70[0];
              if (local_5c < 0x10) {
                ppppuVar8 = local_70;
              }
              FUN_006d1a90(local_1c,ppppuVar8,0xf);
              piVar2[7] = *piVar6;
              local_28 = CONCAT31(local_28._1_3_,*(short *)(local_24 + 0x392) != 100);
              FUN_009c2280(local_28,1);
              (**(code **)(*piVar2 + 0x38))(1);
              local_2c = 0xf;
              local_30 = 0;
              local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
              FUN_004095b0(piVar6 + 0x1d,0,0xffffffff);
              local_8._0_1_ = 4;
              if (0x10 < local_30) {
                uVar7 = FUN_00409840(&DAT_00c5747c);
                local_8._0_1_ = 5;
                FUN_004ff130(local_44,uVar7,0x10);
                local_8._0_1_ = 4;
                FUN_006703d0();
              }
              piVar6 = local_20;
              ppppuVar8 = (undefined4 ****)local_40[0];
              if (local_2c < 0x10) {
                ppppuVar8 = local_40;
              }
              (**(code **)(*local_20 + 0x48))(ppppuVar8,0xffffff,1);
              (**(code **)(*piVar6 + 0x38))(1);
              local_14 = local_14 + 1;
              if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_40[0]);
              }
              local_2c = 0xf;
              local_30 = 0;
              local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
              local_8 = 0xffffffff;
              if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_70[0]);
              }
              local_5c = 0xf;
              local_60 = 0;
              local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
            }
          }
        }
        FUN_006293d0();
      }
      if (local_14 < 0x7d4) {
        iVar5 = local_14 + 10;
        do {
          iVar4 = local_18;
          if (*(int *)(local_18 + 4) != 0) {
            uVar12 = 0;
            pTVar11 = &CSlot::RTTI_Type_Descriptor;
            pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar9 = 0;
            uVar7 = FUN_009c0700(local_14);
            piVar6 = (int *)___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyAchievementWnd.cpp",local_14);
            }
            else {
              (**(code **)(*piVar6 + 0x38))(0);
              piVar6[7] = 0;
            }
            if (*(int *)(iVar4 + 4) != 0) {
              uVar12 = 0;
              pTVar11 = &CText::RTTI_Type_Descriptor;
              pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar9 = 0;
              uVar7 = FUN_009c0700(iVar5);
              piVar6 = (int *)___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
              if (piVar6 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyAchievementWnd.cpp",iVar5);
              }
              else {
                (**(code **)(*piVar6 + 0x38))(0);
              }
            }
          }
          local_14 = local_14 + 1;
          iVar5 = iVar5 + 1;
        } while (local_14 < 0x7d4);
      }
      FUN_009cdd40((int)*(short *)(local_24 + 0x392));
      FUN_009cdba0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007fe200 @ 007fe200 (33 bytes) ---

void __fastcall FUN_007fe200(int param_1)

{
  FUN_007fd0c0();
  FUN_007fdd60();
                    /* WARNING: Could not recover jumptable at 0x007fe21f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xac) + 0x2c))();
  return;
}



// --- FUN_007fe230 @ 007fe230 (915 bytes) ---

undefined4 __thiscall FUN_007fe230(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  iVar6 = *param_2;
  local_8 = param_1;
  if (0x3e9 < iVar6) {
    if (iVar6 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      local_40 = 0x3ea;
      local_3c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_40);
      puVar9 = &local_18;
      local_18 = 0xa9;
      uVar8 = 0xf;
    }
    else {
      if (iVar6 == 0x3ec) {
        cVar3 = FUN_009bf150();
        if (cVar3 == '\0') {
          return 1;
        }
        FUN_007fe200();
        return 1;
      }
      if (iVar6 != 0x3ed) {
        return 1;
      }
      cVar3 = FUN_009bf150();
      if (((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xf), cVar3 == '\0')) &&
         (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x23), cVar3 == '\0')) {
        local_14 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_14);
        return 1;
      }
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_28);
      local_30 = 0x3ea;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_30);
      puVar9 = &local_38;
      local_38 = 0x3ea;
      local_34 = 1;
      uVar8 = 100;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar8,puVar9);
    return 1;
  }
  if (iVar6 == 0x3e9) {
    cVar3 = FUN_009bf710();
    if (cVar3 == '\0') {
      return 1;
    }
    FUN_009bfcb0();
    return 1;
  }
  if (iVar6 == 0x48) {
    FUN_00995ef0(param_2[1]);
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_007fe200();
    return 1;
  }
  if (iVar6 == 0x4f) {
    FUN_007fd9d0();
    FUN_009c5940();
    iVar6 = 0x65;
    do {
      (**(code **)(param_1[0x2b] + 0x20))(iVar6,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x133);
    cVar3 = FUN_009bf150();
    if (cVar3 == '\0') {
      return 1;
    }
    local_20 = 0x3ea;
    local_1c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_20);
    return 1;
  }
  if (iVar6 != 0x100) {
    return 1;
  }
  iVar6 = param_2[1];
  local_c = FUN_00604210();
  if ((*(char *)(iVar6 + 0x10) == '\x02') || (*(char *)(iVar6 + 0x10) == '\x03')) {
    *(undefined4 *)(local_c + 0x398) = *(undefined4 *)(iVar6 + 0x14);
  }
  if ((*(char *)(iVar6 + 0x10) == '\0') || (*(char *)(iVar6 + 0x10) == '\x03')) {
    for (param_2 = (int *)0x0;
        (*(int *)(iVar6 + 0x1c) != 0 &&
        (param_2 < (uint)(*(int *)(iVar6 + 0x20) - *(int *)(iVar6 + 0x1c) >> 1)));
        param_2 = (int *)((int)param_2 + 1)) {
      iVar1 = param_1[0x2b];
      local_10 = (undefined4 *)FUN_0060f2f0(param_2);
      psVar4 = (short *)FUN_00629ac0(param_2);
      (**(code **)(iVar1 + 0x20))((int)*psVar4,*local_10);
      if (*(char *)(iVar6 + 0x10) == '\x03') {
        piVar5 = (int *)FUN_0060f2f0(param_2);
        *(int *)(local_c + 0x394) = *(int *)(local_c + 0x394) + *piVar5;
      }
      param_1 = local_8;
    }
  }
  if ((*(char *)(iVar6 + 0x10) != '\x01') && (*(char *)(iVar6 + 0x10) != '\x03')) {
    return 1;
  }
  uVar7 = 0;
  while( true ) {
    if (*(int *)(iVar6 + 0x6c) == 0) {
      return 1;
    }
    if ((uint)(*(int *)(iVar6 + 0x70) - *(int *)(iVar6 + 0x6c) >> 2) <= uVar7) break;
    if ((*(int *)(iVar6 + 0x8c) == 0) ||
       ((uint)(*(int *)(iVar6 + 0x90) - *(int *)(iVar6 + 0x8c) >> 1) <= uVar7)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar6 + 0x8c);
    if ((*(int *)(iVar6 + 0x7c) == 0) ||
       ((uint)(*(int *)(iVar6 + 0x80) - *(int *)(iVar6 + 0x7c) >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar6 + 0x7c);
    if ((*(int *)(iVar6 + 0x6c) == 0) ||
       ((uint)(*(int *)(iVar6 + 0x70) - *(int *)(iVar6 + 0x6c) >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    FUN_007fd650(*(undefined4 *)(*(int *)(iVar6 + 0x6c) + uVar7 * 4),
                 *(undefined4 *)(iVar2 + uVar7 * 4),*(undefined2 *)(iVar1 + uVar7 * 2));
    if (*(char *)(iVar6 + 0x10) == '\x01') {
      psVar4 = (short *)FUN_00629ac0(uVar7);
      *(int *)(local_c + 0x394) = *(int *)(local_c + 0x394) + (int)*psVar4;
    }
    uVar7 = uVar7 + 1;
  }
  return 1;
}



// --- FUN_007fe5d0 @ 007fe5d0 (11 bytes) ---

void FUN_007fe5d0(void)

{
  FUN_007fe5f0();
  return;
}



// --- FUN_007fe5e0 @ 007fe5e0 (7 bytes) ---

undefined4 __fastcall FUN_007fe5e0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x30) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x20));
}



// --- FUN_007fe5f0 @ 007fe5f0 (30 bytes) ---

undefined4 __thiscall FUN_007fe5f0(undefined4 param_1,byte param_2)

{
  FUN_007fc840();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007fe620 @ 007fe620 (101 bytes) ---

void __fastcall FUN_007fe620(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 0x16c) + -1 < 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  if (*(int *)(param_1 + 0x174) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4);
  }
  if ((int)(short)(sVar1 + -10) <= *(short *)(param_1 + 0x16c) + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_007fe690 @ 007fe690 (98 bytes) ---

void __fastcall FUN_007fe690(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 0x158) + -1 < 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  if (*(int *)(param_1 + 0x160) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2);
  }
  if ((int)sVar1 <= *(short *)(param_1 + 0x158) + 0xf) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_007fe700 @ 007fe700 (180 bytes) ---

void __fastcall FUN_007fe700(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2;
  }
  if ((uVar1 & 7) == 0) {
    uVar1 = uVar1 >> 3;
  }
  else {
    uVar1 = (uVar1 >> 3) + 1;
  }
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar4 = 2;
  if (uVar1 < 2) {
    uVar4 = uVar1;
  }
  uVar2 = (uint)*(short *)(param_1 + 0x158);
  uVar3 = uVar2 & 0x80000007;
  bVar6 = uVar3 == 0;
  if ((int)uVar3 < 0) {
    bVar6 = (uVar3 - 1 | 0xfffffff8) == 0xffffffff;
  }
  if (bVar6) {
    iVar5 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3;
  }
  else {
    iVar5 = ((int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3) + 1;
  }
  FUN_009d3f30(uVar1);
  FUN_009d3f70(0);
  FUN_009d4070(uVar4);
  FUN_009d3fb0(iVar5);
  FUN_009d42e0();
  return;
}



// --- FUN_007fe7c0 @ 007fe7c0 (73 bytes) ---

undefined4 FUN_007fe7c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x12dU < 0x10) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\AchievementWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007fe810 @ 007fe810 (123 bytes) ---

void FUN_007fe810(void)

{
  char cVar1;
  undefined4 local_10;
  int local_c [2];
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x60);
  if (cVar1 != '\0') {
    local_c[0] = 0x57;
    local_c[1] = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x60,local_c);
    local_c[0] = FUN_00604210();
    if (*(uint *)(local_c[0] + 0x2d8) < 0x10) {
      local_c[0] = local_c[0] + 0x2c4;
    }
    else {
      local_c[0] = *(int *)(local_c[0] + 0x2c4);
    }
    local_c[1] = 2;
    local_10 = 0xfa;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x60,&local_10);
  }
  return;
}



// --- FUN_007fe890 @ 007fe890 (320 bytes) ---

undefined1 FUN_007fe890(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 - 0x12dU < 0x10) {
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,iVar1,"..\\AchievementWnd.cpp");
    iVar1 = param_1;
    if (cVar3 == '\0') {
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x1c);
    puVar6 = &param_1;
    piVar5 = &local_c;
    FUN_00b242b0(piVar5,puVar6);
    FUN_00b4c080(piVar5,puVar6);
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    puVar6 = *(undefined4 **)(local_8 + 0x10);
    iVar2 = puVar6[0x10];
    if (((iVar2 < 0x65) || (0x6c < iVar2)) && (1 < iVar2 - 0xc9U)) {
      param_1 = FUN_00604210();
      cVar3 = FUN_005ebf40(puVar6 + 1,"F0152");
      if (cVar3 == '\0') {
        return 1;
      }
      if ((*(char *)(iVar1 + 0x6d) != '\0') && (*(char *)(param_1 + 0x13f4) == '\0')) {
        return 1;
      }
      if (6 < iVar2 - 0x12dU) {
        return 1;
      }
      (**(code **)(*DAT_00d76b9c + 8))(0x8f);
      local_8 = *(undefined4 *)(iVar1 + 0x1c);
      local_c = 0x13f;
      uVar4 = 0x8f;
    }
    else {
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x89);
      if (cVar3 == '\0') {
        return 1;
      }
      local_8 = *puVar6;
      local_c = 0x137;
      uVar4 = 0x89;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,&local_c);
  }
  return 1;
}



// --- FUN_007fe9d0 @ 007fe9d0 (250 bytes) ---

void FUN_007fe9d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 != 4) {
    uVar2 = 0;
    switch(param_1) {
    case 0:
      uVar2 = 0x26e6;
      break;
    case 1:
      uVar2 = 0x26e7;
      break;
    case 2:
      uVar2 = 0x26e9;
      break;
    case 3:
      uVar2 = 0x2b22;
      break;
    case 5:
      uVar2 = 0x26fe;
      break;
    case 6:
      uVar2 = 0x26ff;
      break;
    case 7:
      uVar2 = 0x2700;
      break;
    case 8:
      uVar2 = 0x2701;
      break;
    case 9:
      uVar2 = 0x2702;
      break;
    case 10:
      uVar2 = 0x2703;
      break;
    case 0xb:
      uVar2 = 0x2704;
      break;
    case 0xc:
      uVar2 = 0x2705;
      break;
    case 0xd:
      uVar2 = 0x2706;
      break;
    case 0xe:
      uVar2 = 0x2707;
      break;
    case 0xf:
      uVar2 = 0x2708;
      break;
    case 0x10:
      uVar2 = 0x2709;
      break;
    case 0x11:
      uVar2 = 0x270a;
      break;
    case 0x12:
      uVar2 = 0x270e;
      break;
    case 0x13:
      uVar2 = 0x270b;
      break;
    case 0x14:
      uVar2 = 0x270c;
      break;
    case 0x15:
      uVar2 = 0x270d;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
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
  return;
}



// --- FUN_007feb30 @ 007feb30 (639 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007feb30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_48 [32];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b1f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  switch(param_1) {
  case 0:
    uVar3 = FUN_00801b60();
    goto LAB_007feb9c;
  case 1:
    uVar3 = FUN_00801b60();
    goto LAB_007feb9c;
  case 2:
    uVar3 = FUN_00801b60();
    goto LAB_007feb9c;
  case 3:
    uVar3 = FUN_00801b60();
LAB_007feb9c:
    uVar2 = FUN_00801af0();
    FUN_004fea80("%ld/%ld",uVar3,uVar2);
    goto LAB_007fed86;
  default:
    goto switchD_007feb8a_caseD_4;
  case 6:
    uVar4 = *(uint *)(iVar1 + 0x238);
    break;
  case 7:
    uVar4 = *(uint *)(iVar1 + 0x23c);
    break;
  case 8:
    uVar4 = *(uint *)(iVar1 + 0x240);
    break;
  case 9:
    uVar4 = (*(int *)(iVar1 + 0x238) - *(int *)(iVar1 + 0x240)) - *(int *)(iVar1 + 0x23c);
    break;
  case 10:
    FUN_005f96d0();
    FUN_00409840();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (*(int *)(iVar1 + 0x238) == 0) {
      FUN_004ff500(local_48,"00.00");
    }
    else {
      uVar3 = FUN_004fea80(&DAT_00c976a4,
                           (double)(((float)*(int *)(iVar1 + 0x23c) * _DAT_00c49f78) /
                                   (float)*(int *)(iVar1 + 0x238)));
      FUN_004ff500(local_48,uVar3);
    }
    FUN_004095b0(local_48,0,0xffffffff);
    FUN_006703d0();
    goto switchD_007feb8a_caseD_4;
  case 0xb:
    uVar4 = *(uint *)(iVar1 + 0x244);
    break;
  case 0xc:
    uVar4 = -(uint)(*(uint *)(iVar1 + 0x248) != 0xffffff9c) & *(uint *)(iVar1 + 0x248);
    break;
  case 0xd:
    uVar4 = *(uint *)(iVar1 + 0x24c);
    break;
  case 0xe:
    uVar4 = *(uint *)(iVar1 + 0x250);
    break;
  case 0xf:
    iVar5 = *(int *)(iVar1 + 0x240) + *(int *)(iVar1 + 0x23c);
    if (iVar5 != 0) {
      FUN_004fea80(&DAT_00c976a4,(double)*(int *)(iVar1 + 0x24c) / (double)iVar5);
    }
    goto LAB_007fed86;
  case 0x10:
    iVar5 = *(int *)(iVar1 + 0x23c) + *(int *)(iVar1 + 0x240);
    if (iVar5 != 0) {
      FUN_004fea80(&DAT_00c976a4,(double)*(int *)(iVar1 + 0x250) / (double)iVar5);
    }
    goto LAB_007fed86;
  case 0x11:
    uVar4 = *(uint *)(iVar1 + 0x254);
    break;
  case 0x12:
    uVar4 = *(uint *)(iVar1 + 600);
    break;
  case 0x13:
    uVar4 = *(uint *)(iVar1 + 0x25c);
    break;
  case 0x14:
    uVar4 = *(uint *)(iVar1 + 0x260);
    break;
  case 0x15:
    uVar4 = *(uint *)(iVar1 + 0x264);
  }
  FUN_004fea80(&DAT_00c89c54,uVar4);
LAB_007fed86:
  FUN_005000d0();
switchD_007feb8a_caseD_4:
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007fee10 @ 007fee10 (1308 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007ff313) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fee10(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b202;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  switch(param_1) {
  case 0:
    FUN_005f96d0();
    FUN_005000d0();
    iVar6 = FUN_00801b60();
    iVar3 = FUN_00801af0();
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar1 = fVar1 * _DAT_00c49f78;
    fVar2 = (float)iVar3;
    goto LAB_007feeb5;
  case 1:
    FUN_005f96d0();
    FUN_005000d0();
    iVar6 = FUN_00801b60();
    iVar3 = FUN_00801af0();
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar1 = fVar1 * _DAT_00c49f78;
    fVar2 = (float)iVar3;
    goto LAB_007feeb5;
  case 2:
    FUN_005f96d0();
    FUN_005000d0();
    iVar6 = FUN_00801b60();
    iVar3 = FUN_00801af0();
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar1 = fVar1 * _DAT_00c49f78;
    fVar2 = (float)iVar3;
    goto LAB_007feeb5;
  case 3:
    FUN_005f96d0();
    FUN_005000d0();
    iVar6 = FUN_00801b60();
    iVar3 = FUN_00801af0();
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar1 = fVar1 * _DAT_00c49f78;
    fVar2 = (float)iVar3;
LAB_007feeb5:
    if (iVar3 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    uVar4 = FUN_004fea80(&DAT_00c976a4,(double)(fVar1 / fVar2));
    FUN_004ff500(param_2,&DAT_00c4f13c,uVar4);
    ExceptionList = local_10;
    return;
  default:
    goto switchD_007fee63_caseD_4;
  case 6:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x268);
    break;
  case 7:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x26c);
    break;
  case 8:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x270);
    break;
  case 9:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = (*(int *)(iVar3 + 0x268) - *(int *)(iVar3 + 0x270)) - *(int *)(iVar3 + 0x26c);
    break;
  case 10:
    FUN_005f96d0();
    FUN_005000d0();
    if (*(int *)(iVar3 + 0x268) != 0) {
      FUN_004ff500(param_2,&DAT_00c976a4,
                   (double)(((float)*(int *)(iVar3 + 0x26c) * _DAT_00c49f78) /
                           (float)*(int *)(iVar3 + 0x268)));
      ExceptionList = local_10;
      return;
    }
    uVar7 = 0xc9fe6c00c4f13c;
    goto LAB_007ff301;
  case 0xb:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x274);
    break;
  case 0xc:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = -(uint)(*(uint *)(iVar3 + 0x278) != 0xffffff9c) & *(uint *)(iVar3 + 0x278);
    break;
  case 0xd:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x27c);
    break;
  case 0xe:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x280);
    break;
  case 0xf:
    FUN_005f96d0();
    FUN_005000d0();
    iVar6 = *(int *)(iVar3 + 0x270) + *(int *)(iVar3 + 0x26c);
    if (iVar6 != 0) {
      FUN_004ff500(param_2,&DAT_00c976a4,(double)*(int *)(iVar3 + 0x27c) / (double)iVar6);
      ExceptionList = local_10;
      return;
    }
    uVar7 = 0xc9fe6c00c4f13c;
    goto LAB_007ff301;
  case 0x10:
    FUN_005f96d0();
    FUN_005000d0();
    iVar6 = *(int *)(iVar3 + 0x270) + *(int *)(iVar3 + 0x26c);
    if (iVar6 != 0) {
      FUN_004ff500(param_2,&DAT_00c976a4,(double)*(int *)(iVar3 + 0x280) / (double)iVar6);
      ExceptionList = local_10;
      return;
    }
    uVar7 = 0xc9fe6c00c4f13c;
    goto LAB_007ff301;
  case 0x11:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x284);
    break;
  case 0x12:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x288);
    break;
  case 0x13:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x28c);
    break;
  case 0x14:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x290);
    break;
  case 0x15:
    FUN_005f96d0();
    FUN_005000d0();
    uVar5 = *(uint *)(iVar3 + 0x294);
  }
  uVar7 = CONCAT44(uVar5,&DAT_00c89c54);
LAB_007ff301:
  FUN_004ff500(param_2,uVar7);
switchD_007fee63_caseD_4:
  ExceptionList = local_10;
  return;
}



// --- FUN_007ff390 @ 007ff390 (310 bytes) ---

undefined4 __thiscall FUN_007ff390(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b214;
  local_10 = ExceptionList;
  if (param_3 - 0x12dU < 0x10) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\AchievementWnd.cpp");
    if (cVar1 != '\0') {
      if (*(char *)(param_1 + 0x180) != '\0') {
        *param_2 = 1;
        *(undefined1 *)(param_1 + 0x180) = 0;
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(*(undefined4 *)(param_3 + 0x1c));
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0x7c) < 0x10) {
          iVar3 = iVar2 + 0x68;
        }
        else {
          iVar3 = *(int *)(iVar2 + 0x68);
        }
        FUN_00409840(iVar3);
        iVar3 = *(int *)(iVar2 + 0x40);
        local_8 = 0;
        cVar1 = FUN_005ebf40(iVar2 + 4,"F0152");
        if ((cVar1 != '\0') && (iVar3 - 0x12dU < 7)) {
          FUN_005efb80("\n\n$12$");
          uVar4 = FUN_005f96d0(0x2bcd);
          FUN_005efb80(uVar4);
        }
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        FUN_005000d0(local_28[0]);
        FUN_006703d0();
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007ff4d0 @ 007ff4d0 (829 bytes) ---

void __fastcall FUN_007ff4d0(int param_1)

{
  code *pcVar1;
  void **ppvVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 ****ppppuVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_3c [4];
  undefined4 ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b226;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_1 + 0x160);
  local_1c = 0;
  if (((iVar5 != 0) && (*(int *)(param_1 + 0x164) - iVar5 >> 2 != 0)) &&
     ((local_1c = (int)*(short *)(param_1 + 0x158) + 0xf, iVar5 == 0 ||
      ((uint)(*(int *)(param_1 + 0x164) - iVar5 >> 2) <= local_1c)))) {
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x164) - iVar5 >> 2;
    }
    local_1c = iVar5 - 1;
  }
  local_18 = 0;
  uVar9 = (uint)*(short *)(param_1 + 0x158);
  ExceptionList = &local_10;
  ppvVar2 = &local_10;
  local_14 = uVar9;
  if (uVar9 <= local_1c) {
    do {
      piVar7 = DAT_00d7c4e4;
      iVar5 = *(int *)(param_1 + 0x160);
      ppvVar2 = (void **)ExceptionList;
      local_14 = uVar9;
      if ((iVar5 == 0) || (*(int *)(param_1 + 0x164) - iVar5 >> 2 == 0)) break;
      if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x164) - iVar5 >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      local_20 = (**(code **)(*piVar7 + 0xbc))
                           (*(undefined4 *)(*(int *)(param_1 + 0x160) + uVar9 * 4));
      if (local_20 != 0) {
        iVar5 = (int)(short)local_18;
        if (*(int *)(param_1 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CSlot::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar6 = FUN_009c0700(iVar5 + 0x12d);
          piVar7 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar13);
          if (piVar7 == (int *)0x0) {
            FUN_009bfc70("..\\AchievementWnd.cpp",iVar5 + 0x12d);
            uVar9 = local_14;
          }
          else {
            FUN_006829f0(local_3c,local_20 + 4,&DAT_00c74dd8);
            local_8 = 0;
            ppppuVar8 = (undefined4 ****)local_38[0];
            if (local_24 < 0x10) {
              ppppuVar8 = local_38;
            }
            FUN_006d1a90(piVar7,ppppuVar8,0x10);
            local_20 = FUN_00604210();
            if ((*(int *)(param_1 + 0x160) == 0) ||
               ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            iVar5 = local_14 * 4;
            cVar3 = FUN_00801c40(*(undefined4 *)(*(int *)(param_1 + 0x160) + iVar5),&local_20);
            FUN_009c2280(cVar3 == '\0',0);
            if ((*(int *)(param_1 + 0x160) == 0) ||
               ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            piVar7[7] = *(int *)(iVar5 + *(int *)(param_1 + 0x160));
            (**(code **)(*piVar7 + 0x38))(1);
            local_8 = 0xffffffff;
            if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_38[0]);
            }
            local_24 = 0xf;
            local_28 = 0;
            local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
            uVar9 = local_14;
          }
        }
        local_18 = local_18 + 1;
      }
      uVar9 = uVar9 + 1;
      ppvVar2 = (void **)ExceptionList;
      local_14 = uVar9;
    } while (uVar9 <= local_1c);
  }
  ExceptionList = ppvVar2;
  while (iVar5 = (short)local_18 + 0x12d, iVar5 < 0x13d) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar6 = FUN_009c0700(iVar5);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar13);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\AchievementWnd.cpp",iVar5);
      }
      else {
        pcVar1 = *(code **)(*piVar7 + 0x38);
        piVar7[7] = 0;
        (*pcVar1)(0);
      }
    }
    local_18 = local_18 + 1;
  }
  FUN_007fe700();
  if (*(short *)(param_1 + 0x158) + -1 < 0) {
    uVar6 = 3;
  }
  else {
    uVar6 = 0;
  }
  FUN_009c0f00(uVar6);
  if (*(int *)(param_1 + 0x160) == 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = (short)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2);
  }
  if (*(short *)(param_1 + 0x158) + 0xf < (int)sVar4) {
    uVar6 = 0;
  }
  else {
    uVar6 = 3;
  }
  FUN_009c0f00(uVar6);
  ExceptionList = local_10;
  return;
}



// --- FUN_007ff810 @ 007ff810 (1053 bytes) ---

void __fastcall FUN_007ff810(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b238;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x174);
  local_1c = 0;
  if (((iVar2 != 0) && (*(int *)(param_1 + 0x178) - iVar2 >> 4 != 0)) &&
     ((local_1c = (int)*(short *)(param_1 + 0x16c) + 10, iVar2 == 0 ||
      ((uint)(*(int *)(param_1 + 0x178) - iVar2 >> 4) <= local_1c)))) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x178) - iVar2 >> 4;
    }
    local_1c = iVar2 - 1;
  }
  local_20 = (uint)*(short *)(param_1 + 0x16c);
  local_14 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (local_20 <= local_1c) {
    iVar2 = local_20 << 4;
    ExceptionList = &local_10;
    do {
      local_24 = iVar2;
      if ((*(int *)(param_1 + 0x174) == 0) ||
         ((uint)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4) <= local_20)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1 + 0x174) + iVar2;
      uVar9 = 0;
      local_28 = iVar2;
      iVar3 = FUN_0087cb90();
      if (iVar3 != 0) {
        do {
          if ((*(int *)(iVar2 + 4) == 0) ||
             ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 4) <= uVar9)) {
            FUN_004dd294();
          }
          puVar4 = (undefined4 *)(uVar9 * 0x10 + *(int *)(iVar2 + 4));
          local_38 = *puVar4;
          local_34 = puVar4[1];
          local_30 = puVar4[2];
          local_2c = puVar4[3];
          iVar3 = (uVar9 + 0x32) * 100 + (int)(short)local_14;
          if (*(int *)(local_18 + 4) != 0) {
            uVar13 = 0;
            pTVar12 = &CText::RTTI_Type_Descriptor;
            pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar5 = FUN_009c0700(iVar3);
            piVar6 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\AchievementWnd.cpp",iVar3);
              iVar2 = local_28;
            }
            else {
              local_3c = 0xf;
              local_40 = 0;
              local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
              FUN_004096a0(&DAT_00c4f132,0);
              local_8 = 0;
              if (uVar9 == 0) {
                FUN_007fe9d0(local_38,local_54);
              }
              else if (uVar9 == 1) {
                FUN_007feb30(local_38,local_54);
              }
              else if (uVar9 == 2) {
                FUN_007fee10(local_38,local_54);
              }
              iVar2 = ___RTDynamicCast(piVar6[2],0,&CWndAttribute::RTTI_Type_Descriptor,
                                       &CTextAttribute::RTTI_Type_Descriptor,0);
              *(undefined4 *)(iVar2 + 0x94) = local_2c;
              *(undefined1 *)((int)piVar6 + 0x53) = (undefined1)local_34;
              ppppuVar7 = (undefined4 ****)local_50[0];
              if (local_3c < 0x10) {
                ppppuVar7 = local_50;
              }
              (**(code **)(*piVar6 + 0x48))(ppppuVar7,local_30,1);
              (**(code **)(*piVar6 + 0x38))(1);
              local_8 = 0xffffffff;
              if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_50[0]);
              }
              local_3c = 0xf;
              local_40 = 0;
              local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
              iVar2 = local_28;
            }
          }
          uVar9 = uVar9 + 1;
          uVar8 = FUN_0087cb90();
          param_1 = local_18;
        } while (uVar9 < uVar8);
      }
      local_14 = local_14 + 1;
      iVar2 = local_24 + 0x10;
      local_20 = local_20 + 1;
      local_24 = iVar2;
    } while (local_20 <= local_1c);
  }
  while (iVar2 = (int)(short)local_14, iVar2 + 5000 < 0x1393) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CText::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar5 = FUN_009c0700(iVar2 + 0x1392);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\AchievementWnd.cpp",iVar2 + 0x1392);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CText::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar5 = FUN_009c0700(iVar2 + 0x13f6);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\AchievementWnd.cpp",iVar2 + 0x13f6);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CText::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar5 = FUN_009c0700(iVar2 + 0x145a);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\AchievementWnd.cpp",iVar2 + 0x145a);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    local_14 = local_14 + 1;
  }
  if (*(short *)(param_1 + 0x16c) + -1 < 0) {
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
  }
  FUN_009c0f00(uVar5);
  if (*(int *)(param_1 + 0x174) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4);
  }
  if (*(short *)(param_1 + 0x16c) + 1 < (int)(short)(sVar1 + -10)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 3;
  }
  FUN_009c0f00(uVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_007ffc40 @ 007ffc40 (100 bytes) ---

void __thiscall FUN_007ffc40(int param_1,short param_2)

{
  short sVar1;
  
  if ((*(int *)(param_1 + 0x174) != 0) &&
     (*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4 != 0)) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (*(int *)(param_1 + 0x174) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4);
    }
    if ((short)(sVar1 + -0xb) < param_2) {
      param_2 = sVar1 + -0xb;
    }
    *(short *)(param_1 + 0x16c) = param_2;
    FUN_007ff810();
  }
  return;
}



// --- FUN_007ffcb0 @ 007ffcb0 (68 bytes) ---

void __fastcall FUN_007ffcb0(int param_1)

{
  if (-1 < *(short *)(param_1 + 0x16c) + -1) {
    *(short *)(param_1 + 0x16c) = *(short *)(param_1 + 0x16c) + -1;
    FUN_007ff810();
    FUN_009d3fb0((int)*(short *)(param_1 + 0x16c));
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_007ffd00 @ 007ffd00 (63 bytes) ---

void __fastcall FUN_007ffd00(int param_1)

{
  if (-1 < *(short *)(param_1 + 0x16c) + -1) {
    *(undefined2 *)(param_1 + 0x16c) = 0;
    FUN_007ff810();
    FUN_009d3fb0((int)*(short *)(param_1 + 0x16c));
    FUN_009d42e0();
  }
  return;
}



// --- FUN_007ffd40 @ 007ffd40 (101 bytes) ---

void __fastcall FUN_007ffd40(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x174) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4);
  }
  if (*(short *)(param_1 + 0x16c) + 1 < (int)(short)(sVar1 + -10)) {
    *(short *)(param_1 + 0x16c) = *(short *)(param_1 + 0x16c) + 1;
    FUN_007ff810();
    FUN_009d3fb0((int)*(short *)(param_1 + 0x16c));
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_007ffdb0 @ 007ffdb0 (200 bytes) ---

void __thiscall FUN_007ffdb0(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  
  if (*(int *)(param_1 + 0x174) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4);
  }
  sVar1 = *(short *)(param_1 + 0x16c);
  if (sVar1 + 1 <= (int)(short)(sVar2 + -0xb)) {
    if (*(int *)(param_1 + 0x174) == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4);
    }
    if (sVar1 + param_2 < (int)(short)(sVar2 + -0xb)) {
      *(short *)(param_1 + 0x16c) = sVar1 + (short)param_2;
    }
    else if (*(int *)(param_1 + 0x174) == 0) {
      *(undefined2 *)(param_1 + 0x16c) = 0xfff5;
    }
    else {
      *(short *)(param_1 + 0x16c) =
           (short)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 4) + -0xb;
    }
    FUN_007ff810();
    FUN_009d3fb0((int)*(short *)(param_1 + 0x16c));
    FUN_009d42e0();
  }
  return;
}



// --- FUN_007ffe80 @ 007ffe80 (946 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007ffe80(int *param_1)

{
  int *piVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 ***pppuVar10;
  undefined4 uVar11;
  undefined1 local_8c [4];
  undefined4 **local_88 [4];
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined4 **local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  undefined4 **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b265;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x5c))(1);
  piVar1 = param_1 + 0x29;
  (**(code **)(param_1[0x29] + 0x30))(6000,param_1[0x31] + 6000,param_1[0x35]);
  (**(code **)(*piVar1 + 0x30))(7000,param_1[0x32] + 7000,param_1[0x35]);
  (**(code **)(*piVar1 + 0x30))(8000,param_1[0x33] + 8000,param_1[0x35]);
  local_14 = FUN_00604210();
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26fa);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  local_18 = (undefined4 **)(pcVar7 + 1);
  local_74 = 0xf;
  local_78 = 0;
  local_88[0] = (undefined4 **)((uint)local_88[0] & 0xffffff00);
  pcVar6 = pcVar7;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)local_18);
  local_8 = 0;
  FUN_004ff500(local_8c,&DAT_00c89c54,*(undefined4 *)(local_14 + 0x2ac));
  if (local_74 < 0x10) {
    local_18 = local_88;
  }
  else {
    local_18 = local_88[0];
  }
  (**(code **)(*(int *)param_1[0x46] + 0x48))(local_18,DAT_00d44290,1);
  pcVar7 = (char *)(**(code **)(*piVar1 + 0x1c))((int)(short)param_1[0x3c]);
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
  do {
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0();
  local_8._0_1_ = 1;
  local_1c = FUN_00801bd0((char)param_1[0x3c]);
  iVar5 = FUN_00801a80();
  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26fb);
  if (*(uint *)(iVar8 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar8 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar8 + 4);
  }
  local_18 = (undefined4 **)(pcVar7 + 1);
  local_58 = 0xf;
  local_5c = 0;
  local_6c = local_6c & 0xffffff00;
  pcVar6 = pcVar7;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)local_18);
  local_8._0_1_ = 2;
  if (iVar5 == 0) {
    puVar9 = &DAT_00c600c4;
  }
  else {
    fVar3 = (float)local_1c;
    if (local_1c < 0) {
      fVar3 = fVar3 + _DAT_00c48174;
    }
    fVar4 = (float)iVar5;
    if (iVar5 < 0) {
      fVar4 = fVar4 + _DAT_00c48174;
    }
    local_1c = iVar5;
    puVar9 = (undefined1 *)FUN_004fea80(&DAT_00c976a4,(double)((fVar3 * _DAT_00c49f78) / fVar4));
  }
  FUN_004ff500(local_70,&DAT_00c4f13c,puVar9);
  FUN_00404100(local_70,0,0xffffffff);
  pppuVar10 = (undefined4 ***)local_50[0];
  if (local_3c < 0x10) {
    pppuVar10 = local_50;
  }
  (**(code **)(*(int *)param_1[0x47] + 0x48))(pppuVar10,DAT_00d44290,1);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26fc);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar5 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar5 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
  pcVar6 = pcVar7;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar11 = FUN_00801cb0((short)param_1[0x3c]);
  FUN_004ff500(local_38,&DAT_00c89c54,uVar11);
  if (local_20 < 0x10) {
    local_18 = local_34;
  }
  else {
    local_18 = local_34[0];
  }
  (**(code **)(*(int *)param_1[0x48] + 0x48))(local_18,DAT_00d44290,1);
  FUN_007ff4d0();
  FUN_007ff810();
  (**(code **)(*piVar1 + 0x2c))();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
  if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_6c);
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c = local_6c & 0xffffff00;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  local_40 = 0;
  local_3c = 0xf;
  local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
  if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_88[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00800250 @ 00800250 (110 bytes) ---

void __thiscall FUN_00800250(int param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x160) != 0) &&
     (*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2 != 0)) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (*(int *)(param_1 + 0x160) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2;
    }
    sVar1 = (short)(uVar2 >> 3) + -1;
    if (sVar1 < param_2) {
      param_2 = sVar1;
    }
    *(short *)(param_1 + 0x158) = param_2 * 8;
    FUN_007ff4d0();
  }
  return;
}



// --- FUN_008002c0 @ 008002c0 (31 bytes) ---

void __fastcall FUN_008002c0(int param_1)

{
  if (-1 < *(short *)(param_1 + 0x158) + -8) {
    *(short *)(param_1 + 0x158) = *(short *)(param_1 + 0x158) + -8;
    FUN_007ff4d0();
    return;
  }
  return;
}



// --- FUN_008002e0 @ 008002e0 (109 bytes) ---

void __thiscall FUN_008002e0(int param_1,int param_2)

{
  short sVar1;
  
  if (param_2 < 1) {
    if (*(int *)(param_1 + 0x160) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = (short)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2);
    }
    if (*(short *)(param_1 + 0x158) + 0xf < (int)sVar1) {
      *(short *)(param_1 + 0x158) = *(short *)(param_1 + 0x158) + 8;
      FUN_007ff4d0();
    }
  }
  else if (-1 < *(short *)(param_1 + 0x158) + -8) {
    *(short *)(param_1 + 0x158) = *(short *)(param_1 + 0x158) + -8;
    FUN_007ff4d0();
    return;
  }
  return;
}



// --- FUN_00800350 @ 00800350 (63 bytes) ---

void __fastcall FUN_00800350(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 2);
  }
  if (*(short *)(param_1 + 0x158) + 0xf < (int)sVar1) {
    *(short *)(param_1 + 0x158) = *(short *)(param_1 + 0x158) + 8;
    FUN_007ff4d0();
    return;
  }
  return;
}



// --- FUN_00800390 @ 00800390 (108 bytes) ---

undefined1 __thiscall FUN_00800390(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x66) {
    (**(code **)(*(int *)(param_1 + 0xa4) + 0x40))(param_3);
  }
  else {
    if (iVar1 == 0x69) {
      FUN_00800250(param_3);
      return 1;
    }
    if (iVar1 == 0x6c) {
      FUN_007ffc40(param_3);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00800400 @ 00800400 (174 bytes) ---

undefined4 __thiscall FUN_00800400(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (((iVar1 < 0x12d) || (0x13c < iVar1)) && (2 < iVar1 - 0x67U)) {
    if (((iVar1 < 0x6a) || (0x6c < iVar1)) && (0xd2 < iVar1 - 5000U)) {
      if (param_2 < 0) {
        (**(code **)(*(int *)(param_1 + 0xa4) + 0x3c))(param_2 * 0xd,-param_2);
        return 1;
      }
      (**(code **)(*(int *)(param_1 + 0xa4) + 0x3c))(param_2 * 0xd,param_2);
      return 1;
    }
    if (0 < param_2) {
      FUN_007ffd00(param_2);
      return 1;
    }
    FUN_007ffdb0(-param_2);
    return 1;
  }
  FUN_008002e0(param_2);
  return 1;
}



// --- FUN_008004b0 @ 008004b0 (876 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008004b0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 ***pppuVar11;
  undefined4 **local_78 [4];
  undefined4 local_68;
  uint local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b287;
  local_10 = ExceptionList;
  if ((short)param_2 != *(short *)(param_1 + 0xf0)) {
    uVar2 = *(uint *)(param_1 + 0x164);
    ExceptionList = &local_10;
    if (uVar2 < *(uint *)(param_1 + 0x160)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    local_14 = *(uint *)(param_1 + 0x160);
    if (*(uint *)(param_1 + 0x164) < local_14) {
      FUN_004dd294();
    }
    FUN_00605470(local_28,param_1 + 0x15c,local_14,param_1 + 0x15c,uVar2);
    FUN_007f2160(&local_20,&param_2);
    local_14 = *(int *)(param_1 + 0x150);
    if ((local_20 == 0) || (local_20 != param_1 + 0x14c)) {
      FUN_004dd294();
    }
    if (local_1c != local_14) {
      if (local_20 == 0) {
        FUN_004dd294();
      }
      if (local_1c == *(int *)(local_20 + 4)) {
        FUN_004dd294();
      }
      local_20 = local_1c + 0x10;
      local_1c = **(int **)(local_1c + 0x14);
      local_14 = local_20;
      while( true ) {
        iVar6 = local_20;
        local_24 = *(int *)(local_14 + 4);
        if ((local_20 == 0) || (local_20 != local_14)) {
          FUN_004dd294();
        }
        if (local_1c == local_24) break;
        if (iVar6 == 0) {
          FUN_004dd294();
        }
        if (local_1c == *(int *)(iVar6 + 4)) {
          FUN_004dd294();
        }
        FUN_00ba9d20(local_1c + 0x10);
        FUN_00b36cd0();
      }
    }
    *(undefined2 *)(param_1 + 0x158) = 0;
    *(short *)(param_1 + 0xf0) = (short)param_2;
    local_14 = FUN_00604210();
    pcVar5 = (char *)(**(code **)(*(int *)(param_1 + 0xa4) + 0x1c))((int)*(short *)(param_1 + 0xf0))
    ;
    local_64 = 0xf;
    local_68 = 0;
    local_78[0] = (undefined4 **)((uint)local_78[0] & 0xffffff00);
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0();
    local_8 = 0;
    param_2 = FUN_00801bd0(*(undefined1 *)(param_1 + 0xf0));
    iVar6 = FUN_00801a80();
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26fb);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar7 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar7 + 4);
    }
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
    pcVar8 = pcVar5;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
    local_8._0_1_ = 1;
    if (iVar6 == 0) {
      puVar9 = &DAT_00c600c4;
    }
    else {
      fVar3 = (float)param_2;
      if (param_2 < 0) {
        fVar3 = fVar3 + _DAT_00c48174;
      }
      fVar4 = (float)iVar6;
      if (iVar6 < 0) {
        fVar4 = fVar4 + _DAT_00c48174;
      }
      param_2 = iVar6;
      puVar9 = (undefined1 *)FUN_004fea80(&DAT_00c976a4,(double)((fVar3 * _DAT_00c49f78) / fVar4));
    }
    FUN_004ff500(local_60,&DAT_00c4f13c,puVar9);
    FUN_00404100(local_60,0,0xffffffff);
    pppuVar11 = (undefined4 ***)local_78[0];
    if (local_64 < 0x10) {
      pppuVar11 = local_78;
    }
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x48))(pppuVar11,DAT_00d44290,1);
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26fc);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar6 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar6 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
    pcVar8 = pcVar5;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
    local_8 = CONCAT31(local_8._1_3_,2);
    uVar10 = FUN_00801cb0(*(undefined2 *)(param_1 + 0xf0));
    FUN_004ff500(local_44,&DAT_00c89c54,uVar10);
    pppuVar11 = (undefined4 ***)local_40[0];
    if (local_2c < 0x10) {
      pppuVar11 = local_40;
    }
    (**(code **)(**(int **)(param_1 + 0x120) + 0x48))(pppuVar11,DAT_00d44290,1);
    FUN_007ff4d0();
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40[0]);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
    if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_4c = 0;
    local_48 = 0xf;
    local_5c = local_5c & 0xffffff00;
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00800830 @ 00800830 (748 bytes) ---

undefined4 __thiscall FUN_00800830(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  piVar1 = (int *)(param_1 + 0xa4);
  sVar4 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x24))(iVar2);
  if ((sVar4 < 1) || (sVar4 == *(short *)(param_1 + 0xf0))) {
    (**(code **)(*piVar1 + 0x44))(iVar2);
  }
  else {
    FUN_008004b0(sVar4);
  }
  if (iVar2 < 0x899) {
    if (iVar2 == 0x898) {
      FUN_0099b340(0x18,*(undefined4 *)(param_1 + 0x108));
      return 1;
    }
    if (iVar2 < 0x65) {
      if (iVar2 == 100) {
        (**(code **)(*piVar1 + 0x3c))(0xd,1);
        return 1;
      }
      if (iVar2 == 0xb) {
        FUN_007fe810();
        return 1;
      }
    }
    else if (iVar2 < 0x835) {
      if (iVar2 == 0x834) {
        FUN_0099b340(0x16,*(undefined4 *)(param_1 + 0x104));
        return 1;
      }
      switch(iVar2 + -0x65) {
      case 0:
        (**(code **)(*piVar1 + 0x3c))(0xfffffff3,1);
        return 1;
      case 2:
        FUN_008002c0();
        return 1;
      case 3:
        FUN_00800350();
        return 1;
      case 5:
        FUN_007ffcb0();
        return 1;
      case 6:
        FUN_007ffd40();
        return 1;
      }
    }
  }
  else if (iVar2 < 0x1005) {
    if (iVar2 == 0x1004) {
      local_18 = 0xd8;
      local_14 = 99;
      local_10 = 0x21a3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (iVar2 < 0x961) {
      if (iVar2 == 0x960) {
        FUN_0099b340(0x61,*(undefined4 *)(param_1 + 0x110));
        return 1;
      }
      if (iVar2 == 0x89e) {
        param_2 = 0;
        cVar3 = FUN_006e3de0(&param_2,0x89e,"..\\AchievementWnd.cpp");
        if (cVar3 != '\0') {
          FUN_0099b340(0xab,param_2);
          return 1;
        }
      }
      else if (iVar2 == 0x8fc) {
        FUN_009c0f00(1);
        FUN_009c0fe0();
        return 1;
      }
    }
    else if (iVar2 == 0x9c4) {
      FUN_0099b340(0x81,*(undefined4 *)(param_1 + 0x114));
      return 1;
    }
  }
  else {
    if (iVar2 == 0x1005) {
      puVar6 = &local_30;
      local_30 = 0xd8;
      local_2c = 99;
      local_28 = 0x21a4;
      uVar5 = 0x48;
    }
    else {
      if (iVar2 == 0x1006) {
        local_24 = 0xd8;
        local_20 = 99;
        local_1c = 0x21a5;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
        return 1;
      }
      if (iVar2 != 9000) {
        return 1;
      }
      puVar6 = &local_c;
      local_c = 0x3ea;
      local_8 = 1;
      uVar5 = 99;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
  }
  return 1;
}



// --- FUN_00800b40 @ 00800b40 (639 bytes) ---

undefined4 __thiscall FUN_00800b40(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      if ((short)param_1[0x3c] == 0) {
        FUN_008004b0(0x65);
        (**(code **)(param_1[0x29] + 0x2c))();
      }
      FUN_007ffe80();
      return 1;
    }
    if (iVar2 == 0x48) {
      FUN_0099b3b0(param_2[1]);
      return 1;
    }
    if (iVar2 == 0x109) {
      iVar2 = param_2[1];
      FUN_00604210(iVar2);
      FUN_005000d0(iVar2);
      param_2 = (int *)0x0;
      cVar1 = FUN_006d6e20(&param_2,0xc,"..\\AchievementWnd.cpp");
      if (cVar1 != '\0') {
        uVar4 = 1;
        uVar3 = DAT_00d44290;
        iVar2 = FUN_00604210(DAT_00d44290,1);
        FUN_006d5370(iVar2 + 0x2c0,uVar3,uVar4);
        return 1;
      }
    }
  }
  else if (iVar2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar2 == 0x3ec) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_007ffe80();
      return 1;
    }
  }
  else if (iVar2 == 0x3ed) {
    cVar1 = FUN_009bf150();
    if ((((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x18), cVar1 == '\0')) &&
        (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x61), cVar1 == '\0')) &&
       (((cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xab), cVar1 == '\0' &&
         (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x16), cVar1 == '\0')) &&
        (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x81), cVar1 == '\0')))) {
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(99,&local_8);
      return 1;
    }
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_10);
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_18);
    local_20 = 0x3ea;
    local_1c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&local_20);
    local_28 = 0x3ea;
    local_24 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(99,&local_28);
    local_30 = 0x3ea;
    local_2c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x81,&local_30);
    local_38 = 0x3ea;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_38);
    return 1;
  }
  return 1;
}



// --- FUN_00800dc0 @ 00800dc0 (561 bytes) ---

void __fastcall FUN_00800dc0(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b2a1;
  local_10 = ExceptionList;
  iVar3 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 0;
    sVar2 = 0;
    do {
      local_2c = 0xffff;
      if (sVar2 == 1) {
        local_30 = 0;
LAB_00800e26:
        local_28 = 0;
      }
      else {
        local_30 = 1;
        local_28 = 2;
        if (sVar2 != 2) goto LAB_00800e26;
      }
      local_34 = iVar3;
      FUN_00b43850(&local_34);
      sVar2 = sVar2 + 1;
    } while (sVar2 < 3);
    FUN_00802980(local_24);
    if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar3 = 6;
  do {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 1;
    sVar2 = 0;
    do {
      local_30 = sVar2 == 0;
      local_2c = 0xffffff;
      local_28 = 0;
      local_34 = iVar3;
      FUN_00b43850(&local_34);
      sVar2 = sVar2 + 1;
    } while (sVar2 < 3);
    FUN_00802980(local_24);
    iVar1 = local_14;
    local_8 = 0xffffffff;
    if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
    iVar3 = iVar3 + 1;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
  } while (iVar3 < 0x16);
  if (*(int *)(local_14 + 0x138) == 0) {
    ExceptionList = local_10;
    return;
  }
  *(undefined2 *)(local_14 + 0x16c) = 0;
  FUN_009d3f70(0);
  if (*(int *)(iVar1 + 0x174) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x178) - *(int *)(iVar1 + 0x174) >> 4;
  }
  FUN_009d3f30(iVar3);
  iVar3 = *(int *)(iVar1 + 0x174);
  if (iVar3 != 0) {
    if (0xb < (uint)(*(int *)(iVar1 + 0x178) - iVar3 >> 4)) {
      iVar3 = 0xb;
      goto LAB_00800f6e;
    }
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar1 + 0x178) - iVar3 >> 4;
      goto LAB_00800f6e;
    }
  }
  iVar3 = 0;
LAB_00800f6e:
  FUN_009d4070(iVar3);
  FUN_009d3fb0((int)*(short *)(iVar1 + 0x16c));
  FUN_009d42e0();
  if (*(short *)(iVar1 + 0x16c) + -1 < 0) {
    uVar4 = 3;
  }
  else {
    uVar4 = 0;
  }
  FUN_009c0f00(uVar4);
  if (*(int *)(iVar1 + 0x174) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(*(int *)(iVar1 + 0x178) - *(int *)(iVar1 + 0x174) >> 4);
  }
  if (*(short *)(iVar1 + 0x16c) + 1 < (int)(short)(sVar2 + -10)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 3;
  }
  FUN_009c0f00(uVar4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00801010 @ 00801010 (1819 bytes) ---

undefined4 __thiscall FUN_00801010(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  char cVar3;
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
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  undefined2 *puVar30;
  bool bVar31;
  bool bVar32;
  char *pcStack_104;
  int **ppiStack_100;
  undefined1 **ppuStack_fc;
  int iStack_f8;
  char *pcStack_f4;
  int iStack_f0;
  int *piStack_ec;
  char *pcStack_e8;
  char *pcStack_e4;
  undefined1 local_d4 [12];
  undefined1 local_c8 [12];
  undefined1 local_bc [12];
  undefined1 local_b0 [28];
  undefined1 local_94 [12];
  int local_88;
  int local_80;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64 [2];
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [16];
  undefined2 local_48 [2];
  undefined1 local_44 [4];
  undefined4 *local_40;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_24;
  undefined1 *local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b2c3;
  local_10 = ExceptionList;
  pcStack_e4 = (char *)param_2;
  pcStack_e8 = (char *)0x80103c;
  ExceptionList = &local_10;
  cVar3 = FUN_009c0090();
  if (cVar3 != '\0') {
    if (param_1[1] == 0) {
      bVar31 = false;
    }
    else {
      pcStack_e4 = (char *)0xc8;
      pcStack_e8 = (char *)0x80106c;
      iVar28 = FUN_009c0700();
      param_1[0x35] = iVar28;
      if (iVar28 == 0) {
        pcStack_e4 = (char *)0xc8;
        pcStack_e8 = "..\\AchievementWnd.cpp";
        piStack_ec = (int *)0x801085;
        FUN_009bfc70();
      }
      bVar31 = param_1[0x35] != 0;
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      pcStack_e4 = (char *)0x4;
      pcStack_e8 = (char *)0x8010a6;
      iVar28 = FUN_009c0700();
      param_1[0x36] = iVar28;
      if (iVar28 == 0) {
        pcStack_e4 = (char *)0x4;
        pcStack_e8 = "..\\AchievementWnd.cpp";
        piStack_ec = (int *)0x8010bc;
        FUN_009bfc70();
      }
      bVar32 = param_1[0x36] != 0;
    }
    if (param_1[1] == 0) {
      param_2 = (int *)((uint)param_2 & 0xffffff);
    }
    else {
      pcStack_e4 = (char *)0x5;
      pcStack_e8 = (char *)0x8010de;
      iVar28 = FUN_009c0700();
      param_1[0x37] = iVar28;
      if (iVar28 == 0) {
        pcStack_e4 = (char *)0x5;
        pcStack_e8 = "..\\AchievementWnd.cpp";
        piStack_ec = (int *)0x8010f4;
        FUN_009bfc70();
      }
      param_2 = (int *)CONCAT13(param_1[0x37] != 0,param_2._0_3_);
    }
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x3e8;
    piStack_ec = param_1 + 0x38;
    iStack_f0 = 0x801119;
    bVar4 = FUN_006d6e80();
    bVar4 = bVar4 & param_2._3_1_;
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x66;
    piStack_ec = param_1 + 0x39;
    iStack_f0 = 0x801133;
    bVar5 = FUN_0070b400();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x64;
    piStack_ec = param_1 + 0x3a;
    iStack_f0 = 0x80114a;
    bVar6 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x65;
    piStack_ec = param_1 + 0x3b;
    iStack_f0 = 0x801161;
    bVar7 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x69;
    piStack_ec = param_1 + 0x4b;
    iStack_f0 = 0x801178;
    bVar8 = FUN_0070b400();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x67;
    piStack_ec = param_1 + 0x49;
    iStack_f0 = 0x80118f;
    bVar9 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x68;
    piStack_ec = param_1 + 0x4a;
    iStack_f0 = 0x8011a6;
    bVar10 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    piStack_ec = param_1 + 0x41;
    pcStack_e8 = (char *)0x834;
    iStack_f0 = 0x8011c0;
    bVar11 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    piStack_ec = param_1 + 0x42;
    pcStack_e8 = (char *)0x898;
    iStack_f0 = 0x8011da;
    bVar12 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    piStack_ec = param_1 + 0x43;
    pcStack_e8 = (char *)0x8fc;
    iStack_f0 = 0x8011f4;
    bVar13 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    piStack_ec = param_1 + 0x44;
    pcStack_e8 = (char *)0x960;
    iStack_f0 = 0x80120e;
    bVar14 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    piStack_ec = param_1 + 0x45;
    pcStack_e8 = (char *)0x9c4;
    iStack_f0 = 0x801228;
    bVar15 = FUN_006e3de0();
    iStack_f0 = param_1[1];
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x160;
    piStack_ec = (int *)0x3;
    pcStack_f4 = (char *)0x80123f;
    bVar16 = FUN_006d36d0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x6;
    piStack_ec = param_1 + 0x46;
    iStack_f0 = 0x801259;
    bVar17 = FUN_006d6e20();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x7;
    piStack_ec = param_1 + 0x47;
    iStack_f0 = 0x801270;
    bVar18 = FUN_006d6e20();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x8;
    piStack_ec = param_1 + 0x48;
    iStack_f0 = 0x801287;
    bVar19 = FUN_006d6e20();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x6a;
    piStack_ec = param_1 + 0x4c;
    iStack_f0 = 0x80129e;
    bVar20 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x6b;
    piStack_ec = param_1 + 0x4d;
    iStack_f0 = 0x8012b5;
    bVar21 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x6c;
    piStack_ec = param_1 + 0x4e;
    iStack_f0 = 0x8012cc;
    bVar22 = FUN_0070b400();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    piStack_ec = param_1 + 0x4f;
    pcStack_e8 = (char *)0xb;
    iStack_f0 = 0x8012e3;
    bVar23 = FUN_006e3de0();
    pcStack_e4 = "..\\AchievementWnd.cpp";
    pcStack_e8 = (char *)0x26fd;
    iStack_f0 = param_1[1];
    piStack_ec = (int *)0x9;
    pcStack_f4 = (char *)0x8012fa;
    bVar24 = FUN_006d36d0();
    ppiStack_100 = (int **)param_1[1];
    pcStack_f4 = "..\\AchievementWnd.cpp";
    iStack_f8 = 0x2715;
    ppuStack_fc = (undefined1 **)0xa;
    pcStack_104 = (char *)0x801311;
    bVar25 = FUN_006d36d0();
    pcStack_104 = "..\\AchievementWnd.cpp";
    bVar26 = FUN_006d36d0(param_1[1],0x89e,0x2f0c);
    bVar27 = FUN_006d36d0(param_1[1],0xd,0x2b1c,"..\\AchievementWnd.cpp");
    if ((bVar31 & bVar32 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12
         & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
         bVar23 & bVar24 & bVar25 & bVar26 & bVar27) != 0) {
      pcStack_e4 = (char *)0x161;
      pcStack_e8 = (char *)0x80135f;
      iVar28 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar28 + 0x18) < 0x10) {
        pcStack_e8 = (char *)(iVar28 + 4);
      }
      else {
        pcStack_e8 = *(char **)(iVar28 + 4);
      }
      piStack_ec = (int *)0x80137d;
      FUN_009c15e0();
      pcStack_e8 = (char *)0x174;
      piStack_ec = (int *)0x80138f;
      iVar28 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar28 + 0x18) < 0x10) {
        piStack_ec = (int *)(iVar28 + 4);
      }
      else {
        piStack_ec = *(int **)(iVar28 + 4);
      }
      iStack_f0 = 0x8013a8;
      FUN_009c15e0();
      piStack_ec = (int *)0x17b;
      iStack_f0 = 0x8013ba;
      iStack_f0 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iStack_f0 + 0x18) < 0x10) {
        iStack_f0 = iStack_f0 + 4;
      }
      else {
        iStack_f0 = *(int *)(iStack_f0 + 4);
      }
      pcStack_f4 = (char *)0x8013d3;
      FUN_009c15e0();
      iStack_f0 = 0x26d6;
      pcStack_f4 = (char *)0x8013e5;
      iVar28 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar28 + 0x18) < 0x10) {
        pcStack_f4 = (char *)(iVar28 + 4);
      }
      else {
        pcStack_f4 = *(char **)(iVar28 + 4);
      }
      iStack_f8 = 0x8013fe;
      FUN_009c15e0();
      pcStack_f4 = (char *)0x299d;
      iStack_f8 = 0x801410;
      iStack_f8 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iStack_f8 + 0x18) < 0x10) {
        iStack_f8 = iStack_f8 + 4;
      }
      else {
        iStack_f8 = *(int *)(iStack_f8 + 4);
      }
      ppuStack_fc = (undefined1 **)0x801429;
      FUN_009c15e0();
      iStack_f8 = 0x1a1;
      ppuStack_fc = (undefined1 **)0x80143b;
      iVar28 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar28 + 0x18) < 0x10) {
        ppuStack_fc = (undefined1 **)(iVar28 + 4);
      }
      else {
        ppuStack_fc = *(undefined1 ***)(iVar28 + 4);
      }
      ppiStack_100 = (int **)0x801454;
      FUN_009c15e0();
      ppuStack_fc = (undefined1 **)0xc9fe4c;
      ppiStack_100 = (int **)0xc;
      pcStack_104 = (char *)&param_2;
      param_2 = (int *)0x0;
      cVar3 = FUN_006d6e20();
      puVar2 = DAT_00d44290;
      if (cVar3 != '\0') {
        ppuStack_fc = (undefined1 **)0x801478;
        iVar28 = FUN_00604210();
        if (*(uint *)(iVar28 + 0x2d8) < 0x10) {
          pcStack_104 = (char *)(iVar28 + 0x2c4);
        }
        else {
          pcStack_104 = *(char **)(iVar28 + 0x2c4);
        }
        ppuStack_fc = (undefined1 **)0x1;
        ppiStack_100 = (int **)puVar2;
        (**(code **)(*param_2 + 0x48))();
      }
      ppuStack_fc = (undefined1 **)0x8014aa;
      (**(code **)(param_1[0x29] + 4))();
      ppuStack_fc = (undefined1 **)0x8014b1;
      FUN_00800dc0();
      ppuStack_fc = (undefined1 **)0x8014b6;
      local_30 = FUN_00b242b0();
      local_2c = **(int **)(local_30 + 4);
      while( true ) {
        while( true ) {
          iVar28 = local_30;
          ppuStack_fc = (undefined1 **)0x8014c8;
          iVar29 = FUN_00b242b0();
          local_88 = *(int *)(iVar29 + 4);
          if ((iVar28 == 0) || (iVar28 != iVar29)) {
            ppuStack_fc = (undefined1 **)0x8014de;
            FUN_004dd294();
          }
          if (local_2c == local_88) {
            ppuStack_fc = (undefined1 **)0x0;
            ppiStack_100 = (int **)0x801784;
            (**(code **)(*param_1 + 0x5c))();
            ExceptionList = local_10;
            return 1;
          }
          if (iVar28 == 0) {
            ppuStack_fc = (undefined1 **)0x8014f6;
            FUN_004dd294();
          }
          if (local_2c == *(int *)(iVar28 + 4)) {
            ppuStack_fc = (undefined1 **)0x801503;
            FUN_004dd294();
          }
          puVar1 = *(undefined4 **)(local_2c + 0x10);
          if (puVar1[0x20] != 0) break;
          ppuStack_fc = (undefined1 **)0x801772;
          FUN_00b36cd0();
        }
        local_20 = (undefined1 *)puVar1[0xf];
        param_2 = (int *)puVar1[0x10];
        local_5c = (uint)local_20 & 0xffff;
        ppuStack_fc = (undefined1 **)&local_5c;
        ppiStack_100 = &local_38;
        pcStack_104 = (char *)0x80153a;
        FUN_006a22c0();
        local_80 = param_1[0x51];
        if ((local_38 == (int *)0x0) || (local_38 != param_1 + 0x50)) {
          ppuStack_fc = (undefined1 **)0x801559;
          FUN_004dd294();
        }
        if (local_34 == local_80) {
          ppuStack_fc = (undefined1 **)local_64;
          ppiStack_100 = (int **)local_bc;
          local_64[0] = local_20._0_2_;
          local_60 = 1;
          pcStack_104 = (char *)0x8015ab;
          FUN_006a3a70();
        }
        else {
          if (local_38 == (int *)0x0) {
            ppuStack_fc = (undefined1 **)0x80156d;
            FUN_004dd294();
          }
          if (local_34 == local_38[1]) {
            ppuStack_fc = (undefined1 **)0x80157d;
            FUN_004dd294();
          }
          *(int *)(local_34 + 0x10) = *(int *)(local_34 + 0x10) + 1;
        }
        local_20 = (undefined1 *)((uint)param_2 & 0xffff);
        ppuStack_fc = &local_20;
        ppiStack_100 = &local_28;
        pcStack_104 = (char *)0x8015c5;
        FUN_007f2160();
        local_78 = param_1[0x54];
        if ((local_28 == (int *)0x0) || (local_28 != param_1 + 0x53)) {
          ppuStack_fc = (undefined1 **)0x8015e4;
          FUN_004dd294();
        }
        if (local_24 == local_78) break;
        if (local_28 == (int *)0x0) {
          ppuStack_fc = (undefined1 **)0x8015f8;
          FUN_004dd294();
        }
        if (local_24 == local_28[1]) {
          ppuStack_fc = (undefined1 **)0x801608;
          FUN_004dd294();
        }
        local_74 = puVar1[0x20];
        local_70 = *puVar1;
        ppuStack_fc = (undefined1 **)&local_74;
        ppiStack_100 = (int **)local_b0;
        pcStack_104 = (char *)0x80162c;
        FUN_00801d50();
        ppuStack_fc = (undefined1 **)0x801634;
        FUN_00b36cd0();
      }
      ppuStack_fc = (undefined1 **)0x801644;
      local_18 = FUN_00b28680();
      *(undefined1 *)(local_18 + 0x15) = 1;
      *(int *)(local_18 + 4) = local_18;
      *(int *)local_18 = local_18;
      *(int *)(local_18 + 8) = local_18;
      local_14 = 0;
      local_68 = *puVar1;
      local_6c = puVar1[0x20];
      ppuStack_fc = (undefined1 **)&local_6c;
      ppiStack_100 = (int **)local_d4;
      local_8 = 0;
      pcStack_104 = (char *)0x801683;
      FUN_00801d50();
      local_20 = (undefined1 *)&pcStack_104;
      FUN_00802010(local_1c);
      puVar30 = (undefined2 *)FUN_008022b0(local_58,param_2);
      local_48[0] = *puVar30;
      ppuStack_fc = (undefined1 **)(puVar30 + 2);
      local_8._0_1_ = 1;
      ppiStack_100 = (int **)0x8016bb;
      FUN_00802010();
      ppuStack_fc = (undefined1 **)local_48;
      ppiStack_100 = (int **)local_c8;
      local_8._0_1_ = 2;
      pcStack_104 = (char *)0x8016d5;
      FUN_008028c0();
      pcStack_104 = (char *)*local_40;
      ppuStack_fc = (undefined1 **)local_40;
      ppiStack_100 = (int **)local_44;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00b2a000(local_94,ppiStack_100);
      ppuStack_fc = (undefined1 **)local_40;
                    /* WARNING: Subroutine does not return */
      ppiStack_100 = (int **)&UNK_008016fc;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008017a0 @ 008017a0 (178 bytes) ---

void __fastcall FUN_008017a0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b30c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CAchievementWnd::vftable;
  param_1[0x29] = CAchievementWnd::vftable;
  local_8 = 2;
  local_14 = param_1;
  if (param_1[0x5d] != 0) {
    FUN_00801fd0(param_1[0x5d],param_1[0x5e],param_1 + 0x5c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5d]);
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  if (param_1[0x58] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x58]);
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_0074a460(local_1c,param_1 + 0x53,*(undefined4 *)param_1[0x54],param_1 + 0x53,
               (undefined4 *)param_1[0x54]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x54]);
}



// --- FUN_008018d0 @ 008018d0 (334 bytes) ---

undefined4 * __fastcall FUN_008018d0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b364;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b310();
  local_8 = 0;
  FUN_009b71b0();
  param_1[0x29] = CAchievementWnd::vftable;
  local_8._0_1_ = 1;
  *param_1 = CAchievementWnd::vftable;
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
  iVar1 = FUN_00b28680();
  param_1[0x51] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x51] + 4) = param_1[0x51];
  *(undefined4 *)param_1[0x51] = param_1[0x51];
  *(undefined4 *)(param_1[0x51] + 8) = param_1[0x51];
  param_1[0x52] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00893c20();
  param_1[0x54] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x54] + 4) = param_1[0x54];
  *(undefined4 *)param_1[0x54] = param_1[0x54];
  *(undefined4 *)(param_1[0x54] + 8) = param_1[0x54];
  param_1[0x55] = 0;
  *(undefined2 *)(param_1 + 0x56) = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  *(undefined1 *)(param_1 + 0x60) = 0;
  FUN_009c0290(99);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00801a20 @ 00801a20 (44 bytes) ---

void FUN_00801a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a3ebd0(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



