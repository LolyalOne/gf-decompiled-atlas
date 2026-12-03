// === GrandFantasia.exe FULL DECOMPILE batch_0487.c (funcs 19441..19480 / 52225) ===

// --- FUN_00936da0 @ 00936da0 (1322 bytes) ---

void __thiscall FUN_00936da0(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char ****ppppcVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  char ****ppppcVar9;
  char *pcVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_90 [28];
  undefined1 local_74 [4];
  undefined4 ***local_70 [4];
  undefined4 local_60;
  uint local_5c;
  char ***local_54 [4];
  undefined4 local_44;
  uint local_40;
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
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c165af;
  local_10 = ExceptionList;
  local_2c = 0xa5;
  local_28 = 3;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_2c);
  local_14 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CEdit::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar3 = FUN_009c0700(7);
    local_14 = ___RTDynamicCast(uVar3,uVar11,pTVar12,pTVar13,uVar14);
    if (local_14 == 0) {
      FUN_009bfc70("..\\CharPasswordWnd.cpp",7);
    }
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e5);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar10 = (char *)(iVar4 + 4);
  }
  else {
    pcVar10 = *(char **)(iVar4 + 4);
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = (char ***)((uint)local_54[0] & 0xffffff00);
  pcVar5 = pcVar10;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar10,(int)pcVar5 - (int)(pcVar10 + 1));
  iVar4 = param_2;
  local_8 = 0;
  if (*(short *)(param_2 + 4) != 1) {
    if ((int)*(short *)(param_2 + 4) - 2U < 3) {
      if (*(short *)(param_2 + 6) == 1) {
        if (*(short *)(param_2 + 8) == 0) {
          FUN_005ec360();
          cVar2 = FUN_005ec040(0x20);
          if (cVar2 == '\0') {
            *(undefined4 *)(param_1 + 0xb0) = 4;
            goto LAB_00937235;
          }
        }
        if (*(short *)(iVar4 + 8) == 1) {
          local_18 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_18);
          *(undefined4 *)(param_1 + 0xb0) = 2;
        }
        else {
          FUN_005ec360();
          cVar2 = FUN_005ec040(0x20);
          if (cVar2 != '\0') {
            local_34 = 0xa5;
            local_30 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_34);
            FUN_00936170();
            param_2 = 0;
            FUN_0070b390(&param_2,7,"..\\CharPasswordWnd.cpp");
            uVar3 = FUN_005f96d0(0x29e8);
            FUN_005000d0(uVar3);
            *(undefined4 *)(param_1 + 0xb8) = 1;
            *(undefined4 *)(param_1 + 0xb0) = 3;
            local_1c = 0x129;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_1c);
            if (param_2 != 0) {
              ppppcVar6 = (char ****)local_54[0];
              if (local_40 < 0x10) {
                ppppcVar6 = local_54;
              }
              FUN_00409840(ppppcVar6);
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_009c98d0(local_90);
              FUN_006703d0();
            }
            FUN_006703d0();
            ExceptionList = local_10;
            return;
          }
        }
      }
      else if (*(short *)(param_2 + 6) == 2) {
        if (*(short *)(param_2 + 8) == 2) {
          *(undefined4 *)(param_1 + 0xb0) = 4;
        }
        else if (*(short *)(param_2 + 8) == 3) {
          if (*(char *)(param_1 + 0x10a) == '\0') {
            *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
          }
          *(undefined4 *)(param_1 + 0xb0) = 2;
          uVar3 = FUN_005f96d0(0x29e9);
          FUN_005000d0(uVar3);
          local_20 = 0x129;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_20);
        }
      }
    }
    goto LAB_00937235;
  }
  sVar1 = *(short *)(param_2 + 6);
  if (sVar1 == 1) {
    local_24 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_24);
    if (*(short *)(iVar4 + 8) == 0) {
      *(undefined4 *)(param_1 + 0xb0) = 3;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e8);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        pcVar10 = (char *)(iVar7 + 4);
      }
      else {
        pcVar10 = *(char **)(iVar7 + 4);
      }
      pcVar5 = pcVar10;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar10,(int)pcVar5 - (int)(pcVar10 + 1));
    }
    else if (*(short *)(iVar4 + 8) == 1) {
      *(undefined4 *)(param_1 + 0xb0) = 2;
      uVar3 = FUN_005f96d0(0x29e7);
      FUN_005000d0(uVar3);
    }
    goto LAB_00937235;
  }
  if (sVar1 != 2) {
    if (sVar1 == 3) {
      if ((*(short *)(param_2 + 8) == 2) || (*(short *)(param_2 + 8) == 3)) {
        *(undefined4 *)(param_1 + 0xb0) = 4;
      }
      FUN_005ec360();
      cVar2 = FUN_005ec040(0x20);
      if (cVar2 == '\0') {
        uVar3 = FUN_005f96d0(0x2a9b);
        FUN_00409840(uVar3);
        local_8._0_1_ = 1;
        ppppuVar8 = (undefined4 ****)local_70[0];
        if (local_5c < 0x10) {
          ppppuVar8 = local_70;
        }
        FUN_00936a10(ppppuVar8);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
      }
      else {
        FUN_00936170();
        local_3c = 0xa5;
        local_38 = 0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_3c);
      }
    }
    goto LAB_00937235;
  }
  if (*(short *)(param_2 + 8) == 2) {
    *(undefined4 *)(param_1 + 0xb0) = 3;
    uVar3 = 0x29e8;
LAB_00937161:
    uVar3 = FUN_005f96d0(uVar3);
    FUN_005000d0(uVar3);
  }
  else if (*(short *)(param_2 + 8) == 3) {
    if (*(char *)(param_1 + 0x10a) == '\0') {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    }
    *(undefined4 *)(param_1 + 0xb0) = 2;
    uVar3 = 0x29e9;
    goto LAB_00937161;
  }
  local_28 = 0x129;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_28);
LAB_00937235:
  *(int *)(param_1 + 0xb4) = (int)*(short *)(iVar4 + 8);
  *(int *)(param_1 + 0xb8) = (int)*(short *)(iVar4 + 4);
  if (local_14 != 0) {
    ppppcVar6 = (char ****)local_54[0];
    if (local_40 < 0x10) {
      ppppcVar6 = local_54;
    }
    local_5c = 0xf;
    local_60 = 0;
    local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
    ppppcVar9 = ppppcVar6;
    do {
      cVar2 = *(char *)ppppcVar9;
      ppppcVar9 = (char ****)((int)ppppcVar9 + 1);
    } while (cVar2 != '\0');
    FUN_004096a0(ppppcVar6,(int)ppppcVar9 - (int)((int)ppppcVar6 + 1));
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_009c98d0(local_74);
    if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_70[0]);
    }
  }
  if (local_40 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_54[0]);
}



// --- FUN_009372d0 @ 009372d0 (707 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009372d0(int *param_1,int *param_2)

{
  void **ppvVar1;
  char cVar2;
  int iVar3;
  int *****pppppiStack_94;
  char *pcStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int *******pppppppiStack_84;
  undefined4 *puStack_80;
  int *******pppppppiStack_7c;
  undefined1 local_6c [4];
  undefined1 local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int *******local_4c [5];
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int ******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c165c9;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  if (iVar3 < 0x12a) {
    ppvVar1 = &local_10;
    if (iVar3 != 0x129) {
      ppvVar1 = &local_10;
      if (iVar3 != 0xa4) {
        if (iVar3 == 0x10d) {
          local_54 = 0xf;
          local_58 = 0;
          local_68 = 0;
          pppppppiStack_7c = (int *******)param_2[1];
          local_8 = 1;
          puStack_80 = (undefined4 *)0x93734d;
          ExceptionList = &local_10;
          FUN_005000d0();
          local_14 = &pppppiStack_94;
          FUN_00409770(local_6c);
          FUN_00936830();
          pppppppiStack_7c = (int *******)0x93736d;
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        if (iVar3 != 0x128) {
          return 1;
        }
        pppppppiStack_7c = (int *******)param_2[1];
        puStack_80 = (undefined4 *)0x937326;
        ExceptionList = &local_10;
        FUN_00936da0();
        ExceptionList = local_10;
        return 1;
      }
LAB_009373a3:
      ExceptionList = ppvVar1;
      pppppppiStack_7c = (int *******)0x0;
      puStack_80 = (undefined4 *)0x9373ab;
      FUN_009bb530();
      puStack_80 = (undefined4 *)0x0;
      pppppppiStack_84 = (int *******)0x9373b1;
      FUN_009bb460();
      pppppppiStack_7c = (int *******)&local_18;
      local_18 = 0xa4;
      puStack_80 = (undefined4 *)0x72;
      pppppppiStack_84 = (int *******)0x9373ce;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      pppppppiStack_84 = (int *******)0x0;
      goto LAB_00937578;
    }
  }
  else {
    if (iVar3 != 0x3e9) {
      if (iVar3 != 0x3ea) {
        return 1;
      }
      pppppppiStack_7c = (int *******)&local_24;
      local_24 = 0x3ea;
      local_20 = 1;
      puStack_80 = (undefined4 *)0x72;
      pppppppiStack_84 = (int *******)0x9373a3;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ppvVar1 = (void **)ExceptionList;
      goto LAB_009373a3;
    }
    pppppppiStack_7c = (int *******)0x9373db;
    ExceptionList = &local_10;
    FUN_00936170();
    ppvVar1 = (void **)ExceptionList;
  }
  ExceptionList = ppvVar1;
  if (3 < param_1[0x32]) {
    pppppppiStack_7c = (int *******)&local_1c;
    local_1c = 0xa4;
    puStack_80 = (undefined4 *)0x83;
    pppppppiStack_84 = (int *******)0x937405;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    pppppppiStack_84 = (int *******)0x2467;
    puStack_88 = (undefined4 *)0x937417;
    local_28 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(local_28 + 0x18) < 0x10) {
      local_28 = local_28 + 4;
    }
    else {
      local_28 = *(int *)(local_28 + 4);
    }
    puStack_88 = &local_2c;
    local_2c = 0xa6;
    uStack_8c = 0x3a;
    pcStack_90 = (char *)0x937442;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    pppppiStack_94 = (int *****)((int)&param_2 + 3);
    pcStack_90 = "WorldServer Connection Disable ( Character Password Error )\n";
    DAT_00d715ac = "error.log";
    FUN_004fe9a0();
    pcStack_90 = (char *)0x937468;
    FUN_00a33510();
    ExceptionList = local_10;
    return 0;
  }
  pppppppiStack_7c = (int *******)0x0;
  puStack_80 = (undefined4 *)0x937487;
  FUN_00935f40();
  pppppppiStack_7c = (int *******)0xcab3ec;
  puStack_80 = (undefined4 *)0x8;
  pppppppiStack_84 = &local_14;
  param_1[0x31] = (int)(_DAT_00d71370 + _DAT_00c8cc70);
  local_14 = (int ******)0x0;
  puStack_88 = (undefined4 *)0x9374ae;
  cVar2 = FUN_006d6e20();
  if (cVar2 != '\0') {
    pppppppiStack_7c = (int *******)0x2758;
    puStack_80 = (undefined4 *)0x9374cb;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pppppppiStack_7c = (int *******)(iVar3 + 4);
    }
    else {
      pppppppiStack_7c = *(int ********)(iVar3 + 4);
    }
    puStack_80 = (undefined4 *)0x9374e1;
    FUN_00409840();
    local_8 = 0;
    if (param_1[0x32] < 4) {
      pppppppiStack_7c = (int *******)(3 - param_1[0x32]);
      pppppppiStack_84 = (int *******)local_50;
      puStack_80 = (undefined4 *)&DAT_00c48228;
      puStack_88 = (undefined4 *)0x937505;
      FUN_004ff500();
      pppppppiStack_84 = local_4c[0];
      if (local_38 < 0x10) {
        pppppppiStack_84 = (int *******)local_4c;
      }
      pppppppiStack_7c = (int *******)0x1;
      puStack_80 = (undefined4 *)DAT_00d44290;
      puStack_88 = (undefined4 *)0x937527;
      (*(code *)(*local_14)[0x12])();
    }
    local_8 = 0xffffffff;
    if (0xf < local_38) {
      pppppppiStack_7c = local_4c[0];
                    /* WARNING: Subroutine does not return */
      puStack_80 = (undefined4 *)&UNK_0093753c;
      FUN_004013b0();
    }
  }
  pppppppiStack_7c = (int *******)0x93754a;
  FUN_009c5940();
  pppppppiStack_7c = (int *******)0x72;
  puStack_80 = (undefined4 *)0x937559;
  (**(code **)(*DAT_00d76b9c + 8))();
  puStack_80 = &local_34;
  local_34 = 0x10b;
  local_30 = 0x10;
  pppppppiStack_84 = (int *******)0x72;
  puStack_88 = (undefined4 *)0x937576;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  pppppppiStack_84 = (int *******)0x1;
LAB_00937578:
  puStack_88 = (undefined4 *)0x937581;
  (**(code **)(*param_1 + 0x5c))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009375a0 @ 009375a0 (46 bytes) ---

undefined4 * __thiscall FUN_009375a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CUseCharPasswordDlg::vftable;
  DAT_00d7788c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009375e0 @ 009375e0 (30 bytes) ---

undefined4 __thiscall FUN_009375e0(undefined4 param_1,byte param_2)

{
  FUN_00935fa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00937610 @ 00937610 (36 bytes) ---

uint FUN_00937610(ushort param_1,byte param_2)

{
  return (uint)(ushort)((param_1 >> (0xf - (param_2 & 0xf) & 0x1f)) >> 1) |
         (uint)param_1 << (param_2 & 0xf);
}



// --- FUN_00937640 @ 00937640 (36 bytes) ---

uint FUN_00937640(ushort param_1,byte param_2)

{
  return ((uint)param_1 << (0xf - (param_2 & 0xf) & 0x1f)) * 2 | (uint)(param_1 >> (param_2 & 0xf));
}



// --- FUN_009376d0 @ 009376d0 (14 bytes) ---

void __thiscall FUN_009376d0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_009376e0 @ 009376e0 (14 bytes) ---

void __thiscall FUN_009376e0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00937700 @ 00937700 (193 bytes) ---

undefined4 __fastcall FUN_00937700(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int local_c;
  byte local_5;
  
  local_5 = 1;
  iVar2 = 0;
  iVar3 = param_1 + 0x120;
  do {
    bVar1 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),iVar3,iVar2 + 0x238c,
                         "..\\ElfTeamFightPlusWnd.cpp");
    local_5 = local_5 & bVar1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 10);
  iVar2 = 0;
  iVar3 = param_1 + 0x148;
  do {
    bVar1 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),iVar3,iVar2 + 0x2454,
                         "..\\ElfTeamFightPlusWnd.cpp");
    local_5 = local_5 & bVar1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 10);
  local_c = 0x23f0;
  iVar3 = param_1 + 0x170;
  do {
    iVar2 = 0;
    do {
      bVar1 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),iVar3,local_c + iVar2,
                           "..\\ElfTeamFightPlusWnd.cpp");
      local_5 = local_5 & bVar1;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar2 < 4);
    local_c = local_c + 10;
  } while (local_c < 0x2418);
  return CONCAT31((int3)((uint)local_c >> 8),local_5);
}



// --- FUN_009377d0 @ 009377d0 (284 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009377d0(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16600;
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



// --- FUN_009378f0 @ 009378f0 (69 bytes) ---

void __thiscall FUN_009378f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc4 + param_2 * 4) == 0) {
    param_3 = 0;
  }
  iVar2 = 0;
  puVar1 = (undefined4 *)((param_2 + 0x17) * 0x10 + param_1);
  do {
    (**(code **)(*(int *)*puVar1 + 0x38))(iVar2 < param_3);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 4);
  return;
}



// --- FUN_00937940 @ 00937940 (147 bytes) ---

void __thiscall FUN_00937940(int param_1,int param_2)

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
  *(short *)(param_1 + 0x1d4) = (short)iVar2;
  if (0 < iVar2) {
    do {
      local_2c[uVar1 % 10] = local_2c[uVar1 % 10] + 1;
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < iVar2);
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x120);
  do {
    FUN_009377d0(*puVar3,local_2c[iVar2]);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 10);
  return;
}



// --- FUN_009379e0 @ 009379e0 (53 bytes) ---

void __thiscall FUN_009379e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x148);
  do {
    FUN_009377d0(*puVar2,iVar1 < param_2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 10);
  return;
}



// --- FUN_00937a20 @ 00937a20 (142 bytes) ---

void __thiscall FUN_00937a20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_2c [10];
  
  iVar2 = 0;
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
  puVar3 = (undefined4 *)(param_1 + 0x120);
  do {
    FUN_009377d0(*puVar3,local_2c[iVar2]);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 10);
  *(undefined2 *)(param_1 + 0x1d4) = (undefined2)param_2;
  return;
}



// --- FUN_00937ab0 @ 00937ab0 (87 bytes) ---

void __thiscall FUN_00937ab0(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_0063d4c0(2,0xd,&DAT_00c4f132);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_c);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00937b10 @ 00937b10 (121 bytes) ---

undefined4 __thiscall FUN_00937b10(int param_1,undefined4 param_2,int param_3)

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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1781);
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



// --- FUN_00937b90 @ 00937b90 (134 bytes) ---

undefined4 __thiscall FUN_00937b90(int param_1,int param_2)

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
    FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1781);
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



// --- FUN_00937c20 @ 00937c20 (95 bytes) ---

undefined4 __thiscall FUN_00937c20(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 - 0x3ebU < 4) {
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,iVar1,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      *param_3 = 1;
      return 1;
    }
  }
  else if ((param_2 == 0x1fa3) && (*(int *)(param_1 + 0x274) != 0)) {
    *param_3 = 2;
    return 0x1f01;
  }
  return 0;
}



// --- FUN_00937c80 @ 00937c80 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00937c80(int param_1,int param_2,int *param_3)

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



// --- FUN_00937d40 @ 00937d40 (296 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00937d40(int *param_1,int param_2,int param_3)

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
  puStack_c = &LAB_00c1661a;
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



// --- FUN_00937e70 @ 00937e70 (72 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00937e70(int param_1,float param_2)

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



// --- FUN_00937ec0 @ 00937ec0 (79 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00937ec0(int param_1,float param_2)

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



// --- FUN_00937f10 @ 00937f10 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00937f10(int param_1,float param_2)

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



// --- FUN_00937f50 @ 00937f50 (54 bytes) ---

void __thiscall FUN_00937f50(int *param_1,char param_2)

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



// --- FUN_00937f90 @ 00937f90 (45 bytes) ---

void __thiscall FUN_00937f90(int *param_1,undefined4 *param_2)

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



// --- FUN_00937fc0 @ 00937fc0 (407 bytes) ---

void __thiscall FUN_00937fc0(int param_1,undefined4 param_2)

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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f4a);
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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f4b);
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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f4c);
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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f4d);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(uStack_8,uStack_9))));
    }
  }
  return;
}



// --- FUN_00938170 @ 00938170 (407 bytes) ---

void __thiscall FUN_00938170(int param_1,undefined4 param_2)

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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f72);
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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f73);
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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f74);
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
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f75);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(uStack_8,uStack_9))));
    }
  }
  return;
}



// --- FUN_00938320 @ 00938320 (290 bytes) ---

void __thiscall FUN_00938320(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1662c;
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
  if ((param_2 < 4) && (piVar1 = *(int **)(param_1 + 0xfc + param_2 * 4), piVar1 != (int *)0x0)) {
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



// --- FUN_00938460 @ 00938460 (204 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00938460(int *param_1,int param_2,int *param_3)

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



// --- FUN_00938530 @ 00938530 (376 bytes) ---

void __thiscall FUN_00938530(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ed);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x3ed);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3eb);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x3eb);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ec);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x3ec);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x3ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x3ee);
    }
    else {
      FUN_009c0f00(-(param_2 != '\0') & 3);
    }
  }
  return;
}



// --- FUN_009386b0 @ 009386b0 (522 bytes) ---

void __thiscall FUN_009386b0(int param_1,int param_2)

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
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0x278);
  }
  else {
    *(int *)(param_1 + 0x278) = param_2;
  }
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  local_8 = 0;
  switch(param_2) {
  case 1:
    local_c = 1;
    break;
  case 2:
    uStack_b = 1;
    break;
  case 3:
    uStack_a = 1;
    break;
  case 4:
    uStack_9 = 1;
    break;
  case 5:
    local_8 = 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1392);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1392);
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
    uVar1 = FUN_009c0700(0x1393);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1393);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(local_8,CONCAT12(uStack_9,CONCAT11(uStack_a,uStack_b))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1394);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1394);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_7,CONCAT12(local_8,CONCAT11(uStack_9,uStack_a))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1395);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1395);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(local_8,uStack_9))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x1396);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1396);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8))));
    }
  }
  return;
}



// --- FUN_009388d0 @ 009388d0 (210 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009388d0(int param_1,ushort param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (*(char *)(param_1 + 0x5e0) == '\0') {
    *(undefined1 *)(param_1 + 0x5e9) = 0;
    *(undefined1 *)(param_1 + 0x5f2) = 0;
    *(undefined1 *)(param_1 + 0x5f3) = 0xff;
    *(undefined2 *)(param_1 + 0x5f4) = 0;
    *(undefined1 *)(param_1 + 0x5fc) = 1;
    *(undefined4 *)(param_1 + 0x600) = _DAT_00d7136c;
    FUN_00938530(1);
    uVar1 = FUN_009ecf20(0xf);
    *(byte *)(param_1 + 0x5ea) = (byte)param_2 & 3;
    *(byte *)(param_1 + 0x5eb) = (byte)(param_2 >> 2) & 3;
    *(byte *)(param_1 + 0x5ec) = (byte)(param_2 >> 4) & 3;
    *(byte *)(param_1 + 0x5ed) = (byte)(param_2 >> 6) & 3;
    bVar2 = (byte)(param_2 >> 8);
    *(byte *)(param_1 + 0x5ee) = bVar2 & 3;
    *(byte *)(param_1 + 0x5ef) = bVar2 >> 2 & 3;
    *(byte *)(param_1 + 0x5f0) = bVar2 >> 4 & 3;
    *(byte *)(param_1 + 0x5f1) = bVar2 >> 6;
    FUN_009ecf70(uVar1);
  }
  return;
}



// --- FUN_009389b0 @ 009389b0 (64 bytes) ---

void __thiscall FUN_009389b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)((param_2 + 0x17) * 0x10 + param_1);
  do {
    if (*(char *)(*piVar2 + 0x20) == '\0') {
      return;
    }
    FUN_009377d0(*piVar2,iVar1 < param_3);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 4);
  return;
}



// --- FUN_009389f0 @ 009389f0 (209 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009389f0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16646;
  local_10 = ExceptionList;
  iVar3 = 0;
  piVar4 = (int *)((param_2 + 0x17) * 0x10 + param_1);
  ExceptionList = &local_10;
  do {
    piVar1 = (int *)*piVar4;
    if ((char)piVar1[8] == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_009d7930();
    local_8 = 0;
    uVar2 = FUN_009d7950(_DAT_00cab7e8,_DAT_00cab7f8,_DAT_00cab7ec,_DAT_00c9f3ac);
    local_8._0_1_ = 1;
    FUN_009d79b0(uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009d79a0();
    (**(code **)(*piVar1 + 0x34))(local_20);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00938ad0 @ 00938ad0 (491 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00938ad0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_20 [7];
  
  if ((*(int *)(param_1 + 0xd8) != 0) && (*(char *)(*(int *)(param_1 + 0xd8) + 0x20) != '\0')) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0xac) + 0xf0);
    puVar3 = local_20;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_20[2] = _DAT_00ca6598;
    local_20[3] = _DAT_00ca6594;
    FUN_00481890(local_20);
    FUN_0099b670();
    FUN_00937e70(*(undefined4 *)(param_1 + 0x554),*(float *)(param_1 + 0x560) * _DAT_00c92280);
    FUN_00937e70(*(undefined4 *)(param_1 + 0x558),*(float *)(param_1 + 0x560) * _DAT_00c55ac4);
    FUN_00937e70(*(undefined4 *)(param_1 + 0x55c),*(float *)(param_1 + 0x560) * _DAT_00c9ce04);
    if ((*(int *)(param_1 + 0x280) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x280) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x284) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x284) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x288) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x288) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x28c) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x28c) + 0xc) + 4) != 0)) {
      FUN_00416e00(_DAT_00d7136c);
    }
    if ((*(int *)(param_1 + 0x1fc) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x1fc) + 0xc) + 4) != 0)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x1fc) + 0xc);
      FUN_00603a70();
      puVar1 = (undefined4 *)FUN_0062ed40();
      iVar2 = *(int *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 0x54) = *puVar1;
      *(undefined4 *)(iVar2 + 0x58) = puVar1[1];
      *(undefined4 *)(iVar2 + 0x5c) = puVar1[2];
      FUN_00416e00(_DAT_00d7136c);
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x1fc) + 0xc) + 8);
      *(undefined4 *)(iVar2 + 0x54) = DAT_00d6f920;
      *(undefined4 *)(iVar2 + 0x58) = DAT_00d6f924;
      *(undefined4 *)(iVar2 + 0x5c) = DAT_00d6f928;
    }
  }
  return;
}



// --- FUN_00938cc0 @ 00938cc0 (4467 bytes) ---

void __fastcall FUN_00938cc0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 local_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 local_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined1 local_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16670;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0x2fc) < 0x10) {
    iVar7 = param_1 + 0x2e8;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x2e8);
  }
  ExceptionList = &local_10;
  FUN_00604210();
  cVar4 = FUN_0046d9f0(iVar7);
  if (cVar4 == '\0') {
    if (*(uint *)(param_1 + 0x318) < 0x10) {
      iVar7 = param_1 + 0x304;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x304);
    }
    FUN_00604210();
    cVar4 = FUN_0046d9f0(iVar7);
    if (cVar4 == '\0') {
      if (*(uint *)(param_1 + 0x334) < 0x10) {
        iVar7 = param_1 + 800;
      }
      else {
        iVar7 = *(int *)(param_1 + 800);
      }
      FUN_00604210();
      cVar4 = FUN_0046d9f0(iVar7);
      local_38 = 0;
      uStack_37 = 0;
      uStack_35 = 0;
      uStack_31 = 0;
      uStack_2d = 0;
      uStack_29 = 0;
      local_24 = 0;
      if (cVar4 != '\0') {
        *(undefined4 *)(param_1 + 0xd4) = 2;
        local_34 = 0;
        uStack_33 = 0;
        local_30 = 1;
        uStack_2f = 1;
        local_2c = 0;
        uStack_2b = 0;
        uStack_23 = 0;
        uStack_22 = 1;
        uStack_21 = 0;
        goto LAB_00938e5d;
      }
      *(undefined4 *)(param_1 + 0xd4) = 3;
      local_2c = 1;
      uStack_2b = 1;
      uStack_21 = 1;
      goto LAB_00938e45;
    }
    *(undefined4 *)(param_1 + 0xd4) = 1;
    local_38 = 0;
    uStack_37 = 0;
    uStack_35 = 0;
    local_34 = 1;
    uStack_33 = 1;
    uStack_31 = 0;
    uStack_2d = 0;
    local_2c = 0;
    uStack_2b = 0;
    uStack_29 = 0;
    local_24 = 0;
    uStack_23 = 1;
    uStack_21 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    local_38 = 1;
    uStack_37 = 1;
    uStack_35 = 1;
    uStack_31 = 1;
    uStack_2d = 1;
    local_2c = 0;
    uStack_2b = 0;
    uStack_29 = 1;
    local_24 = 1;
    uStack_21 = 0;
LAB_00938e45:
    uStack_23 = 0;
    uStack_33 = 0;
    local_34 = 0;
  }
  local_30 = 0;
  uStack_2f = 0;
  uStack_22 = 0;
LAB_00938e5d:
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b59);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b59);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5b);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5b);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(local_34,CONCAT12(uStack_35,CONCAT11(uStack_36,uStack_37))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5a);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5a);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5c);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5c);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_32,CONCAT12(uStack_33,CONCAT11(local_34,uStack_35))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5d);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5d);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(uStack_33,local_34))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5e);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5e);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(local_30,CONCAT12(uStack_31,CONCAT11(uStack_32,uStack_33))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5f);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5f);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b60);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b60);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_2e,CONCAT12(uStack_2f,CONCAT11(local_30,uStack_31))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b61);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b61);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b62);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b62);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(local_2c,CONCAT12(uStack_2d,CONCAT11(uStack_2e,uStack_2f))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b63);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",&DAT_00001b63);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b64);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",&DAT_00001b64);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_2a,CONCAT12(uStack_2b,CONCAT11(local_2c,uStack_2d))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b65);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b65);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,local_2c))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b66);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b66);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_28,CONCAT12(uStack_29,CONCAT11(uStack_2a,uStack_2b))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b67);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b67);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b68);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b68);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(CONCAT22(uStack_27,CONCAT11(uStack_28,uStack_29)));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1965);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1965);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,local_24))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1966);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1966);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_20,CONCAT12(uStack_21,CONCAT11(uStack_22,uStack_23))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1967);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1967);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_1f,CONCAT12(uStack_20,CONCAT11(uStack_21,uStack_22))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1968);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1968);
    }
    else {
      (**(code **)(*piVar6 + 0x38))
                (CONCAT13(uStack_1e,CONCAT12(uStack_1f,CONCAT11(uStack_20,uStack_21))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b59);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b59);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x274) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5d);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5d);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x314) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5e);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5e);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x314) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b5f);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b5f);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x314) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b60);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b60);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x314) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b61);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b61);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x330) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b62);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b62);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x330) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b63);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",&DAT_00001b63);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x330) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(&DAT_00001b64);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",&DAT_00001b64);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x330) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b65);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b65);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x34c) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b66);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b66);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x34c) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b67);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b67);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x34c) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0x1b68);
    iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1b68);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 0x34c) != 0) & 0xfffffffd) + 3);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b5d,
               (-(uint)(*(char *)(param_1 + 0x54d) != '\0') & 0x6d) + 0x292c,
               "..\\ElfTeamFightPlusWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b61,
               (-(uint)(*(char *)(param_1 + 0x54e) != '\0') & 0x6d) + 0x292c,
               "..\\ElfTeamFightPlusWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b65,
               (-(uint)(*(char *)(param_1 + 0x54f) != '\0') & 0x6d) + 0x292c,
               "..\\ElfTeamFightPlusWnd.cpp");
  uVar5 = FUN_009ecf20(0xf);
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d1);
    local_1c = ___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (local_1c == 0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x7d1);
    }
    else {
      local_14 = FUN_00455150("F0026.dds");
      local_8 = 0;
      local_18 = FUN_006c96d0(&local_14,1);
      iVar7 = local_14;
      local_8 = 0xffffffff;
      if (local_14 != 0) {
        uVar2 = *(undefined2 *)(local_14 + -2);
        piVar6 = (int *)(local_14 + -8);
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar7,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_18 != 0) {
        FUN_009c4920(local_18);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d2);
    piVar6 = (int *)___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x7d2);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(*(int *)(param_1 + 0x314) != 0);
      pcVar8 = "F0025.dds";
      if (*(char *)(param_1 + 0x54d) == '\0') {
        pcVar8 = "F0024.dds";
      }
      local_18 = FUN_00455150(pcVar8);
      local_8 = 1;
      local_14 = FUN_006c96d0(&local_18,1);
      local_8 = 0xffffffff;
      local_1c = local_18;
      if (local_18 != 0) {
        uVar2 = *(undefined2 *)(local_18 - 2);
        piVar6 = (int *)(local_18 - 8);
        LOCK();
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(local_1c,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_14 != 0) {
        FUN_009c4920(local_14);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d3);
    piVar6 = (int *)___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x7d3);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(*(int *)(param_1 + 0x330) != 0);
      pcVar8 = "F0025.dds";
      if (*(char *)(param_1 + 0x54e) == '\0') {
        pcVar8 = "F0024.dds";
      }
      local_18 = FUN_00455150(pcVar8);
      local_8 = 2;
      local_14 = FUN_006c96d0(&local_18,1);
      uVar3 = local_18;
      local_8 = 0xffffffff;
      if (local_18 != 0) {
        local_1c = (uint)*(ushort *)(local_18 - 2);
        piVar6 = (int *)(local_18 - 8);
        LOCK();
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(uVar3,local_1c);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_14 != 0) {
        FUN_009c4920(local_14);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar9 = FUN_009c0700(0x7d4);
    piVar6 = (int *)___RTDynamicCast(uVar9,uVar12,pTVar10,pTVar11,uVar13);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x7d4);
    }
    else {
      (**(code **)(*piVar6 + 0x38))(*(int *)(param_1 + 0x34c) != 0);
      pcVar8 = "F0025.dds";
      if (*(char *)(param_1 + 0x54f) == '\0') {
        pcVar8 = "F0024.dds";
      }
      local_1c = FUN_00455150(pcVar8);
      local_8 = 3;
      local_18 = FUN_006c96d0(&local_1c,1);
      uVar3 = local_1c;
      local_8 = 0xffffffff;
      if (local_1c != 0) {
        uVar2 = *(undefined2 *)(local_1c - 2);
        piVar6 = (int *)(local_1c - 8);
        LOCK();
        iVar7 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          FUN_00401000();
          FUN_00455030(uVar3,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_18 != 0) {
        FUN_009c4920(local_18);
      }
    }
  }
  FUN_009ecf70(uVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_00939e40 @ 00939e40 (1257 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00939e40(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [8];
  int *local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1669a;
  local_10 = ExceptionList;
  local_20 = (int *)(_DAT_00d7136c - *(float *)(param_1 + 0x5c8));
  ExceptionList = &local_10;
  fVar10 = (float10)FUN_004de45a();
  local_1c = (float)fVar10;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_18 = FUN_004dcc30();
  local_14 = (float)FUN_004dcc30();
  FUN_00a2743a(&local_18);
  local_38 = local_30;
  local_34 = local_2c;
  FUN_00a27427(param_1 + 0x5cc);
  FUN_00a2743a(&local_38);
  fVar10 = (float10)FUN_004de45a();
  fVar10 = ABS(fVar10 - (float10)_DAT_00c468a4) * (float10)_DAT_00c8e0b0;
  local_14 = (float)fVar10;
  local_1c = (float)(fVar10 + (float10)_DAT_00c9171c);
  uVar3 = FUN_009d7950(0,(float)fVar10,_DAT_00c9171c,(float)(fVar10 + (float10)_DAT_00c9171c));
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar3 = FUN_009d7950(0,local_14,_DAT_00c9171c,local_1c);
  local_8 = 1;
  (**(code **)(**(int **)(param_1 + 0x100) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar3 = FUN_009d7950(0,local_14,_DAT_00c9171c,local_1c);
  local_8 = 2;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar3 = FUN_009d7950(0,local_14,_DAT_00c9171c,local_1c);
  local_8 = 3;
  (**(code **)(**(int **)(param_1 + 0x108) + 0x34))(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    if (*(int **)(param_1 + 0xfc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xfc) + 0x38))(0);
    }
    if (*(int **)(param_1 + 0x100) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x100) + 0x38))(0);
    }
    if (*(int **)(param_1 + 0x104) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(0);
    }
    if (*(int **)(param_1 + 0x108) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x108) + 0x38))(0);
    }
  }
  if (NAN(*(float *)(param_1 + 0x5c8)) != (*(float *)(param_1 + 0x5c8) == 0.0)) {
    ExceptionList = local_10;
    return;
  }
  if ((float)local_20 < _DAT_00c46894) {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    ExceptionList = local_10;
    return;
  }
  piVar4 = (int *)FUN_00945180(0,0);
  if ((*(int *)(param_1 + 0x210) != *piVar4) || (*(int *)(param_1 + 0x214) != piVar4[1])) {
    FUN_00a27427(param_1 + 0x210);
    FUN_00a27478(local_28);
    uVar3 = FUN_00945180(0,*(int *)(param_1 + 0x20c) * 1000);
    cVar2 = FUN_00945240(&local_38,uVar3);
    if (cVar2 == '\0') {
      iVar5 = FUN_009cd970();
      if (iVar5 == 0) goto LAB_0093a184;
      iVar5 = 0;
    }
    else {
      FUN_009452a0(&local_38,param_1 + 0x210,local_28);
      iVar5 = FUN_004dcc30();
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      else if (99 < iVar5) {
        iVar5 = 100;
      }
      iVar6 = FUN_009cd970();
      if (iVar6 == iVar5) goto LAB_0093a184;
    }
    FUN_009cdd40(iVar5);
    FUN_009cdba0();
  }
LAB_0093a184:
  local_1c = 0.0;
  piVar4 = (int *)(param_1 + 0x2c4);
  iVar5 = param_1 + 0x10c;
  do {
    if ((*(int *)(iVar5 + 0x174) != 0) &&
       ((local_20 = piVar4, piVar7 = (int *)FUN_00945180(0,0), *piVar4 != *piVar7 ||
        (piVar4[1] != piVar7[1])))) {
      FUN_00a27427(piVar4);
      FUN_00a27478(local_28);
      piVar7 = (int *)FUN_00945180(0,*(int *)(iVar5 + 0x1a8) * 1000);
      iVar6 = *piVar7;
      bVar9 = SBORROW4(local_30,iVar6);
      iVar8 = local_30 - iVar6;
      if (local_30 == iVar6) {
        bVar9 = SBORROW4(local_2c,piVar7[1]);
        iVar8 = local_2c - piVar7[1];
      }
      if (bVar9 == iVar8 < 0) {
        iVar6 = FUN_009cd970();
        if (iVar6 != 100) {
          FUN_009cdd40(100);
          FUN_009cdba0();
          if (((uint)local_1c < 4) && (*(int **)(iVar5 + -0x10) != (int *)0x0)) {
            (**(code **)(**(int **)(iVar5 + -0x10) + 0x38))(0);
          }
          if ((float)*(uint *)(param_1 + 0xd4) == local_1c) {
            FUN_00938530(0);
          }
        }
      }
      else {
        FUN_00a27427(piVar4);
        FUN_00a27478(local_28);
        local_14 = (float)FUN_004dcc30();
        if ((int)local_14 < 1) {
          local_14 = 0.0;
        }
        else if (99 < (int)local_14) {
          local_14 = 1.4013e-43;
        }
        iVar8 = 100 - (int)local_14;
        iVar6 = FUN_009cd970();
        piVar4 = local_20;
        if (iVar6 != iVar8) {
          FUN_009cdd40(iVar8);
          FUN_009cdba0();
          fVar1 = local_1c;
          if (((uint)local_1c < 4) && (*(int **)(iVar5 + -0x10) != (int *)0x0)) {
            (**(code **)(**(int **)(iVar5 + -0x10) + 0x38))(0);
          }
          piVar4 = local_20;
          if (((float)*(uint *)(param_1 + 0xd4) == fVar1) && (local_14 == 0.0)) {
            FUN_00938530(0);
            piVar4 = local_20;
          }
        }
      }
    }
    local_1c = (float)((int)local_1c + 1);
    piVar4 = piVar4 + 2;
    iVar5 = iVar5 + 4;
  } while ((uint)local_1c < 4);
  ExceptionList = local_10;
  return;
}



// --- FUN_0093a340 @ 0093a340 (333 bytes) ---

void __fastcall FUN_0093a340(int param_1)

{
  if ((*(int *)(param_1 + 0x290) != 0xc25) && (*(int *)(param_1 + 0x290) != 0xc26)) {
    FUN_00938460((*(short *)(param_1 + 0x1c0) < 1) + 0xc25,param_1 + 0x290);
  }
  if ((*(int *)(param_1 + 0x294) != 0xc25) && (*(int *)(param_1 + 0x294) != 0xc26)) {
    FUN_00938460((*(short *)(param_1 + 0x1c2) < 1) + 0xc25,param_1 + 0x294);
  }
  if ((*(int *)(param_1 + 0x298) != 0xc25) && (*(int *)(param_1 + 0x298) != 0xc26)) {
    FUN_00938460((*(short *)(param_1 + 0x1c4) < 1) + 0xc25,param_1 + 0x298);
  }
  if ((*(int *)(param_1 + 0x29c) != 0xc25) && (*(int *)(param_1 + 0x29c) != 0xc26)) {
    FUN_00938460((*(short *)(param_1 + 0x1c6) < 1) + 0xc25,param_1 + 0x29c);
  }
  if (*(int *)(param_1 + 0x200) != 0xc9) {
    FUN_00938460((-(uint)(*(short *)(param_1 + 0x1d4) != 0) & 0xffffff38) + 0xc9,param_1 + 0x200);
  }
  return;
}



// --- FUN_0093a490 @ 0093a490 (883 bytes) ---

void __thiscall FUN_0093a490(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c166bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(&DAT_00ca64b8);
  local_8 = 0;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_14);
  if (piVar4 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_0093a504;
      }
    }
    bVar3 = 0;
LAB_0093a504:
    local_20 = -(uint)bVar3 & (uint)piVar4;
  }
  iVar8 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar4 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150(&DAT_00ca649c);
  local_8 = 1;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_18);
  if (piVar4 == (int *)0x0) {
    local_24 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_0093a5b4;
      }
    }
    bVar3 = 0;
LAB_0093a5b4:
    local_24 = -(uint)bVar3 & (uint)piVar4;
  }
  iVar8 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar4 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = FUN_00455150(&DAT_00c91644);
  local_8 = 2;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x5c))(&local_1c);
  if (piVar4 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_0093a664;
      }
    }
    bVar3 = 0;
LAB_0093a664:
    uVar9 = -(uint)bVar3 & (uint)piVar4;
  }
  iVar8 = local_1c;
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    uVar2 = *(undefined2 *)(local_1c + -2);
    piVar4 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar5 = FUN_009ecf20(8);
  if ((local_20 != 0) && (piVar4 = (int *)FUN_0045b650(8), piVar4 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar3 = 1;
        goto LAB_0093a6f4;
      }
    }
    bVar3 = 0;
LAB_0093a6f4:
    if ((-(uint)bVar3 & (uint)piVar4) != 0) {
      uVar7 = FUN_004fea80("ElfTeamFight_A%02d.dds",param_2);
      iVar8 = FUN_009e9af0(uVar7);
      if (iVar8 != 0) {
        FUN_0047b5a0(iVar8);
      }
    }
  }
  if ((local_24 != 0) && (piVar4 = (int *)FUN_0045b650(8), piVar4 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar3 = 1;
        goto LAB_0093a754;
      }
    }
    bVar3 = 0;
LAB_0093a754:
    if ((-(uint)bVar3 & (uint)piVar4) != 0) {
      uVar7 = FUN_004fea80("ElfTeamFight_B%02d.dds",param_2);
      iVar8 = FUN_009e9af0(uVar7);
      if (iVar8 != 0) {
        FUN_0047b5a0(iVar8);
      }
    }
  }
  if ((uVar9 != 0) && (piVar4 = (int *)FUN_0045b650(8), piVar4 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar3 = 1;
        goto LAB_0093a7b0;
      }
    }
    bVar3 = 0;
LAB_0093a7b0:
    if ((-(uint)bVar3 & (uint)piVar4) != 0) {
      uVar7 = FUN_004fea80("ElfTeamFight_C%02d.dds",param_2);
      iVar8 = FUN_009e9af0(uVar7);
      if (iVar8 != 0) {
        FUN_0047b5a0(iVar8);
      }
    }
  }
  FUN_009ecf70(uVar5);
  ExceptionList = local_10;
  return;
}



// --- FUN_0093a820 @ 0093a820 (118 bytes) ---

void __fastcall FUN_0093a820(int param_1)

{
  char cVar1;
  undefined4 local_8;
  
  if (*(char *)(*(int *)(param_1 + 0xd8) + 0x20) == '\0') {
    local_8 = 0;
    cVar1 = FUN_006e3e40(&local_8,0x1fa3,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar1 != '\0') {
      FUN_006d1940(local_8);
    }
    FUN_009386b0(0);
    *(undefined4 *)(param_1 + 0x274) = 0;
    FUN_009cdd40(100);
    FUN_009cdba0();
    FUN_00938cc0();
  }
  return;
}



