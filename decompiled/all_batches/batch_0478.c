// === GrandFantasia.exe FULL DECOMPILE batch_0478.c (funcs 19081..19120 / 52225) ===

// --- FUN_009174d0 @ 009174d0 (400 bytes) ---

undefined4 __thiscall FUN_009174d0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c156a8;
  local_10 = ExceptionList;
  if (param_3 - 41000U < 0x1e) {
    ExceptionList = &local_10;
    iVar2 = FUN_009d4110();
    param_3 = param_3 + (iVar2 + -0x1004) * 10;
    if (*(int *)(param_1 + 0xcc) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
    }
    if (param_3 < iVar2) {
      piVar3 = (int *)FUN_0060f2f0(param_3);
      if (*piVar3 != 0) {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*piVar3);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0x28) < 0x10) {
            iVar4 = iVar2 + 0x14;
          }
          else {
            iVar4 = *(int *)(iVar2 + 0x14);
          }
          FUN_00409840(iVar4);
          local_8 = 0;
          iVar4 = FUN_00535f10(0,local_18,&DAT_00c4f132,0);
          if (iVar4 == 0) {
            if (*(uint *)(iVar2 + 0x44) < 0x10) {
              pcVar6 = (char *)(iVar2 + 0x30);
            }
            else {
              pcVar6 = *(char **)(iVar2 + 0x30);
            }
            pcVar7 = pcVar6;
            do {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            iVar2 = (int)pcVar7 - (int)(pcVar6 + 1);
          }
          else {
            if (*(uint *)(iVar2 + 0x44) < 0x10) {
              iVar4 = iVar2 + 0x30;
            }
            else {
              iVar4 = *(int *)(iVar2 + 0x30);
            }
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2502);
            if (*(uint *)(iVar5 + 0x18) < 0x10) {
              iVar5 = iVar5 + 4;
            }
            else {
              iVar5 = *(int *)(iVar5 + 4);
            }
            if (*(uint *)(iVar2 + 0x28) < 0x10) {
              iVar2 = iVar2 + 0x14;
            }
            else {
              iVar2 = *(int *)(iVar2 + 0x14);
            }
            pcVar6 = (char *)FUN_004fea80("%s%s%s",iVar2,iVar5,iVar4);
            pcVar7 = pcVar6;
            do {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            iVar2 = (int)pcVar7 - (int)(pcVar6 + 1);
          }
          FUN_004096a0(pcVar6,iVar2);
          if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_28);
          }
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00917670 @ 00917670 (1778 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00917670(int param_1)

{
  char cVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  DWORD DVar8;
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
  undefined4 ***local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_3c [12];
  int local_30;
  DWORD local_2c;
  uint local_28;
  DWORD local_24;
  int local_20;
  DWORD local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c156e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) == 0) goto LAB_009177b1;
  uVar18 = 0;
  pTVar17 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  ExceptionList = &local_10;
  uVar3 = FUN_009c0700(0x520a);
  iVar4 = ___RTDynamicCast(uVar3,uVar15,pTVar16,pTVar17,uVar18);
  *(int *)(param_1 + 0xb0) = iVar4;
  if (iVar4 == 0) {
    FUN_009bfc70("..\\IsleElfViewWnd.cpp",0x520a);
  }
  if (*(int *)(param_1 + 0xb0) == 0) goto LAB_009177b1;
  uVar5 = FUN_009d4110();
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
LAB_0091775d:
    uVar14 = uVar12;
  }
  else if (uVar12 < 3) goto LAB_0091775d;
  if ((int)(uVar12 - uVar14) < (int)uVar5) {
    uVar5 = uVar12 - uVar14;
  }
  FUN_009d3f30(uVar12);
  FUN_009d3f70(0);
  FUN_009d4070(uVar14);
  FUN_009d3fb0(uVar5 & ((int)uVar5 < 0) - 1);
  FUN_009d42e0();
LAB_009177b1:
  iVar4 = 0;
  local_18 = 0;
  iVar6 = FUN_009d4110();
  uVar5 = iVar6 * 10;
  local_20 = iVar6 * -10 + 41000;
  while( true ) {
    if (*(int *)(param_1 + 0xcc) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
    }
    local_14 = uVar5;
    if (iVar6 <= (int)uVar5) break;
    if (0x1d < iVar4) goto LAB_00917ba2;
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar4 = local_20 + uVar5;
      uVar15 = 0;
      uVar3 = FUN_009c0700(iVar4);
      iVar6 = ___RTDynamicCast(uVar3,uVar15,pTVar16,pTVar17,uVar18);
      *(int *)(param_1 + 0xb8) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\IsleElfViewWnd.cpp",iVar4);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c3c50(0,0,0);
        FUN_009ecf20(0x10);
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        uVar3 = FUN_004fea80("%s%03d%s",&DAT_00c9b890,
                             *(undefined4 *)(*(int *)(param_1 + 0xcc) + uVar5 * 4),&DAT_00c74dd8);
        local_1c = FUN_00455150(uVar3);
        local_8 = 0;
        iVar4 = FUN_009bbd10(&local_1c,1);
        local_8 = 0xffffffff;
        local_2c = local_1c;
        if (local_1c != 0) {
          local_28 = (uint)*(ushort *)(local_1c - 2);
          piVar7 = (int *)(local_1c - 8);
          LOCK();
          iVar6 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar6 == 2) {
            local_24 = GetCurrentThreadId();
            do {
              DVar8 = 0;
              LOCK();
              DVar9 = local_24;
              if (DAT_00d5a270 != 0) {
                DVar8 = DAT_00d5a270;
                DVar9 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar9;
              UNLOCK();
            } while (DVar8 != 0);
            FUN_00455030(local_2c,local_28);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar4 != 0) {
          FUN_009c4920(iVar4);
          uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 1;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        local_30 = *(int *)(param_1 + 0xc0);
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        piVar7 = (int *)FUN_0062a180(local_3c,*(int *)(param_1 + 0xcc) + uVar5 * 4);
        if ((*piVar7 == 0) || (*piVar7 != param_1 + 0xbc)) {
          FUN_004dd294();
        }
        FUN_009c2280(piVar7[1] == local_30,piVar7[1] != local_30);
        FUN_009ecf70(DAT_00d4499c);
        uVar5 = local_14;
      }
    }
    uVar5 = uVar5 + 1;
    iVar4 = local_18 + 1;
    local_18 = iVar4;
  }
  if (iVar4 < 0x1e) {
    iVar6 = iVar4 + 41000;
    local_14 = 0x1e - iVar4;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CSlot::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        local_18 = iVar6;
        uVar3 = FUN_009c0700(iVar6);
        iVar4 = ___RTDynamicCast(uVar3,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xb8) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\IsleElfViewWnd.cpp",iVar6);
        }
        if (*(int *)(param_1 + 0xb8) != 0) {
          FUN_009c1f20();
          FUN_009ecf20(0xd);
          local_1c = FUN_00455150("Slot32.dds");
          local_8 = 2;
          iVar4 = FUN_009bbd10(&local_1c,1);
          DVar8 = local_1c;
          local_8 = 0xffffffff;
          if (local_1c != 0) {
            local_28 = (uint)*(ushort *)(local_1c - 2);
            piVar7 = (int *)(local_1c - 8);
            LOCK();
            iVar6 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              local_2c = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar2 = local_2c;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar2 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar2;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(DVar8,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar4 != 0) {
            FUN_009c4920(iVar4);
            uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 3;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          iVar6 = local_18;
        }
      }
      iVar6 = iVar6 + 1;
      local_14 = local_14 - 1;
      local_18 = iVar6;
    } while (local_14 != 0);
  }
LAB_00917ba2:
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar3 = FUN_009c0700(0x7532);
    iVar4 = ___RTDynamicCast(uVar3,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa8) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\IsleElfViewWnd.cpp",0x7532);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (*(int *)(param_1 + 0xcc) == 0) {
        local_2c = 0;
      }
      else {
        local_2c = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2;
      }
      iVar4 = FUN_004dcc30();
      uVar3 = FUN_004dcc30(iVar4 % 100);
      pcVar10 = (char *)FUN_004fea80("%ld.%02ld",uVar3);
      local_6c = 0xf;
      local_70 = 0;
      local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
      pcVar13 = pcVar10;
      do {
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar10,(int)pcVar13 - (int)(pcVar10 + 1));
      local_8 = 4;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e8d);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar13 = (char *)(iVar4 + 4);
      }
      else {
        pcVar13 = *(char **)(iVar4 + 4);
      }
      local_50 = 0xf;
      local_54 = 0;
      local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
      pcVar10 = pcVar13;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar13,(int)pcVar10 - (int)(pcVar13 + 1));
      local_8 = CONCAT31(local_8._1_3_,5);
      ppppuVar11 = (undefined4 ****)local_80[0];
      if (local_6c < 0x10) {
        ppppuVar11 = local_80;
      }
      FUN_004ff500(local_68,&DAT_00c4f13c,ppppuVar11);
      ppppuVar11 = (undefined4 ****)local_64[0];
      if (local_50 < 0x10) {
        ppppuVar11 = local_64;
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar11,DAT_00d44290,1);
      if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64[0]);
      }
      local_50 = 0xf;
      local_54 = 0;
      local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
      if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00917d80 @ 00917d80 (186 bytes) ---

undefined4 __thiscall FUN_00917d80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 == 20000) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xae,&local_c);
    return 1;
  }
  if (iVar2 == 21000) {
    cVar1 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleElfViewWnd.cpp");
    if (cVar1 == '\0') {
      return 1;
    }
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + -1;
  }
  else {
    if (iVar2 != 0x5209) {
      return 1;
    }
    cVar1 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleElfViewWnd.cpp");
    if (cVar1 == '\0') {
      return 1;
    }
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + 1;
  }
  FUN_009d3fb0(iVar2);
  FUN_00917670();
  return 1;
}



// --- FUN_00917e40 @ 00917e40 (29 bytes) ---

undefined4 FUN_00917e40(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x520a) {
    FUN_00917670();
  }
  return 1;
}



// --- FUN_00917e60 @ 00917e60 (146 bytes) ---

undefined4 __thiscall FUN_00917e60(int param_1,int param_2)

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
    uVar1 = FUN_009c0700(0x520a);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleElfViewWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      iVar2 = FUN_009d4110();
      FUN_009d3fb0(iVar2 - param_2 / 3);
      FUN_00917670();
    }
  }
  return 1;
}



// --- FUN_00917f00 @ 00917f00 (149 bytes) ---

undefined4 __thiscall FUN_00917f00(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_10 [12];
  
  if (*param_2 == 0x15c) {
    iVar1 = param_2[1];
    if (iVar1 != 0) {
      for (uVar3 = 0;
          (iVar2 = *(int *)(iVar1 + 0x20), iVar2 != 0 &&
          (uVar3 < (uint)(*(int *)(iVar1 + 0x24) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x24) - iVar2 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_0062b350(local_10,*(int *)(iVar1 + 0x20) + uVar3 * 4);
      }
      FUN_00917670();
    }
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00917fa0 @ 00917fa0 (189 bytes) ---

undefined4 * __fastcall FUN_00917fa0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15710;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CIsleElfViewWnd::vftable;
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
  FUN_009c0290(0xae);
  FUN_009bf5a0();
  if (DAT_00d77810 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleElfViewWnd!","UI.log",
                 "..\\IsleElfViewWnd.cpp",0x32);
  }
  DAT_00d77810 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00918060 @ 00918060 (121 bytes) ---

void __fastcall FUN_00918060(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15722;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CIsleElfViewWnd::vftable;
  DAT_00d77810 = 0;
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



// --- FUN_00918110 @ 00918110 (451 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00918284) */
/* WARNING: Removing unreachable block (ram,0x009182b8) */

byte __thiscall FUN_00918110(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1573c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),30000,0x2f22,"..\\IsleElfViewWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7531,0x2e8c,"..\\IsleElfViewWnd.cpp");
    bVar4 = bVar3 & 1 & bVar4;
    iVar5 = FUN_00b24310();
    iVar1 = **(int **)(iVar5 + 4);
    while( true ) {
      iVar6 = FUN_00b24310();
      iVar8 = *(int *)(iVar6 + 4);
      if ((iVar5 == 0) || (iVar5 != iVar6)) {
        FUN_004dd294();
      }
      if (iVar1 == iVar8) break;
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(iVar1 + 0xc) < 500) {
        if (iVar1 == *(int *)(iVar5 + 4)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(iVar1 + 0x10);
        if (*(uint *)(iVar8 + 0x28) < 0x10) {
          pcVar9 = (char *)(iVar8 + 0x14);
        }
        else {
          pcVar9 = *(char **)(iVar8 + 0x14);
        }
        pcVar7 = pcVar9;
        do {
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
        local_8 = CONCAT31(local_8._1_3_,1);
        iVar8 = FUN_00535f10(0,0,&DAT_00c4f132,0);
        if (iVar8 != 0) {
          if (iVar1 == *(int *)(iVar5 + 4)) {
            FUN_004dd294();
          }
          local_18 = **(undefined4 **)(iVar1 + 0x10);
          FUN_00ba9d20(&local_18);
        }
        local_8 = local_8 & 0xffffff00;
      }
      FUN_00b36cd0();
    }
    if (bVar4 != 0) {
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar4;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009182e0 @ 009182e0 (30 bytes) ---

undefined4 __thiscall FUN_009182e0(undefined4 param_1,byte param_2)

{
  FUN_00918060();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00918310 @ 00918310 (165 bytes) ---

byte __thiscall FUN_00918310(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xa4);
  bVar3 = FUN_0070b390(piVar1,1000,"..\\IsleBulletinWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x127,"..\\IsleBulletinWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1c,0x128,"..\\IsleBulletinWnd.cpp");
  bVar5 = bVar3 & 1 & bVar4 & bVar5;
  if (bVar5 != 0) {
    FUN_009bfcb0();
    *(undefined4 *)(*piVar1 + 0xa0) = 0x1ad;
    *(undefined4 *)(*piVar1 + 0xa4) = 0xb;
    FUN_009c4d30(0,0,0);
  }
  return bVar5;
}



// --- FUN_009183c0 @ 009183c0 (119 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009183c0(undefined4 *param_1)

{
  *param_1 = CIsleBulletinWnd::vftable;
  _DAT_00d77824 = 0;
  if (0xf < (uint)param_1[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  if (0xf < (uint)param_1[0x30]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2b]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0xf;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00918440 @ 00918440 (158 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00918440(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15774;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleBulletinWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x30] = 0xf;
  param_1[0x2f] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x32) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0xad);
  _DAT_00d77824 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009184e0 @ 009184e0 (394 bytes) ---

undefined4 __thiscall FUN_009184e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15786;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 3000) {
    ExceptionList = &local_10;
    iVar1 = FUN_009c6840(local_3c,0);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    if (*(uint *)(iVar1 + 0x14) < 0xf0) {
      uVar2 = FUN_009c6840(local_58,0);
      local_8 = 0;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8 = 0xffffffff;
      if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_54);
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54 = local_54 & 0xffffff00;
      FUN_006d3cf0(param_1 + 0xc4);
      FUN_0063c0d0(param_1 + 0xc4);
      FUN_009bca80(param_1,0);
    }
    else {
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cd2);
      if (*(uint *)(local_1c + 0x18) < 0x10) {
        local_1c = local_1c + 4;
      }
      else {
        local_1c = *(int *)(local_1c + 4);
      }
      local_20 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      FUN_009bb490(*(undefined4 *)(param_1 + 0xa4));
    }
  }
  else if ((iVar1 == 0xc1c) || (iVar1 == 9000)) {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xad,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00918670 @ 00918670 (200 bytes) ---

undefined4 __thiscall FUN_00918670(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = *param_2;
  if (iVar2 == 0x48) {
    (**(code **)(*param_1 + 0x18))
              (*(int *)param_2[1] + 0x28,
               (((int *)param_2[1])[1] + 0x1ba) / 2 -
               (*(int *)(*(int *)(param_1[1] + 8) + 0x18) -
               *(int *)(*(int *)(param_1[1] + 8) + 0x10)) / 2,0);
    FUN_009bb490(param_1[0x29]);
    FUN_009d0c60(1);
  }
  else {
    if (iVar2 == 0x50) {
      pcVar3 = (char *)param_2[1];
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      FUN_009c98d0(param_1 + 0x2a);
      return 1;
    }
    if (iVar2 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00918740 @ 00918740 (30 bytes) ---

undefined4 __thiscall FUN_00918740(undefined4 param_1,byte param_2)

{
  FUN_009183c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00918770 @ 00918770 (45 bytes) ---

void __thiscall FUN_00918770(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00637ed0((char)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_009187c0 @ 009187c0 (136 bytes) ---

undefined4 * __fastcall FUN_009187c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15798;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyFarmWnd::vftable;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  FUN_009c0290(0xa6);
  FUN_009bf5a0();
  if (DAT_00d77828 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of eFamilyFarmWnd!","UI.log",
                 "..\\FamilyFarmWnd.cpp",0x4f);
  }
  DAT_00d77828 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00918850 @ 00918850 (125 bytes) ---

void __fastcall FUN_00918850(undefined4 *param_1)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c157aa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyFarmWnd::vftable;
  local_8 = 0;
  if (DAT_00d76b9c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa5);
    if (cVar1 == '\0') {
      FUN_00a41a90();
      FUN_00637d50();
    }
  }
  DAT_00d77828 = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009188d0 @ 009188d0 (629 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009188d0(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  char *pcVar13;
  double local_1c;
  double local_14;
  
  sVar2 = *(short *)(param_1 + 0xbc);
  if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)sVar2)) {
    FUN_004dd294();
  }
  if (*(int *)(DAT_00d7bbf8 + sVar2 * 4) != 0) {
    sVar2 = *(short *)(param_1 + 0xbc);
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)sVar2)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(DAT_00d7bbf8 + sVar2 * 4);
    if ((*(char *)(iVar3 + 0x24) != '\0') && (*(char *)(iVar3 + 0x24) != '\a')) {
      puVar1 = (undefined4 *)(param_1 + 0xa8);
      cVar6 = FUN_006d6e20(puVar1,0x55f3,"..\\FamilyFarmWnd.cpp");
      if (cVar6 != '\0') {
        if (*(char *)(iVar3 + 0x25) < *(char *)(iVar3 + 0x48)) {
          iVar10 = *(char *)(iVar3 + 0x25) + -1;
          piVar7 = (int *)FUN_0060f2f0((int)*(char *)(iVar3 + 0x25));
          local_1c = (double)*piVar7;
          local_14 = (double)*(int *)(iVar3 + 0x28);
          if (-1 < iVar10) {
            piVar7 = (int *)FUN_0060f2f0(iVar10);
            local_1c = local_1c - (double)*piVar7;
            piVar7 = (int *)FUN_0060f2f0(iVar10);
            local_14 = local_14 - (double)*piVar7;
          }
          if ((*(char *)(iVar3 + 0x24) != '\0') && (*(char *)(iVar3 + 0x24) != '\a')) {
            FUN_00605bf0();
            iVar10 = FUN_00621aa0();
            dVar4 = (double)iVar10;
            if (iVar10 < 0) {
              dVar4 = dVar4 + _DAT_00c45500;
            }
            dVar5 = (double)*(int *)(iVar3 + 0x34);
            if (*(int *)(iVar3 + 0x34) < 0) {
              dVar5 = dVar5 + _DAT_00c45500;
            }
            cVar6 = *(char *)(iVar3 + 0x24);
            dVar4 = ((double)*(int *)(iVar3 + 0x30) + _DAT_00c9c660) * (dVar4 - dVar5) *
                    _DAT_00c9c658;
            if (cVar6 == '\x03') {
              dVar4 = dVar4 * DAT_00c5df40;
            }
            else if (cVar6 == '\x02') {
              dVar4 = dVar4 * _DAT_00c8d2b0;
            }
            else if (cVar6 == '\x01') {
              dVar4 = dVar4 * _DAT_00c45c28;
            }
            local_14 = dVar4 + local_14;
          }
          local_14 = local_14 / (local_1c * _DAT_00c9c620);
          uVar11 = DAT_00d44290;
          if (_PTR_00c9c618 < local_14 == (_PTR_00c9c618 == local_14)) {
            iVar10 = *(int *)*puVar1;
            iVar8 = FUN_004dcc30(DAT_00d44290,1);
            uVar9 = FUN_004dcc30(iVar8 % 100);
            pcVar13 = (char *)FUN_004fea80("%ld.%ld%%",uVar9);
            pcVar12 = *(code **)(iVar10 + 0x48);
          }
          else {
            pcVar12 = *(code **)(*(int *)*puVar1 + 0x48);
            pcVar13 = "100.00%";
          }
          (*pcVar12)(pcVar13,uVar11);
        }
        else {
          (**(code **)(*(int *)*puVar1 + 0x48))("100.00%",DAT_00d44290,1);
        }
      }
      cVar6 = FUN_006d6e20(puVar1,0x55f4,"..\\FamilyFarmWnd.cpp");
      if (cVar6 != '\0') {
        FUN_00605bf0();
        iVar10 = FUN_00621aa0();
        iVar10 = *(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x4c) * (iVar10 - *(int *)(iVar3 + 0x34))
        ;
        if (iVar10 < *(int *)(iVar3 + 0x60)) {
          iVar10 = *(int *)(iVar3 + 0x60);
        }
        iVar3 = *(int *)*puVar1;
        uVar11 = FUN_004fea80("%ld.%ld%%",iVar10 / 10000,(iVar10 % 10000) / 100,DAT_00d44290,1);
        (**(code **)(iVar3 + 0x48))(uVar11);
      }
    }
  }
  return;
}



// --- FUN_00918b50 @ 00918b50 (215 bytes) ---

undefined4 FUN_00918b50(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 - 40000U < 0x10) {
    uVar3 = (uint)(short)((short)param_1 + 0x63c0);
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(int *)(DAT_00d7bbf8 + uVar3 * 4) != 0) ||
       (piVar1 = (int *)FUN_0060f2f0(uVar3), *piVar1 != 0)) {
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(DAT_00d7bbf8 + uVar3 * 4);
      if (iVar2 == 0) {
        piVar1 = (int *)FUN_0060f2f0(uVar3);
        if (*piVar1 != 0) {
          *param_2 = 1;
          return 1;
        }
      }
      else {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar2 + 4));
        if (iVar2 != 0) {
          *param_2 = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_00918c30 @ 00918c30 (4277 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00918c30(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  double dVar3;
  double dVar4;
  DWORD DVar5;
  char cVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  DWORD DVar11;
  DWORD DVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  code *pcVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  char *pcVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  double local_34;
  undefined8 local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15807;
  local_10 = ExceptionList;
  if (DAT_00d7bbf8 == 0) {
    sVar7 = 0;
  }
  else {
    sVar7 = (short)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2);
  }
  sVar1 = *(short *)(param_1 + 0xbc);
  ExceptionList = &local_10;
  if (sVar1 < sVar7) {
    if ((DAT_00d7bbf8 == 0) ||
       (ExceptionList = &local_10, (uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)sVar1)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(int *)(DAT_00d7bbf8 + sVar1 * 4) != 0) goto LAB_00918cfc;
  }
  cVar6 = FUN_006e3e40(param_1 + 0xb8,*(short *)(param_1 + 0xbc) + 40000,"..\\FamilyFarmWnd.cpp");
  if (cVar6 != '\0') {
    FUN_009c3970(0,0xffffffff);
  }
  uVar17 = 0;
  while( true ) {
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17))
    goto LAB_00918cfc;
    if (*(int *)(DAT_00d7bbf8 + uVar17 * 4) != 0) break;
    uVar17 = uVar17 + 1;
  }
  *(short *)(param_1 + 0xbc) = (short)uVar17;
LAB_00918cfc:
  local_14 = 0;
LAB_00918d01:
  if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= local_14)) {
    sVar7 = *(short *)(param_1 + 0xbc);
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)sVar7)) {
      FUN_004dd294();
    }
    if ((*(int *)(DAT_00d7bbf8 + sVar7 * 4) == 0) || (DAT_00d7ba0d < '\x06')) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(22000);
        iVar18 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar18;
        if (iVar18 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",22000);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f1);
        iVar18 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar18;
        if (iVar18 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f1);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f2);
        iVar18 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar18;
        if (iVar18 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f2);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f3);
        iVar18 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar18;
        if (iVar18 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f3);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f4);
        iVar18 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar18;
        if (iVar18 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f4);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar24 = 0;
      pTVar23 = &CText::RTTI_Type_Descriptor;
      pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar20 = 0;
      uVar8 = FUN_009c0700(0x55f5);
      iVar18 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
      *(int *)(param_1 + 0xa8) = iVar18;
      if (iVar18 == 0) {
        FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f5);
      }
      if (*(int *)(param_1 + 0xa8) == 0) {
        ExceptionList = local_10;
        return;
      }
      puVar14 = &DAT_00c4f132;
    }
    else {
      sVar7 = *(short *)(param_1 + 0xbc);
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)sVar7)) {
        FUN_004dd294();
      }
      iVar18 = *(int *)(DAT_00d7bbf8 + sVar7 * 4);
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(22000);
        iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar9;
        if (iVar9 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",22000);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar18 + 4));
          if (iVar9 == 0) {
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
          else {
            if (*(uint *)(iVar9 + 0xa0) < 0x10) {
              iVar9 = iVar9 + 0x8c;
            }
            else {
              iVar9 = *(int *)(iVar9 + 0x8c);
            }
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar9,DAT_00d44290,1);
          }
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f1);
        iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar9;
        if (iVar9 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f1);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if (*(uint *)(iVar18 + 0x20) < 0x10) {
            iVar9 = iVar18 + 0xc;
          }
          else {
            iVar9 = *(int *)(iVar18 + 0xc);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar9,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f2);
        iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar9;
        if (iVar9 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f2);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          iVar9 = **(int **)(param_1 + 0xa8);
          uVar8 = FUN_004fea80("%ld/%ld",*(char *)(iVar18 + 0x25) + 1,*(char *)(iVar18 + 0x48) + 1,
                               DAT_00d44290,1);
          (**(code **)(iVar9 + 0x48))(uVar8);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f3);
        iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar9;
        if (iVar9 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f3);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if (*(char *)(iVar18 + 0x25) < *(char *)(iVar18 + 0x48)) {
            uVar15 = (uint)*(char *)(iVar18 + 0x25);
            uVar17 = uVar15 - 1;
            if ((*(int *)(iVar18 + 0x54) == 0) ||
               ((uint)(*(int *)(iVar18 + 0x58) - *(int *)(iVar18 + 0x54) >> 2) <= uVar15)) {
              FUN_004dd294();
            }
            iVar13 = *(int *)(iVar18 + 0x54);
            local_2c = (double)*(int *)(iVar13 + uVar15 * 4);
            iVar9 = *(int *)(iVar18 + 0x28);
            local_34 = (double)iVar9;
            if (-1 < (int)uVar17) {
              if ((iVar13 == 0) || ((uint)(*(int *)(iVar18 + 0x58) - iVar13 >> 2) <= uVar17)) {
                FUN_004dd294();
              }
              iVar13 = *(int *)(iVar18 + 0x54);
              local_2c = local_2c - (double)*(int *)(iVar13 + uVar17 * 4);
              if ((iVar13 == 0) || ((uint)(*(int *)(iVar18 + 0x58) - iVar13 >> 2) <= uVar17)) {
                FUN_004dd294();
              }
              local_34 = (double)iVar9 - (double)*(int *)(*(int *)(iVar18 + 0x54) + uVar17 * 4);
            }
            if ((*(char *)(iVar18 + 0x24) != '\0') && (*(char *)(iVar18 + 0x24) != '\a')) {
              FUN_00605bf0();
              iVar9 = FUN_00621aa0();
              dVar3 = (double)iVar9;
              if (iVar9 < 0) {
                dVar3 = dVar3 + _DAT_00c45500;
              }
              dVar4 = (double)*(int *)(iVar18 + 0x34);
              if (*(int *)(iVar18 + 0x34) < 0) {
                dVar4 = dVar4 + _DAT_00c45500;
              }
              cVar6 = *(char *)(iVar18 + 0x24);
              dVar3 = ((double)*(int *)(iVar18 + 0x30) + _DAT_00c9c660) * (dVar3 - dVar4) *
                      _DAT_00c9c658;
              if (cVar6 == '\x03') {
                dVar3 = dVar3 * DAT_00c5df40;
              }
              else if (cVar6 == '\x02') {
                dVar3 = dVar3 * _DAT_00c8d2b0;
              }
              else if (cVar6 == '\x01') {
                dVar3 = dVar3 * _DAT_00c45c28;
              }
              local_34 = dVar3 + local_34;
            }
            uVar20 = 1;
            local_34 = local_34 / (local_2c * _DAT_00c9c620);
            uVar8 = DAT_00d44290;
            if (_PTR_00c9c618 < local_34 == (_PTR_00c9c618 == local_34)) {
              iVar9 = **(int **)(param_1 + 0xa8);
              iVar13 = FUN_004dcc30(DAT_00d44290,1);
              uVar24 = FUN_004dcc30(iVar13 % 100);
              pcVar22 = (char *)FUN_004fea80("%ld.%ld%%",uVar24);
              pcVar16 = *(code **)(iVar9 + 0x48);
            }
            else {
              pcVar16 = *(code **)(**(int **)(param_1 + 0xa8) + 0x48);
              pcVar22 = "100.00%";
            }
          }
          else {
            pcVar16 = *(code **)(**(int **)(param_1 + 0xa8) + 0x48);
            uVar20 = 1;
            pcVar22 = "100.00%";
            uVar8 = DAT_00d44290;
          }
          (*pcVar16)(pcVar22,uVar8,uVar20);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar24 = 0;
        pTVar23 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar8 = FUN_009c0700(0x55f4);
        iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
        *(int *)(param_1 + 0xa8) = iVar9;
        if (iVar9 == 0) {
          FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f4);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          iVar9 = *(int *)(iVar18 + 0x2c);
          if ((*(char *)(iVar18 + 0x24) != '\0') && (*(char *)(iVar18 + 0x24) != '\a')) {
            FUN_00605bf0();
            iVar9 = FUN_00621aa0();
            iVar9 = *(int *)(iVar18 + 0x2c) -
                    *(int *)(iVar18 + 0x4c) * (iVar9 - *(int *)(iVar18 + 0x34));
          }
          if (iVar9 < *(int *)(iVar18 + 0x60)) {
            iVar9 = *(int *)(iVar18 + 0x60);
          }
          iVar13 = **(int **)(param_1 + 0xa8);
          uVar8 = FUN_004fea80("%ld.%ld%%",iVar9 / 10000,(iVar9 % 10000) / 100,DAT_00d44290,1);
          (**(code **)(iVar13 + 0x48))(uVar8);
        }
      }
      if (*(int *)(param_1 + 4) == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar24 = 0;
      pTVar23 = &CText::RTTI_Type_Descriptor;
      pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar20 = 0;
      uVar8 = FUN_009c0700(0x55f5);
      iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
      *(int *)(param_1 + 0xa8) = iVar9;
      if (iVar9 == 0) {
        FUN_009bfc70("..\\FamilyFarmWnd.cpp",0x55f5);
      }
      if (*(int *)(param_1 + 0xa8) == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dde - *(char *)(iVar18 + 0x24));
      if (*(uint *)(iVar18 + 0x18) < 0x10) {
        puVar14 = (undefined1 *)(iVar18 + 4);
      }
      else {
        puVar14 = *(undefined1 **)(iVar18 + 4);
      }
    }
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(puVar14,DAT_00d44290,1);
    ExceptionList = local_10;
    return;
  }
  iVar18 = local_14 + 40000;
  if (*(int *)(param_1 + 4) != 0) {
    uVar24 = 0;
    pTVar23 = &CSlot::RTTI_Type_Descriptor;
    pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar20 = 0;
    uVar8 = FUN_009c0700(iVar18);
    iVar9 = ___RTDynamicCast(uVar8,uVar20,pTVar21,pTVar23,uVar24);
    *(int *)(param_1 + 0xb8) = iVar9;
    if (iVar9 == 0) {
      FUN_009bfc70("..\\FamilyFarmWnd.cpp",iVar18);
    }
    if (*(int *)(param_1 + 0xb8) == 0) goto LAB_009194af;
    FUN_009c20b0(0,1);
    uVar17 = local_14;
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    if (*(int *)(DAT_00d7bbf8 + uVar17 * 4) == 0) {
      if ((DAT_00d7bc08 == 0) || ((uint)(DAT_00d7bc0c - DAT_00d7bc08 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      if (*(int *)(DAT_00d7bc08 + uVar17 * 4) != 0) goto LAB_00918e0e;
      if ('\x05' < DAT_00d7ba0d) {
        if (DAT_00d7ba0d == '\x06') {
          bVar19 = uVar17 < 4;
        }
        else if (DAT_00d7ba0d == '\a') {
          bVar19 = uVar17 < 8;
        }
        else {
          if (DAT_00d7ba0d != '\b') {
            if ((DAT_00d7ba0d != '\t') || (uVar17 < 0xd)) goto LAB_00918e0e;
            goto LAB_00918fa7;
          }
          bVar19 = uVar17 < 10;
        }
        if (bVar19) goto LAB_00918e0e;
      }
LAB_00918fa7:
      FUN_009ecf20(0xf);
      local_18 = FUN_00455150("normal097.dds");
      local_8 = 0;
      iVar9 = FUN_009bbd10(&local_18,1);
      iVar18 = local_18;
      local_8 = 0xffffffff;
      if (local_18 != 0) {
        uVar2 = *(undefined2 *)(local_18 + -2);
        piVar10 = (int *)(local_18 + -8);
        LOCK();
        iVar13 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar13 == 2) {
          DVar11 = GetCurrentThreadId();
          do {
            DVar12 = 0;
            LOCK();
            DVar5 = DVar11;
            if (DAT_00d5a270 != 0) {
              DVar12 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar12 != 0);
          FUN_00455030(iVar18,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar9 != 0) {
        FUN_009c4920(iVar9);
        uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar8);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      local_14 = local_14 + 1;
      goto LAB_00918d01;
    }
LAB_00918e0e:
    if (uVar17 == (int)*(short *)(param_1 + 0xbc)) {
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      if (*(int *)(DAT_00d7bbf8 + uVar17 * 4) != 0) {
        FUN_009c3970(1,1);
      }
    }
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
      FUN_004dd294();
    }
    if (*(int *)(DAT_00d7bbf8 + uVar17 * 4) == 0) {
      FUN_009ecf20(0xd);
      local_1c = FUN_00455150("Slot32.dds");
      local_8 = 2;
      iVar9 = FUN_009bbd10(&local_1c,1);
      iVar18 = local_1c;
      local_8 = 0xffffffff;
      if (local_1c != 0) {
        uVar2 = *(undefined2 *)(local_1c + -2);
        piVar10 = (int *)(local_1c + -8);
        LOCK();
        iVar13 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar13 == 2) {
          DVar11 = GetCurrentThreadId();
          do {
            DVar12 = 0;
            LOCK();
            DVar5 = DVar11;
            if (DAT_00d5a270 != 0) {
              DVar12 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar12 != 0);
          FUN_00455030(iVar18,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar9 != 0) {
        FUN_009c4920(iVar9);
        uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 3;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar8);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      local_14 = local_14 + 1;
      goto LAB_00918d01;
    }
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
      FUN_004dd294();
    }
    if (*(char *)(*(int *)(DAT_00d7bbf8 + uVar17 * 4) + 0x24) == '\0') {
LAB_00919334:
      FUN_009ecf20(0xe);
      uVar8 = FUN_00455150("I00845.dds");
      local_2c = (double)CONCAT44(uVar8,(undefined4)local_2c);
      local_8 = 4;
      iVar9 = FUN_009bbd10((int)&local_2c + 4,1);
      iVar18 = local_2c._4_4_;
      local_8 = 0xffffffff;
      if (local_2c._4_4_ != 0) {
        uVar2 = *(undefined2 *)(local_2c._4_4_ + -2);
        piVar10 = (int *)(local_2c._4_4_ + -8);
        LOCK();
        iVar13 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar13 == 2) {
          DVar11 = GetCurrentThreadId();
          do {
            DVar12 = 0;
            LOCK();
            DVar5 = DVar11;
            if (DAT_00d5a270 != 0) {
              DVar12 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar12 != 0);
          FUN_00455030(iVar18,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar9 != 0) {
        FUN_009c4920(iVar9);
        uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 5;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar8);
LAB_0091940a:
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
    }
    else {
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      if (*(char *)(*(int *)(DAT_00d7bbf8 + uVar17 * 4) + 0x24) == '\x01') goto LAB_00919334;
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      piVar10 = DAT_00d7c4e4;
      if (*(char *)(*(int *)(DAT_00d7bbf8 + uVar17 * 4) + 0x24) == '\x02') goto LAB_00919334;
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      iVar18 = (**(code **)(*piVar10 + 0xdc))
                         (*(undefined2 *)(*(int *)(DAT_00d7bbf8 + uVar17 * 4) + 4));
      if (iVar18 == 0) {
        FUN_009ecf20(0xd);
        local_20 = FUN_00455150("Slot32.dds");
        local_8 = 6;
        iVar9 = FUN_009bbd10(&local_20,1);
        iVar18 = local_20;
        local_8 = 0xffffffff;
        if (local_20 != 0) {
          uVar2 = *(undefined2 *)(local_20 + -2);
          piVar10 = (int *)(local_20 + -8);
          LOCK();
          iVar13 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (iVar13 == 2) {
            FUN_00401000();
            FUN_00455030(iVar18,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar9 == 0) goto LAB_00919416;
        FUN_009c4920(iVar9);
        uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 7;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar8);
        goto LAB_0091940a;
      }
      FUN_009ecf20(0xe);
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      iVar13 = *(char *)(*(int *)(DAT_00d7bbf8 + uVar17 * 4) + 0x25) * 0x34;
      iVar9 = iVar13 + 0x28 + iVar18;
      if (*(uint *)(iVar13 + 0x44 + iVar18) < 0x10) {
        iVar9 = iVar9 + 8;
      }
      else {
        iVar9 = *(int *)(iVar9 + 8);
      }
      uVar8 = FUN_004fea80("%s.dds",iVar9);
      local_24 = FUN_00455150(uVar8);
      local_8 = 8;
      iVar9 = FUN_009bbd10(&local_24,1);
      iVar18 = local_24;
      local_8 = 0xffffffff;
      if (local_24 != 0) {
        uVar2 = *(undefined2 *)(local_24 + -2);
        piVar10 = (int *)(local_24 + -8);
        LOCK();
        iVar13 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar13 == 2) {
          FUN_00401000();
          FUN_00455030(iVar18,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar9 != 0) {
        FUN_009c4920(iVar9);
        uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 9;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar8);
        goto LAB_0091940a;
      }
    }
LAB_00919416:
    FUN_009ecf70(DAT_00d4499c);
    uVar17 = local_14;
    if ((DAT_00d7bc08 == 0) || ((uint)(DAT_00d7bc0c - DAT_00d7bc08 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    if (*(int *)(DAT_00d7bc08 + uVar17 * 4) == 0) {
      if ('\x05' < DAT_00d7ba0d) {
        if (DAT_00d7ba0d == '\x06') {
          if (uVar17 < 4) {
            local_14 = local_14 + 1;
            goto LAB_00918d01;
          }
        }
        else if (DAT_00d7ba0d == '\a') {
          if (uVar17 < 8) {
            local_14 = local_14 + 1;
            goto LAB_00918d01;
          }
        }
        else if (DAT_00d7ba0d == '\b') {
          if (uVar17 < 10) {
            local_14 = local_14 + 1;
            goto LAB_00918d01;
          }
        }
        else if ((DAT_00d7ba0d != '\t') || (uVar17 < 0xd)) goto LAB_009194af;
      }
      FUN_009c20b0(1,0);
    }
  }
LAB_009194af:
  local_14 = local_14 + 1;
  goto LAB_00918d01;
}



// --- FUN_00919cf0 @ 00919cf0 (376 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00919e4b) */

byte __thiscall FUN_00919cf0(int param_1,undefined4 param_2)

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
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15819;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2dc0,"..\\FamilyFarmWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x2dc1,"..\\FamilyFarmWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x2dc2,"..\\FamilyFarmWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x2dc3,"..\\FamilyFarmWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x2dc4,"..\\FamilyFarmWnd.cpp");
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x2dc5,"..\\FamilyFarmWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x2dc6,"..\\FamilyFarmWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520c,0x2dc7,"..\\FamilyFarmWnd.cpp");
    bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520d,0x2dc8,"..\\FamilyFarmWnd.cpp");
    bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
    if (bVar10 != 0) {
      FUN_00918c30();
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar10;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00919e70 @ 00919e70 (422 bytes) ---

undefined4 __thiscall FUN_00919e70(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 30000) {
    local_18 = 0xd8;
    local_14 = 0xa6;
    local_10 = 0x2de5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  if (iVar1 == 0x7531) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa6,&local_c);
    return 1;
  }
  if (0xf < iVar1 - 40000U) {
    return 1;
  }
  sVar3 = (short)iVar1;
  sVar2 = sVar3 + 0x63c0;
  uVar10 = 0xb;
  FUN_00604210(0xb);
  cVar4 = FUN_0067ef70(uVar10);
  if (cVar4 == '\0') {
    return 1;
  }
  uVar7 = (uint)sVar2;
  piVar5 = (int *)FUN_0060f2f0(uVar7);
  if (*piVar5 == 0) {
    if (DAT_00d7ba0d < '\x06') {
      return 1;
    }
    if (DAT_00d7ba0d == '\x06') {
      bVar9 = SBORROW2(sVar2,4);
      bVar8 = (short)(sVar3 + 0x63bc) < 0;
    }
    else if (DAT_00d7ba0d == '\a') {
      bVar9 = SBORROW2(sVar2,8);
      bVar8 = (short)(sVar3 + 0x63b8) < 0;
    }
    else if (DAT_00d7ba0d == '\b') {
      bVar9 = SBORROW2(sVar2,10);
      bVar8 = (short)(sVar3 + 0x63b6) < 0;
    }
    else {
      if (DAT_00d7ba0d != '\t') goto LAB_00919f12;
      bVar9 = SBORROW2(sVar2,0xd);
      bVar8 = (short)(sVar3 + 0x63b3) < 0;
    }
    if (bVar9 == bVar8) {
      return 1;
    }
  }
LAB_00919f12:
  if (DAT_00d7bbf8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = DAT_00d7bbfc - DAT_00d7bbf8 >> 2;
  }
  if ((uVar7 < uVar6) && (piVar5 = (int *)FUN_0060f2f0(uVar7), *piVar5 != 0)) {
    cVar4 = FUN_006e3e40(param_1 + 0xb8,*(short *)(param_1 + 0xbc) + 40000,"..\\FamilyFarmWnd.cpp");
    if (cVar4 != '\0') {
      FUN_009c3970(0,0xffffffff);
    }
    *(short *)(param_1 + 0xbc) = sVar2;
    FUN_00918c30();
    cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa5);
    if (cVar4 != '\0') {
      FUN_00637db0(*(undefined1 *)(param_1 + 0xbc));
      return 1;
    }
  }
  return 1;
}



// --- FUN_0091a020 @ 0091a020 (242 bytes) ---

undefined4 __thiscall FUN_0091a020(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (0xf < iVar1 - 40000U) {
    return 1;
  }
  uVar6 = 0xb;
  uVar4 = iVar1 - 40000;
  FUN_00604210(0xb);
  cVar2 = FUN_0067ef70(uVar6);
  if (cVar2 == '\0') {
    return 1;
  }
  piVar3 = (int *)FUN_0060f2f0(uVar4);
  if (*piVar3 == 0) {
    if (DAT_00d7ba0d < '\x06') {
      return 1;
    }
    if (DAT_00d7ba0d == '\x06') {
      bVar5 = uVar4 < 4;
    }
    else if (DAT_00d7ba0d == '\a') {
      bVar5 = uVar4 < 8;
    }
    else if (DAT_00d7ba0d == '\b') {
      bVar5 = uVar4 < 10;
    }
    else {
      if (DAT_00d7ba0d != '\t') goto LAB_0091a09a;
      bVar5 = uVar4 < 0xd;
    }
    if (!bVar5) {
      return 1;
    }
  }
LAB_0091a09a:
  if (((DAT_00d7bbf8 != 0) && (uVar4 < (uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2))) &&
     (piVar3 = (int *)FUN_0060f2f0(uVar4), *piVar3 != 0)) {
    cVar2 = FUN_006e3e40(param_1 + 0xb8,*(short *)(param_1 + 0xbc) + 40000,"..\\FamilyFarmWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c3970(0,0xffffffff);
    }
    *(short *)(param_1 + 0xbc) = (short)uVar4;
    FUN_00918c30();
    FUN_00637db0(uVar4);
  }
  return 1;
}



// --- FUN_0091a120 @ 0091a120 (302 bytes) ---

undefined4 * __fastcall FUN_0091a120(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15833;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ce420();
  *param_1 = CFamilyHiredWnd::vftable;
  DAT_00d7782c = param_1;
  param_1[0x34] = 0;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed5);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8._0_1_ = 1;
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_38,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,local_14,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0091a260 @ 0091a260 (331 bytes) ---

undefined4 __thiscall FUN_0091a260(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15848;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 == 0x15b) {
    ExceptionList = &local_10;
    if (DAT_00d7782c == (int *)0x0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xd8);
      local_8 = 0;
      if (iVar1 != 0) {
        FUN_0091a120();
      }
    }
    piVar2 = (int *)FUN_0060f2f0(param_2[1]);
    if (*piVar2 != 0) {
      DAT_00d7782c[0x34] = param_2[1];
      ExceptionList = local_10;
      return 1;
    }
    uVar3 = 0xf;
    iVar1 = DAT_00d7bc08;
    while( true ) {
      if ((iVar1 == 0) || ((uint)(DAT_00d7bc0c - iVar1 >> 2) <= uVar3)) {
        FUN_004dd294();
        iVar1 = DAT_00d7bc08;
      }
      if (*(int *)(iVar1 + uVar3 * 4) == 0) break;
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
        ExceptionList = local_10;
        return 1;
      }
    }
    DAT_00d7782c[0x34] = uVar3;
  }
  else {
    if (iVar1 == 0x3ea) {
      ExceptionList = &local_10;
      if (DAT_00d7782c != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d7782c + 0xa4))();
      }
      FUN_009bca80(param_1,0);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x3ec) {
      ExceptionList = &local_10;
      FUN_00918c30();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0091a3b0 @ 0091a3b0 (482 bytes) ---

uint __fastcall FUN_0091a3b0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1585a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar3 = *(uint *)(DAT_00d76c00 + 8);
  if ((uVar3 != 0) && (DAT_00d7ba26 != '\0')) {
    uVar7 = *(undefined4 *)(*(int *)(uVar3 + 8) + 4);
    uVar3 = FUN_00604210();
    if (*(int *)(uVar3 + 0x208) != 0) {
      uVar8 = 0xb;
      FUN_00604210(0xb);
      uVar3 = FUN_0067ef70(uVar8);
      if ((char)uVar3 != '\0') {
        iVar4 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                                 &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
        uVar3 = *(uint *)(*(int *)(iVar4 + 8) + 4);
        if (uVar3 - 40000 < 0x10) {
          cVar1 = (char)uVar3 + -0x40;
          uVar2 = FUN_006d7760(uVar7);
          local_18 = 0xffffffff;
          local_14 = 0xffffffff;
          uVar3 = FUN_00692230(0,uVar2,&local_18,&local_14);
          if (((((char)uVar3 != '\0') &&
               (uVar5 = FUN_00694510(local_18,local_14), uVar3 = uVar5, uVar5 != 0)) &&
              (uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar5 + 0x5c)),
              uVar3 != 0)) &&
             (((uVar3 = *(uint *)(uVar3 + 0xb4), uVar3 == 7 &&
               (uVar3 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(uVar5 + 0x5c)),
               uVar3 != 0)) && (*(int *)(uVar3 + 0x20) == 0)))) {
            piVar6 = (int *)FUN_0060f2f0((int)cVar1);
            if (*piVar6 != 0) {
              local_1c = FUN_005f96d0(0x2dcb);
              local_20 = 3;
              uVar3 = (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
              ExceptionList = local_10;
              return uVar3 & 0xffffff00;
            }
            uVar7 = FUN_00409840(&DAT_00c4f132);
            local_8 = 0;
            FUN_00699100(local_18,local_14,(short)cVar1,uVar7,0);
            uVar3 = FUN_006703d0();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_0091a5a0 @ 0091a5a0 (685 bytes) ---

undefined4 FUN_0091a5a0(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined1 local_48 [28];
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15874;
  local_10 = ExceptionList;
  if (0xf < param_2 - 40000U) {
    return 0;
  }
  sVar2 = (short)param_2;
  sVar1 = sVar2 + 0x63c0;
  uVar7 = (uint)sVar1;
  if ((DAT_00d7bbf8 == 0) ||
     (ExceptionList = &local_10, (uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= uVar7)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar5 = *(int *)(DAT_00d7bbf8 + uVar7 * 4);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 0;
  if (iVar5 != 0) {
    piVar4 = (int *)FUN_0060f2f0(uVar7);
    if (*piVar4 == 0) {
      if (DAT_00d7ba0d < '\x06') goto LAB_0091a6de;
      if (DAT_00d7ba0d == '\x06') {
        bVar9 = SBORROW2(sVar1,4);
        bVar8 = (short)(sVar2 + 0x63bc) < 0;
      }
      else if (DAT_00d7ba0d == '\a') {
        bVar9 = SBORROW2(sVar1,8);
        bVar8 = (short)(sVar2 + 0x63b8) < 0;
      }
      else {
        if (DAT_00d7ba0d != '\b') {
          if ((DAT_00d7ba0d == '\t') && (0xc < sVar1)) goto LAB_0091a6de;
          goto LAB_0091a63f;
        }
        bVar9 = SBORROW2(sVar1,10);
        bVar8 = (short)(sVar2 + 0x63b6) < 0;
      }
      if (bVar9 == bVar8) {
LAB_0091a6de:
        uVar6 = FUN_005f96d0(0x2ee8);
        FUN_005000d0(uVar6);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
LAB_0091a63f:
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar5 + 4));
    if (iVar5 != 0) {
      FUN_004095b0(iVar5 + 0x88,0,0xffffffff);
    }
  }
  if ((DAT_00d7bc08 == 0) || ((uint)(DAT_00d7bc0c - DAT_00d7bc08 >> 2) <= uVar7)) {
    FUN_004dd294();
  }
  if (*(int *)(DAT_00d7bc08 + uVar7 * 4) == 0) goto LAB_0091a7d9;
  if ('\x05' < DAT_00d7ba0d) {
    if (DAT_00d7ba0d == '\x06') {
      if (sVar1 < 4) goto LAB_0091a7d9;
    }
    else if (DAT_00d7ba0d == '\a') {
      if (sVar1 < 8) goto LAB_0091a7d9;
    }
    else if (DAT_00d7ba0d == '\b') {
      if (sVar1 < 10) goto LAB_0091a7d9;
    }
    else if ((DAT_00d7ba0d != '\t') || (sVar1 < 0xd)) goto LAB_0091a7d9;
  }
  cVar3 = FUN_00617a50(local_2c,&DAT_00c4f132);
  if (cVar3 != '\0') {
    FUN_005efb80(&DAT_00c455b4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed3);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_005efb80(iVar5);
  piVar4 = (int *)FUN_0060f2f0(uVar7);
  FUN_00605bf0();
  iVar5 = FUN_00621aa0();
  uVar6 = FUN_006d2df0(local_48,*piVar4 - iVar5);
  local_8._0_1_ = 1;
  FUN_00404100(uVar6,0,0xffffffff);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_006703d0();
LAB_0091a7d9:
  iVar5 = FUN_00535f10(0,local_18,&DAT_00c4f132,0);
  if (iVar5 != 0) {
    FUN_004095b0(local_2c,0,0xffffffff);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    ExceptionList = local_10;
    return 1;
  }
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_0091a860 @ 0091a860 (46 bytes) ---

undefined4 * __thiscall FUN_0091a860(undefined4 *param_1,byte param_2)

{
  *param_1 = CFamilyHiredWnd::vftable;
  DAT_00d7782c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0091a8a0 @ 0091a8a0 (30 bytes) ---

undefined4 __thiscall FUN_0091a8a0(undefined4 param_1,byte param_2)

{
  FUN_00918850();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0091a8d0 @ 0091a8d0 (95 bytes) ---

undefined4 * __fastcall FUN_0091a8d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15888;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CSBFInviteWnd::vftable;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  FUN_009c0290(0xa1);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0091a930 @ 0091a930 (5 bytes) ---

undefined1 FUN_0091a930(void)

{
  return 1;
}



// --- FUN_0091a940 @ 0091a940 (5 bytes) ---

undefined1 FUN_0091a940(void)

{
  return 1;
}



// --- FUN_0091a950 @ 0091a950 (28 bytes) ---

uint FUN_0091a950(int param_1,uint param_2,uint param_3,uint param_4)

{
  return ((param_1 << 8 | param_2) << 8 | param_3) << 8 | param_4;
}



// --- FUN_0091a970 @ 0091a970 (13 bytes) ---

uint FUN_0091a970(uint param_1)

{
  return param_1 >> 0x18;
}



// --- FUN_0091a980 @ 0091a980 (18 bytes) ---

uint FUN_0091a980(uint param_1)

{
  return param_1 >> 0x10 & 0xff;
}



// --- FUN_0091a9a0 @ 0091a9a0 (11 bytes) ---

undefined1 FUN_0091a9a0(undefined4 param_1)

{
  return param_1._1_1_;
}



// --- FUN_0091a9b0 @ 0091a9b0 (11 bytes) ---

undefined1 FUN_0091a9b0(undefined1 param_1)

{
  return param_1;
}



// --- FUN_0091a9c0 @ 0091a9c0 (845 bytes) ---

void __thiscall FUN_0091a9c0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  switch(param_3) {
  case 0:
    iVar2 = (param_2 * 5 + 0x41a) * 2;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    FUN_006e3de0(puVar1,iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d60,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009c0f00(0);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
    iVar2 = param_2 * 10 + 0x835;
    FUN_006e3de0(puVar1,iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d61,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009c0f00(0);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
    iVar2 = param_2 * 10 + 0xfa2;
    FUN_006d6e20((undefined4 *)(param_1 + 0xa8),iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x3b6,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009cc260(0xffff80);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    return;
  case 1:
  case 2:
  case 3:
    iVar2 = (param_2 * 5 + 0x41a) * 2;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    FUN_006e3de0(puVar1,iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d60,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009c0f00(0);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
    iVar2 = param_2 * 10 + 0x835;
    FUN_006e3de0(puVar1,iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d61,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009c0f00(3);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
    iVar2 = param_2 * 10 + 0xfa2;
    FUN_006d6e20((undefined4 *)(param_1 + 0xa8),iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x3b7,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009cc260(0xff00);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    return;
  case 4:
    iVar2 = (param_2 * 5 + 0x41a) * 2;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    FUN_006e3de0(puVar1,iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d60,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009c0f00(3);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
    iVar2 = param_2 * 10 + 0x835;
    FUN_006e3de0(puVar1,iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d62,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009c0f00(0);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
    iVar2 = param_2 * 10 + 0xfa2;
    FUN_006d6e20((undefined4 *)(param_1 + 0xa8),iVar2,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),iVar2,0x2d7c,"..\\SpeciallyBattlefieldWnd.cpp");
    FUN_009cc260(0xff);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    return;
  default:
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    FUN_006e3de0(puVar1,(param_2 * 5 + 0x41a) * 2,"..\\SpeciallyBattlefieldWnd.cpp");
    (**(code **)(*(int *)*puVar1 + 0x38))(0);
    FUN_006e3de0(puVar1,param_2 * 10 + 0x835,"..\\SpeciallyBattlefieldWnd.cpp");
    (**(code **)(*(int *)*puVar1 + 0x38))(0);
    FUN_006d6e20((undefined4 *)(param_1 + 0xa8),param_2 * 10 + 0xfa2,
                 "..\\SpeciallyBattlefieldWnd.cpp");
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
    return;
  }
}



