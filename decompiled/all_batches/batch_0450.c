// === GrandFantasia.exe FULL DECOMPILE batch_0450.c (funcs 17961..18000 / 52225) ===

// --- FUN_008bad90 @ 008bad90 (487 bytes) ---

void __thiscall FUN_008bad90(int param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  uVar2 = FUN_008ba540();
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(0x514);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x514);
    }
    else {
      *(uint *)(iVar4 + 0xb8) = uVar2 & 0xffff;
      *(undefined4 *)(iVar4 + 0xbc) = 0;
      if (param_2 == '\0') {
        if (uVar2 < *(uint *)(param_1 + 200)) {
          *(uint *)(param_1 + 200) = uVar2;
        }
      }
      else {
        *(uint *)(param_1 + 200) = (uint)(uVar2 != 0);
      }
      FUN_008baca0(*(undefined4 *)(param_1 + 200));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CSlot::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(5000);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",5000);
    }
    else {
      FUN_009c39f0(*(undefined2 *)(param_1 + 200),0xffffff,0);
      FUN_009c2280(*(int *)(param_1 + 200) == 0,0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(0x5dc);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x5dc);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 200) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(0x578);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x578);
    }
    else {
      cVar1 = FUN_008ba0e0();
      if (cVar1 != '\0') {
        iVar4 = FUN_008ba140();
        (**(code **)(*piVar5 + 0x38))(*(undefined1 *)(iVar4 + 0xc));
      }
    }
  }
  FUN_008ba640();
  return;
}



// --- FUN_008baf80 @ 008baf80 (49 bytes) ---

undefined1 FUN_008baf80(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 7000) {
    FUN_008ba920();
  }
  return 1;
}



// --- FUN_008bafc0 @ 008bafc0 (593 bytes) ---

uint FUN_008bafc0(int param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char ***_Str;
  uint uVar7;
  undefined1 local_88 [4];
  undefined4 local_84;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  char **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c122b1;
  local_10 = ExceptionList;
  local_18 = 0;
  uVar4 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar4 != 0x514) goto LAB_008bb20d;
  param_1._0_3_ = 0;
  param_1._3_1_ = 0;
  ExceptionList = &local_10;
  uVar4 = FUN_0070b390(&param_1,0x514,"..\\ItemExchangeWnd.cpp");
  if ((char)uVar4 == '\0') goto LAB_008bb20d;
  iVar5 = FUN_009c6840(local_88,0);
  bVar1 = false;
  local_8 = 0;
  local_18 = 1;
  iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x14),&DAT_00c4f132,0);
  if (iVar5 == 0) {
LAB_008bb074:
    param_1._3_1_ = '\x01';
  }
  else {
    uVar6 = FUN_009c6840(local_6c,0);
    local_8 = 1;
    bVar1 = true;
    local_18 = 3;
    cVar2 = FUN_005ebf40(uVar6,&DAT_00c600c4);
    param_1._3_1_ = '\0';
    if (cVar2 != '\0') goto LAB_008bb074;
  }
  if (bVar1) {
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
  }
  local_8 = 0xffffffff;
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84);
  }
  if (param_1._3_1_ == '\0') {
    FUN_009c6840(local_34,0);
    local_8 = 3;
    _Str = (char ***)local_30[0];
    if (local_1c < 0x10) {
      _Str = local_30;
    }
    uVar4 = _atol((char *)_Str);
    uVar7 = uVar4 & 0xffff;
    uVar3 = FUN_008ba540();
    if (uVar3 < (ushort)uVar4) {
      uVar7 = (uint)uVar3;
    }
    if (*(uint *)(local_14 + 200) != uVar7) {
      *(uint *)(local_14 + 200) = uVar7;
      FUN_008b9e20();
      FUN_008bad90(0);
    }
    uVar6 = FUN_004fea80(&DAT_00c9dc08,uVar7);
    FUN_00409840(uVar6);
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_009c98d0(local_50);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = (char **)((uint)local_30[0] & 0xffffff00);
  }
  else {
    FUN_00409840(&DAT_00c600c4);
    local_8 = 2;
    FUN_009c98d0(local_6c);
    local_8 = 0xffffffff;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    if (*(int *)(local_14 + 200) != 0) {
      *(undefined4 *)(local_14 + 200) = 0;
      FUN_008b9e20();
      FUN_008bad90(0);
    }
  }
  uVar4 = FUN_008ba060();
LAB_008bb20d:
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}



// --- FUN_008bb220 @ 008bb220 (2354 bytes) ---

void FUN_008bb220(int *param_1)

{
  DWORD DVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 ****ppppuVar11;
  int *piVar12;
  DWORD DVar13;
  DWORD DVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  char *local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c122cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_008ba0e0();
  if (cVar2 == '\0') {
    cVar2 = FUN_006d6e80(&param_1,11000,"..\\ItemExchangeWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x38))(0);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    piVar5 = (int *)FUN_008ba140();
    if (piVar5[5] == 0) {
      local_30 = 0;
    }
    else {
      local_30 = (piVar5[6] - piVar5[5]) / 0x24;
    }
    local_18 = 0;
    local_2c = 0;
    piVar12 = local_1c;
    piVar9 = local_28;
    local_20 = piVar5;
    do {
      if (*(int *)(local_24 + 4) == 0) {
        local_11 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CSlot::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar18 = FUN_009c0700(local_18 + 3000);
        piVar9 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
        local_28 = piVar9;
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\ItemExchangeWnd.cpp",local_18 + 3000);
        }
        local_11 = piVar9 != (int *)0x0;
      }
      if (*(int *)(local_24 + 4) == 0) {
        bVar3 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CText::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar18 = FUN_009c0700(local_18 + 400);
        piVar12 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
        local_1c = piVar12;
        if (piVar12 == (int *)0x0) {
          FUN_009bfc70("..\\ItemExchangeWnd.cpp",local_18 + 400);
        }
        bVar3 = piVar12 != (int *)0x0;
      }
      if ((local_11 & bVar3) != 0) {
        if (local_18 < local_30) {
          (**(code **)(*piVar9 + 0x38))(1);
          (**(code **)(*piVar12 + 0x38))(1);
          if ((piVar5[5] == 0) || ((uint)((piVar5[6] - piVar5[5]) / 0x24) <= local_18)) {
            FUN_004dd294();
          }
          uVar16 = local_2c;
          FUN_006d40c0(piVar9,*(undefined4 *)(local_2c + piVar5[5]));
          FUN_008ba4c0(local_20);
          if ((piVar5[5] == 0) || ((uint)((piVar5[6] - piVar5[5]) / 0x24) <= local_18)) {
            FUN_004dd294();
          }
          uVar18 = *(undefined4 *)(piVar5[5] + uVar16);
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar18);
          if (iVar6 == 0) {
            pcVar17 = (char *)0x0;
          }
          else {
            FUN_00604210();
            sVar4 = FUN_006912d0(0,uVar18,0,0);
            local_34 = (char *)(int)sVar4;
            sVar4 = FUN_006912d0(8,uVar18,0,0);
            pcVar17 = local_34 + sVar4;
          }
          if ((piVar5[5] == 0) || ((uint)((piVar5[6] - piVar5[5]) / 0x24) <= local_18)) {
            FUN_004dd294();
          }
          piVar12 = local_1c;
          bVar3 = (int)(uint)*(ushort *)(local_2c + 0x20 + piVar5[5]) <= (int)pcVar17;
          uVar18 = 1;
          if ((int)pcVar17 < 100) {
            iVar6 = *local_1c;
            iVar7 = (-(uint)bVar3 & 0xffff00) + 0xff;
            iVar8 = FUN_00826950(local_18);
            uVar18 = FUN_004fea80("%ld/%ld",pcVar17,*(undefined2 *)(iVar8 + 0x20),iVar7);
            (**(code **)(iVar6 + 0x48))(uVar18);
            piVar12 = local_1c;
            piVar9 = local_28;
          }
          else {
            iVar6 = *local_1c;
            iVar7 = (-(uint)bVar3 & 0xffff00) + 0xff;
            iVar8 = FUN_00826950(local_18);
            uVar18 = FUN_004fea80("*/%ld",*(undefined2 *)(iVar8 + 0x20),iVar7,uVar18);
            (**(code **)(iVar6 + 0x48))(uVar18);
            piVar9 = local_28;
          }
        }
        else {
          (**(code **)(*piVar9 + 0x38))(0);
          (**(code **)(*piVar12 + 0x38))(0);
        }
      }
      local_18 = local_18 + 1;
      local_2c = local_2c + 0x24;
    } while (local_2c < 0xb4);
    if (local_20[9] == 0) {
      local_30 = 0;
    }
    else {
      local_30 = local_20[10] - local_20[9] >> 3;
    }
    FUN_009ecf20(0x10);
    local_18 = 0;
    do {
      if (*(int *)(local_24 + 4) == 0) {
        local_11 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CSlot::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        iVar6 = local_18 + 4000;
        uVar18 = FUN_009c0700(iVar6);
        piVar9 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
        local_28 = piVar9;
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar6);
        }
        local_11 = piVar9 != (int *)0x0;
      }
      if (*(int *)(local_24 + 4) == 0) {
        bVar3 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CText::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        iVar6 = local_18 + 500;
        uVar18 = FUN_009c0700(iVar6);
        piVar12 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
        local_1c = piVar12;
        if (piVar12 == (int *)0x0) {
          FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar6);
        }
        bVar3 = piVar12 != (int *)0x0;
      }
      piVar5 = local_20;
      if ((local_11 & bVar3) != 0) {
        if (local_18 < local_30) {
          (**(code **)(*piVar9 + 0x38))(1);
          (**(code **)(*piVar12 + 0x38))(1);
          if ((piVar5[9] == 0) || ((uint)(piVar5[10] - piVar5[9] >> 3) <= local_18)) {
            FUN_004dd294();
          }
          iVar6 = *(int *)(local_18 * 8 + piVar5[9]);
          local_44 = 0xf;
          local_48 = 0;
          local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
          local_8 = 0;
          if (iVar6 < 10) {
            pcVar10 = (char *)FUN_004fea80("group00%d.dds",iVar6);
            local_34 = pcVar10 + 1;
            pcVar17 = pcVar10;
            do {
              cVar2 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar2 != '\0');
            iVar7 = (int)pcVar17 - (int)local_34;
          }
          else if (iVar6 < 100) {
            pcVar10 = (char *)FUN_004fea80("group0%d.dds",iVar6);
            local_34 = pcVar10 + 1;
            pcVar17 = pcVar10;
            do {
              cVar2 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar2 != '\0');
            iVar7 = (int)pcVar17 - (int)local_34;
          }
          else {
            pcVar10 = (char *)FUN_004fea80("group%d.dds",iVar6);
            local_34 = pcVar10 + 1;
            pcVar17 = pcVar10;
            do {
              cVar2 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar2 != '\0');
            iVar7 = (int)pcVar17 - (int)local_34;
          }
          FUN_004096a0(pcVar10,iVar7);
          ppppuVar11 = (undefined4 ****)local_58[0];
          if (local_44 < 0x10) {
            ppppuVar11 = local_58;
          }
          local_2c = FUN_00455150(ppppuVar11);
          local_8._0_1_ = 1;
          local_3c = FUN_009bbd10(&local_2c,1);
          local_8 = (uint)local_8._1_3_ << 8;
          local_38 = local_2c;
          if (local_2c != 0) {
            local_34 = (char *)(uint)*(ushort *)(local_2c - 2);
            piVar12 = (int *)(local_2c - 8);
            LOCK();
            iVar7 = *piVar12;
            *piVar12 = *piVar12 + -1;
            UNLOCK();
            if (iVar7 == 2) {
              DVar13 = GetCurrentThreadId();
              do {
                DVar14 = 0;
                LOCK();
                DVar1 = DVar13;
                if (DAT_00d5a270 != 0) {
                  DVar14 = DAT_00d5a270;
                  DVar1 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar1;
                UNLOCK();
              } while (DVar14 != 0);
              FUN_00455030(local_38,local_34);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
              piVar5 = local_20;
            }
          }
          FUN_009c4920(local_3c);
          uVar16 = local_18;
          piVar9[7] = iVar6;
          if ((piVar5[9] == 0) || ((uint)(piVar5[10] - piVar5[9] >> 3) <= local_18)) {
            FUN_004dd294();
          }
          iVar6 = piVar5[9];
          if ((piVar5[9] == 0) || ((uint)(piVar5[10] - piVar5[9] >> 3) <= uVar16)) {
            FUN_004dd294();
          }
          piVar5 = local_20;
          iVar7 = local_18 * 8;
          cVar2 = FUN_008ba360(*(undefined4 *)(local_20[9] + iVar7),
                               *(undefined4 *)(iVar6 + uVar16 * 8 + 4));
          if ((piVar5[9] == 0) || ((uint)(piVar5[10] - piVar5[9] >> 3) <= local_18)) {
            FUN_004dd294();
          }
          iVar6 = *local_1c;
          uVar18 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(piVar5[9] + 4 + iVar7),
                                (-(uint)(cVar2 != '\0') & 0xffff00) + 0xff,1);
          (**(code **)(iVar6 + 0x48))(uVar18);
          local_8 = 0xffffffff;
          if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_58[0]);
          }
        }
        else {
          (**(code **)(*piVar9 + 0x38))(0);
          (**(code **)(*piVar12 + 0x38))(0);
        }
      }
      local_18 = local_18 + 1;
      piVar12 = local_1c;
      piVar9 = local_28;
    } while (local_18 < 3);
    FUN_009ecf70(DAT_00d4499c);
    iVar6 = local_24;
    if (*(int *)(local_24 + 4) == 0) {
      local_11 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CSlot::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar18 = FUN_009c0700(5000);
      piVar5 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
      local_28 = piVar5;
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",5000);
      }
      local_11 = piVar5 != (int *)0x0;
    }
    if (*(int *)(iVar6 + 4) == 0) {
      bVar3 = false;
      piVar5 = local_1c;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CText::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar18 = FUN_009c0700(600);
      piVar5 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",600);
      }
      bVar3 = piVar5 != (int *)0x0;
    }
    piVar12 = local_20;
    if (((local_11 & bVar3) != 0) &&
       (iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_20[1]), iVar6 = local_24, iVar7 != 0)) {
      FUN_006d40c0(local_28,piVar12[1]);
      if (*(uint *)(iVar7 + 0xa0) < 0x10) {
        iVar7 = iVar7 + 0x8c;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x8c);
      }
      (**(code **)(*piVar5 + 0x48))(iVar7,DAT_00d44290,1);
      iVar6 = local_24;
    }
    piVar5 = param_1;
    FUN_008bad90(param_1);
    if (((char)piVar5 != '\0') && (*(int *)(iVar6 + 4) != 0)) {
      uVar22 = 0;
      pTVar21 = &CPicture::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar18 = FUN_009c0700(11000);
      piVar5 = (int *)___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
      param_1 = piVar5;
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",11000);
      }
      else {
        if (DAT_00d775b4 == '\0') {
          iVar6 = iVar6 + 0xcc;
        }
        else {
          iVar6 = iVar6 + 0xdc;
        }
        uVar16 = 0;
        iVar7 = FUN_009d2a70();
        if (iVar7 != 0) {
          do {
            iVar7 = *local_20;
            if ((*(int *)(iVar6 + 4) == 0) ||
               ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar16)) {
              FUN_004dd294();
            }
            iVar8 = local_24;
            if (((iVar7 == **(int **)(*(int *)(iVar6 + 4) + uVar16 * 4)) &&
                (iVar7 = FUN_009d4110(), 1999 < (uVar16 - iVar7) + 2000)) &&
               (iVar7 = FUN_009d4110(), (uVar16 - iVar7) + 2000 < 0x7d6)) {
              iVar6 = FUN_009d4110();
              iVar6 = (uVar16 - iVar6) + 2000;
              if (*(int *)(iVar8 + 4) != 0) {
                uVar22 = 0;
                pTVar21 = &CSlot::RTTI_Type_Descriptor;
                pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar19 = 0;
                uVar18 = FUN_009c0700(iVar6);
                iVar7 = ___RTDynamicCast(uVar18,uVar19,pTVar20,pTVar21,uVar22);
                piVar5 = param_1;
                if (iVar7 != 0) {
                  local_40 = *(int *)(*(int *)(iVar7 + 8) + 0xc) + -10;
                  local_3c = *(int *)(*(int *)(iVar7 + 8) + 0x10) + -9;
                  (**(code **)(*param_1 + 0x10))(&local_40);
                  iVar6 = *piVar5;
                  uVar18 = 1;
                  goto LAB_008bbab1;
                }
                FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar6);
              }
              iVar6 = *param_1;
              uVar18 = 1;
              goto LAB_008bbab1;
            }
            uVar16 = uVar16 + 1;
            uVar15 = FUN_009d2a70();
            piVar5 = param_1;
          } while (uVar16 != uVar15);
        }
        iVar6 = *piVar5;
        uVar18 = 0;
LAB_008bbab1:
        (**(code **)(iVar6 + 0x38))(uVar18);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008bbb60 @ 008bbb60 (171 bytes) ---

undefined4 __thiscall FUN_008bbb60(int param_1,short param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    sVar2 = FUN_009d4110();
    sVar2 = sVar2 - param_2;
    if (sVar2 < 0) {
      sVar2 = 0;
    }
    else {
      iVar4 = FUN_009d4140();
      iVar5 = FUN_009d40b0();
      if (iVar5 + (1 - iVar4) < (int)sVar2) {
        sVar3 = FUN_009d4140();
        sVar2 = FUN_009d40b0();
        sVar2 = sVar2 + (1 - sVar3);
      }
    }
    FUN_009d3fb0((int)sVar2);
    FUN_008ba920();
    FUN_008bb220(1);
    return 1;
  }
  return 0;
}



// --- FUN_008bbc10 @ 008bbc10 (702 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008bbdfe) */
/* WARNING: Removing unreachable block (ram,0x008bbdeb) */
/* WARNING: Removing unreachable block (ram,0x008bbeb8) */

void FUN_008bbc10(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_38 [12];
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c122dd;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      iVar1 = local_14;
      iVar8 = local_14 + 0xb4;
      FUN_006fb9a0(&local_1c,*(int *)(param_1 + 4) + uVar7 * 4);
      local_28 = *(undefined4 **)(iVar1 + 0xb8);
      if ((local_1c == 0) || (local_1c != iVar8)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(param_2 + 4);
      if (local_18 == local_28) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_2 + 4);
        if (-1 < *(short *)(iVar1 + uVar7 * 2)) {
          if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(param_2 + 4);
          if ((*(int *)(param_1 + 4) == 0) ||
             ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          local_24 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar7 * 4);
          local_20 = *(undefined2 *)(iVar1 + uVar7 * 2);
          FUN_00b57430(local_38,&local_24);
        }
      }
      else {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_2 + 4);
        if (*(short *)(iVar1 + uVar7 * 2) < 0) {
          if ((*(int *)(param_1 + 4) == 0) ||
             ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          FUN_00ba9d20(*(int *)(param_1 + 4) + uVar7 * 4);
        }
        else {
          if ((iVar1 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar1 >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(param_2 + 4);
          if (local_1c == 0) {
            FUN_004dd294();
          }
          if (local_18 == *(undefined4 **)(local_1c + 4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(local_18 + 4) = *(undefined2 *)(iVar1 + uVar7 * 2);
        }
      }
      uVar7 = uVar7 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar7 != uVar2);
  }
  for (param_2 = 0; param_2 != 0; param_2 = param_2 + 1) {
    FUN_004dd294();
    puVar6 = *(undefined4 **)(local_14 + 0xb8);
    iVar1 = local_14 + 0xb4;
    if (*(char *)((int)puVar6[1] + 0x15) == '\0') {
      puVar3 = (undefined4 *)puVar6[1];
      do {
        if (*(int *)(param_2 * 4) < (int)puVar3[3]) {
          puVar4 = (undefined4 *)*puVar3;
          puVar6 = puVar3;
        }
        else {
          puVar4 = (undefined4 *)puVar3[2];
        }
        puVar3 = puVar4;
      } while (*(char *)((int)puVar4 + 0x15) == '\0');
    }
    local_18 = *(undefined4 **)(local_14 + 0xb8);
    local_1c = iVar1;
    puVar3 = local_18;
    if (*(char *)((int)local_18[1] + 0x15) == '\0') {
      puVar4 = (undefined4 *)local_18[1];
      do {
        if ((int)puVar4[3] < *(int *)(param_2 * 4)) {
          puVar5 = (undefined4 *)puVar4[2];
        }
        else {
          puVar5 = (undefined4 *)*puVar4;
          local_18 = puVar4;
        }
        puVar4 = puVar5;
        puVar3 = local_18;
      } while (*(char *)((int)puVar5 + 0x15) == '\0');
    }
    while( true ) {
      if ((local_1c == 0) || (local_1c != iVar1)) {
        FUN_004dd294();
      }
      if (local_18 == puVar6) break;
      FUN_00b36cd0();
    }
    FUN_00b2a000(local_2c,iVar1,puVar3,iVar1,puVar6);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008bbee0 @ 008bbee0 (612 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008bbfd0) */

void __fastcall FUN_008bbee0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined1 local_30 [8];
  undefined1 local_28 [4];
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_5 = '\0';
  local_14 = param_1;
  cVar3 = FUN_008ba0e0();
  if (cVar3 == '\0') {
    local_18 = 0;
  }
  else {
    piVar6 = (int *)FUN_008ba140();
    local_18 = *piVar6;
  }
  uVar10 = *(uint *)(param_1 + 0xe4);
  if (uVar10 < *(uint *)(param_1 + 0xe0)) {
    FUN_004dd294();
  }
  local_1c = *(uint *)(param_1 + 0xe0);
  if (*(uint *)(param_1 + 0xe4) < local_1c) {
    FUN_004dd294();
  }
  FUN_00754a00(local_28,param_1 + 0xdc,local_1c,param_1 + 0xdc,uVar10);
  uVar10 = 0;
  do {
    while( true ) {
      iVar8 = *(int *)(param_1 + 0xd0);
      if (iVar8 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)(param_1 + 0xd4) - iVar8 >> 2;
      }
      if (uVar10 == uVar7) {
        if ((local_5 == '\0') && (DAT_00d775b4 != '\0')) {
          *(undefined4 *)(param_1 + 0xc4) = 0;
        }
        return;
      }
      local_1c = uVar10;
      if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar8 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      piVar6 = *(int **)(*(int *)(param_1 + 0xd0) + uVar10 * 4);
      local_10 = piVar6;
      iVar8 = FUN_008ba4c0(piVar6);
      if (iVar8 != 0) break;
LAB_008bc10f:
      uVar10 = local_1c + 1;
    }
    piVar11 = piVar6 + 4;
    local_c = 0;
    puVar9 = (undefined4 *)piVar6[5];
    local_6 = '\0';
    if ((undefined4 *)piVar6[6] < puVar9) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = (undefined4 *)piVar11[2];
      local_24 = puVar9;
      if (puVar1 < (undefined4 *)piVar11[1]) {
        FUN_004dd294();
      }
      param_1 = local_14;
      if (puVar9 == puVar1) break;
      if (((undefined4 *)piVar11[2] <= puVar9) &&
         (FUN_004dd294(), (undefined4 *)piVar11[2] <= puVar9)) {
        FUN_004dd294();
      }
      local_20 = (uint)*(ushort *)(puVar9 + 8);
      uVar2 = *puVar9;
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
      if (iVar8 != 0) {
        FUN_00604210();
        sVar4 = FUN_006912d0(0,uVar2,0,1);
        sVar5 = FUN_006912d0(8,uVar2,0,1);
        iVar8 = ((int)sVar5 + (int)sVar4) / (int)local_20;
        puVar9 = local_24;
      }
      if (local_6 == '\0') {
        local_6 = '\x01';
LAB_008bc053:
        local_c = iVar8;
      }
      else if (iVar8 < local_c) goto LAB_008bc053;
      piVar11 = local_10 + 4;
      if ((undefined4 *)local_10[6] <= puVar9) {
        FUN_004dd294();
      }
      puVar9 = puVar9 + 9;
    }
    if (local_c != 0) {
      uVar10 = *(uint *)(local_14 + 0xe0);
      iVar8 = local_14 + 0xdc;
      if ((uVar10 == 0) ||
         ((uint)((int)(*(int *)(local_14 + 0xe8) - uVar10) >> 2) <=
          (uint)((int)(*(int *)(local_14 + 0xe4) - uVar10) >> 2))) {
        uVar7 = *(uint *)(local_14 + 0xe4);
        if (uVar7 < uVar10) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_30,iVar8,uVar7,&local_10);
      }
      else {
        piVar6 = *(int **)(local_14 + 0xe4);
        *piVar6 = (int)local_10;
        *(int **)(local_14 + 0xe4) = piVar6 + 1;
      }
      if (((DAT_00d775b4 != '\0') && (local_5 == '\0')) && (*local_10 == local_18)) {
        if (*(int *)(param_1 + 0xe0) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 2;
        }
        *(int *)(param_1 + 0xc4) = iVar8 + -1;
        local_5 = '\x01';
      }
      goto LAB_008bc10f;
    }
    uVar10 = local_1c + 1;
  } while( true );
}



// --- FUN_008bc150 @ 008bc150 (1701 bytes) ---

undefined4 __thiscall FUN_008bc150(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 local_b4 [28];
  undefined1 local_98 [28];
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12313;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR: Caller is null!","UI.log","..\\ItemExchangeWnd.cpp",0xa5);
  }
  uVar3 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar3 < 0x641) {
    if (uVar3 == 0x640) {
LAB_008bc647:
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xfa,&local_28);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar3 < 0x4b1) {
      if (uVar3 == 0x4b0) {
        uVar3 = FUN_008ba2c0();
        uVar4 = FUN_008ba540();
        if (uVar4 <= uVar3) {
          ExceptionList = local_10;
          return 1;
        }
        uVar3 = uVar3 + 1;
LAB_008bc1f5:
        *(uint *)(param_1 + 200) = uVar3;
        FUN_008baca0(uVar3);
        FUN_008ba060();
        FUN_008b9e20();
        FUN_008bad90(0);
        ExceptionList = local_10;
        return 1;
      }
      if (uVar3 == 1000) goto LAB_008bc647;
      if (uVar3 == 0x3e9) {
        local_58 = 0xd8;
        local_54 = 0xfa;
        local_50 = 0x3c27;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_58);
        ExceptionList = local_10;
        return 1;
      }
      if (uVar3 == 0x44c) {
        iVar2 = FUN_008ba2c0();
        *(int *)(param_1 + 200) = iVar2;
        if (iVar2 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        uVar3 = iVar2 - 1;
        goto LAB_008bc1f5;
      }
    }
    else {
      if (uVar3 == 0x578) {
        cVar1 = FUN_008ba0e0();
        if (cVar1 == '\0') {
          local_7c = 2;
          local_78 = 0x3c1e;
          local_74 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_7c);
          ExceptionList = local_10;
          return 1;
        }
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0xec));
        if (iVar2 == 0) {
          local_40 = 2;
          local_3c = 0x3c1c;
          local_38 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
          ExceptionList = local_10;
          return 1;
        }
        puVar5 = (undefined4 *)FUN_008ba140();
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(puVar5[1]);
        if (iVar6 == 0) {
          local_4c = 2;
          local_48 = 0x3c1c;
          local_44 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_4c);
          ExceptionList = local_10;
          return 1;
        }
        iVar9 = FUN_008b9fc0(*(undefined4 *)(param_1 + 0xec),1,0);
        if (iVar9 == 0) {
          local_64 = 2;
          local_60 = 0x3c1c;
          local_5c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_64);
          ExceptionList = local_10;
          return 1;
        }
        FUN_008b9e20();
        local_14 = FUN_00401370(0xe0);
        local_8 = 2;
        if (local_14 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = FUN_008b9c30(1,*(undefined4 *)(param_1 + 0xf0),*puVar5,0);
        }
        local_8 = 0xffffffff;
        if (iVar9 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        local_20 = 0;
        local_1c = 0;
        uVar7 = FUN_005f96d0(0x3c12);
        FUN_00409840(uVar7);
        local_8 = 3;
        if (*(uint *)(iVar6 + 0xa0) < 0x10) {
          iVar6 = iVar6 + 0x8c;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x8c);
        }
        if (*(uint *)(iVar2 + 0xa0) < 0x10) {
          iVar2 = iVar2 + 0x8c;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x8c);
        }
        FUN_004ff500(local_b4,"%s,%s",iVar2,iVar6);
        FUN_009d02a0(local_b4,&local_20,3,0,8,0,0,0);
        uVar11 = 0;
        uVar7 = FUN_005f96d0(0x24f);
        uVar8 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar8,uVar7,uVar11);
        FUN_009ce170();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar3 == 0x5dc) {
        cVar1 = FUN_008ba0e0();
        if (cVar1 == '\0') {
          local_70 = 2;
          local_6c = 0x3c1a;
          local_68 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_70);
          ExceptionList = local_10;
          return 1;
        }
        puVar5 = (undefined4 *)FUN_008ba140();
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(puVar5[1]);
        if (iVar2 == 0) {
          local_34 = 2;
          local_30 = 0x3c1a;
          local_2c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
          ExceptionList = local_10;
          return 1;
        }
        if (*(int *)(param_1 + 200) == 0) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_008b9e20();
        iVar6 = FUN_00401370(0xe0);
        local_8 = 0;
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_008b9c30(0,*(undefined4 *)(param_1 + 0xf0),*puVar5,
                               *(undefined4 *)(param_1 + 200));
        }
        local_8 = 0xffffffff;
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        local_18 = 0;
        local_14 = 0;
        uVar7 = FUN_005f96d0(0x3c11);
        FUN_00409840(uVar7);
        local_8 = 1;
        if (*(uint *)(iVar2 + 0xa0) < 0x10) {
          iVar2 = iVar2 + 0x8c;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x8c);
        }
        FUN_004ff500(local_98,"%s,%ld",iVar2,*(undefined4 *)(param_1 + 200));
        FUN_009d02a0(local_98,&local_18,3,0,8,0,0,0);
        uVar11 = 0;
        uVar7 = FUN_005f96d0(0x24f);
        uVar8 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar8,uVar7,uVar11);
        FUN_009ce170();
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
LAB_008bc78e:
    uVar4 = uVar3 - 10;
    if (((5 < uVar4) && (uVar4 = uVar3 - 2000, 5 < uVar4)) && (uVar4 = uVar3 - 6, 5 < uVar4)) {
      ExceptionList = local_10;
      return 1;
    }
    iVar2 = FUN_009d4110();
    bVar10 = iVar2 + uVar4 != *(int *)(param_1 + 0xc4);
    iVar2 = FUN_009d4110();
    *(uint *)(param_1 + 0xc4) = iVar2 + uVar4;
  }
  else {
    if (uVar3 < 0x1771) {
      if (uVar3 != 6000) {
        if (uVar3 == 0x6a4) {
          iVar2 = FUN_008ba2c0();
          *(int *)(param_1 + 200) = iVar2;
          if (iVar2 == 0) {
            ExceptionList = local_10;
            return 1;
          }
          *(undefined4 *)(param_1 + 200) = 0;
          FUN_008baca0(0);
          FUN_008ba060();
          FUN_008b9e20();
          FUN_008ba640();
          ExceptionList = local_10;
          return 1;
        }
        if (uVar3 == 0x708) {
          uVar3 = FUN_008ba540();
          if (uVar3 <= *(uint *)(param_1 + 200)) {
            ExceptionList = local_10;
            return 1;
          }
          goto LAB_008bc1f5;
        }
        goto LAB_008bc78e;
      }
      cVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),6000);
      if (cVar1 == DAT_00d775b4) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_008bbee0();
      DAT_00d775b4 = cVar1;
      FUN_006d1e90(*(undefined4 *)(param_1 + 4),6000,cVar1);
      FUN_008ba920();
      cVar1 = FUN_008ba0e0();
      if (cVar1 == '\0') {
        *(undefined4 *)(param_1 + 0xc4) = 0;
        bVar10 = true;
        goto LAB_008bc7db;
      }
    }
    else {
      if (uVar3 == 0x1b59) {
        iVar2 = FUN_009d4110();
        iVar2 = iVar2 + -1;
      }
      else {
        if (uVar3 != 0x1b5a) goto LAB_008bc78e;
        iVar2 = FUN_009d4110();
        iVar2 = iVar2 + 1;
      }
      FUN_009d3fb0(iVar2);
      FUN_008ba920();
    }
    bVar10 = true;
  }
LAB_008bc7db:
  FUN_008bb220(bVar10);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008bc800 @ 008bc800 (736 bytes) ---

void __thiscall FUN_008bc800(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int *local_14;
  undefined4 *local_8;
  
  iVar2 = param_2;
  if (param_2 != 0) {
    sVar1 = *(short *)(param_2 + 0x10);
    if (sVar1 == 0) {
      local_8 = (undefined4 *)(uint)*(ushort *)(param_2 + 0x1c);
      piVar6 = (int *)FUN_008cdea0(local_3c,&local_8);
      local_14 = (int *)*piVar6;
      local_8 = (undefined4 *)param_1[0x2b];
      puVar4 = (undefined4 *)piVar6[1];
      if ((local_14 == (int *)0x0) || (local_14 != param_1 + 0x2a)) {
        FUN_004dd294();
      }
      if (puVar4 != local_8) {
        FUN_008ba3e0();
        param_1[0x3c] = *(int *)(param_2 + 0x14);
        *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 0x1c);
        FUN_008bbc10(param_2 + 0x20,param_2 + 0x30);
        uVar8 = 0;
        while( true ) {
          if (local_14 == (int *)0x0) {
            FUN_004dd294();
          }
          if (puVar4 == (undefined4 *)local_14[1]) {
            FUN_004dd294();
          }
          if (puVar4[5] == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (int)(puVar4[6] - puVar4[5]) >> 2;
          }
          if (uVar8 == uVar7) break;
          if (puVar4 == (undefined4 *)local_14[1]) {
            FUN_004dd294();
          }
          if ((puVar4[5] == 0) || ((uint)((int)(puVar4[6] - puVar4[5]) >> 2) <= uVar8)) {
            FUN_004dd294();
          }
          local_8 = *(undefined4 **)(puVar4[5] + uVar8 * 4);
          if (local_8 != (undefined4 *)0x0) {
            FUN_0084c690(&local_8);
          }
          uVar8 = uVar8 + 1;
        }
        if ((param_1[0x34] != 0) && (param_1[0x35] - param_1[0x34] >> 2 != 0)) {
          (**(code **)(*param_1 + 0x5c))(1);
          FUN_008bbee0();
          FUN_008ba920();
          FUN_008bb220(1);
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          piVar6 = (int *)FUN_00603a70();
          iVar2 = param_2;
          (**(code **)(*piVar6 + 0x88))(*(undefined4 *)(param_2 + 0x18));
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          piVar6 = (int *)FUN_00603a70();
          (**(code **)(*piVar6 + 0x80))(*(undefined4 *)(iVar2 + 0x18),0);
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          piVar6 = (int *)FUN_00603a70();
          (**(code **)(*piVar6 + 0x84))(0xfa);
        }
      }
    }
    else if (sVar1 == 1) {
      cVar3 = FUN_009bf150();
      if ((cVar3 != '\0') && ((uint)*(ushort *)(param_1 + 0x30) == (int)*(short *)(iVar2 + 0x1c))) {
        FUN_008bbc10(iVar2 + 0x20,iVar2 + 0x30);
        FUN_008bbee0();
        FUN_008ba920();
        cVar3 = FUN_008ba0e0();
        if (cVar3 != '\0') {
          puVar4 = (undefined4 *)FUN_008ba140();
          param_2 = *puVar4;
          puVar4 = (undefined4 *)FUN_006b6920(local_1c);
          local_8 = (undefined4 *)FUN_0060d780(local_24);
          uVar5 = FUN_006b6920(local_2c);
          FUN_0079e490(local_34,*local_8,local_8[1],*puVar4,puVar4[1],&param_2,uVar5);
          cVar3 = FUN_006237b0(uVar5);
          if (cVar3 != '\0') {
            FUN_008bb220(0);
            return;
          }
        }
      }
    }
    else if (sVar1 == 2) {
      local_48 = 2;
      local_44 = 0x3c24;
      local_40 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
      FUN_008b9f50(1);
      return;
    }
  }
  return;
}



// --- FUN_008bcae0 @ 008bcae0 (156 bytes) ---

undefined4 __thiscall FUN_008bcae0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_008b9f50((char)param_2[1]);
      if (DAT_00d775b8 != 0) {
        FUN_009bca80(DAT_00d775b8,1);
        DAT_00d775b8 = 0;
        return 1;
      }
    }
    else {
      if (iVar1 == 0x1a2) {
        FUN_008bc800(param_2[1]);
        return 1;
      }
      if (iVar1 == 0x3e9) {
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_008bbee0();
    FUN_008ba920();
    FUN_008bb220(0);
  }
  return 1;
}



// --- FUN_008bcb80 @ 008bcb80 (408 bytes) ---

undefined4 * __fastcall FUN_008bcb80(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1235d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CItemExchangeWnd::vftable;
  iVar2 = FUN_007601f0();
  param_1[0x2b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(undefined4 *)param_1[0x2b] = param_1[0x2b];
  *(undefined4 *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  local_8._0_1_ = 1;
  iVar2 = FUN_00b28680();
  param_1[0x2e] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2e] + 4) = param_1[0x2e];
  *(undefined4 *)param_1[0x2e] = param_1[0x2e];
  *(undefined4 *)(param_1[0x2e] + 8) = param_1[0x2e];
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00866260(*(undefined4 *)(param_1[0x2b] + 4));
  *(undefined4 *)(param_1[0x2b] + 4) = param_1[0x2b];
  param_1[0x2c] = 0;
  *(undefined4 *)param_1[0x2b] = param_1[0x2b];
  *(undefined4 *)(param_1[0x2b] + 8) = param_1[0x2b];
  uVar1 = param_1[0x35];
  if (uVar1 < (uint)param_1[0x34]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x34];
  if ((uint)param_1[0x35] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_18,param_1 + 0x33,local_14,param_1 + 0x33,uVar1);
  uVar1 = param_1[0x39];
  if (uVar1 < (uint)param_1[0x38]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x38];
  if ((uint)param_1[0x39] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_18,param_1 + 0x37,local_14,param_1 + 0x37,uVar1);
  FUN_009c0290(0xfa);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008bcd20 @ 008bcd20 (576 bytes) ---

void __fastcall FUN_008bcd20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c123a7;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CItemExchangeWnd::vftable;
  local_1c = *(int *)param_1[0x2b];
  local_20 = param_1 + 0x2a;
  local_8 = 4;
  local_18 = param_1;
  do {
    puVar2 = local_18;
    iVar3 = local_1c;
    local_24 = local_18[0x2b];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != local_18 + 0x2a)) {
      FUN_004dd294();
    }
    if (iVar3 == local_24) {
      FUN_00866260(*(undefined4 *)(puVar2[0x2b] + 4));
      *(undefined4 *)(puVar2[0x2b] + 4) = puVar2[0x2b];
      puVar2[0x2c] = 0;
      *(undefined4 *)puVar2[0x2b] = puVar2[0x2b];
      *(undefined4 *)(puVar2[0x2b] + 8) = puVar2[0x2b];
      if (DAT_00d775b8 != 0) {
        FUN_009bca80(DAT_00d775b8,1);
        DAT_00d775b8 = 0;
      }
      if (puVar2[0x38] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar2[0x38]);
      }
      puVar2[0x38] = 0;
      puVar2[0x39] = 0;
      puVar2[0x3a] = 0;
      if (puVar2[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar2[0x34]);
      }
      puVar2[0x34] = 0;
      puVar2[0x35] = 0;
      puVar2[0x36] = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00b2a000(local_28,puVar2 + 0x2d,*(undefined4 *)puVar2[0x2e],puVar2 + 0x2d,
                   (undefined4 *)puVar2[0x2e]);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar2[0x2e]);
    }
    uVar5 = 0;
    while( true ) {
      puVar2 = local_20;
      local_14 = uVar5;
      if (local_20 == (undefined4 *)0x0) {
        FUN_004dd294();
      }
      if (iVar3 == puVar2[1]) {
        FUN_004dd294();
      }
      if (*(int *)(iVar3 + 0x14) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2;
      }
      if (uVar5 == uVar4) break;
      if (iVar3 == puVar2[1]) {
        FUN_004dd294();
      }
      if ((*(int *)(iVar3 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(iVar3 + 0x14) + uVar5 * 4) != 0) {
        if (iVar3 == puVar2[1]) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar3 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(iVar3 + 0x14) + uVar5 * 4);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*(int *)(iVar1 + 0x24));
          }
          *(undefined4 *)(iVar1 + 0x24) = 0;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined4 *)(iVar1 + 0x2c) = 0;
          if (*(int *)(iVar1 + 0x14) != 0) {
            FUN_008bd930(*(int *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),iVar1 + 0x10,local_18)
            ;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*(undefined4 *)(iVar1 + 0x14));
          }
          *(undefined4 *)(iVar1 + 0x14) = 0;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        if (iVar3 == local_20[1]) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar3 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(iVar3 + 0x14) + uVar5 * 4) = 0;
      }
      uVar5 = uVar5 + 1;
    }
    FUN_006298d0();
  } while( true );
}



// --- FUN_008bcfe0 @ 008bcfe0 (591 bytes) ---

void __fastcall FUN_008bcfe0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined1 **ppuStack_9c;
  undefined1 local_8c [8];
  int local_84;
  undefined2 local_78 [4];
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [12];
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c123d7;
  local_10 = ExceptionList;
  ppuStack_9c = *(undefined1 ***)(*(int *)(param_1 + 0xac) + 4);
  piStack_a0 = (int *)0x8bd015;
  ExceptionList = &local_10;
  FUN_00866260();
  *(int *)(*(int *)(param_1 + 0xac) + 4) = *(int *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(int *)(*(int *)(param_1 + 0xac) + 8) = *(int *)(param_1 + 0xac);
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_8 = 0;
  ppuStack_9c = (undefined1 **)0x8bd03c;
  local_2c = FUN_00b243d0();
  local_28 = **(int **)(local_2c + 4);
  local_1c = local_2c;
  do {
    iVar1 = local_2c;
    local_30 = *(int *)(local_1c + 4);
    if ((local_2c == 0) || (local_2c != local_1c)) {
      ppuStack_9c = (undefined1 **)0x8bd063;
      FUN_004dd294();
    }
    if (local_28 == local_30) {
      if (local_60 != 0) {
        ppuStack_9c = (undefined1 **)local_60;
                    /* WARNING: Subroutine does not return */
        piStack_a0 = (int *)&UNK_008bd224;
        FUN_004013b0();
      }
      ExceptionList = local_10;
      return;
    }
    if (iVar1 == 0) {
      ppuStack_9c = (undefined1 **)0x8bd078;
      FUN_004dd294();
    }
    if (local_28 == *(int *)(iVar1 + 4)) {
      ppuStack_9c = (undefined1 **)0x8bd085;
      FUN_004dd294();
    }
    iVar1 = *(int *)(local_28 + 0x10);
    local_14 = (undefined1 *)(uint)*(ushort *)(iVar1 + 10);
    ppuStack_9c = &local_14;
    piStack_a0 = &local_24;
    iStack_a4 = 0x8bd0a1;
    FUN_008cdea0();
    iVar7 = local_24;
    local_38 = *(int *)(param_1 + 0xac);
    if ((local_24 == 0) || (local_24 != param_1 + 0xa8)) {
      ppuStack_9c = (undefined1 **)0x8bd0b7;
      FUN_004dd294();
    }
    if (local_20 == local_38) {
      local_18 = (undefined1 *)&puStack_a8;
      FUN_008ca7f0(local_64);
      puVar5 = (undefined2 *)FUN_008bd990(local_8c,*(undefined2 *)(iVar1 + 10));
      local_78[0] = *puVar5;
      ppuStack_9c = (undefined1 **)(puVar5 + 2);
      local_8._0_1_ = 1;
      piStack_a0 = (int *)0x8bd0ff;
      FUN_008ca7f0();
      ppuStack_9c = (undefined1 **)local_78;
      piStack_a0 = (int *)local_20;
      iStack_a4 = iVar7;
      puStack_a8 = local_44;
      local_8._0_1_ = 2;
      FUN_008bdc00();
      if (local_70 != 0) {
        ppuStack_9c = (undefined1 **)local_70;
                    /* WARNING: Subroutine does not return */
        piStack_a0 = (int *)&UNK_008bd126;
        FUN_004013b0();
      }
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_84 != 0) {
        ppuStack_9c = (undefined1 **)local_84;
                    /* WARNING: Subroutine does not return */
        piStack_a0 = (int *)&UNK_008bd142;
        FUN_004013b0();
      }
      local_14 = (undefined1 *)(uint)*(ushort *)(iVar1 + 10);
      ppuStack_9c = &local_14;
      piStack_a0 = (int *)local_4c;
      iStack_a4 = 0x8bd15b;
      piVar6 = (int *)FUN_008cdea0();
      iVar7 = *piVar6;
      local_20 = piVar6[1];
      local_24 = iVar7;
    }
    ppuStack_9c = (undefined1 **)0x30;
    piStack_a0 = (int *)0x8bd16d;
    local_18 = (undefined1 *)FUN_00401370();
    local_8._0_1_ = 3;
    if (local_18 == (undefined1 *)0x0) {
      local_14 = (undefined1 *)0x0;
    }
    else {
      piStack_a0 = (int *)0x8bd183;
      ppuStack_9c = (undefined1 **)iVar1;
      local_14 = (undefined1 *)FUN_00b446c0();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    local_18 = local_14;
    if (iVar7 == 0) {
      ppuStack_9c = (undefined1 **)0x8bd1a2;
      FUN_004dd294();
    }
    iVar1 = local_20;
    if (local_20 == *(int *)(iVar7 + 4)) {
      ppuStack_9c = (undefined1 **)0x8bd1af;
      FUN_004dd294();
    }
    uVar2 = *(uint *)(iVar1 + 0x14);
    if ((uVar2 == 0) ||
       ((uint)((int)(*(int *)(iVar1 + 0x1c) - uVar2) >> 2) <=
        (uint)((int)(*(int *)(iVar1 + 0x18) - uVar2) >> 2))) {
      uVar4 = *(uint *)(iVar1 + 0x18);
      if (uVar4 < uVar2) {
        ppuStack_9c = (undefined1 **)0x8bd1f1;
        FUN_004dd294();
      }
      ppuStack_9c = &local_18;
      puStack_a8 = local_54;
      iStack_a4 = iVar1 + 0x10;
      piStack_a0 = (int *)uVar4;
      FUN_00a0b610();
    }
    else {
      puVar3 = *(undefined4 **)(iVar1 + 0x18);
      *puVar3 = local_14;
      *(undefined4 **)(iVar1 + 0x18) = puVar3 + 1;
    }
    ppuStack_9c = (undefined1 **)0x8bd20a;
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_008bd240 @ 008bd240 (1763 bytes) ---

byte __thiscall FUN_008bd240(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_1;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_0070b390(&local_10,0x514,"..\\ItemExchangeWnd.cpp");
  param_2 = (int *)(CONCAT13(uVar2,param_2._0_3_) & 0x1ffffff);
  if (local_10 != 0) {
    *(undefined4 *)(local_10 + 0xc0) = 0;
    *(undefined4 *)(local_10 + 0xa0) = 3;
    *(undefined4 *)(local_10 + 0xb0) = 2;
  }
  bVar3 = FUN_0070b400(param_1 + 0x3d,7000,"..\\ItemExchangeWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x3e,0x1b59,"..\\ItemExchangeWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x3f,0x1b5a,"..\\ItemExchangeWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],20000,0x3c29,"..\\ItemExchangeWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x4e21,0x3c13,"..\\ItemExchangeWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x4e22,0x3c14,"..\\ItemExchangeWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x4e23,0x3c17,"..\\ItemExchangeWnd.cpp");
  param_2 = (int *)CONCAT13(param_2._3_1_ & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9,
                            param_2._0_3_);
  local_8 = 300;
  local_10 = 6;
  piVar14 = param_2;
  piVar11 = param_2;
  do {
    if (param_1[1] == 0) {
      bVar15 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CSlot::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      iVar12 = local_8 + 0x6a4;
      uVar13 = FUN_009c0700(iVar12);
      piVar14 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar14 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar12);
      }
      bVar15 = piVar14 != (int *)0x0;
      param_1 = local_c;
    }
    if ((param_2._3_1_ & bVar15) != 0) {
      (**(code **)(*piVar14 + 0x38))(0);
    }
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar13 = FUN_009c0700(local_8);
      piVar11 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar11 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",local_8);
      }
      bVar16 = piVar11 != (int *)0x0;
    }
    bVar3 = param_2._3_1_ & bVar15 & bVar16;
    param_2 = (int *)CONCAT13(bVar3,param_2._0_3_);
    if (bVar3 != 0) {
      (**(code **)(*piVar11 + 0x38))(0);
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_8 = 400;
  local_10 = 5;
  do {
    if (param_1[1] == 0) {
      bVar15 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CSlot::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      iVar12 = local_8 + 0xa28;
      uVar13 = FUN_009c0700(iVar12);
      piVar14 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar14 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar12);
      }
      bVar15 = piVar14 != (int *)0x0;
      param_1 = local_c;
    }
    if ((param_2._3_1_ & bVar15) != 0) {
      (**(code **)(*piVar14 + 0x38))(0);
    }
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar13 = FUN_009c0700(local_8);
      piVar11 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar11 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",local_8);
      }
      bVar16 = piVar11 != (int *)0x0;
    }
    bVar3 = param_2._3_1_ & bVar15 & bVar16;
    param_2 = (int *)CONCAT13(bVar3,param_2._0_3_);
    if (bVar3 != 0) {
      (**(code **)(*piVar11 + 0x4c))();
      (**(code **)(*piVar11 + 0x38))(0);
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_8 = 500;
  local_10 = 3;
  do {
    if (param_1[1] == 0) {
      bVar15 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CSlot::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      iVar12 = local_8 + 0xdac;
      uVar13 = FUN_009c0700(iVar12);
      piVar14 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar14 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar12);
      }
      bVar15 = piVar14 != (int *)0x0;
      param_1 = local_c;
    }
    if ((param_2._3_1_ & bVar15) != 0) {
      (**(code **)(*piVar14 + 0x38))(0);
    }
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar13 = FUN_009c0700(local_8);
      piVar11 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar11 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",local_8);
      }
      bVar16 = piVar11 != (int *)0x0;
    }
    bVar3 = param_2._3_1_ & bVar15 & bVar16;
    param_2 = (int *)CONCAT13(bVar3,param_2._0_3_);
    if (bVar3 != 0) {
      (**(code **)(*piVar11 + 0x4c))();
      (**(code **)(*piVar11 + 0x38))(0);
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  if (param_1[1] == 0) {
    bVar15 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CSlot::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(5000);
    piVar14 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (piVar14 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",5000);
    }
    bVar15 = piVar14 != (int *)0x0;
  }
  if ((bVar3 & bVar15) != 0) {
    (**(code **)(*piVar14 + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(600);
    piVar11 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (piVar11 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",600);
    }
    bVar16 = piVar11 != (int *)0x0;
  }
  bVar3 = bVar3 & bVar15 & bVar16;
  param_2 = (int *)CONCAT13(bVar3,param_2._0_3_);
  if (bVar3 != 0) {
    (**(code **)(*piVar11 + 0x4c))();
    (**(code **)(*piVar11 + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar15 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(0x578);
    param_2 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (param_2 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x578);
    }
    bVar15 = param_2 != (int *)0x0;
  }
  if (param_2 != (int *)0x0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c15);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(0x5dc);
    param_2 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (param_2 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x5dc);
    }
    bVar16 = param_2 != (int *)0x0;
  }
  if (param_2 != (int *)0x0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c16);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
  }
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(1000);
    param_2 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (param_2 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",1000);
    }
    bVar17 = param_2 != (int *)0x0;
  }
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(0x640);
    param_2 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (param_2 == (int *)0x0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x640);
    }
    bVar10 = param_2 != (int *)0x0;
  }
  if (param_2 != (int *)0x0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
  }
  bVar4 = FUN_006d1e90(param_1[1],6000,DAT_00d775b4);
  bVar4 = bVar3 & bVar15 & bVar16 & bVar17 & bVar10 & bVar4;
  if (bVar4 != 0) {
    FUN_008bcfe0();
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1e9);
    iVar12 = FUN_004dcc30();
    param_1[0x3b] = iVar12;
    piVar14 = (int *)(**(code **)(*param_1 + 0x20))();
    local_14 = (DAT_00d71354 / 2 - piVar14[2]) + *piVar14;
    local_10 = ((piVar14[1] - piVar14[3]) + DAT_00d71358) / 2;
    (**(code **)(*param_1 + 0x1c))(&local_14,0);
    FUN_009bfa80("ITEM_EXCHANGE",0);
    local_10 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xfa,&local_10);
  }
  return bVar4;
}



// --- FUN_008bd930 @ 008bd930 (61 bytes) ---

void FUN_008bd930(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x1c);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      param_1 = param_1 + 0x24;
      puVar1 = puVar1 + 9;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008bd970 @ 008bd970 (28 bytes) ---

void __thiscall FUN_008bd970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008bd930(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_008bd990 @ 008bd990 (92 bytes) ---

undefined2 * FUN_008bd990(undefined2 *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c123f8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_008ca7f0(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008bd9f0 @ 008bd9f0 (136 bytes) ---

undefined4 *
FUN_008bd9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12421;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_008ca7f0(param_4 + 2);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@008bda78 @ 008bda78 (9 bytes) ---

void Catch_All_008bda78(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_008bda90 @ 008bda90 (64 bytes) ---

void __fastcall FUN_008bda90(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_008bd930(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008bdae0 @ 008bdae0 (81 bytes) ---

void __fastcall FUN_008bdae0(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_008bd930(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// --- FUN_008bdb40 @ 008bdb40 (178 bytes) ---

void __thiscall FUN_008bdb40(int param_1,int *param_2,ushort *param_3)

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
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_008bdb9a;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_008bdb9a:
  piVar3 = (int *)FUN_008cab40(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_008bdc00 @ 008bdc00 (440 bytes) ---

undefined4 * __thiscall
FUN_008bdc00(int param_1,undefined4 *param_2,int param_3,int param_4,ushort *param_5)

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
    FUN_008cab40(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_008cab40(param_2,1,param_4,param_5);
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
        FUN_008cab40(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(ushort *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(ushort *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_006a1e20();
        if (*(ushort *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_008cab40(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_008cab40(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(ushort *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_006298d0();
        cVar3 = FUN_00893b70(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(ushort *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x21) != '\0') {
            FUN_008cab40(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_008cab40(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_008bdb40(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_008bddc0 @ 008bddc0 (30 bytes) ---

undefined4 __thiscall FUN_008bddc0(undefined4 param_1,byte param_2)

{
  FUN_008bcd20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008bddf0 @ 008bddf0 (39 bytes) ---

undefined4 * __thiscall FUN_008bddf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CBeastsTowerRegisterDlg::vftable;
  DAT_00d775bc = param_1;
  return param_1;
}



// --- FUN_008bde20 @ 008bde20 (55 bytes) ---

undefined4 * __thiscall FUN_008bde20(undefined4 *param_1,byte param_2)

{
  *param_1 = CBeastsTowerRegisterDlg::vftable;
  if (param_1[0x34] != 3) {
    DAT_00d775bc = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008bde60 @ 008bde60 (98 bytes) ---

void __thiscall FUN_008bde60(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2 == 0) {
    iVar1 = param_1[0x34];
    if (iVar1 == 0) {
      FUN_00638d80();
    }
    else if (iVar1 == 1) {
      FUN_00638cc0(3,0,0,0);
    }
    else if (iVar1 == 2) {
      FUN_00638cc0(5,0,0,0);
    }
  }
  pcVar2 = *(code **)(*param_1 + 0xa4);
  param_1[0x34] = 3;
  (*pcVar2)();
  return;
}



// --- FUN_008bded0 @ 008bded0 (83 bytes) ---

void FUN_008bded0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0;
  if (-1 < param_3) {
    do {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3 + param_1);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(0);
      }
      iVar3 = iVar3 + param_4;
    } while (iVar3 <= param_3);
  }
  return;
}



// --- FUN_008bdf30 @ 008bdf30 (5 bytes) ---

undefined1 FUN_008bdf30(void)

{
  return 1;
}



// --- FUN_008bdf40 @ 008bdf40 (5 bytes) ---

undefined1 FUN_008bdf40(void)

{
  return 0;
}



// --- FUN_008bdf50 @ 008bdf50 (5 bytes) ---

undefined1 FUN_008bdf50(void)

{
  return 0;
}



// --- FUN_008bdf60 @ 008bdf60 (148 bytes) ---

void __fastcall FUN_008bdf60(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1243b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x4c);
  local_8 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00993940();
    *puVar1 = CBeastsTowerRegisterWnd::CBeastsTowerListMgr::vftable;
    puVar1[0x12] = param_1;
    puVar2 = puVar1;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0xe0) = puVar2;
  FUN_00993680(0x44c,0x514,0x4b0,300,0x13f,1,0x14,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xf4) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_008be000 @ 008be000 (31 bytes) ---

void FUN_008be000(void)

{
  if (DAT_00d775bc != 0) {
    FUN_009bca80(DAT_00d775bc,1);
    DAT_00d775bc = 0;
  }
  return;
}



// --- FUN_008be020 @ 008be020 (41 bytes) ---

int __thiscall FUN_008be020(int param_1,short param_2)

{
  int iVar1;
  
  if (param_2 == -1) {
    return 0xffff;
  }
  iVar1 = (int)param_2;
  if (*(int *)(param_1 + 0x168) != 0) {
    iVar1 = iVar1 + 1000;
  }
  return iVar1;
}



// --- FUN_008be050 @ 008be050 (161 bytes) ---

void FUN_008be050(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  local_c = *(undefined4 *)(*(int *)(param_6 + 8) + 0xc);
  local_8 = *(int *)(*(int *)(param_6 + 8) + 0x10);
  if (param_2 <= param_3) {
    iVar2 = *(int *)(param_1 + 0x2c) - param_2;
    do {
      iVar1 = FUN_00993120(iVar2 + param_2);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 8) == 0) {
        return;
      }
      if ((*(short *)(iVar1 + 6) != -1) && (*(int *)(*(int *)(iVar1 + 8) + 8) == param_5)) {
        local_8 = local_8 + *(short *)(iVar1 + 6) * param_7;
        (**(code **)(*param_4 + 0x10))(&local_c);
        (**(code **)(*param_4 + 0x38))(1);
        return;
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  (**(code **)(*param_4 + 0x38))(0);
  return;
}



// --- FUN_008be100 @ 008be100 (41 bytes) ---

void FUN_008be100(void)

{
  char cVar1;
  
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_008be130 @ 008be130 (121 bytes) ---

undefined4 __thiscall FUN_008be130(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x4b0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xe0) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xe0) + 0x40) - iVar1 >> 2)) {
      FUN_00993490(param_3);
      if (*(int *)(param_1 + 0xec) != -1) {
        FUN_008be050(*(undefined4 *)(param_1 + 0xe0),300,0x13f,*(undefined4 *)(param_1 + 0xd0),
                     *(int *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xd8),0xd);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_008be1b0 @ 008be1b0 (128 bytes) ---

undefined4 __thiscall FUN_008be1b0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xe0) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xe0) + 0x40) - iVar1 >> 2)) {
      if (param_2 < 1) {
        FUN_00993440(-param_2);
      }
      else {
        FUN_009933b0(param_2);
      }
      FUN_008be050(*(undefined4 *)(param_1 + 0xe0),300,0x13f,*(undefined4 *)(param_1 + 0xd0),
                   *(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xd8),0xd);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008be230 @ 008be230 (176 bytes) ---

void __thiscall FUN_008be230(int param_1,short param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((*(int *)(param_1 + 0xe0) != 0) &&
     (puVar2 = (undefined4 *)FUN_004d95b0(0x10), puVar2 != (undefined4 *)0x0)) {
    piVar1 = puVar2 + 1;
    *puVar2 = NiRefObject::vftable;
    *piVar1 = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = CBeastsTowerRegisterWnd::SBeastsTowerMember::vftable;
    puVar2[2] = (int)param_2;
    *(undefined2 *)(puVar2 + 3) = param_3;
    *(undefined2 *)((int)puVar2 + 0xe) = param_4;
    piVar3 = (int *)FUN_00401370(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0;
      *(undefined1 *)(piVar3 + 1) = 1;
      *(undefined2 *)((int)piVar3 + 6) = 0xffff;
      piVar3[2] = 0;
      *piVar3 = (int)param_2;
      piVar3[2] = (int)puVar2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      FUN_00993980(piVar3);
    }
  }
  return;
}



// --- FUN_008be2e0 @ 008be2e0 (221 bytes) ---

void FUN_008be2e0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_c = 0;
  if (0 < local_8 + -1) {
    do {
      iVar2 = FUN_00993120(local_c);
      iVar4 = local_c + 1;
      iVar5 = iVar4;
      iVar6 = iVar2;
      local_10 = local_c;
      if (iVar4 < local_8) {
        do {
          iVar3 = FUN_00993120(iVar5);
          if ((((iVar2 != 0) && (iVar3 != 0)) && (*(int *)(iVar2 + 8) != 0)) &&
             (*(int *)(iVar3 + 8) != 0)) {
            iVar1 = *(int *)(*(int *)(iVar3 + 8) + 8);
            if (param_2 == '\0') {
              if (*(int *)(*(int *)(iVar6 + 8) + 8) < iVar1) goto LAB_008be376;
            }
            else if (iVar1 < *(int *)(*(int *)(iVar6 + 8) + 8)) {
LAB_008be376:
              iVar6 = iVar3;
              local_10 = iVar5;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_8);
        if (local_10 != local_c) {
          FUN_009930e0(local_10,iVar2);
        }
      }
      FUN_009930e0(local_c,iVar6);
      local_c = iVar4;
    } while (iVar4 < local_8 + -1);
  }
  return;
}



