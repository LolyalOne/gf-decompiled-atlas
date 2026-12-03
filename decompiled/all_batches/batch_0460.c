// === GrandFantasia.exe FULL DECOMPILE batch_0460.c (funcs 18361..18400 / 52225) ===

// --- FUN_008d8730 @ 008d8730 (541 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008d892f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_008d8730(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c132a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(param_1[1],20000,0x350a,"..\\ArenaScoreWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x526c,0x350e,"..\\ArenaScoreWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],21000,0x350b,"..\\ArenaScoreWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x5209,0x350c,"..\\ArenaScoreWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x520a,0x350d,"..\\ArenaScoreWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],31000,0x350f,"..\\ArenaScoreWnd.cpp");
    cVar1 = FUN_006d6e20(param_1 + 0x2b,22000,"..\\ArenaScoreWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x2b] + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
    }
    cVar1 = FUN_006d6e20(param_1 + 0x2d,0x55f1,"..\\ArenaScoreWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x2d] + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
    }
    cVar1 = FUN_006d6e20(param_1 + 0x2c,0x55f2,"..\\ArenaScoreWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x2c] + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
    }
    cVar1 = FUN_006d6e20(param_1 + 0x2e,0x5654,"..\\ArenaScoreWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x2e] + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
    }
    local_18[0] = DAT_00d71354 + -0x17c;
    local_18[1] = 0;
    (**(code **)(*param_1 + 0x1c))(local_18,0);
    param_1[0x29] = _DAT_00d7136c;
    FUN_008d7db0();
    ExceptionList = local_10;
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008d8950 @ 008d8950 (123 bytes) ---

void __fastcall FUN_008d8950(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c132b6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CNewArenaRewardWnd::CShopBuyWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0xdf,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CNewArenaRewardWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xac) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_008d89d0 @ 008d89d0 (963 bytes) ---

undefined4 __thiscall FUN_008d89d0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  undefined1 local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c132d3;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7533) {
    if (uVar1 == 0x7532) {
      local_40 = 0xd8;
      local_3c = 0xdf;
      local_38 = 0x3535;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_40);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 30000) {
      if (*(int *)(param_1 + 0xac) != 0) {
        return 1;
      }
      if (DAT_00d7768c == 0) {
        return 1;
      }
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d7c4e4 + 100))(*(int *)(param_1 + 0xa4) + 0x165);
      sVar3 = FUN_004dcc30();
      if (sVar3 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      sVar3 = *(short *)(DAT_00d7768c + 0xa8);
      (**(code **)(*DAT_00d7c4e4 + 100))(*(int *)(param_1 + 0xa4) + 0x165);
      sVar4 = FUN_004dcc30();
      if (sVar3 < sVar4) {
        local_34 = 2;
        local_30 = 0x3532;
        local_2c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
        ExceptionList = local_10;
        return 1;
      }
      iVar8 = FUN_00401370(0xd8);
      local_8 = 0;
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_008d6bf0(*(undefined4 *)(param_1 + 0xa4));
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xac) = iVar8;
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3533);
      FUN_00409770(uVar5);
      iVar8 = *DAT_00d7c4e4;
      local_8 = 1;
      fVar10 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(*(int *)(param_1 + 0xa4) + 0x160);
      local_18 = (longlong)ROUND(fVar10);
      iVar8 = (**(code **)(iVar8 + 0x18))((undefined4)local_18);
      if (iVar8 == 0) {
        puVar6 = &DAT_00c4f132;
      }
      else if (*(uint *)(iVar8 + 0xa0) < 0x10) {
        puVar6 = (undefined1 *)(iVar8 + 0x8c);
      }
      else {
        puVar6 = *(undefined1 **)(iVar8 + 0x8c);
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(*(int *)(param_1 + 0xa4) + 0x165,puVar6);
      uVar5 = FUN_004dcc30();
      FUN_004ff500(local_5c,"%ld,%s",uVar5);
      local_28 = 0;
      local_24 = 0;
      cVar2 = FUN_009d02a0(local_5c,&local_28,3,0,1,0,0,0);
      if (cVar2 == '\0') {
        (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
        *(undefined4 *)(param_1 + 0xac) = 0;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      uVar5 = FUN_005f96d0(0x127);
      uVar7 = FUN_005f96d0(0x24f);
      FUN_009ce5a0(uVar5,uVar7,0);
      FUN_009ce170();
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0x7531) {
      local_20 = 0x3ea;
      local_1c = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xdf,&local_20);
      ExceptionList = local_10;
      return 1;
    }
LAB_008d8cb0:
    if (((uVar1 != 0x2b5c) && (uVar1 != 0x2f44)) && (uVar1 != 0x332c)) {
      return 1;
    }
    ExceptionList = &local_10;
    iVar8 = FUN_009d4110();
    iVar8 = iVar8 + (uVar1 - 0x2b5c) / 1000;
    if (iVar8 < 5) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 4;
    }
    (**(code **)(*DAT_00d7c4e4 + 100))(iVar8 + 0x165);
    iVar9 = FUN_004dcc30();
    if (iVar9 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    *(int *)(param_1 + 0xa4) = iVar8;
  }
  else {
    if (uVar1 == 0x7919) {
      ExceptionList = &local_10;
      iVar8 = FUN_009d4110();
      if (iVar8 < 1) {
        ExceptionList = local_10;
        return 1;
      }
      iVar8 = FUN_009d4110();
      iVar8 = iVar8 + -1;
    }
    else {
      if (uVar1 != 0x791a) goto LAB_008d8cb0;
      ExceptionList = &local_10;
      iVar8 = FUN_009d4110();
      iVar9 = FUN_009d40b0();
      if (iVar9 <= iVar8) {
        ExceptionList = local_10;
        return 1;
      }
      iVar8 = FUN_009d4110();
      iVar8 = iVar8 + 1;
    }
    FUN_009d3fb0(iVar8);
  }
  FUN_008d7320();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008d8da0 @ 008d8da0 (46 bytes) ---

undefined4 * __thiscall FUN_008d8da0(undefined4 *param_1,byte param_2)

{
  DAT_00d77688 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d8de0 @ 008d8de0 (30 bytes) ---

undefined4 __thiscall FUN_008d8de0(undefined4 param_1,byte param_2)

{
  FUN_008d6d60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d8e10 @ 008d8e10 (46 bytes) ---

undefined4 * __thiscall FUN_008d8e10(undefined4 *param_1,byte param_2)

{
  DAT_00d7768c = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d8e50 @ 008d8e50 (30 bytes) ---

undefined4 __thiscall FUN_008d8e50(undefined4 param_1,byte param_2)

{
  FUN_008d8950();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d8e80 @ 008d8e80 (122 bytes) ---

uint __thiscall FUN_008d8e80(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_2 - 40000;
  if (uVar1 < 0x1e) {
    uVar1 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp");
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_009d4110();
      uVar1 = *(uint *)(param_1 + 0xcc);
      if (uVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(*(int *)(param_1 + 0xd0) - uVar1) >> 2;
      }
      if (param_2 + (iVar2 + -4000) * 10 < iVar3) {
        *param_3 = 1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_008d8f00 @ 008d8f00 (218 bytes) ---

undefined4 __thiscall FUN_008d8f00(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_3 - 40000U < 0x1e) {
    cVar1 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_009d4110();
      param_3 = param_3 + (iVar2 + -4000) * 10;
      if (*(int *)(param_1 + 0xcc) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
      }
      if (param_3 < iVar2) {
        piVar3 = (int *)FUN_0060f2f0(param_3);
        if (*piVar3 != 0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(*piVar3);
          if (iVar2 != 0) {
            iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(undefined4 *)(iVar2 + 0x60));
            if (*(uint *)(iVar2 + 0x18) < 0x10) {
              pcVar5 = (char *)(iVar2 + 4);
            }
            else {
              pcVar5 = *(char **)(iVar2 + 4);
            }
            pcVar4 = pcVar5;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_008d8fe0 @ 008d8fe0 (1774 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008d8fe0(int param_1)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  DWORD DVar9;
  char *pcVar10;
  undefined4 ****ppppuVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_68 [4];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_3c [12];
  int local_30;
  DWORD local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13308;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) == 0) goto LAB_008d9121;
  uVar18 = 0;
  pTVar17 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  ExceptionList = &local_10;
  uVar4 = FUN_009c0700(0x791a);
  iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
  *(int *)(param_1 + 0xb0) = iVar5;
  if (iVar5 == 0) {
    FUN_009bfc70("..\\IsleSummonWnd.cpp",0x791a);
  }
  if (*(int *)(param_1 + 0xb0) == 0) goto LAB_008d9121;
  uVar6 = FUN_009d4110();
  if (*(int *)(param_1 + 0xcc) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
  }
  uVar12 = uVar12 / 10;
  if (*(int *)(param_1 + 0xcc) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
  }
  if (uVar14 != (uVar14 / 10) * 10) {
    uVar12 = uVar12 + 1;
  }
  uVar14 = 3;
  if (uVar12 == 0) {
    uVar12 = 1;
LAB_008d90cd:
    uVar14 = uVar12;
  }
  else if (uVar12 < 3) goto LAB_008d90cd;
  if ((int)(uVar12 - uVar14) < (int)uVar6) {
    uVar6 = uVar12 - uVar14;
  }
  FUN_009d3f30(uVar12);
  FUN_009d3f70(0);
  FUN_009d4070(uVar14);
  FUN_009d3fb0(uVar6 & ((int)uVar6 < 0) - 1);
  FUN_009d42e0();
LAB_008d9121:
  iVar5 = 0;
  local_18 = 0;
  iVar7 = FUN_009d4110();
  uVar6 = iVar7 * 10;
  local_2c = iVar7 * -10 + 40000;
  while( true ) {
    if (*(int *)(param_1 + 0xcc) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
    }
    local_14 = uVar6;
    if (iVar7 <= (int)uVar6) break;
    if (0x1d < iVar5) goto LAB_008d95a6;
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar5 = local_2c + uVar6;
      uVar15 = 0;
      uVar4 = FUN_009c0700(iVar5);
      iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      *(int *)(param_1 + 0xb8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleSummonWnd.cpp",iVar5);
      }
      iVar5 = local_18;
      if (*(int *)(param_1 + 0xb8) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
        piVar8 = DAT_00d7c4e4;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        local_24 = uVar6 * 4;
        iVar7 = (**(code **)(*piVar8 + 0xbc))(*(undefined4 *)(*(int *)(param_1 + 0xcc) + local_24));
        iVar5 = local_18;
        if (iVar7 != 0) {
          FUN_009c2280(1,0);
          FUN_009c3c50(0,0,0);
          FUN_009c3970(0,0xffffffff);
          FUN_009ecf20(0x10);
          if (*(uint *)(iVar7 + 0x1c) < 0x10) {
            iVar7 = iVar7 + 8;
          }
          else {
            iVar7 = *(int *)(iVar7 + 8);
          }
          uVar4 = FUN_004fea80(&DAT_00c46f74,iVar7,&DAT_00c74dd8);
          local_1c = FUN_00455150(uVar4);
          local_8 = 0;
          local_28 = FUN_009bbd10(&local_1c,1);
          iVar5 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            local_20 = (uint)*(ushort *)(local_1c + -2);
            piVar8 = (int *)(local_1c + -8);
            LOCK();
            iVar7 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar7 == 2) {
              FUN_00401000();
              FUN_00455030(iVar5,local_20);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          local_30 = *(int *)(param_1 + 0xc0);
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= uVar6)) {
            FUN_004dd294();
          }
          piVar8 = (int *)FUN_0062a180(local_3c,*(int *)(param_1 + 0xcc) + local_24);
          if ((*piVar8 == 0) || (*piVar8 != param_1 + 0xbc)) {
            FUN_004dd294();
          }
          if (piVar8[1] != local_30) {
            FUN_009c2280(0,1);
            uVar6 = local_14;
            if ((*(int *)(param_1 + 0xcc) == 0) ||
               ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) =
                 *(undefined4 *)(*(int *)(param_1 + 0xcc) + uVar6 * 4);
            if (*(uint *)(param_1 + 0xd8) == uVar6) {
              FUN_009c3970(1,1);
            }
          }
          if (local_28 != 0) {
            FUN_009c4920(local_28);
            uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar4);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar6 = local_14;
          iVar5 = local_18;
        }
      }
    }
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 1;
    local_18 = iVar5;
  }
  if (iVar5 < 0x1e) {
    iVar7 = iVar5 + 40000;
    local_14 = 0x1e - iVar5;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CSlot::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        local_18 = iVar7;
        uVar4 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xb8) = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\IsleSummonWnd.cpp",iVar7);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_009c1f20();
          *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
          FUN_009c3970(0,0xffffffff);
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 2;
          iVar7 = FUN_009bbd10(&local_1c,1);
          iVar5 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            local_28 = (uint)*(ushort *)(local_1c + -2);
            piVar8 = (int *)(local_1c + -8);
            LOCK();
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              local_2c = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar3 = local_2c;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(iVar5,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar7 != 0) {
            FUN_009c4920(iVar7);
            uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 3;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar4);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          iVar7 = local_18;
        }
      }
      iVar7 = iVar7 + 1;
      local_14 = local_14 - 1;
      local_18 = iVar7;
    } while (local_14 != 0);
  }
LAB_008d95a6:
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x4e21);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleSummonWnd.cpp",0x4e21);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3513);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar13 = (char *)(iVar5 + 4);
      }
      else {
        pcVar13 = *(char **)(iVar5 + 4);
      }
      local_50 = 0xf;
      local_54 = 0;
      local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
      pcVar10 = pcVar13;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar13,(int)pcVar10 - (int)(pcVar13 + 1));
      local_8 = 4;
      if (*(int *)(param_1 + 0xcc) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
      }
      FUN_004ff500(local_68,"%lu,%lu",*(undefined4 *)(param_1 + 0xc4),iVar5);
      ppppuVar11 = (undefined4 ****)local_64[0];
      if (local_50 < 0x10) {
        ppppuVar11 = local_64;
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar11,DAT_00d44290,1);
      if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d96e0 @ 008d96e0 (529 bytes) ---

undefined4 __thiscall FUN_008d96e0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7919) {
    if (uVar1 == 31000) {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      iVar3 = iVar3 + -1;
LAB_008d98d7:
      FUN_009d3fb0(iVar3);
      FUN_008d8fe0();
      return 1;
    }
    if (uVar1 == 30000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xdc,&local_c);
      return 1;
    }
    if (uVar1 == 0x7531) {
      local_18 = 0xd8;
      local_14 = 0xdc;
      local_10 = 0x3503;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x7919) {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      iVar3 = iVar3 + 1;
      goto LAB_008d98d7;
    }
    if (uVar1 == 32000) {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      cVar2 = FUN_006e3e40((int *)(param_1 + 0xb8),*(int *)(param_1 + 0xd8) + (4000 - iVar3) * 10,
                           "..\\IsleSummonWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
      if (iVar3 == 0) {
        return 1;
      }
      FUN_0063c570(iVar3);
      return 1;
    }
  }
  if ((((uVar1 - 40000 < 0x1e) &&
       (cVar2 = FUN_006e3e40(param_1 + 0xb8,uVar1,"..\\IsleSummonWnd.cpp"), cVar2 != '\0')) &&
      (cVar2 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp"), cVar2 != '\0')) &&
     (*(int *)(*(int *)(param_1 + 0xb8) + 0x1c) != 0)) {
    iVar3 = FUN_009d4110();
    *(uint *)(param_1 + 0xd8) = uVar1 + (iVar3 + -4000) * 10;
    FUN_008d8fe0();
    return 1;
  }
  return 1;
}



// --- FUN_008d9900 @ 008d9900 (150 bytes) ---

undefined4 __thiscall FUN_008d9900(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 40000U < 0x1e) {
    cVar2 = FUN_006e3e40(param_1 + 0xb8,iVar1,"..\\IsleSummonWnd.cpp");
    if (cVar2 != '\0') {
      cVar2 = FUN_0070b400(param_1 + 0xb0,0x791a,"..\\IsleSummonWnd.cpp");
      if ((cVar2 != '\0') && (iVar3 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), iVar3 != 0)) {
        FUN_0063c570(iVar3);
        iVar3 = FUN_009d4110();
        *(int *)(param_1 + 0xd8) = iVar1 + (iVar3 + -4000) * 10;
        FUN_008d8fe0();
      }
      return 1;
    }
  }
  return 1;
}



// --- FUN_008d99a0 @ 008d99a0 (29 bytes) ---

undefined4 FUN_008d99a0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x791a) {
    FUN_008d8fe0();
  }
  return 1;
}



// --- FUN_008d99c0 @ 008d99c0 (146 bytes) ---

undefined4 __thiscall FUN_008d99c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x791a);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleSummonWnd.cpp",0x791a);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      iVar2 = FUN_009d4110();
      FUN_009d3fb0(iVar2 - param_2 / 3);
      FUN_008d8fe0();
    }
  }
  return 1;
}



// --- FUN_008d9a60 @ 008d9a60 (340 bytes) ---

undefined4 __thiscall FUN_008d9a60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_14 [12];
  int local_8;
  
  local_8 = param_1;
  if (*param_2 == 0x155) {
    iVar1 = param_2[1];
    if (iVar1 != 0) {
      FUN_00602fb0();
      for (uVar4 = 0;
          (piVar2 = DAT_00d7c4e4, iVar3 = *(int *)(iVar1 + 0x48), iVar3 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar1 + 0x4c) - iVar3 >> 3))); uVar4 = uVar4 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar1 + 0x4c) - iVar3 >> 3) <= uVar4)) {
          FUN_004dd294();
        }
        iVar3 = (**(code **)(*piVar2 + 0xbc))(*(undefined4 *)(*(int *)(iVar1 + 0x48) + uVar4 * 8));
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x58) != 0)) {
          if ((*(int *)(iVar1 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) >> 3) <= uVar4)) {
            FUN_004dd294();
          }
          FUN_0062b350(local_14,*(int *)(iVar1 + 0x48) + uVar4 * 8);
        }
        param_1 = local_8;
      }
      uVar4 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0xcc);
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= uVar4)) break;
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        FUN_0062b350(local_14,*(int *)(param_1 + 0xcc) + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 5);
      FUN_008d8fe0();
    }
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_008d9bc0 @ 008d9bc0 (188 bytes) ---

undefined4 * __fastcall FUN_008d9bc0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13336;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CIsleSummonWnd::vftable;
  iVar1 = FUN_006ced20();
  param_1[0x30] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0xdc);
  if (DAT_00d776b0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleSummonWnd!","UI.log",
                 "..\\IsleSummonWnd.cpp",0x2d);
  }
  DAT_00d776b0 = param_1;
  param_1[0x36] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008d9c80 @ 008d9c80 (121 bytes) ---

void __fastcall FUN_008d9c80(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13348;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CIsleSummonWnd::vftable;
  DAT_00d776b0 = 0;
  local_8 = 0;
  local_14 = param_1;
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  FUN_0062b4d0(local_1c,param_1 + 0x2f,*(undefined4 *)param_1[0x30],param_1 + 0x2f,
               (undefined4 *)param_1[0x30]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x30]);
}



// --- FUN_008d9d30 @ 008d9d30 (563 bytes) ---

void __thiscall FUN_008d9d30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined1 local_3c [12];
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13362;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar7 = FUN_009c0090(param_2);
  if (cVar7 != '\0') {
    local_8 = 0;
    param_2._3_1_ = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3512,"..\\IsleSummonWnd.cpp");
    param_2._3_1_ = param_2._3_1_ & 1;
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),32000,0x9e,"..\\IsleSummonWnd.cpp");
    local_2c = (undefined4 *)FUN_00b28680();
    *(undefined1 *)((int)local_2c + 0x15) = 1;
    local_2c[1] = local_2c;
    *local_2c = local_2c;
    local_2c[2] = local_2c;
    local_28 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_1c = (undefined1 *)FUN_00b242b0();
    local_18 = (undefined4 *)**(int **)((int)local_1c + 4);
    while( true ) {
      puVar3 = local_18;
      puVar5 = local_1c;
      iVar9 = FUN_00b242b0();
      iVar10 = *(int *)(iVar9 + 4);
      if ((puVar5 == (undefined1 *)0x0) || (puVar5 != (undefined1 *)iVar9)) {
        FUN_004dd294();
      }
      if (puVar3 == (undefined4 *)iVar10) break;
      if (puVar5 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (puVar3 == (undefined4 *)*(int *)((int)puVar5 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)((int)puVar3 + 0x10) + 0x58) != 0) {
        if (puVar3 == (undefined4 *)*(int *)((int)puVar5 + 4)) {
          FUN_004dd294();
        }
        uVar1 = *(undefined4 *)(*(int *)((int)puVar3 + 0x10) + 0x44);
        if (puVar3 == (undefined4 *)*(int *)((int)puVar5 + 4)) {
          FUN_004dd294();
        }
        local_24 = *(undefined4 *)(*(int *)((int)puVar3 + 0x10) + 0x58);
        local_20 = uVar1;
        FUN_00b57430(local_3c,&local_24);
      }
      FUN_00b36cd0();
    }
    local_18 = (undefined4 *)*local_2c;
    local_1c = local_30;
    while( true ) {
      puVar6 = local_18;
      puVar5 = local_1c;
      puVar3 = local_2c;
      if ((local_1c == (undefined1 *)0x0) || (local_1c != local_30)) {
        FUN_004dd294();
      }
      if (puVar6 == puVar3) break;
      if (puVar5 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (puVar6 == *(undefined4 **)(puVar5 + 4)) {
        FUN_004dd294();
      }
      uVar2 = *(uint *)(local_14 + 0xcc);
      iVar10 = local_14 + 200;
      if ((uVar2 == 0) ||
         ((uint)((int)(*(int *)(local_14 + 0xd4) - uVar2) >> 2) <=
          (uint)((int)(*(int *)(local_14 + 0xd0) - uVar2) >> 2))) {
        uVar4 = *(uint *)(local_14 + 0xd0);
        if (uVar4 < uVar2) {
          FUN_004dd294();
        }
        FUN_006c7090(&local_24,iVar10,uVar4,puVar6 + 4);
        FUN_00b36cd0();
      }
      else {
        puVar3 = *(undefined4 **)(local_14 + 0xd0);
        *puVar3 = puVar6[4];
        *(undefined4 **)(local_14 + 0xd0) = puVar3 + 1;
        FUN_00b36cd0();
      }
    }
    if ((param_2._3_1_ & bVar8) != 0) {
      FUN_009bfcb0();
    }
    local_8 = local_8 & 0xffffff00;
    FUN_00b2a000(&local_24,local_30,*local_2c,local_30,local_2c);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008d9fa0 @ 008d9fa0 (30 bytes) ---

undefined4 __thiscall FUN_008d9fa0(undefined4 param_1,byte param_2)

{
  FUN_008d9c80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008d9fd0 @ 008d9fd0 (73 bytes) ---

undefined4 FUN_008d9fd0(int param_1,undefined4 *param_2)

{
  if (param_1 == 3000) {
    *param_2 = 2;
    return 1;
  }
  if (((param_1 < 0xbb9) || (0xbbd < param_1)) && (4 < param_1 - 0xfa1U)) {
    return 0;
  }
  *param_2 = 1;
  return 1;
}



// --- FUN_008da020 @ 008da020 (112 bytes) ---

void __thiscall FUN_008da020(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x154) != 0) && (*(int *)(param_1 + 0x158) != 0)) {
    FUN_009cd840(0);
    FUN_009cd770(100);
    FUN_009cdd40(param_2);
    iVar1 = **(int **)(param_1 + 0x158);
    uVar2 = FUN_004fea80(&DAT_00c48228,param_2,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  return;
}



// --- FUN_008da090 @ 008da090 (119 bytes) ---

void __thiscall FUN_008da090(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x15c) != 0) && (*(int *)(param_1 + 0x160) != 0)) {
    FUN_009cd840(0);
    FUN_009cd770(100);
    FUN_009cdd40(100 - param_2);
    iVar1 = **(int **)(param_1 + 0x160);
    uVar2 = FUN_004fea80(&DAT_00c48228,param_2,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  return;
}



// --- FUN_008da110 @ 008da110 (99 bytes) ---

void __thiscall
FUN_008da110(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x20c) + (param_6 * 0x40 + param_5) * 4);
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



// --- FUN_008da180 @ 008da180 (166 bytes) ---

void FUN_008da180(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = _rand();
  iVar1 = iVar1 % 3 + 1;
  if (param_1 == 1) {
    *param_2 = iVar1;
    param_2[1] = iVar1;
  }
  else if (param_1 == 2) {
    if (iVar1 == 1) {
      *param_2 = 1;
      param_2[1] = 3;
      return;
    }
    if (iVar1 == 2) {
      *param_2 = 2;
      param_2[1] = 1;
      return;
    }
    if (iVar1 == 3) {
      *param_2 = 3;
      param_2[1] = 2;
      return;
    }
  }
  else if (param_1 == 3) {
    if (iVar1 == 1) {
      *param_2 = 3;
      param_2[1] = 1;
      return;
    }
    if (iVar1 == 2) {
      *param_2 = 1;
      param_2[1] = 2;
      return;
    }
    if (iVar1 == 3) {
      *param_2 = 2;
      param_2[1] = 3;
      return;
    }
  }
  return;
}



// --- FUN_008da230 @ 008da230 (114 bytes) ---

undefined4 __thiscall FUN_008da230(int param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  
  switch(param_3) {
  case 1:
    *param_2 = 0x43;
    return 1;
  case 2:
    *param_2 = 0x4b;
    return 1;
  case 3:
    *param_2 = 0x8b;
    return 1;
  case 4:
    *param_2 = 0xb9;
    return 1;
  case 5:
    break;
  default:
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 == 0) {
    iVar1 = 0x7a;
  }
  *param_2 = iVar1;
  return 1;
}



// --- FUN_008da2c0 @ 008da2c0 (313 bytes) ---

void __thiscall FUN_008da2c0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((char)param_2 == '\0') {
    iVar1 = *(int *)(param_1 + 0x11c);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) != 0) {
        (**(code **)(**(int **)(param_1 + 0x120) + 0x8c))
                  (&param_2,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8));
        if (param_2 != (int *)0x0) {
          LOCK();
          iVar1 = param_2[1] + -1;
          param_2[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*param_2 + 4))();
          }
        }
        FUN_009c0a70(*(undefined4 *)(param_1 + 0x124));
        *(undefined4 *)(param_1 + 0x124) = 0;
      }
      if (*(undefined4 **)(param_1 + 0x11c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x11c))(1);
        *(undefined4 *)(param_1 + 0x11c) = 0;
      }
    }
    uVar3 = 0x7d7;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x104);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) != 0) {
        (**(code **)(**(int **)(param_1 + 0x108) + 0x8c))
                  (&param_2,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8));
        if (param_2 != (int *)0x0) {
          LOCK();
          iVar1 = param_2[1] + -1;
          param_2[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*param_2 + 4))();
          }
        }
        FUN_009c0a70(*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x10c) = 0;
      }
      if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
        *(undefined4 *)(param_1 + 0x104) = 0;
      }
    }
    uVar3 = 0x7d6;
  }
  param_2 = (int *)0x0;
  cVar2 = FUN_006d6e20(&param_2,uVar3,"..\\ElfFightKingWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*param_2 + 0x4c))();
  }
  return;
}



// --- FUN_008da400 @ 008da400 (242 bytes) ---

void __fastcall FUN_008da400(int *param_1)

{
  int iVar1;
  int *local_8;
  
  iVar1 = param_1[0x4d];
  local_8 = param_1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      (**(code **)(*(int *)param_1[0x4f] + 0x8c))
                (&local_8,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8));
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
    if ((undefined4 *)param_1[0x4d] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x4d])(1);
      param_1[0x4d] = 0;
    }
  }
  iVar1 = param_1[0x4e];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      (**(code **)(*(int *)param_1[0x4f] + 0x8c))
                (&local_8,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8));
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
    if ((undefined4 *)param_1[0x4e] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x4e])(1);
      param_1[0x4e] = 0;
    }
  }
  if (param_1[0x50] != 0) {
    FUN_009c0a70(param_1[0x50]);
    param_1[0x50] = 0;
  }
  return;
}



// --- FUN_008da500 @ 008da500 (327 bytes) ---

void __thiscall FUN_008da500(int param_1,char param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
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
  uVar1 = (uint)(param_2 != '\0');
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(uVar1 + 0x1964);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",uVar1 + 0x1964);
    }
    else {
      (**(code **)(*piVar3 + 0x38))
                (CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,local_10))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(uVar1 + 0x196e);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",uVar1 + 0x196e);
    }
    else {
      (**(code **)(*piVar3 + 0x38))
                (CONCAT13(uStack_c,CONCAT12(uStack_d,CONCAT11(uStack_e,uStack_f))));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(uVar1 + 0x1978);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",uVar1 + 0x1978);
    }
    else {
      (**(code **)(*piVar3 + 0x38))
                (CONCAT13(uStack_b,CONCAT12(uStack_c,CONCAT11(uStack_d,uStack_e))));
    }
  }
  return;
}



// --- FUN_008da650 @ 008da650 (290 bytes) ---

void __thiscall FUN_008da650(int param_1,int param_2,int param_3,undefined4 param_4)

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
  puStack_c = &LAB_00c13378;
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
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",uVar6);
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



// --- FUN_008da780 @ 008da780 (948 bytes) ---

void __thiscall FUN_008da780(int param_1,int param_2,int *param_3)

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
  
  piVar3 = (int *)(param_1 + 0x20c);
  local_10 = piVar3;
  if (*(int *)(param_1 + 0x20c) == 0) {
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



// --- FUN_008dab40 @ 008dab40 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008dab40(int param_1,undefined4 param_2,undefined4 *param_3)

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



// --- FUN_008dabe0 @ 008dabe0 (118 bytes) ---

void FUN_008dabe0(int param_1,int param_2)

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



// --- FUN_008dac60 @ 008dac60 (123 bytes) ---

undefined4 FUN_008dac60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0x157c) {
    return 0;
  }
  param_1 = 0;
  cVar1 = FUN_0070b390(&param_1,0x803,"..\\ElfFightKingWnd.cpp");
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



// --- FUN_008dace0 @ 008dace0 (360 bytes) ---

void FUN_008dace0(undefined4 param_1,undefined4 *param_2,LPCSTR param_3,undefined4 *param_4,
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



// --- FUN_008dae50 @ 008dae50 (218 bytes) ---

void __fastcall FUN_008dae50(int param_1)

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
    uVar2 = FUN_009c0700(0x803);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",0x803);
    }
    else {
      local_8 = 0;
      cVar1 = FUN_0070b400(&local_8,0x157c,"..\\ElfFightKingWnd.cpp");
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



// --- FUN_008daf30 @ 008daf30 (278 bytes) ---

void FUN_008daf30(int param_1,int *param_2)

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
              goto LAB_008dafc0;
            }
          }
          bVar3 = 0;
LAB_008dafc0:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                bVar3 = 1;
                goto LAB_008daff5;
              }
            }
            bVar3 = 0;
LAB_008daff5:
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
            FUN_008daf30(-(uint)bVar3 & (uint)piVar2,param_2);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



// --- FUN_008db050 @ 008db050 (826 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008db050(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  piVar2 = DAT_00d6fcd8;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*DAT_00d6fcd8 + 0x60))(&local_2c);
  local_1c = _DAT_00ca732c;
  local_18 = _DAT_00ca7328;
  local_14 = _DAT_00c60430;
  local_10 = 0x3f800000;
  (**(code **)(*piVar2 + 0x58))(&local_1c);
  if (param_1[0x41] != 0) {
    (**(code **)(**(int **)(param_1[0x41] + 0xc) + 8))(_DAT_00d7136c);
  }
  if (param_1[0x47] != 0) {
    (**(code **)(**(int **)(param_1[0x47] + 0xc) + 8))(_DAT_00d7136c);
  }
  if (param_1[0x4d] != 0) {
    (**(code **)(**(int **)(param_1[0x4d] + 0xc) + 8))(_DAT_00d7136c);
  }
  if (param_1[0x4e] != 0) {
    (**(code **)(**(int **)(param_1[0x4e] + 0xc) + 8))(_DAT_00d7136c);
  }
  if (((param_1[0x44] != 0) && (param_1[0x45] != 0)) && (param_1[0x42] != 0)) {
    (*(code *)**(undefined4 **)param_1[0x44])(param_1[0x45],param_1[0x42]);
    FUN_0045b590(_DAT_00d7136c);
  }
  if (((param_1[0x4a] != 0) && (param_1[0x4b] != 0)) && (param_1[0x48] != 0)) {
    (*(code *)**(undefined4 **)param_1[0x4a])(param_1[0x4b],param_1[0x48]);
    FUN_0045b590(_DAT_00d7136c);
  }
  if (((param_1[0x51] != 0) && (param_1[0x52] != 0)) && (param_1[0x4f] != 0)) {
    (*(code *)**(undefined4 **)param_1[0x51])(param_1[0x52],param_1[0x4f]);
    FUN_0045b550(_DAT_00d7136c,1);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  iVar3 = param_1[0x4d];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
    local_1c = *(undefined4 *)(iVar3 + 0x54);
    local_18 = *(undefined4 *)(iVar3 + 0x58);
    local_14 = *(undefined4 *)(iVar3 + 0x5c);
    local_10 = 0;
    FUN_008daf30(iVar3,&local_1c);
    iVar1 = *piVar2;
    iVar3 = FUN_004dcc30();
    local_8 = piVar2[1] + 0x40;
    local_c = (iVar1 - iVar3) + 0x20;
    iVar3 = param_1[0x74] / 2 + -0x70 + iVar1;
    if (local_c < iVar3) {
      local_c = iVar3;
    }
    iVar3 = (iVar1 - param_1[0x73] / 2) + 0x20;
    if (iVar3 < local_c) {
      local_c = iVar3;
    }
    (**(code **)(*(int *)param_1[0x59] + 0x10))(&local_c);
    if (*(int *)(*(int *)(param_1[0x4d] + 0xc) + 4) != 0) {
      FUN_00416e00(_DAT_00d7136c);
    }
  }
  iVar3 = param_1[0x4e];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
    local_1c = *(undefined4 *)(iVar3 + 0x54);
    local_18 = *(undefined4 *)(iVar3 + 0x58);
    local_14 = *(undefined4 *)(iVar3 + 0x5c);
    local_10 = 0;
    FUN_008daf30(iVar3,&local_1c);
    iVar1 = *piVar2;
    iVar3 = FUN_004dcc30();
    local_8 = piVar2[1] + 0x40;
    local_c = (iVar1 - iVar3) + 0x20;
    iVar3 = (iVar1 - param_1[0x73] / 2) + 0xb8;
    if (iVar3 < local_c) {
      local_c = iVar3;
    }
    iVar1 = param_1[0x74] / 2 + 0x20 + iVar1;
    if (local_c < iVar1) {
      local_c = iVar1;
    }
    (**(code **)(*(int *)param_1[0x5a] + 0x10))(&local_c);
    if (*(int *)(*(int *)(param_1[0x4e] + 0xc) + 4) != 0) {
      FUN_00416e00(_DAT_00d7136c);
    }
  }
  return;
}



// --- FUN_008db390 @ 008db390 (161 bytes) ---

undefined4 __thiscall FUN_008db390(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 4);
    if (uVar2 < 0x1397) {
      if ((uVar2 < 0x1395) && (uVar2 != 0x803)) {
        return 1;
      }
    }
    else if (uVar2 != 0x157c) {
      return 1;
    }
    local_8 = 0;
    cVar3 = FUN_0070b390(&local_8,0x803,"..\\ElfFightKingWnd.cpp");
    if (cVar3 != '\0') {
      if (0 < param_2) {
        FUN_009c77b0(param_2);
        FUN_008dae50();
        return 1;
      }
      FUN_009c7b70(-param_2);
      FUN_008dae50();
    }
  }
  return 1;
}



// --- FUN_008db440 @ 008db440 (497 bytes) ---

undefined4 __thiscall FUN_008db440(int param_1,undefined4 *param_2,int *param_3,short param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c133a7;
  local_10 = ExceptionList;
  iVar8 = 0;
  iVar9 = (int)param_4;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CPicture::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(iVar9);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ElfFightKingWnd.cpp",iVar9);
    }
    else {
      FUN_005f33b0();
      iVar6 = *(int *)(iVar5 + 8);
      iVar6 = FUN_009f7a50(*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc),
                           *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10),0);
      *param_3 = iVar6;
      if (iVar6 != 0) {
        iVar6 = FUN_00401370(0x6c);
        local_8 = 0;
        if (iVar6 != 0) {
          iVar8 = FUN_009d7f60(0xffffffff);
        }
        local_8 = 0xffffffff;
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar5 + 8);
          iVar1 = *(int *)(iVar6 + 0x18);
          iVar2 = *(int *)(iVar6 + 0x10);
          *(int *)(iVar8 + 0x14) =
               *(int *)(iVar8 + 0xc) + (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc));
          *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x10) + (iVar1 - iVar2);
          *(int *)(iVar8 + 4) = iVar9;
          iVar9 = FUN_00401370(0x3c);
          local_8 = 1;
          if (iVar9 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)FUN_009c0d00(param_1);
          }
          local_8 = 0xffffffff;
          *param_2 = piVar7;
          if ((piVar7 != (int *)0x0) &&
             (cVar3 = (**(code **)(*piVar7 + 0x30))(iVar8), cVar3 != '\0')) {
            FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
            iVar8 = FUN_004d95b0(0x38);
            local_8 = 2;
            if (iVar8 == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = FUN_004608b0();
            }
            local_8 = 0xffffffff;
            if (iVar8 != 0) {
              FUN_0047b5a0(*param_3);
              FUN_0045c070(iVar8);
              FUN_0045b9f0();
              (**(code **)(*(int *)*param_2 + 0xc))(*(int *)(iVar5 + 8) + 0xc);
              FUN_009c0d50(*param_2,1);
              ExceptionList = local_10;
              return 1;
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008db640 @ 008db640 (709 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008db640(undefined4 param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *_Dst;
  undefined8 uVar8;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c133b9;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  ExceptionList = &local_10;
  uVar4 = FUN_009f6dc0(3);
  local_2c = 0x100;
  local_28 = 0x80;
  local_24 = 8;
  local_20 = 8;
  uVar8 = FUN_009f32a0(uVar4,param_1);
  local_18 = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  param_2 = (int *)FUN_0045b650(8);
  if (param_2 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar2 = 1;
        goto LAB_008db6e0;
      }
    }
    bVar2 = 0;
LAB_008db6e0:
    param_2 = (int *)(-(uint)bVar2 & (uint)param_2);
    if (param_2 != (int *)0x0) goto LAB_008db702;
  }
  param_2 = (int *)FUN_009f3360(0x100,0x80,1);
LAB_008db702:
  if (iVar5 < 0xd) {
    local_1c = 0x1e;
  }
  else if (iVar5 < 0x62) {
    local_1c = iVar5 + 0x12;
  }
  else if (iVar5 < 0x2a2) {
    local_1c = 0x73;
  }
  else if (iVar5 < 0x42a) {
    uVar7 = iVar5 / 7 & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    local_1c = (iVar5 / 7 - uVar7) + 0x1b;
  }
  else {
    local_1c = 0xab;
  }
  if (iVar5 < 0x62) {
    local_18 = 0x26;
  }
  else if (iVar5 < 0xc2) {
    local_18 = 0x34;
  }
  else if (iVar5 < 0x122) {
    local_18 = 0x42;
  }
  else if (iVar5 < 0x182) {
    local_18 = 0x50;
  }
  else if (iVar5 < 0x1e2) {
    local_18 = 0x5e;
  }
  else {
    local_18 = ((0x241 < iVar5) - 1 & 0xfffffff2) + 0x7a;
  }
  if ((**(int **)((int)param_2 + 0x24) == 0) ||
     (piVar1 = *(int **)(**(int **)((int)param_2 + 0x24) + 8), piVar1 == (int *)0x0)) {
    uVar7 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_008db814;
      }
    }
    bVar2 = 0;
LAB_008db814:
    uVar7 = -(uint)bVar2 & (uint)piVar1;
  }
  iVar5 = *(int *)(uVar7 + 0x44);
  *(undefined1 *)(uVar7 + 0x48) = 0;
  _Dst = (void *)FUN_0046fec0(0,0,0,0);
  _memset(_Dst,0,*(size_t *)(*(int *)(iVar5 + 0x5c) + *(int *)(iVar5 + 0x60) * 4));
  FUN_008da780(_Dst,&local_1c);
  iVar5 = local_1c;
  FUN_008dace0(param_2,&local_2c,param_1,&local_24,local_1c + -0x10);
  FUN_009d7930();
  local_3c = (float)(iVar5 + -0x100) * _DAT_00c468a4;
  local_8 = 0;
  local_38 = (float)(local_18 + -0x80);
  local_34 = local_3c + _DAT_00c940a4;
  local_30 = (float)(local_18 + -0x80) + _DAT_00c8d29c;
  FUN_009c4920(param_2);
  (**(code **)(*piVar3 + 0x34))(&local_3c);
  (**(code **)(*piVar3 + 0x38))(1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return iVar5;
}



