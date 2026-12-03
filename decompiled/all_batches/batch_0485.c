// === GrandFantasia.exe FULL DECOMPILE batch_0485.c (funcs 19361..19400 / 52225) ===

// --- FUN_0092c470 @ 0092c470 (30 bytes) ---

undefined4 __thiscall FUN_0092c470(undefined4 param_1,byte param_2)

{
  FUN_0092afe0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0092c4b0 @ 0092c4b0 (155 bytes) ---

void FUN_0092c4b0(void)

{
  int *piVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = DAT_00d6fcd8;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  (**(code **)(*DAT_00d6fcd8 + 0x60))(&local_24);
  local_14 = DAT_00d383a4 * 0.0;
  local_10 = DAT_00d383a8 * 0.0;
  local_c = DAT_00d383ac * 0.0;
  local_8 = DAT_00d383b0 * 0.0;
  (**(code **)(*piVar1 + 0x58))(&local_14);
  FUN_0099b670();
  (**(code **)(*piVar1 + 0x58))(&local_24);
  return;
}



// --- FUN_0092c550 @ 0092c550 (206 bytes) ---

void __fastcall FUN_0092c550(int *param_1)

{
  int iVar1;
  int *local_8;
  
  local_8 = param_1;
  if (param_1[0x34] != 0) {
    iVar1 = *(int *)(param_1[0x34] + 0xc);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_8,*(undefined4 *)(iVar1 + 8));
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    if ((undefined4 *)param_1[0x34] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x34])(1);
      param_1[0x34] = 0;
    }
  }
  if (param_1[0x35] != 0) {
    iVar1 = *(int *)(param_1[0x35] + 0xc);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_8,*(undefined4 *)(iVar1 + 8));
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x35])(1);
      param_1[0x35] = 0;
    }
  }
  return;
}



// --- FUN_0092c620 @ 0092c620 (71 bytes) ---

undefined4 FUN_0092c620(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (((100 < param_1) && (param_1 < 0x6b)) || (param_1 - 0x6fU < 6)) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ElfBoxingScheduleWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0092c670 @ 0092c670 (1390 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0092c670(int param_1,int *param_2,short param_3,short param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  char *pcVar10;
  short sVar11;
  undefined4 *puVar12;
  undefined1 local_154 [36];
  undefined1 local_130 [36];
  undefined **local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined4 local_d0;
  int *local_c0;
  uint local_b8;
  undefined4 local_b0;
  uint local_a4;
  undefined4 local_94;
  uint local_90;
  undefined1 local_88 [8];
  undefined1 local_80 [4];
  undefined4 local_7c;
  uint local_68;
  uint local_60;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16186;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*param_2 != 0) {
    iVar2 = *(int *)(*param_2 + 0xc);
    ExceptionList = &local_10;
    if ((iVar2 != 0) &&
       (ExceptionList = &local_10,
       (**(code **)(**(int **)(param_1 + 0xa8) + 0x8c))(&local_14,*(undefined4 *)(iVar2 + 8)),
       local_14 != (int *)0x0)) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_2)(1);
      *param_2 = 0;
    }
  }
  local_1c = FUN_00401370(0x10c);
  local_8 = 0;
  if (local_1c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00b8f990(0);
  }
  *param_2 = iVar2;
  if (iVar2 != 0) {
    local_14 = (int *)0xa3a1;
    if ((char)param_4 == '\0') {
      local_14 = (int *)0xa3a5;
    }
    local_108 = 0;
    local_104 = 0;
    local_10c = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_b0 = 0;
    local_90 = 0xf;
    local_94 = 0;
    local_a4 = local_a4 & 0xffffff00;
    local_8 = 1;
    FUN_00791c60();
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xc4))((int)param_3);
    if (iVar2 == 0) {
      local_10c = lapis::CNE_CZ_ClientSeeMob::vftable;
      if (local_90 < 0x10) {
        ExceptionList = local_10;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a4);
    }
    if (*(uint *)(iVar2 + 0x1c) < 0x10) {
      iVar5 = iVar2 + 8;
    }
    else {
      iVar5 = *(int *)(iVar2 + 8);
    }
    lVar3 = _atol((char *)(iVar5 + 1));
    uVar4 = FUN_004fea80(&DAT_00c89c54,lVar3);
    FUN_00409840(uVar4);
    local_8._0_1_ = 2;
    iVar5 = FUN_006030b0(local_80,0,1);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar5 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar5 + 4);
    }
    local_48 = _atol(pcVar10);
    local_48 = local_48 & 0xffff;
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    iVar5 = FUN_006030b0(local_80,3,1);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar5 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar5 + 4);
    }
    local_1c = _atol(pcVar10);
    local_1c = local_1c & 0xffff;
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    iVar5 = FUN_006030b0(local_80,1,2);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar5 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar5 + 4);
    }
    lVar6 = _atol(pcVar10);
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    iVar5 = FUN_0067d2f0(DAT_00d7c554 + 0x58,lVar3);
    FUN_00409840(*(undefined4 *)(iVar5 + 0x10));
    local_8 = CONCAT31(local_8._1_3_,3);
    sVar11 = param_4;
    if (8 < local_50) {
      iVar5 = FUN_006030b0(local_80,6,2);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar10 = (char *)(iVar5 + 4);
      }
      else {
        pcVar10 = *(char **)(iVar5 + 4);
      }
      lVar3 = _atol(pcVar10);
      sVar11 = (short)lVar3 + -0x32;
      if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_7c);
      }
    }
    if (*(uint *)(iVar2 + 0x3c) < 0x10) {
      pcVar10 = (char *)(iVar2 + 0x28);
    }
    else {
      pcVar10 = *(char **)(iVar2 + 0x28);
    }
    pcVar7 = pcVar10;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar7 - (int)(pcVar10 + 1));
    local_b8 = (((int)(short)local_48 << 8 | (int)(short)local_1c) << 8 | (int)sVar11) << 8 |
               (int)(short)((short)lVar6 + -1);
    local_c0 = local_14;
    local_d0 = 10;
    cVar1 = (**(code **)(*(int *)*param_2 + 0xc))(&local_10c);
    if (cVar1 == '\0') {
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_2)(1);
        *param_2 = 0;
      }
      if (local_4c < 0x10) {
        local_4c = 0xf;
        local_50 = 0;
        local_60 = local_60 & 0xffffff00;
        if (local_2c < 0x10) {
          local_2c = 0xf;
          local_30 = 0;
          local_40 = local_40 & 0xffffff00;
          FUN_00791bd0();
          ExceptionList = local_10;
          return 0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    piVar8 = (int *)FUN_0062ec60();
    (**(code **)(*piVar8 + 0x1c))(0);
    piVar8 = *(int **)(*param_2 + 0xc);
    if (piVar8 != (int *)0x0) {
      FUN_006337d0(3);
      if ((char)param_4 == '\0') {
        FUN_00462480(_DAT_00cab134);
        FUN_00462520(0);
        puVar9 = (undefined4 *)FUN_004627f0(local_154,local_130);
        local_28 = 0;
        local_24 = 0;
        local_20 = _DAT_00cab130;
        puVar12 = (undefined4 *)(piVar8[2] + 0x30);
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_005f9210(&local_28);
        FUN_00633a70(0);
        uVar4 = _DAT_00c46894;
      }
      else {
        FUN_00462480(_DAT_00cab13c);
        FUN_00462520(0);
        puVar9 = (undefined4 *)FUN_004627f0(local_154,local_88);
        local_28 = 0;
        local_24 = 0;
        local_20 = _DAT_00c926dc;
        puVar12 = (undefined4 *)(piVar8[2] + 0x30);
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        FUN_005f9210(&local_28);
        FUN_00633a70(0);
        uVar4 = _DAT_00cab138;
      }
      FUN_005f91e0(uVar4);
      (**(code **)(*piVar8 + 8))(0);
      (**(code **)(**(int **)(local_18 + 0xa8) + 0x88))(piVar8[2],0);
    }
    iVar2 = local_18;
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(iVar2 + 0xa8) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_00791bd0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0092cc00 @ 0092cc00 (172 bytes) ---

undefined4 FUN_0092cc00(undefined1 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  
  iVar1 = param_2;
  if (((param_2 < 0x65) || (0x6a < param_2)) && (5 < param_2 - 0x6fU)) {
    return 0;
  }
  param_2 = 0;
  cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\ElfBoxingScheduleWnd.cpp");
  if (cVar2 == '\0') {
    return 0;
  }
  *param_1 = 1;
  if (iVar1 - 0x65U < 6) {
    sVar3 = (short)iVar1 + -0x65;
  }
  else {
    sVar3 = (short)iVar1 + -0x6f;
  }
  switch(sVar3) {
  case 0:
    uVar4 = 0x2854;
    break;
  case 1:
    uVar4 = 0x2852;
    break;
  case 2:
    uVar4 = 0x2853;
    break;
  case 3:
    uVar4 = 0x2857;
    break;
  case 4:
    uVar4 = 0x2855;
    break;
  case 5:
    uVar4 = 0x2856;
    break;
  default:
    goto switchD_0092cc58_default;
  }
  uVar4 = FUN_005f96d0(uVar4);
  FUN_005000d0(uVar4);
switchD_0092cc58_default:
  return 1;
}



// --- FUN_0092ccd0 @ 0092ccd0 (938 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0092d04e) */
/* WARNING: Removing unreachable block (ram,0x0092cdf6) */
/* WARNING: Removing unreachable block (ram,0x0092cdd7) */
/* WARNING: Removing unreachable block (ram,0x0092cdef) */
/* WARNING: Removing unreachable block (ram,0x0092ce02) */
/* WARNING: Removing unreachable block (ram,0x0092ce0a) */
/* WARNING: Removing unreachable block (ram,0x0092ce1e) */
/* WARNING: Removing unreachable block (ram,0x0092cdcb) */
/* WARNING: Removing unreachable block (ram,0x0092cf4e) */
/* WARNING: Removing unreachable block (ram,0x0092cf5e) */
/* WARNING: Removing unreachable block (ram,0x0092cf65) */
/* WARNING: Removing unreachable block (ram,0x0092cf8b) */
/* WARNING: Removing unreachable block (ram,0x0092cfa2) */
/* WARNING: Removing unreachable block (ram,0x0092cfa9) */
/* WARNING: Removing unreachable block (ram,0x0092cfb5) */
/* WARNING: Removing unreachable block (ram,0x0092cfbd) */
/* WARNING: Removing unreachable block (ram,0x0092cfd0) */
/* WARNING: Removing unreachable block (ram,0x0092cfd6) */
/* WARNING: Removing unreachable block (ram,0x0092ce9a) */

undefined4 __thiscall FUN_0092ccd0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c161a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_0092c670(param_1 + 0xd0,param_2,1);
  if ((cVar1 != '\0') && (cVar1 = FUN_0092c670(param_1 + 0xd4,param_3,0), cVar1 != '\0')) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xc4))((int)(short)uVar3);
    if (iVar2 != 0) {
      param_2 = *(undefined4 *)(iVar2 + 0x48);
      local_8 = 0;
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x4c);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x50);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x54);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x58);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x5c);
      FUN_00ba9d20(&param_2);
      param_2 = 0;
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CText::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar3 = FUN_009c0700(0x7d3);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x7d3);
        }
        else {
          if (*(uint *)(iVar2 + 0x3c) < 0x10) {
            iVar2 = iVar2 + 0x28;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*piVar4 + 0x48))(iVar2,DAT_00d44290,1);
        }
      }
      local_8 = 0xffffffff;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xc4))((int)(short)param_3);
    if (iVar2 != 0) {
      param_2 = *(undefined4 *)(iVar2 + 0x48);
      local_8 = 1;
      param_3 = iVar2;
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x4c);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x50);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x54);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x58);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x5c);
      FUN_00ba9d20(&param_2);
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CText::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar3 = FUN_009c0700(0x7d6);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x7d6);
        }
        else {
          if (*(uint *)(iVar2 + 0x3c) < 0x10) {
            iVar2 = iVar2 + 0x28;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*piVar4 + 0x48))(iVar2,DAT_00d44290,1);
        }
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0092d080 @ 0092d080 (957 bytes) ---

void __thiscall FUN_0092d080(int *param_1,short param_2)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_24;
  int local_20;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c161b2;
  local_10 = ExceptionList;
  local_14 = param_1;
  if (param_2 == -1) {
    ExceptionList = &local_10;
    FUN_0092c550();
    iVar7 = 0x6f;
    _param_2 = 6;
    do {
      if (param_1[1] != 0) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar2 = FUN_009c0700(iVar7 + -10);
        iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",iVar7 + -10);
        }
        else {
          FUN_009c39f0(0,0xffffff,0);
        }
        param_1 = local_14;
        if (local_14[1] != 0) {
          uVar12 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar2 = FUN_009c0700(iVar7);
          iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",iVar7);
            param_1 = local_14;
          }
          else {
            FUN_009c39f0(0,0xffffff,0);
            param_1 = local_14;
          }
        }
      }
      iVar7 = iVar7 + 1;
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
    if (param_1[1] != 0) {
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar2 = FUN_009c0700(0x7d3);
      piVar4 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x7d3);
      }
      else {
        (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
    if (param_1[1] != 0) {
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar2 = FUN_009c0700(0x7d6);
      piVar4 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x7d6);
      }
      else {
        (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
    }
    if (param_1[1] != 0) {
      uVar12 = 0;
      pTVar11 = &CPicture::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar2 = FUN_009c0700(0x456);
      piVar4 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x38))(0);
        ExceptionList = local_10;
        return;
      }
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x456);
    }
  }
  else if (param_2 < 0xb) {
    sVar6 = ((short)param_1[0x39] + -1) * 10 + (short)param_1[0x36] + param_2;
    uVar8 = 0;
    if ((short)param_1[0x36] == 0) {
      sVar6 = sVar6 + 1;
    }
    ExceptionList = &local_10;
    iVar7 = FUN_00604210();
    FUN_0092ece0(iVar7 + 0x13e4);
    local_8 = 0;
    while( true ) {
      piVar4 = local_14;
      if ((local_24 == 0) || ((uint)(local_20 - local_24 >> 2) <= uVar8)) goto LAB_0092d392;
      if ((*(int *)(iVar7 + 0x13e8) == 0) ||
         ((uint)(*(int *)(iVar7 + 0x13ec) - *(int *)(iVar7 + 0x13e8) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      piVar4 = local_14;
      psVar1 = *(short **)(*(int *)(iVar7 + 0x13e8) + uVar8 * 4);
      if (*psVar1 == sVar6) break;
      uVar8 = uVar8 + 1;
    }
    FUN_0092ccd0(psVar1[1],psVar1[2]);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar12 = 0;
    uVar9 = 0;
    uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\",&DAT_00cab140,0,0);
    FUN_006c86d0(uVar2,uVar9,uVar12);
LAB_0092d392:
    if (piVar4[1] != 0) {
      uVar12 = 0;
      pTVar11 = &CPicture::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar2 = FUN_009c0700(0x456);
      piVar5 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x456);
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
        local_18 = *(int *)(&DAT_00d432f0 + param_2 * 8) + *piVar4;
        local_14 = (int *)(*(int *)(&DAT_00d432f4 + param_2 * 8) + piVar4[1]);
        (**(code **)(*piVar5 + 0x10))(&local_18);
        (**(code **)(*piVar5 + 0x38))(1);
      }
    }
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092d450 @ 0092d450 (130 bytes) ---

void __fastcall FUN_0092d450(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c161d2;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CElfBoxingScheduleWnd::vftable;
  local_8 = 1;
  local_14 = param_1;
  FUN_0092c550();
  FUN_008454e0(*(undefined4 *)(param_1[0x32] + 4));
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  param_1[0x33] = 0;
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  local_8 = local_8 & 0xffffff00;
  FUN_008349f0(local_1c,param_1 + 0x31,*(undefined4 *)param_1[0x32],param_1 + 0x31,
               (undefined4 *)param_1[0x32]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x32]);
}



// --- FUN_0092d500 @ 0092d500 (1187 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0092d500(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_8;
  
  FUN_008454e0(*(undefined4 *)(*(int *)(param_1 + 200) + 4));
  uVar4 = _DAT_00cab230;
  uVar2 = _DAT_00cab22c;
  *(int *)(*(int *)(param_1 + 200) + 4) = *(int *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 200);
  *(int *)(*(int *)(param_1 + 200) + 8) = *(int *)(param_1 + 200);
  local_8 = 0x7531;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab228;
  uVar1 = _DAT_00cab224;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x7532;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar2 = _DAT_00cab220;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x7533;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab228;
  uVar1 = _DAT_00c8cc70;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x7534;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar2 = _DAT_00cab21c;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x7535;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar5 = _DAT_00cab230;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  uVar2 = _DAT_00cab224;
  local_8 = 0x7536;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab228;
  uVar1 = _DAT_00cab21c;
  *puVar6 = uVar5;
  puVar6[1] = uVar2;
  local_8 = 0x7537;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab228;
  uVar2 = _DAT_00cab218;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x7538;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar5 = _DAT_00cab228;
  uVar1 = _DAT_00cab214;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x7539;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab228;
  uVar3 = _DAT_00cab220;
  *puVar6 = uVar5;
  puVar6[1] = uVar1;
  local_8 = 0x753a;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar5 = _DAT_00cab228;
  uVar2 = _DAT_00cab210;
  *puVar6 = uVar4;
  puVar6[1] = uVar3;
  local_8 = 0x753b;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab228;
  uVar1 = _DAT_00cab20c;
  *puVar6 = uVar5;
  puVar6[1] = uVar2;
  local_8 = 0x753c;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar2 = _DAT_00cab208;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x753d;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab228;
  uVar1 = _DAT_00cab204;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x753e;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab228;
  uVar2 = _DAT_00cab208;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x753f;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab230;
  uVar1 = _DAT_00cab210;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x7540;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar2 = _DAT_00cab204;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x7541;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab230;
  uVar1 = _DAT_00cab200;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x7542;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar2 = _DAT_00cab218;
  *puVar6 = uVar3;
  puVar6[1] = uVar1;
  local_8 = 0x7543;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar5 = _DAT_00cab230;
  uVar1 = _DAT_00cab20c;
  *puVar6 = uVar4;
  puVar6[1] = uVar2;
  local_8 = 0x7544;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab22c;
  uVar2 = _DAT_00cab228;
  *puVar6 = uVar5;
  puVar6[1] = uVar1;
  local_8 = 0x7545;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar1 = _DAT_00c8cc70;
  *puVar6 = uVar2;
  puVar6[1] = uVar3;
  local_8 = 0x7546;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar3 = _DAT_00cab228;
  uVar2 = _DAT_00cab200;
  *puVar6 = uVar4;
  puVar6[1] = uVar1;
  local_8 = 0x7547;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  uVar4 = _DAT_00cab230;
  uVar1 = _DAT_00cab214;
  *puVar6 = uVar3;
  puVar6[1] = uVar2;
  local_8 = 0x7548;
  puVar6 = (undefined4 *)FUN_0092ef40(&local_8);
  *puVar6 = uVar4;
  puVar6[1] = uVar1;
  return;
}



// --- FUN_0092d9b0 @ 0092d9b0 (2023 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0092d9b0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_68 [16];
  undefined1 local_58 [20];
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  ushort *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c161ec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  iVar3 = FUN_00604210();
  uVar6 = 0;
  local_14 = 0;
  local_28 = iVar3;
  while (((iVar1 = *(int *)(iVar3 + 0x13e8), local_20 = uVar6, iVar1 != 0 &&
          (uVar6 < (uint)(*(int *)(iVar3 + 0x13ec) - iVar1 >> 2))) && ((short)local_14 < 10))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 0x13ec) - iVar1 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    local_1c = *(ushort **)(*(int *)(iVar3 + 0x13e8) + uVar6 * 4);
    if ((int)((*(ushort *)(param_1 + 0xd8) - 10) + *(short *)(param_1 + 0xe4) * 10) <=
        (int)(uint)*local_1c) {
      local_24 = (int)(short)local_14;
      iVar3 = local_24 * 2 + 0x3e9;
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CPicture::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar3);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        iVar1 = local_18;
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",iVar3);
        }
        else {
          iVar7 = local_18 + 0xc4;
          FUN_0092ebb0(&local_30,local_1c + 1);
          iVar3 = local_30;
          local_3c = *(int *)(iVar1 + 200);
          if ((local_30 == 0) || (local_30 != iVar7)) {
            FUN_004dd294();
          }
          iVar1 = local_2c;
          if (local_2c != local_3c) {
            if (iVar3 == 0) {
              FUN_004dd294();
            }
            if ((((iVar1 == *(int *)(iVar3 + 4)) && (FUN_004dd294(), iVar1 == *(int *)(iVar3 + 4)))
                && (FUN_004dd294(), iVar1 == *(int *)(iVar3 + 4))) &&
               (FUN_004dd294(), iVar1 == *(int *)(iVar3 + 4))) {
              FUN_004dd294();
            }
            FUN_009d7950(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                         _DAT_00c8b61c + *(float *)(iVar1 + 0x10),
                         *(float *)(iVar1 + 0x14) + _DAT_00c8b61c);
            local_8 = 0;
            (**(code **)(*piVar5 + 0x34))(local_58);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
      }
      iVar3 = local_24 * 2 + 0x3ea;
      if (*(int *)(local_18 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CPicture::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar3);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        iVar1 = local_18;
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",iVar3);
        }
        else {
          iVar7 = local_18 + 0xc4;
          FUN_0092ebb0(&local_38,local_1c + 2);
          iVar3 = local_38;
          local_44 = *(int *)(iVar1 + 200);
          if ((local_38 == 0) || (local_38 != iVar7)) {
            FUN_004dd294();
          }
          iVar1 = local_34;
          if (local_34 != local_44) {
            if (iVar3 == 0) {
              FUN_004dd294();
            }
            if (((iVar1 == *(int *)(iVar3 + 4)) && (FUN_004dd294(), iVar1 == *(int *)(iVar3 + 4)))
               && ((FUN_004dd294(), iVar1 == *(int *)(iVar3 + 4) &&
                   (FUN_004dd294(), iVar1 == *(int *)(iVar3 + 4))))) {
              FUN_004dd294();
            }
            FUN_009d7950(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                         _DAT_00c8b61c + *(float *)(iVar1 + 0x10),
                         *(float *)(iVar1 + 0x14) + _DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(*piVar5 + 0x34))(local_68);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
      }
      iVar3 = (int)(short)local_14;
      if (*(int *)(local_18 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CText::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(iVar3 + 0x835);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",iVar3 + 0x835);
        }
        else {
          iVar3 = *piVar5;
          if ((short)local_1c[4] < 10) {
            pcVar8 = "%hd:0%hd";
          }
          else {
            pcVar8 = "%hd:%hd";
          }
          uVar4 = FUN_004fea80(pcVar8,(int)(short)local_1c[3],(int)(short)local_1c[4],DAT_00d44290,1
                              );
          (**(code **)(iVar3 + 0x48))(uVar4);
        }
      }
      local_14 = local_14 + 1;
      uVar6 = local_20;
      iVar3 = local_28;
      param_1 = local_18;
    }
    uVar6 = uVar6 + 1;
  }
  if (*(int *)(param_1 + 4) == 0) goto LAB_0092de63;
  uVar12 = 0;
  pTVar11 = &CText::RTTI_Type_Descriptor;
  pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar4 = FUN_009c0700(0x899);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
  if (piVar5 == (int *)0x0) {
    FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x899);
    goto LAB_0092de63;
  }
  switch(*(undefined2 *)(param_1 + 0xda)) {
  case 0:
  case 3:
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b8b);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(*piVar5 + 0x48))(iVar3,DAT_00d44290,1);
    uVar4 = 0xff00;
    break;
  case 1:
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b89);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(*piVar5 + 0x48))(iVar3,DAT_00d44290,1);
    uVar4 = 0xffff;
    break;
  case 2:
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b8a);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(*piVar5 + 0x48))(iVar3,DAT_00d44290,1);
    uVar4 = 0xff;
    break;
  default:
    goto switchD_0092dd8c_default;
  }
  FUN_009cc260(uVar4);
switchD_0092dd8c_default:
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    (**(code **)(*piVar5 + 0x38))(*(short *)(param_1 + 0xe4) == 1);
  }
LAB_0092de63:
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x89a);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x89a);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b8b);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      (**(code **)(*piVar5 + 0x48))(iVar3,DAT_00d44290,1);
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        (**(code **)(*piVar5 + 0x38))(*(short *)(param_1 + 0xe4) == 1);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x89b);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x89b);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b8b);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      (**(code **)(*piVar5 + 0x48))(iVar3,DAT_00d44290,1);
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        (**(code **)(*piVar5 + 0x38))(*(short *)(param_1 + 0xe4) == 1);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x89c);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x89c);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b8b);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      (**(code **)(*piVar5 + 0x48))(iVar3,DAT_00d44290,1);
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        (**(code **)(*piVar5 + 0x38))(*(short *)(param_1 + 0xe4) == 1);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x960);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0x960);
    }
    else {
      iVar3 = *piVar5;
      uVar4 = FUN_004fea80("%hd/2",(int)*(short *)(param_1 + 0xe4),DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0xc1c);
    iVar3 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0xc1c);
    }
    else {
      FUN_009c0f00((-(uint)(*(short *)(param_1 + 0xe4) != 1) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0xc1d);
    iVar3 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0xc1d);
    }
    else {
      FUN_009c0f00((*(short *)(param_1 + 0xe4) != 2) - 1U & 3);
    }
  }
  FUN_0092d080(0xffffffff);
  ExceptionList = local_10;
  return;
}



// --- FUN_0092e1b0 @ 0092e1b0 (143 bytes) ---

undefined4 * __fastcall FUN_0092e1b0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1620c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  local_8 = 0;
  *param_1 = CElfBoxingScheduleWnd::vftable;
  iVar1 = FUN_009ef620();
  param_1[0x32] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  FUN_009c0290(0x8c);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0092e240 @ 0092e240 (1421 bytes) ---

byte __thiscall FUN_0092e240(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  byte bVar4;
  bool bVar5;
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
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int *piVar19;
  DWORD DVar20;
  DWORD DVar21;
  bool bVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  int local_20;
  int local_1c;
  undefined **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16226;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar4 = FUN_009c0090(param_2);
  if (param_1[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar26 = 0;
    pTVar25 = &CButton::RTTI_Type_Descriptor;
    pTVar24 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar23 = 0;
    uVar17 = FUN_009c0700(0xbba);
    iVar16 = ___RTDynamicCast(uVar17,uVar23,pTVar24,pTVar25,uVar26);
    param_1[0x38] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0xbba);
    }
    bVar5 = param_1[0x38] != 0;
  }
  if (param_1[1] == 0) {
    bVar22 = false;
  }
  else {
    uVar26 = 0;
    pTVar25 = &CButton::RTTI_Type_Descriptor;
    pTVar24 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar23 = 0;
    uVar17 = FUN_009c0700(0xbb9);
    iVar16 = ___RTDynamicCast(uVar17,uVar23,pTVar24,pTVar25,uVar26);
    param_1[0x37] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0xbb9);
    }
    bVar22 = param_1[0x37] != 0;
  }
  bVar6 = FUN_006d36d0(param_1[1],0x7d1,0x2b7a,"..\\ElfBoxingScheduleWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7d2,0x2b86,"..\\ElfBoxingScheduleWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d4,0x2b7b,"..\\ElfBoxingScheduleWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d5,0x2b87,"..\\ElfBoxingScheduleWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x7da,0x2b7a,"..\\ElfBoxingScheduleWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x7db,0x2b7b,"..\\ElfBoxingScheduleWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x7dc,0x2b88,"..\\ElfBoxingScheduleWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x9c4,0x2b82,"..\\ElfBoxingScheduleWnd.cpp");
  bVar14 = FUN_0099bef0(0x44c,0,1);
  bVar15 = FUN_0099be20(4,"dressroom");
  bVar15 = bVar4 & bVar5 & bVar6 & bVar22 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 &
           bVar13 & bVar14 & bVar15;
  if (bVar15 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_0099b820("Camera01");
  FUN_0099bc50(&DAT_00c91650,1);
  FUN_0099bc50("floor",1);
  if (param_1[0x38] != 0) {
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b79);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    FUN_009c15e0(iVar16);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  if (param_1[0x37] != 0) {
    iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b78);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    FUN_009c15e0(iVar16);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  local_14 = 0x65;
  local_18 = &PTR_s_F0019_dds_00d432d8;
  local_20 = 6;
  do {
    if (param_1[1] != 0) {
      uVar26 = 0;
      pTVar25 = &CSlot::RTTI_Type_Descriptor;
      pTVar24 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar23 = 0;
      uVar17 = FUN_009c0700(local_14);
      iVar16 = ___RTDynamicCast(uVar17,uVar23,pTVar24,pTVar25,uVar26);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",local_14);
      }
      else {
        uVar17 = FUN_009ecf20(0xf);
        local_1c = FUN_00455150(*local_18);
        local_8 = 0;
        iVar18 = FUN_009bbd10(&local_1c,0);
        iVar16 = local_1c;
        local_8 = 0xffffffff;
        if (local_1c != 0) {
          uVar2 = *(undefined2 *)(local_1c + -2);
          piVar19 = (int *)(local_1c + -8);
          LOCK();
          iVar1 = *piVar19;
          *piVar19 = *piVar19 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            DVar20 = GetCurrentThreadId();
            do {
              DVar21 = 0;
              LOCK();
              DVar3 = DVar20;
              if (DAT_00d5a270 != 0) {
                DVar21 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar21 != 0);
            FUN_00455030(iVar16,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(uVar17);
        if (iVar18 != 0) {
          FUN_009c4920(iVar18);
        }
      }
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  local_14 = 0x6f;
  local_18 = &PTR_s_F0019_dds_00d432d8;
  local_1c = 6;
  local_20 = 0;
  do {
    if (param_1[1] != 0) {
      uVar26 = 0;
      pTVar25 = &CSlot::RTTI_Type_Descriptor;
      pTVar24 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar23 = 0;
      uVar17 = FUN_009c0700(local_14);
      iVar16 = ___RTDynamicCast(uVar17,uVar23,pTVar24,pTVar25,uVar26);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",local_14);
      }
      else {
        uVar17 = FUN_009ecf20(0xf);
        local_20 = FUN_00455150(*local_18);
        local_8 = 1;
        iVar18 = FUN_009bbd10(&local_20,0);
        iVar16 = local_20;
        local_8 = 0xffffffff;
        if (local_20 != 0) {
          piVar19 = (int *)(local_20 + -8);
          uVar2 = *(undefined2 *)(local_20 + -2);
          LOCK();
          iVar1 = *piVar19;
          *piVar19 = *piVar19 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            DVar20 = GetCurrentThreadId();
            do {
              DVar21 = 0;
              LOCK();
              DVar3 = DVar20;
              if (DAT_00d5a270 != 0) {
                DVar21 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar21 != 0);
            FUN_00455030(iVar16,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(uVar17);
        if (iVar18 != 0) {
          FUN_009c4920(iVar18);
        }
      }
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  if (param_1[1] != 0) {
    uVar26 = 0;
    pTVar25 = &CButton::RTTI_Type_Descriptor;
    pTVar24 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar23 = 0;
    uVar17 = FUN_009c0700(0xc1c);
    iVar16 = ___RTDynamicCast(uVar17,uVar23,pTVar24,pTVar25,uVar26);
    if (iVar16 == 0) {
      FUN_009bfc70("..\\ElfBoxingScheduleWnd.cpp",0xc1c);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  *(undefined2 *)(param_1 + 0x36) = 1;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  *(undefined2 *)(param_1 + 0x39) = 1;
  FUN_0092d500();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return bVar15;
}



// --- FUN_0092e7d0 @ 0092e7d0 (327 bytes) ---

uint __thiscall FUN_0092e7d0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  switch(iVar1) {
  case 3000:
    FUN_00637760();
    break;
  case 0xbb9:
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_8 = puVar2[1];
    local_c = *puVar2;
    local_10 = &local_c;
    local_14 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&local_14);
    param_2 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&param_2);
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined2 *)(param_1 + 0x39) = 0;
    break;
  case 0xbba:
    if (*(int *)(param_1[0x38] + 0x3c) == 1) {
      FUN_009c0fe0();
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
      FUN_009c0fe0();
    }
    break;
  case 0xc1c:
    *(undefined2 *)(param_1 + 0x39) = 1;
    FUN_0092d9b0();
    break;
  case 0xc1d:
    *(undefined2 *)(param_1 + 0x39) = 2;
    FUN_0092d9b0();
    break;
  case 0xc80:
    local_20 = 0xd8;
    local_1c = 0x8c;
    local_18 = 0x2b90;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
  }
  uVar3 = iVar1 - 0x5dd;
  if (uVar3 < 10) {
    uVar3 = FUN_0092d080(iVar1 + -0x5dd);
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_0092ea00 @ 0092ea00 (282 bytes) ---

undefined4 __thiscall FUN_0092ea00(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      if (param_1[0x38] != 0) {
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
      if (param_1[0x37] != 0) {
        FUN_009c0f00(0);
      }
      *(undefined2 *)(param_1 + 0x39) = 1;
      FUN_0092d080(0xffffffff);
      FUN_0092d9b0();
      return 1;
    }
    if (iVar1 == 0x48) {
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    }
    if (iVar1 == 0x136) {
      *(short *)(param_1 + 0x36) = (short)param_2[1];
      iVar1 = param_2[2];
      *(short *)((int)param_1 + 0xda) = (short)iVar1;
      if ((short)iVar1 == 3) {
        *(short *)(param_1 + 0x36) = (short)param_1[0x36] + 1;
      }
      FUN_0092d9b0();
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_0092eb20 @ 0092eb20 (137 bytes) ---

void __fastcall FUN_0092eb20(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x19) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x19) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x19);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x19);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x19);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x19);
    }
    if (*(char *)(param_1[1] + 0x19) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x19) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_0092ebb0 @ 0092ebb0 (110 bytes) ---

void __thiscall FUN_0092ebb0(int param_1,int *param_2,ushort *param_3)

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
  if (*(char *)((int)local_8[1] + 0x19) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x19) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(ushort *)(local_8 + 3))) {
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



// --- FUN_0092ec20 @ 0092ec20 (178 bytes) ---

void __thiscall FUN_0092ec20(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(ushort *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0092ec7a;
    }
    FUN_0092eb20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0092ec7a:
  piVar3 = (int *)FUN_00b745f0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0092ece0 @ 0092ece0 (156 bytes) ---

int __thiscall FUN_0092ece0(int param_1,int param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      FUN_006a2a70();
      uVar2 = extraout_ECX;
    }
    iVar1 = FUN_00674370(uVar3,uVar2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + uVar3 * 4;
    uVar3 = *(uint *)(param_2 + 8);
    if (uVar3 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    iVar1 = (int)(uVar3 - (int)_Src) >> 2;
    _DstSize = iVar1 * 4;
    if (iVar1 != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return param_1;
}



// --- FUN_0092ed80 @ 0092ed80 (440 bytes) ---

undefined4 * __thiscall
FUN_0092ed80(int param_1,undefined4 *param_2,int param_3,int param_4,ushort *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00b745f0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(ushort *)(param_4 + 0xc)) {
      FUN_00b745f0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(ushort *)(iVar1 + 0xc) < *param_5) {
        FUN_00b745f0(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(ushort *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(ushort *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_0092eb20();
        if (*(ushort *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x19) != '\0') {
            FUN_00b745f0(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_00b745f0(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(ushort *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00629860();
        cVar3 = FUN_00893b70(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(ushort *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x19) != '\0') {
            FUN_00b745f0(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_00b745f0(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_0092ec20(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_0092ef40 @ 0092ef40 (146 bytes) ---

undefined4 * __thiscall FUN_0092ef40(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort local_18 [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(ushort *)(puVar4 + 3))) {
    local_18[0] = *param_2;
    local_c = 0;
    local_8 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar3 = (int *)FUN_0092ed80(&local_c,param_1,puVar4,local_18);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_0092efe0 @ 0092efe0 (30 bytes) ---

undefined4 __thiscall FUN_0092efe0(undefined4 param_1,byte param_2)

{
  FUN_0092d450();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0092f010 @ 0092f010 (84 bytes) ---

byte FUN_0092f010(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = FUN_0099bef0(2000,0,0);
  bVar2 = FUN_0099be20(4,"dressroom");
  bVar3 = FUN_0099bb50(&DAT_00c91650,8,"F90013.dds");
  bVar4 = FUN_0099bb50("floor",8,"F91011.dds");
  return bVar4 & bVar1 & 1 & bVar2 & bVar3;
}



// --- FUN_0092f070 @ 0092f070 (112 bytes) ---

void __thiscall FUN_0092f070(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xd0) != 0) && (*(int *)(param_1 + 0xcc) != 0)) {
    FUN_009cd840(0);
    FUN_009cd770(100);
    FUN_009cdd40(param_2);
    iVar1 = **(int **)(param_1 + 0xcc);
    uVar2 = FUN_004fea80(&DAT_00c48228,param_2,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  return;
}



// --- FUN_0092f0e0 @ 0092f0e0 (119 bytes) ---

void __thiscall FUN_0092f0e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x104) != 0) && (*(int *)(param_1 + 0x100) != 0)) {
    FUN_009cd840(0);
    FUN_009cd770(100);
    FUN_009cdd40(100 - param_2);
    iVar1 = **(int **)(param_1 + 0x100);
    uVar2 = FUN_004fea80(&DAT_00c48228,param_2,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  return;
}



// --- FUN_0092f1a0 @ 0092f1a0 (99 bytes) ---

void __thiscall
FUN_0092f1a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x1b0) + (param_6 * 0x40 + param_5) * 4);
  _Dst = (void *)(param_2 + (param_4 * 0x100 + param_3) * 4);
  if (0 < param_8) {
    do {
      _memmove(_Dst,_Src,param_7 * 4);
      _Src = (void *)((int)_Src + 0x100);
      _Dst = (void *)((int)_Dst + 0x400);
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return;
}



// --- FUN_0092f210 @ 0092f210 (206 bytes) ---

void __fastcall FUN_0092f210(int *param_1)

{
  int iVar1;
  int *local_8;
  
  local_8 = param_1;
  if (param_1[0x31] != 0) {
    iVar1 = *(int *)(param_1[0x31] + 0xc);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_8,*(undefined4 *)(iVar1 + 8));
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    if ((undefined4 *)param_1[0x31] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x31])(1);
      param_1[0x31] = 0;
    }
  }
  if (param_1[0x3e] != 0) {
    iVar1 = *(int *)(param_1[0x3e] + 0xc);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_8,*(undefined4 *)(iVar1 + 8));
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x3e])(1);
      param_1[0x3e] = 0;
    }
  }
  return;
}



// --- FUN_0092f2e0 @ 0092f2e0 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0092f2e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  if ((param_1 != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 4) != 0)) {
    iVar2 = FUN_009ef0a0(*param_3);
    if ((iVar2 != 0) && (cVar1 = FUN_009ed5e0(*param_3,0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
    }
    iVar2 = FUN_009ef0a0(param_2);
    if ((iVar2 != 0) &&
       (cVar1 = FUN_009eef80(param_2,2,1,_DAT_00c46894,0,DAT_00c49404,0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
      *param_3 = param_2;
    }
  }
  return;
}



// --- FUN_0092f380 @ 0092f380 (118 bytes) ---

void FUN_0092f380(int param_1,int param_2)

{
  short sVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    sVar1 = (short)(char)((uint)*(undefined4 *)(*(int *)(param_1 + 8) + 0x160) >> 8);
    if (5 < param_2 - 0x33U) {
      if (param_2 - 0x3dU < 6) {
        FUN_00665690((int)(short)(sVar1 + 10));
        return;
      }
      if (param_2 - 0x47U < 6) {
        FUN_00665690((int)(short)(sVar1 + 0x14));
        return;
      }
      sVar1 = (short)param_2 + -0x32;
    }
    FUN_00665690((int)sVar1);
  }
  return;
}



// --- FUN_0092f400 @ 0092f400 (316 bytes) ---

void __thiscall FUN_0092f400(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  
  iVar3 = 0xe11;
  local_c = 8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3 + -100);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",iVar3 + -100);
      }
      else {
        FUN_009c0f00((-(uint)(param_2 != '\0') & 0xfffffffd) + 3);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CButton::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(iVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfBoxingWnd.cpp",iVar3);
        }
        else {
          FUN_009c0f00((-(uint)(param_2 != '\0') & 0xfffffffd) + 3);
        }
      }
    }
    iVar3 = iVar3 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xbbc);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0xbbc);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_0092f540 @ 0092f540 (78 bytes) ---

undefined4 FUN_0092f540(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (((200 < param_1) && (param_1 < 0xcf)) || (param_1 - 0x12dU < 6)) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ElfBoxingWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0092f590 @ 0092f590 (330 bytes) ---

void __thiscall FUN_0092f590(int param_1,byte param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  local_10 = 0;
  uStack_f = 0;
  uStack_e = 0;
  if (param_3 == 1) {
    local_10 = 1;
  }
  else if (param_3 == 2) {
    uStack_f = 1;
  }
  else if (param_3 == 3) {
    uStack_e = 1;
  }
  uVar3 = (uint)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(uVar3 + 500);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",uVar3 + 500);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,local_10))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(uVar3 + 0x1fe);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",uVar3 + 0x1fe);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_c,CONCAT12(uStack_d,CONCAT11(uStack_e,uStack_f))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(uVar3 + 0x208);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",uVar3 + 0x208);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_b,CONCAT12(uStack_c,CONCAT11(uStack_d,uStack_e))));
    }
  }
  return;
}



// --- FUN_0092f6e0 @ 0092f6e0 (290 bytes) ---

void __thiscall FUN_0092f6e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16238;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CPicture::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(param_2);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",uVar6);
    }
    else {
      uVar6 = FUN_009ecf20(param_3);
      param_2 = FUN_00455150(param_4);
      local_8 = 0;
      iVar7 = FUN_009bbd10(&param_2,0);
      local_8 = 0xffffffff;
      param_3 = param_2;
      if (param_2 != 0) {
        uVar3 = *(undefined2 *)(param_2 + -2);
        piVar1 = (int *)(param_2 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(param_3,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(uVar6);
      if (iVar7 != 0) {
        (**(code **)(*piVar5 + 0x20))(&DAT_00cac304);
        FUN_009c4920(iVar7);
        (**(code **)(*piVar5 + 0x38))(1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0092f810 @ 0092f810 (106 bytes) ---

uint FUN_0092f810(void)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_00604210();
  uVar1 = *(uint *)(iVar3 + 0x13e8);
  if ((uVar1 != 0) && ((int)(*(int *)(iVar3 + 0x13ec) - uVar1) >> 2 != 0)) {
    uVar4 = uVar1;
    if (uVar1 != 0) {
      uVar4 = (int)(*(int *)(iVar3 + 0x13ec) - uVar1) >> 2;
    }
    if ((uVar1 == 0) || ((uint)((int)(*(int *)(iVar3 + 0x13ec) - uVar1) >> 2) <= uVar4 - 1)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined2 **)(*(int *)(iVar3 + 0x13e8) + (uVar4 - 1) * 4);
    return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar2);
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_0092f880 @ 0092f880 (948 bytes) ---

void __thiscall FUN_0092f880(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 local_28 [4];
  int local_24;
  void *local_20;
  void *local_1c;
  void *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x1b0);
  local_10 = piVar3;
  if (*(int *)(param_1 + 0x1b0) == 0) {
    uVar1 = FUN_009ecf20(0xd);
    FUN_009f3460("dialog.dds",piVar3,local_28);
    FUN_009ecf70(uVar1);
  }
  local_14 = param_3[1] + -8;
  iVar2 = param_3[1] + -0x26;
  local_8 = (uint)((*param_3 + -0x1e) % 0xf != 0) + (*param_3 + -0x1e) / 0xf;
  iVar2 = (uint)(iVar2 % 0xf != 0) + iVar2 / 0xf;
  local_c = iVar2;
  if (0 < iVar2) {
    local_1c = (void *)(param_2 + 0x3c3c);
    local_24 = iVar2;
    do {
      if (0 < local_8) {
        local_18 = local_1c;
        local_20 = (void *)local_8;
        do {
          pvVar4 = (void *)(*piVar3 + 0xf3c);
          iVar2 = 0xf;
          pvVar5 = local_18;
          do {
            _memmove(pvVar5,pvVar4,0x3c);
            pvVar4 = (void *)((int)pvVar4 + 0x100);
            pvVar5 = (void *)((int)pvVar5 + 0x400);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          local_18 = (void *)((int)local_18 + 0x3c);
          local_20 = (void *)((int)local_20 + -1);
          piVar3 = local_10;
        } while (local_20 != (void *)0x0);
        local_20 = (void *)0x0;
        iVar2 = local_c;
      }
      local_1c = (void *)((int)local_1c + 0x3c00);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  if (0 < local_8) {
    local_1c = (void *)(param_2 + 0x43c);
    local_20 = (void *)local_8;
    do {
      pvVar4 = (void *)(*piVar3 + 0x3c);
      local_24 = 0xf;
      pvVar5 = local_1c;
      do {
        _memmove(pvVar5,pvVar4,0x3c);
        pvVar4 = (void *)((int)pvVar4 + 0x100);
        pvVar5 = (void *)((int)pvVar5 + 0x400);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_1c = (void *)((int)local_1c + 0x3c);
      local_20 = (void *)((int)local_20 + -1);
    } while (local_20 != (void *)0x0);
    local_20 = (void *)0x0;
    iVar2 = local_c;
    if (0 < local_8) {
      local_1c = (void *)(local_14 * 0x400 + -0x3fc4 + param_2);
      local_20 = (void *)local_8;
      do {
        pvVar4 = (void *)(*piVar3 + 0x1e3c);
        local_24 = 0xf;
        pvVar5 = local_1c;
        do {
          _memmove(pvVar5,pvVar4,0x3c);
          pvVar4 = (void *)((int)pvVar4 + 0x100);
          pvVar5 = (void *)((int)pvVar5 + 0x400);
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        local_1c = (void *)((int)local_1c + 0x3c);
        local_20 = (void *)((int)local_20 + -1);
      } while (local_20 != (void *)0x0);
      local_20 = (void *)0x0;
      iVar2 = local_c;
    }
  }
  if (0 < iVar2) {
    local_1c = (void *)(param_2 + 0x3c04);
    local_20 = (void *)iVar2;
    do {
      pvVar4 = (void *)(*piVar3 + 0xf00);
      local_24 = 0xf;
      pvVar5 = local_1c;
      do {
        _memmove(pvVar5,pvVar4,0x3c);
        pvVar4 = (void *)((int)pvVar4 + 0x100);
        pvVar5 = (void *)((int)pvVar5 + 0x400);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_1c = (void *)((int)local_1c + 0x3c00);
      local_20 = (void *)((int)local_20 + -1);
    } while (local_20 != (void *)0x0);
    local_20 = (void *)0x0;
    if (0 < local_c) {
      local_1c = (void *)0xf00;
      local_24 = local_c;
      do {
        pvVar4 = (void *)(*piVar3 + 0xf78);
        iVar2 = 0xf;
        pvVar5 = (void *)(param_2 + -0x40 + (*param_3 + (int)local_1c) * 4);
        do {
          _memmove(pvVar5,pvVar4,0x3c);
          pvVar4 = (void *)((int)pvVar4 + 0x100);
          pvVar5 = (void *)((int)pvVar5 + 0x400);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        local_1c = (void *)((int)local_1c + 0xf00);
        local_24 = local_24 + -1;
        piVar3 = local_10;
      } while (local_24 != 0);
    }
  }
  pvVar5 = (void *)*piVar3;
  pvVar4 = (void *)(param_2 + 0x404);
  local_24 = 0xf;
  do {
    _memmove(pvVar4,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar4 = (void *)((int)pvVar4 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  pvVar4 = (void *)(*piVar3 + 0x78);
  pvVar5 = (void *)(param_2 + 0x3c0 + *param_3 * 4);
  local_24 = 0xf;
  do {
    _memmove(pvVar5,pvVar4,0x3c);
    pvVar4 = (void *)((int)pvVar4 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  local_20 = (void *)(local_14 * 0x400 + param_2);
  pvVar5 = (void *)(*piVar3 + 0x1e00);
  pvVar4 = (void *)((int)local_20 + -0x3ffc);
  local_24 = 0xf;
  do {
    _memmove(pvVar4,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar4 = (void *)((int)pvVar4 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  local_1c = (void *)(local_14 * 0x100);
  pvVar4 = (void *)(*piVar3 + 0x1e78);
  pvVar5 = (void *)(param_2 + -0x4040 + (*param_3 + (int)local_1c) * 4);
  local_24 = 0xf;
  do {
    _memmove(pvVar5,pvVar4,0x3c);
    pvVar4 = (void *)((int)pvVar4 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  _memset(local_20,0,0x2000);
  pvVar4 = (void *)(*piVar3 + 0xbc);
  iVar2 = 8;
  pvVar5 = (void *)(param_2 + ((*param_3 + -0x10) / 2 + (int)local_1c) * 4);
  do {
    _memmove(pvVar5,pvVar4,0x3c);
    pvVar4 = (void *)((int)pvVar4 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_0092fc40 @ 0092fc40 (278 bytes) ---

void FUN_0092fc40(int param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        if ((((uVar5 < *(ushort *)(param_1 + 0xba)) &&
             (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar5 * 4), piVar2 != (int *)0x0)) &&
            ((*(byte *)(piVar2 + 0x2b) & 1) == 0)) &&
           (((int *)piVar2[2] == (int *)0x0 || (*(int *)piVar2[2] != 0x4c455544)))) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_0092fcd0;
            }
          }
          bVar3 = 0;
LAB_0092fcd0:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                bVar3 = 1;
                goto LAB_0092fd05;
              }
            }
            bVar3 = 0;
LAB_0092fd05:
            if ((-(uint)bVar3 & (uint)piVar2) != 0) {
              if (NAN((float)param_2[3]) == ((float)param_2[3] == 0.0)) {
                FUN_00465fb0(piVar2 + 8);
              }
              else {
                *param_2 = piVar2[8];
                param_2[1] = piVar2[9];
                param_2[2] = piVar2[10];
                param_2[3] = piVar2[0xb];
              }
            }
          }
          else {
            FUN_0092fc40(-(uint)bVar3 & (uint)piVar2,param_2);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



// --- FUN_0092fd60 @ 0092fd60 (123 bytes) ---

undefined4 FUN_0092fd60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0x1e0) {
    return 0;
  }
  param_1 = 0;
  cVar1 = FUN_0070b390(&param_1,0x1d6,"..\\ElfBoxingWnd.cpp");
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(param_1 + 0x50);
    iVar3 = param_2;
    if (iVar2 < param_2) {
      iVar3 = iVar2;
    }
    iVar3 = iVar3 - *(int *)(param_1 + 0x58);
    if (iVar3 < 0) {
      FUN_009c77b0(-iVar3);
      return 1;
    }
    if (0 < iVar3) {
      FUN_009c7b70(iVar3);
    }
  }
  return 1;
}



// --- FUN_0092fde0 @ 0092fde0 (218 bytes) ---

void __fastcall FUN_0092fde0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(0x1d6);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1d6);
    }
    else {
      local_8 = 0;
      cVar1 = FUN_0070b400(&local_8,0x1e0,"..\\ElfBoxingWnd.cpp");
      if (cVar1 != '\0') {
        if (*(int *)(iVar3 + 0x70) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
        }
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar6 = *(int *)(iVar3 + 0x50);
        if (iVar4 < *(int *)(iVar3 + 0x50)) {
          iVar6 = iVar4;
        }
        iVar5 = *(int *)(iVar3 + 0x58);
        if (iVar4 - iVar6 < *(int *)(iVar3 + 0x58)) {
          iVar5 = iVar4 - iVar6;
        }
        FUN_009d3f30(iVar4);
        FUN_009d3f70(0);
        FUN_009d4070(iVar6);
        FUN_009d3fb0(iVar5);
        FUN_009d42e0();
      }
    }
  }
  return;
}



// --- FUN_0092fec0 @ 0092fec0 (360 bytes) ---

void FUN_0092fec0(undefined4 param_1,undefined4 *param_2,LPCSTR param_3,undefined4 *param_4,
                 int param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  uint uVar7;
  int local_60 [17];
  int local_1c;
  HDC local_18;
  undefined4 local_14;
  undefined4 local_10;
  tagSIZE local_c;
  
  puVar2 = (undefined4 *)FUN_00605ab0();
  uVar3 = FUN_009f6dc0(3);
  local_18 = (HDC)0x0;
  local_14 = 0;
  local_10 = 0;
  pCVar6 = param_3;
  do {
    cVar1 = *pCVar6;
    pCVar6 = pCVar6 + 1;
  } while (cVar1 != '\0');
  FUN_009e2920(*puVar2,uVar3);
  GetTextExtentPoint32A(local_18,param_3,(int)pCVar6 - (int)(param_3 + 1),&local_c);
  FUN_009e29d0(0);
  local_60[0xe] = 1;
  local_60[0xf] = 1;
  local_60[0x10] = param_5 + 1;
  local_1c = (param_2[1] - param_4[1]) + 1;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[5] = 0;
  local_60[6] = 0;
  local_60[7] = 0;
  local_60[8] = 0;
  local_60[9] = 0;
  local_60[10] = 0;
  local_60[0xb] = 0;
  local_60[0xc] = 0;
  local_60[0xd] = 0;
  uVar4 = FUN_009e3100(local_18,local_60,0x38,param_3,param_5);
  uVar7 = 0;
  if (uVar4 != 0) {
    do {
      FUN_009e2eb0(local_18,local_60[uVar7 * 2],local_60[uVar7 * 2 + 1],local_60 + 0xe,0xffffff,0);
      local_60[0xf] = local_60[0xf] + 0xe;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
  }
  GdiFlush();
  FUN_009e2960();
  cVar1 = FUN_00605ef0(param_1);
  uVar3 = DAT_00d44668;
  if (cVar1 != '\0') {
    uVar5 = FUN_0046fec0(*param_4,param_4[1],0,0);
    FUN_009e2c90(uVar5,*param_2,(param_2[1] - param_4[1]) + -1,uVar3);
    if (uVar4 != 0) {
      *(int *)(uVar4 + 0x68) = *(int *)(uVar4 + 0x68) + 1;
    }
  }
  return;
}



// --- FUN_00930030 @ 00930030 (431 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00930030(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_0099b670();
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  iVar3 = param_1[0x31];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
    local_1c = *(undefined4 *)(iVar3 + 0x54);
    local_18 = *(undefined4 *)(iVar3 + 0x58);
    local_14 = *(undefined4 *)(iVar3 + 0x5c);
    local_10 = 0;
    FUN_0092fc40(iVar3,&local_1c);
    iVar1 = *piVar2;
    iVar3 = FUN_004dcc30();
    local_8 = piVar2[1] + 0x40;
    local_c = (iVar1 - iVar3) + 0x20;
    iVar3 = param_1[0x3d] / 2 + -0x70 + iVar1;
    if (local_c < iVar3) {
      local_c = iVar3;
    }
    iVar3 = (iVar1 - param_1[0x4a] / 2) + 0x20;
    if (iVar3 < local_c) {
      local_c = iVar3;
    }
    (**(code **)(*(int *)param_1[0x3c] + 0x10))(&local_c);
    if (*(int *)(*(int *)(param_1[0x31] + 0xc) + 4) != 0) {
      FUN_00416e00(_DAT_00d7136c);
    }
  }
  iVar3 = param_1[0x3e];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
    local_1c = *(undefined4 *)(iVar3 + 0x54);
    local_18 = *(undefined4 *)(iVar3 + 0x58);
    local_14 = *(undefined4 *)(iVar3 + 0x5c);
    local_10 = 0;
    FUN_0092fc40(iVar3,&local_1c);
    iVar1 = *piVar2;
    iVar3 = FUN_004dcc30();
    local_8 = piVar2[1] + 0x40;
    local_c = (iVar1 - iVar3) + 0x20;
    iVar3 = (iVar1 - param_1[0x4a] / 2) + 0xb8;
    if (iVar3 < local_c) {
      local_c = iVar3;
    }
    iVar1 = param_1[0x3d] / 2 + 0x20 + iVar1;
    if (local_c < iVar1) {
      local_c = iVar1;
    }
    (**(code **)(*(int *)param_1[0x49] + 0x10))(&local_c);
    if (*(int *)(*(int *)(param_1[0x3e] + 0xc) + 4) != 0) {
      FUN_00416e00(_DAT_00d7136c);
    }
  }
  return;
}



