// === GrandFantasia.exe FULL DECOMPILE batch_0492.c (funcs 19641..19680 / 52225) ===

// --- FUN_009558b0 @ 009558b0 (1164 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009558b0(int param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  DWORD DVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  DWORD DVar11;
  uint uVar12;
  undefined8 uVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_24;
  undefined **local_20;
  uint local_1c;
  DWORD local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17338;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    uVar13 = 0xd3e25400000000;
    ExceptionList = &local_10;
    uVar8 = FUN_009c0700(0x2969);
    local_14 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,uVar15);
    if (local_14 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd_Game.cpp",0x2969);
    }
    else {
      iVar9 = *local_14;
      FUN_004fea80(&DAT_00c48228,*(undefined4 *)(param_1 + 0xec),DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    uVar13 = 0xd3e25400000000;
    uVar8 = FUN_009c0700(0x296a);
    local_14 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,uVar15);
    if (local_14 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd_Game.cpp",0x296a);
    }
    else {
      iVar9 = *local_14;
      FUN_004fea80(&DAT_00c48228,*(undefined4 *)(param_1 + 0xf0),DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    uVar13 = 0xd3e25400000000;
    uVar8 = FUN_009c0700(0x296b);
    local_14 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,uVar15);
    if (local_14 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd_Game.cpp",0x296b);
    }
    else {
      local_20 = *(undefined ***)(param_1 + 0xec);
      local_24 = *(int *)(param_1 + 0xf0) + (int)local_20;
      fVar4 = (float)local_24 * _DAT_00c48178;
      fVar5 = 0.0;
      if (NAN(fVar4) == (fVar4 == 0.0)) {
        fVar5 = (float)(int)local_20 / fVar4;
      }
      iVar9 = *local_14;
      FUN_004fea80("%.1f%%",(double)fVar5,DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
    }
  }
  local_20 = *(undefined ***)(param_1 + 0xe8);
  uVar12 = *(int *)(param_1 + 0xe0);
  DVar11 = *(DWORD *)(param_1 + 0xe4);
  local_1c = uVar12;
  local_18 = DVar11;
  cVar7 = FUN_006d6e20();
  if (cVar7 != '\0') {
    iVar9 = *local_14;
    FUN_004fea80(&DAT_00c48228,*(undefined4 *)(param_1 + 0xf4),DAT_00d44290,1);
    (**(code **)(iVar9 + 0x48))();
    uVar12 = local_1c;
    DVar11 = local_18;
  }
  cVar7 = FUN_006d6e20();
  if (cVar7 != '\0') {
    if (DVar11 == 0) {
      fVar4 = 0.0;
    }
    else {
      local_24 = (int)local_20 + DVar11 + uVar12;
      fVar4 = ((float)(int)local_18 / (float)local_24) * _DAT_00c49f78;
    }
    iVar9 = *local_14;
    FUN_004fea80("%.1f%% ",(double)fVar4,0,1);
    (**(code **)(iVar9 + 0x48))();
    uVar12 = local_1c;
    DVar11 = local_18;
  }
  cVar7 = FUN_006d6e20();
  if (cVar7 != '\0') {
    if (local_20 == (undefined **)0x0) {
      fVar4 = 0.0;
    }
    else {
      local_24 = (int)local_20 + DVar11 + uVar12;
      fVar4 = ((float)(int)local_20 / (float)local_24) * _DAT_00c49f78;
    }
    iVar9 = *local_14;
    FUN_004fea80("%.1f%% ",(double)fVar4,0,1);
    (**(code **)(iVar9 + 0x48))();
    uVar12 = local_1c;
    DVar11 = local_18;
  }
  cVar7 = FUN_006d6e20();
  if (cVar7 != '\0') {
    if (uVar12 == 0) {
      fVar4 = 0.0;
    }
    else {
      local_24 = (int)local_20 + DVar11 + uVar12;
      fVar4 = ((float)(int)local_1c / (float)local_24) * _DAT_00c49f78;
    }
    iVar9 = *local_14;
    FUN_004fea80("%.1f%% ",(double)fVar4,0,1);
    (**(code **)(iVar9 + 0x48))();
  }
  local_20 = &PTR_s_F0019_dds_00d43648;
  local_1c = 0;
  do {
    if (5 < local_1c) {
      ExceptionList = local_10;
      return;
    }
    sVar3 = *(short *)((int)&DAT_00cac13c + local_1c);
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CSlot::RTTI_Type_Descriptor;
      uVar13 = 0xd3e25400000000;
      uVar8 = FUN_009c0700((int)sVar3);
      iVar9 = ___RTDynamicCast(uVar8,uVar13,pTVar14,uVar15);
      if (iVar9 == 0) {
        FUN_009bfc70("..\\ElfUIWnd_Game.cpp",(int)sVar3);
      }
      else {
        FUN_009c39f0();
        uVar8 = FUN_009ecf20(0xf);
        local_24 = FUN_00455150(*local_20);
        local_8 = 0;
        iVar10 = FUN_009bbd10(&local_24);
        iVar9 = local_24;
        local_8 = 0xffffffff;
        if (local_24 != 0) {
          local_14 = (int *)(uint)*(ushort *)(local_24 + -2);
          piVar1 = (int *)(local_24 + -8);
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 2) {
            local_18 = GetCurrentThreadId();
            do {
              DVar11 = 0;
              LOCK();
              DVar6 = local_18;
              if (DAT_00d5a270 != 0) {
                DVar11 = DAT_00d5a270;
                DVar6 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar6;
              UNLOCK();
            } while (DVar11 != 0);
            FUN_00455030(iVar9,local_14);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(uVar8);
        if (iVar10 != 0) {
          FUN_009c4920(iVar10);
        }
      }
    }
    local_20 = local_20 + 1;
    local_1c = local_1c + 2;
  } while (local_1c < 0xc);
  ExceptionList = local_10;
  return;
}



// --- FUN_00955d40 @ 00955d40 (99 bytes) ---

undefined4 * __fastcall FUN_00955d40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17358;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfUIWnd_Game::vftable;
  param_1[0x2f] = 0xf;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  local_8 = 1;
  FUN_009c0290(0x6e);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00955db0 @ 00955db0 (68 bytes) ---

void __fastcall FUN_00955db0(undefined4 *param_1)

{
  *param_1 = CElfUIWnd_Game::vftable;
  if (0xf < (uint)param_1[0x2f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2f] = 0xf;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00955e00 @ 00955e00 (642 bytes) ---

undefined4 __thiscall FUN_00955e00(int *param_1,int *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1736a;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar7 = *param_2;
  if (iVar7 == 0xc4) {
    if ((char)param_1[0x3e] == '\x01') {
      iVar7 = *param_1;
      ExceptionList = &local_10;
      cVar3 = FUN_009bf150();
      (**(code **)(iVar7 + 0x5c))(cVar3 == '\0');
      ExceptionList = local_10;
      return 1;
    }
    local_18 = param_2[2];
    ExceptionList = &local_10;
    uVar4 = FUN_009d2a70();
    if (5 < uVar4) {
      piVar5 = (int *)FUN_0060f2f0(0);
      param_1[0x38] = *piVar5;
      piVar5 = (int *)FUN_0060f2f0(1);
      param_1[0x39] = *piVar5;
      piVar5 = (int *)FUN_0060f2f0(2);
      param_1[0x3a] = *piVar5;
      piVar5 = (int *)FUN_0060f2f0(3);
      param_1[0x3b] = *piVar5;
      piVar5 = (int *)FUN_0060f2f0(4);
      param_1[0x3c] = *piVar5;
      puVar6 = (undefined2 *)FUN_0060f2f0(5);
      uVar1 = *puVar6;
      piVar5 = (int *)FUN_0060f2f0(6);
      param_1[0x3d] = *piVar5;
      param_2 = (int *)0x0;
      cVar3 = FUN_006d6e20(&param_2,0x3f1,"..\\ElfUIWnd_Game.cpp");
      if (cVar3 != '\0') {
        local_1c = 0xf;
        local_20 = 0;
        local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
        local_8 = 0;
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x90))(uVar1);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0x44) < 0x10) {
            iVar7 = iVar7 + 0x30;
          }
          else {
            iVar7 = *(int *)(iVar7 + 0x30);
          }
          FUN_005000d0(iVar7);
        }
        ppppuVar8 = (undefined4 ****)local_30[0];
        if (local_1c < 0x10) {
          ppppuVar8 = local_30;
        }
        if (*(uint *)(local_18 + 0x18) < 0x10) {
          local_14 = local_18 + 4;
        }
        else {
          local_14 = *(int *)(local_18 + 4);
        }
        iVar7 = *param_2;
        uVar11 = 1;
        uVar10 = DAT_00d44290;
        uVar9 = FUN_005f96d0(0x2502);
        uVar10 = FUN_004fea80("%s%s%s",local_14,uVar9,ppppuVar8,uVar10,uVar11);
        (**(code **)(iVar7 + 0x48))(uVar10);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      FUN_00500040(local_18);
      FUN_009558b0();
      pcVar2 = *(code **)(*param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x3e) = 1;
      (*pcVar2)(1);
    }
  }
  else if (iVar7 == 0xc6) {
    ExceptionList = &local_10;
    cVar3 = FUN_008458f0(param_1 + 0x29,param_2[1]);
    if (cVar3 != '\0') {
      pcVar2 = *(code **)(*param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x3e) = 0;
      (*pcVar2)(0);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar7 == 0x3ea) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bca80(param_1,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00956090 @ 00956090 (126 bytes) ---

undefined4 FUN_00956090(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (5 < param_2 - 0x290fU) {
    if (5 < param_2 - 0x27d9U) {
      return 0;
    }
    *param_1 = 1;
    switch(param_2) {
    case 0x27d9:
      uVar1 = 0x2852;
      break;
    case 0x27da:
      uVar1 = 0x2853;
      break;
    case 0x27db:
      uVar1 = 0x2854;
      break;
    case 0x27dc:
      uVar1 = 0x2855;
      break;
    case 0x27dd:
      uVar1 = 0x2856;
      break;
    case 0x27de:
      uVar1 = 0x2857;
      break;
    default:
      goto switchD_009560bc_default;
    }
    uVar1 = FUN_005f96d0(uVar1);
    FUN_005000d0(uVar1);
  }
switchD_009560bc_default:
  return 1;
}



// --- FUN_00956130 @ 00956130 (1107 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00956130(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 ****ppppuVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17394;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ecf20(0xd);
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
  FUN_004096a0("uiobj06.dds",0xb);
  local_8 = 0;
  ppppuVar3 = (undefined4 ****)local_58[0];
  if (local_44 < 0x10) {
    ppppuVar3 = local_58;
  }
  local_1c = FUN_00455150(ppppuVar3);
  local_8._0_1_ = 1;
  local_18 = FUN_009bbd10(&local_1c,1);
  iVar6 = local_1c;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_1c != 0) {
    uVar2 = *(undefined2 *)(local_1c + -2);
    piVar4 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar6 = 0x2905;
  local_20 = 3;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(iVar6 + -0x129);
      piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\ElfUIWnd_Game.cpp",iVar6 + -0x129);
      }
      else {
        (**(code **)(*piVar4 + 0x38))(0);
      }
      param_1 = local_14;
      if (*(int *)(local_14 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar5 = FUN_009c0700(iVar6);
        piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd_Game.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
        }
        param_1 = local_14;
        if (*(int *)(local_14 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(iVar6 + 3);
          piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd_Game.cpp",iVar6 + 3);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
          }
          param_1 = local_14;
          if (*(int *)(local_14 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CPicture::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar5 = FUN_009c0700(iVar6 + 10);
            piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
            if (piVar4 == (int *)0x0) {
              FUN_009bfc70("..\\ElfUIWnd_Game.cpp",iVar6 + 10);
            }
            else if (local_18 != 0) {
              FUN_009c4920(local_18);
              uVar5 = FUN_009d7950(_DAT_00c97ca4,_DAT_00c93d18,_DAT_00c97ca8,_DAT_00c97cac);
              local_8._0_1_ = 2;
              (**(code **)(*piVar4 + 0x34))(uVar5);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_009d79a0();
            }
            param_1 = local_14;
            if (*(int *)(local_14 + 4) != 0) {
              uVar10 = 0;
              pTVar9 = &CPicture::RTTI_Type_Descriptor;
              pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar7 = 0;
              uVar5 = FUN_009c0700(iVar6 + 0xd);
              piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
              if (piVar4 == (int *)0x0) {
                FUN_009bfc70("..\\ElfUIWnd_Game.cpp",iVar6 + 0xd);
                param_1 = local_14;
              }
              else {
                param_1 = local_14;
                if (local_18 != 0) {
                  FUN_009c4920(local_18);
                  uVar5 = FUN_009d7950(_DAT_00c97ca4,_DAT_00c93d18,_DAT_00c97ca8,_DAT_00c97cac);
                  local_8._0_1_ = 3;
                  (**(code **)(*piVar4 + 0x34))(uVar5);
                  local_8 = (uint)local_8._1_3_ << 8;
                  FUN_009d79a0();
                  param_1 = local_14;
                }
              }
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x32cc);
    iVar6 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ElfUIWnd_Game.cpp",0x32cc);
    }
    else {
      *(undefined1 *)(iVar6 + 0x53) = 0;
      FUN_009cb990(2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x32ce);
    iVar6 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ElfUIWnd_Game.cpp",0x32ce);
    }
    else {
      *(undefined1 *)(iVar6 + 0x53) = 0;
      FUN_009cb990(2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x32cd);
    iVar6 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ElfUIWnd_Game.cpp",0x32cd);
    }
    else {
      *(undefined1 *)(iVar6 + 0x53) = 0;
      FUN_009cb990(2);
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00956590 @ 00956590 (461 bytes) ---

byte __thiscall FUN_00956590(int *param_1,undefined4 param_2)

{
  byte bVar1;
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
  byte bVar12;
  int *piVar13;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],0x3e9,0x28a9,"..\\ElfUIWnd_Game.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x32cb,0x281f,"..\\ElfUIWnd_Game.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x32c9,0x281d,"..\\ElfUIWnd_Game.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x32ca,0x281e,"..\\ElfUIWnd_Game.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x32ce,0x2822,"..\\ElfUIWnd_Game.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x32cc,0x2820,"..\\ElfUIWnd_Game.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x32cd,0x2821,"..\\ElfUIWnd_Game.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x36b1,0x2823,"..\\ElfUIWnd_Game.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x36b2,0x2824,"..\\ElfUIWnd_Game.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x36b3,0x2825,"..\\ElfUIWnd_Game.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x36b4,0x3344,"..\\ElfUIWnd_Game.cpp");
  piVar13 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar13 - piVar13[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar13[1] - piVar13[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  param_2 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&param_2);
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  FUN_00956130();
  return bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12;
}



// --- FUN_00956760 @ 00956760 (89 bytes) ---

undefined4 * __thiscall FUN_00956760(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfUIWnd_Game::vftable;
  if (0xf < (uint)param_1[0x2f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2f] = 0xf;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009567c0 @ 009567c0 (89 bytes) ---

undefined4 * __fastcall FUN_009567c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c173a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CLootRuleWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 1;
  FUN_009c0290(0x6d);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00956830 @ 00956830 (31 bytes) ---

undefined4 __thiscall FUN_00956830(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_00956850 @ 00956850 (182 bytes) ---

void __fastcall FUN_00956850(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((DAT_00d77948 == 0) || (DAT_00d43d50 != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 0x2f8) != 2) {
      return;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    sVar1 = *(short *)(param_1 + 0xa4);
    if (sVar1 == *(short *)(iVar2 + 0x2f0)) goto LAB_009568d0;
  }
  else {
    sVar1 = *(short *)(param_1 + 0xa4);
    if (sVar1 == *(short *)(DAT_00d77948 + 0xf8)) goto LAB_009568d0;
  }
  FUN_00634770(0,sVar1);
LAB_009568d0:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(short *)(param_1 + 0xa6) != *(short *)(iVar2 + 0x2f4)) {
    FUN_00634770(2,*(short *)(param_1 + 0xa6));
  }
  return;
}



// --- FUN_00956910 @ 00956910 (436 bytes) ---

void __thiscall FUN_00956910(int param_1,short param_2)

{
  char cVar1;
  int *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (int *)0x0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00625120();
  if (cVar1 != '\0') {
    cVar1 = FUN_006e3de0(&local_8,0x7d1,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7d2,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006d6e80(&local_c,0x835,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_c,0x836,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(0);
    }
    cVar1 = FUN_006e3de0(&local_8,param_2 + 0x7d1,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(1);
    }
    *(short *)(param_1 + 0xa4) = param_2;
    return;
  }
  cVar1 = FUN_006e3de0(&local_8,0x7d1,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  cVar1 = FUN_006e3de0(&local_8,0x7d2,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  cVar1 = FUN_006d6e80(&local_c,0x835,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_c + 0x38))(1);
  }
  cVar1 = FUN_006d6e80(&local_c,0x836,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_c + 0x38))(1);
  }
  cVar1 = FUN_006e3de0(&local_8,*(short *)(param_1 + 0xa4) + 0x7d1,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(1);
  }
  return;
}



// --- FUN_00956ad0 @ 00956ad0 (720 bytes) ---

void __thiscall FUN_00956ad0(int param_1,short param_2)

{
  char cVar1;
  int *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (int *)0x0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00625120();
  if (cVar1 != '\0') {
    cVar1 = FUN_006e3de0(&local_8,0x7d5,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7d6,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7d7,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7d8,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006d6e80(&local_c,0x839,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_c,0x83a,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_c,0x83b,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_c,0x83c,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(0);
    }
    cVar1 = FUN_006e3de0(&local_8,param_2 + 0x7d5,"..\\LootRuleWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(1);
    }
    *(short *)(param_1 + 0xa6) = param_2;
    return;
  }
  cVar1 = FUN_006e3de0(&local_8,0x7d5,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  cVar1 = FUN_006e3de0(&local_8,0x7d6,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  cVar1 = FUN_006e3de0(&local_8,0x7d7,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  cVar1 = FUN_006e3de0(&local_8,0x7d8,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  cVar1 = FUN_006d6e80(&local_c,0x839,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_c + 0x38))(1);
  }
  cVar1 = FUN_006d6e80(&local_c,0x83a,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_c + 0x38))(1);
  }
  cVar1 = FUN_006d6e80(&local_c,0x83b,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_c + 0x38))(1);
  }
  cVar1 = FUN_006d6e80(&local_c,0x83c,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_c + 0x38))(1);
  }
  cVar1 = FUN_006e3de0(&local_8,*(short *)(param_1 + 0xa6) + 0x7d5,"..\\LootRuleWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(1);
  }
  return;
}



// --- FUN_00956da0 @ 00956da0 (611 bytes) ---

byte __thiscall FUN_00956da0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x5c))(1);
    bVar3 = FUN_006d36d0(param_1[1],0xbba,0x209,"..\\LootRuleWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xbb9,0x20a,"..\\LootRuleWnd.cpp");
    if (DAT_00d77948 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar13 = FUN_00603a70();
      if (*(int *)(iVar13 + 0x2f8) == 2) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar13 = FUN_00603a70();
        *(undefined2 *)(param_1 + 0x29) = *(undefined2 *)(iVar13 + 0x2f0);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar13 = FUN_00603a70();
        *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(iVar13 + 0x2f4);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x29) = *(undefined2 *)(DAT_00d77948 + 0xf8);
      *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(DAT_00d77948 + 0xfc);
    }
    bVar5 = FUN_006d36d0(param_1[1],0xc1c,0x2cd4,"..\\LootRuleWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xc1d,0x2cd5,"..\\LootRuleWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0xbc7,0x2ceb,"..\\LootRuleWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xbc8,0x2cbb,"..\\LootRuleWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0xbc9,0x2cbc,"..\\LootRuleWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0xbca,0x2cec,"..\\LootRuleWnd.cpp");
    FUN_00956910((short)param_1[0x29]);
    FUN_00956ad0(*(undefined2 *)((int)param_1 + 0xa6));
    bVar11 = FUN_006d36d0(param_1[1],0xfa2,0x128,"..\\LootRuleWnd.cpp");
    param_2 = (int *)0x0;
    bVar12 = FUN_006e3de0(&param_2,0xfa1,"..\\LootRuleWnd.cpp");
    bVar12 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12;
    if (bVar12 != 0) {
      iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      piVar1 = param_2;
      if (*(uint *)(iVar13 + 0x18) < 0x10) {
        iVar13 = iVar13 + 4;
      }
      else {
        iVar13 = *(int *)(iVar13 + 4);
      }
      FUN_009c15e0(iVar13);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar2 = FUN_00625120();
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x38))(0);
      }
    }
    FUN_009bfcb0();
    return bVar12;
  }
  return 0;
}



// --- FUN_00957010 @ 00957010 (454 bytes) ---

undefined4 __thiscall FUN_00957010(undefined4 param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\LootRuleWnd.cpp",0x7a);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbbb) {
    if (uVar1 < 0xbb9) {
      switch(uVar1) {
      case 0x7d1:
      case 0x7d2:
      case 0x835:
      case 0x836:
        break;
      default:
        goto switchD_0095706b_caseD_7d3;
      case 0x7d5:
      case 0x7d6:
      case 0x7d7:
      case 0x7d8:
      case 0x839:
      case 0x83a:
      case 0x83b:
      case 0x83c:
switchD_0095706b_caseD_7d5:
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        cVar2 = FUN_00625120();
        if (cVar2 == '\0') {
          local_1c = 2;
          local_18 = 0x2cd6;
          local_14 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        }
        FUN_00956ad0((uVar1 - 0x7d5) % 10);
        return 1;
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar2 = FUN_00625120();
    if (cVar2 == '\0') {
      local_10 = 2;
      local_c = 0x24e9;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    }
    FUN_00956910((uVar1 - 0x7d1) % 10);
    return 1;
  }
  if (uVar1 < 0xfa4) {
    if (0xfa1 < uVar1) {
LAB_0095711a:
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (0xbc6 < uVar1) {
      if (uVar1 < 0xbcb) goto switchD_0095706b_caseD_7d5;
      if (uVar1 == 0xfa1) {
        FUN_00956850();
        goto LAB_0095711a;
      }
    }
  }
  else if (uVar1 == 0xfa4) {
    local_28 = 0xd8;
    local_24 = 0x6d;
    local_20 = 0x2cd3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_28);
  }
switchD_0095706b_caseD_7d3:
  return 1;
}



// --- FUN_00957250 @ 00957250 (36 bytes) ---

void __fastcall FUN_00957250(int param_1)

{
  if ((*(int *)(param_1 + 200) != 0) && (*(int *)(param_1 + 0xc4) != 0)) {
    (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
  }
  return;
}



// --- FUN_00957280 @ 00957280 (36 bytes) ---

void __fastcall FUN_00957280(int param_1)

{
  if ((*(int *)(param_1 + 0x158) != 0) && (*(int *)(param_1 + 0x154) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x38))(0);
  }
  return;
}



// --- FUN_009572b0 @ 009572b0 (16 bytes) ---

void __thiscall FUN_009572b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x274) = param_2;
  return;
}



// --- FUN_009572f0 @ 009572f0 (99 bytes) ---

void __thiscall
FUN_009572f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x280) + (param_6 * 0x40 + param_5) * 4);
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



// --- FUN_00957360 @ 00957360 (1348 bytes) ---

undefined4 __thiscall FUN_00957360(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  char cVar21;
  int iVar22;
  int *piVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  TypeDescriptor *pTVar26;
  TypeDescriptor *pTVar27;
  undefined4 uVar28;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],6,0x28ac,"..\\ElfDuelWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],3,0x27d5,"..\\ElfDuelWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],4,0x27d6,"..\\ElfDuelWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],5000,0x27d8,"..\\ElfDuelWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x138a,0x2918,"..\\ElfDuelWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1389,0x128,"..\\ElfDuelWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x138b,0x3347,"..\\ElfDuelWnd.cpp");
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CText::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(0x7da);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x31] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",0x7da);
    }
    bVar9 = param_1[0x31] != 0;
  }
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(3000);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x32] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",3000);
    }
    bVar10 = param_1[0x32] != 0;
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CPicture::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(7000);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x33] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",7000);
    }
    bVar11 = param_1[0x33] != 0;
  }
  if (param_1[1] == 0) {
    bVar12 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CPicture::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(8000);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x34] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",8000);
    }
    bVar12 = param_1[0x34] != 0;
  }
  if (param_1[1] == 0) {
    bVar13 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CText::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(0x7db);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x55] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",0x7db);
    }
    bVar13 = param_1[0x55] != 0;
  }
  if (param_1[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(0xbb9);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x56] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",0xbb9);
    }
    bVar14 = param_1[0x56] != 0;
  }
  if (param_1[1] == 0) {
    bVar15 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CPicture::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(0x1b59);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x57] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",0x1b59);
    }
    bVar15 = param_1[0x57] != 0;
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CPicture::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(0x1f41);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x58] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",0x1f41);
    }
    bVar16 = param_1[0x58] != 0;
  }
  if (param_1[1] == 0) {
    param_2._3_1_ = false;
  }
  else {
    uVar28 = 0;
    pTVar27 = &CText::RTTI_Type_Descriptor;
    pTVar26 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar25 = 0;
    uVar24 = FUN_009c0700(0x7e4);
    iVar22 = ___RTDynamicCast(uVar24,uVar25,pTVar26,pTVar27,uVar28);
    param_1[0x97] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",0x7e4);
    }
    param_2._3_1_ = param_1[0x97] != 0;
  }
  bVar17 = FUN_0099bef0(1000,0,0);
  bVar17 = bVar17 & param_2._3_1_;
  bVar18 = FUN_0099be20(4,"dressroom");
  bVar19 = FUN_0099bb50(&DAT_00c91650,8,"F90013.dds");
  bVar20 = FUN_0099bb50("floor",8,"F91011.dds");
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20) == 0) {
    return 0;
  }
  (**(code **)(*(int *)param_1[0x31] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
  (**(code **)(*(int *)param_1[0x55] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  (**(code **)(*(int *)param_1[0x56] + 0x38))(0);
  param_2 = 0;
  cVar21 = FUN_006e3de0(&param_2,5000,"..\\ElfDuelWnd.cpp");
  if (cVar21 != '\0') {
    FUN_009c0f00(3);
  }
  piVar23 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar23 - piVar23[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar23[1] - piVar23[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&param_2);
  (**(code **)(*param_1 + 0x5c))(0);
  uVar24 = FUN_009f3360(0x100,0x80,1);
  FUN_009c4920(uVar24);
  uVar24 = FUN_009f3360(0x100,0x80,1);
  FUN_009c4920(uVar24);
  return 1;
}



// --- FUN_009578b0 @ 009578b0 (64 bytes) ---

undefined4 FUN_009578b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x1004U < 4) {
    param_1 = 0;
    cVar2 = FUN_006e3de0(&param_1,iVar1,"..\\ElfDuelWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_009578f0 @ 009578f0 (416 bytes) ---

void __thiscall FUN_009578f0(int param_1,int param_2)

{
  char cVar1;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x264) != '\0') {
      *(char *)(param_1 + 0x264) = *(char *)(param_1 + 0x264) + -1;
    }
    cVar1 = FUN_006d6e80(&local_8,*(byte *)(param_1 + 0x264) + 0x1b62,"..\\ElfDuelWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,*(byte *)(param_1 + 0x264) + 0x1bc6,"..\\ElfDuelWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,*(byte *)(param_1 + 0x264) + 0x1c2a,"..\\ElfDuelWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else if (*(byte *)(param_1 + 0x264) < 8) {
    local_10 = 0;
    uStack_f = 0;
    uStack_e = 0;
    if (param_2 == 1) {
      local_10 = 1;
    }
    else if (param_2 == 2) {
      uStack_f = 1;
    }
    else if (param_2 == 3) {
      uStack_e = 1;
    }
    cVar1 = FUN_006d6e80(&local_8,*(byte *)(param_1 + 0x264) + 0x1b62,"..\\ElfDuelWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))
                (CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,local_10))));
    }
    cVar1 = FUN_006d6e80(&local_8,*(byte *)(param_1 + 0x264) + 0x1bc6,"..\\ElfDuelWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))
                (CONCAT13(uStack_c,CONCAT12(uStack_d,CONCAT11(uStack_e,uStack_f))));
    }
    cVar1 = FUN_006d6e80(&local_8,*(byte *)(param_1 + 0x264) + 0x1c2a,"..\\ElfDuelWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))
                (CONCAT13(uStack_b,CONCAT12(uStack_c,CONCAT11(uStack_d,uStack_e))));
    }
    *(int *)(param_1 + 0xd8 + (uint)*(byte *)(param_1 + 0x264) * 4) = param_2;
    *(char *)(param_1 + 0x264) = *(char *)(param_1 + 0x264) + '\x01';
  }
  return;
}



// --- FUN_00957a90 @ 00957a90 (330 bytes) ---

void __thiscall FUN_00957a90(int param_1,byte param_2,int param_3)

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
    uVar1 = FUN_009c0700(uVar3 + 7000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",uVar3 + 7000);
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
    uVar1 = FUN_009c0700(uVar3 + 0x1bbc);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",uVar3 + 0x1bbc);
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
    uVar1 = FUN_009c0700(uVar3 + 0x1c20);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",uVar3 + 0x1c20);
    }
    else {
      (**(code **)(*piVar2 + 0x38))
                (CONCAT13(uStack_b,CONCAT12(uStack_c,CONCAT11(uStack_d,uStack_e))));
    }
  }
  return;
}



// --- FUN_00957be0 @ 00957be0 (100 bytes) ---

void __thiscall FUN_00957be0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  param_3 = param_2 + 0x1b6c + param_3;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfDuelWnd.cpp",param_3);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_00957c50 @ 00957c50 (290 bytes) ---

void __thiscall FUN_00957c50(int param_1,int param_2,int param_3,undefined4 param_4)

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
  puStack_c = &LAB_00c173c8;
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
      FUN_009bfc70("..\\ElfDuelWnd.cpp",uVar6);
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



// --- FUN_00957d80 @ 00957d80 (513 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00957d80(int param_1,int *param_2,int param_3,float *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c173dd;
  local_10 = ExceptionList;
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    ExceptionList = &local_10;
    local_14 = param_1;
    if (*param_2 != 0) {
      iVar3 = *(int *)(*param_2 + 0xc);
      ExceptionList = &local_10;
      if ((iVar3 != 0) &&
         (ExceptionList = &local_10,
         (**(code **)(**(int **)(param_1 + 0xa8) + 0x8c))(&local_18,*(undefined4 *)(iVar3 + 8)),
         local_18 != (int *)0x0)) {
        LOCK();
        iVar3 = local_18[1] + -1;
        local_18[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*local_18 + 4))();
        }
      }
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_2)(1);
        *param_2 = 0;
      }
    }
    iVar3 = FUN_00401370(0x10c);
    local_8 = 0;
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00b8f990(*(undefined4 *)(param_3 + 0x10));
    }
    local_8 = 0xffffffff;
    *param_2 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0xc))(param_3);
      puVar5 = (undefined4 *)*param_2;
      if (cVar2 == '\0') {
        if (puVar5 == (undefined4 *)0x0) {
          ExceptionList = local_10;
          return;
        }
        (**(code **)*puVar5)(1);
        *param_2 = 0;
        ExceptionList = local_10;
        return;
      }
      piVar4 = (int *)puVar5[3];
      if (piVar4 != (int *)0x0) {
        FUN_006337d0(3);
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0xa8) + 0x30);
        puVar6 = (undefined4 *)(piVar4[2] + 0x30);
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar3 = piVar4[2];
        *(float *)(iVar3 + 0x54) = *param_4;
        *(float *)(iVar3 + 0x58) = param_4[1];
        *(float *)(iVar3 + 0x5c) = param_4[2];
        FUN_00633a70(0);
        FUN_005f91e0(_DAT_00c8df54);
        (**(code **)(*piVar4 + 8))(0);
        (**(code **)(**(int **)(local_14 + 0xa8) + 0x88))(piVar4[2],0);
      }
      if (0.0 < *param_4 == NAN(*param_4)) {
        piVar4 = (int *)FUN_0062ec60();
        uVar1 = _DAT_00ca73e0;
      }
      else {
        piVar4 = (int *)FUN_0062ec60();
        uVar1 = _DAT_00ca73dc;
      }
      (**(code **)(*piVar4 + 0x1c))(uVar1);
      param_1 = local_14;
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00957f90 @ 00957f90 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00957f90(int param_1,undefined4 param_2,undefined4 *param_3)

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



// --- FUN_00958030 @ 00958030 (118 bytes) ---

void FUN_00958030(int param_1,int param_2)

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



// --- FUN_009580b0 @ 009580b0 (948 bytes) ---

void __thiscall FUN_009580b0(int param_1,int param_2,int *param_3)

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
  
  piVar3 = (int *)(param_1 + 0x280);
  local_10 = piVar3;
  if (*(int *)(param_1 + 0x280) == 0) {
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



// --- FUN_00958470 @ 00958470 (490 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00958470(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00d7136c;
  if (((7 < *(byte *)(param_1 + 0x264)) && (*(int *)(param_2 + 4) != 0)) &&
     (7 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2))) {
    *(undefined1 *)(param_1 + 0x270) = 0xff;
    *(undefined4 *)(param_1 + 0x26c) = uVar1;
    *(undefined1 *)(param_1 + 0x290) = 1;
    if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 == 0)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x168) = **(undefined4 **)(param_2 + 4);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 2)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(*(int *)(param_2 + 4) + 4);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 3)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(*(int *)(param_2 + 4) + 8);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(*(int *)(param_2 + 4) + 0xc);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 5)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x10);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 6)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x14);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 7)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x18);
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 8)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x1c);
    *(undefined4 *)(param_1 + 0xf8) = 100;
    *(undefined4 *)(param_1 + 0x188) = 100;
    *(undefined4 *)(param_1 + 0xfc) = 100;
    *(undefined4 *)(param_1 + 0x18c) = 100;
    if ((*(int **)(param_1 + 200) != (int *)0x0) && (*(int *)(param_1 + 0xc4) != 0)) {
      (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
    }
    if ((*(int **)(param_1 + 0x158) != (int *)0x0) && (*(int *)(param_1 + 0x154) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x158) + 0x38))(0);
    }
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x15c) + 0x38))(0);
  }
  return;
}



// --- FUN_00958660 @ 00958660 (278 bytes) ---

void FUN_00958660(int param_1,int *param_2)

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
              goto LAB_009586f0;
            }
          }
          bVar3 = 0;
LAB_009586f0:
          if ((-(uint)bVar3 & (uint)piVar2) == 0) {
            for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)puVar4[1]) {
              if (puVar4 == &DAT_00d6faa0) {
                bVar3 = 1;
                goto LAB_00958725;
              }
            }
            bVar3 = 0;
LAB_00958725:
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
            FUN_00958660(-(uint)bVar3 & (uint)piVar2,param_2);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



// --- FUN_00958780 @ 00958780 (360 bytes) ---

void FUN_00958780(undefined4 param_1,undefined4 *param_2,LPCSTR param_3,undefined4 *param_4,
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



// --- FUN_009588f0 @ 009588f0 (431 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009588f0(int *param_1)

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
  iVar3 = param_1[0x35];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
    local_1c = *(undefined4 *)(iVar3 + 0x54);
    local_18 = *(undefined4 *)(iVar3 + 0x58);
    local_14 = *(undefined4 *)(iVar3 + 0x5c);
    local_10 = 0;
    FUN_00958660(iVar3,&local_1c);
    iVar1 = *piVar2;
    iVar3 = FUN_004dcc30();
    local_8 = piVar2[1] + 0x40;
    local_c = (iVar1 - iVar3) + 0x20;
    iVar3 = param_1[0x52] / 2 + -0x70 + iVar1;
    if (local_c < iVar3) {
      local_c = iVar3;
    }
    iVar3 = (iVar1 - param_1[0x76] / 2) + 0x20;
    if (iVar3 < local_c) {
      local_c = iVar3;
    }
    (**(code **)(*(int *)param_1[0x34] + 0x10))(&local_c);
    if (*(int *)(*(int *)(param_1[0x35] + 0xc) + 4) != 0) {
      FUN_00416e00(_DAT_00d7136c);
    }
  }
  iVar3 = param_1[0x59];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
    local_1c = *(undefined4 *)(iVar3 + 0x54);
    local_18 = *(undefined4 *)(iVar3 + 0x58);
    local_14 = *(undefined4 *)(iVar3 + 0x5c);
    local_10 = 0;
    FUN_00958660(iVar3,&local_1c);
    iVar1 = *piVar2;
    iVar3 = FUN_004dcc30();
    local_8 = piVar2[1] + 0x40;
    local_c = (iVar1 - iVar3) + 0x20;
    iVar3 = (iVar1 - param_1[0x76] / 2) + 0xb8;
    if (iVar3 < local_c) {
      local_c = iVar3;
    }
    iVar1 = param_1[0x52] / 2 + 0x20 + iVar1;
    if (local_c < iVar1) {
      local_c = iVar1;
    }
    (**(code **)(*(int *)param_1[0x58] + 0x10))(&local_c);
    if (*(int *)(*(int *)(param_1[0x59] + 0xc) + 4) != 0) {
      FUN_00416e00(_DAT_00d7136c);
    }
  }
  return;
}



// --- FUN_00958aa0 @ 00958aa0 (709 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00958aa0(undefined4 param_1,int *param_2)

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
  puStack_c = &LAB_00c173ef;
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
        goto LAB_00958b40;
      }
    }
    bVar2 = 0;
LAB_00958b40:
    param_2 = (int *)(-(uint)bVar2 & (uint)param_2);
    if (param_2 != (int *)0x0) goto LAB_00958b62;
  }
  param_2 = (int *)FUN_009f3360(0x100,0x80,1);
LAB_00958b62:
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
        goto LAB_00958c74;
      }
    }
    bVar2 = 0;
LAB_00958c74:
    uVar7 = -(uint)bVar2 & (uint)piVar1;
  }
  iVar5 = *(int *)(uVar7 + 0x44);
  *(undefined1 *)(uVar7 + 0x48) = 0;
  _Dst = (void *)FUN_0046fec0(0,0,0,0);
  _memset(_Dst,0,*(size_t *)(*(int *)(iVar5 + 0x5c) + *(int *)(iVar5 + 0x60) * 4));
  FUN_009580b0(_Dst,&local_1c);
  iVar5 = local_1c;
  FUN_00958780(param_2,&local_2c,param_1,&local_24,local_1c + -0x10);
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



// --- FUN_00958d70 @ 00958d70 (281 bytes) ---

undefined4 * __fastcall FUN_00958d70(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17455;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  *param_1 = CElfDuelWnd::vftable;
  param_1[0x35] = 0;
  param_1[0x47] = 0xf;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x59] = 0;
  param_1[0x6b] = 0xf;
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  param_1[0x78] = 0;
  param_1[0x7f] = 0xf;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[0x86] = 0xf;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  local_8 = 6;
  param_1[0x9e] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa0] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa3] = 1;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  FUN_009bf5a0();
  FUN_009c0290(0x6c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00958e90 @ 00958e90 (440 bytes) ---

void __fastcall FUN_00958e90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c174bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfDuelWnd::vftable;
  local_8 = 6;
  if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x35])(1);
    param_1[0x35] = 0;
  }
  if ((undefined4 *)param_1[0x59] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x59])(1);
    param_1[0x59] = 0;
  }
  if (param_1[0xa0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa0]);
  }
  piVar1 = (int *)param_1[0x54];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x54] = 0;
  }
  piVar1 = (int *)param_1[0x78];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x78] = 0;
  }
  if (0xf < (uint)param_1[0x86]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x81]);
  }
  param_1[0x86] = 0xf;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  if (0xf < (uint)param_1[0x7f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7a]);
  }
  param_1[0x7f] = 0xf;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  piVar1 = (int *)param_1[0x78];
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
  if (0xf < (uint)param_1[0x6b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x66]);
  }
  param_1[0x6b] = 0xf;
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  piVar1 = (int *)param_1[0x54];
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < (uint)param_1[0x47]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x47] = 0xf;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  local_8 = 0xffffffff;
  FUN_0099b4d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00959060 @ 00959060 (40 bytes) ---

void FUN_00959060(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x44))(param_2,param_1);
  FUN_00958aa0(uVar1,param_2);
  return;
}



// --- FUN_00959090 @ 00959090 (131 bytes) ---

undefined4 FUN_00959090(undefined1 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_2;
  if (3 < param_2 - 0x1004U) {
    return 0;
  }
  param_2 = 0;
  cVar2 = FUN_006e3de0(&param_2,iVar1,"..\\ElfDuelWnd.cpp");
  if (cVar2 == '\0') {
    return 0;
  }
  *param_1 = 1;
  switch(iVar1 + -0x1004) {
  case 0:
    uVar3 = 0x284f;
    break;
  case 1:
    uVar3 = 0x2850;
    break;
  case 2:
    uVar3 = 0x2851;
    break;
  case 3:
    uVar3 = 0x2858;
    break;
  default:
    goto switchD_009590cd_default;
  }
  uVar3 = FUN_005f96d0(uVar3);
  FUN_005000d0(uVar3);
switchD_009590cd_default:
  return 1;
}



// --- FUN_00959130 @ 00959130 (557 bytes) ---

void FUN_00959130(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined **local_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 local_8c;
  undefined4 local_60;
  uint local_50;
  uint local_48;
  undefined4 local_40;
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c174e9;
  local_10 = ExceptionList;
  iVar7 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_00604180(param_2);
  if (iVar2 != 0) {
    param_2 = 0;
    FUN_00604210();
    iVar3 = FUN_006948f0(*(undefined2 *)(iVar2 + 0x260),0);
    if (iVar3 != 0) {
      iVar7 = *(int *)(iVar3 + 0x5c);
    }
    iVar3 = FUN_006948f0(*(undefined2 *)(iVar2 + 0x260),1);
    if (iVar3 != 0) {
      param_2 = *(uint *)(iVar3 + 0x5c);
    }
    local_98 = 0;
    local_94 = 0;
    local_9c = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_40 = 0;
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    local_8 = 0;
    FUN_00791c60();
    local_8c = 0xffffffff;
    FUN_004095b0(iVar2 + 0x220,0,0xffffffff);
    local_60 = *(undefined4 *)(iVar2 + 0x240);
    local_48 = (((int)*(short *)(iVar2 + 0x244) << 8 | (int)*(short *)(iVar2 + 0x268)) << 8 |
               (int)*(short *)(iVar2 + 0x264)) << 8 | (int)*(short *)(iVar2 + 0x266);
    local_50 = iVar7 << 0x10 | param_2;
    FUN_00957d80(param_1,&local_9c,param_3);
    if (*(int *)(local_18 + 0x28c) == 3) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3333);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar7 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar7 + 4);
      }
      pcVar4 = pcVar6;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    }
    else {
      FUN_004095b0(iVar2 + 0x220,0,0xffffffff);
    }
    FUN_004095b0(iVar2 + 0x1e4,0,0xffffffff);
    iVar7 = FUN_00604210();
    if (*(int *)(iVar7 + 0x110) == 0) {
      param_4 = FUN_00455150(&DAT_00c4f132);
      puVar5 = &param_4;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = 1;
    }
    else {
      iVar7 = FUN_00604210();
      puVar5 = (undefined4 *)(iVar7 + 0x110);
    }
    pcVar6 = (char *)*puVar5;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 0;
    if ((local_14 & 1) != 0) {
      FUN_00401710();
    }
    local_9c = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00959360 @ 00959360 (460 bytes) ---

void FUN_00959360(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined4 local_5c;
  uint local_4c;
  uint local_44;
  undefined4 local_3c;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c174fe;
  local_10 = ExceptionList;
  if ((*(int *)(param_2 + 4) != 0) &&
     (6 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2))) {
    local_94 = 0;
    local_90 = 0;
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_3c = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00791c60();
    local_88 = 0xfffffffe;
    if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 == 0)) {
      FUN_004dd294();
    }
    puVar1 = *(undefined4 **)(param_2 + 4);
    local_5c = *puVar1;
    if ((puVar1 == (undefined4 *)0x0) || ((uint)(*(int *)(param_2 + 8) - (int)puVar1 >> 2) < 2)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_2 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar2 >> 2) < 3)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_2 + 4);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar3 >> 2) < 4)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar4 >> 2) < 5)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(param_2 + 4);
    local_44 = ((*(int *)(iVar5 + 0x10) << 8 | *(uint *)(iVar4 + 0xc) & 0xff) << 8 |
               *(uint *)(iVar3 + 8) & 0xff) << 8 | *(uint *)(iVar2 + 4) & 0xff;
    if ((iVar5 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar5 >> 2) < 6)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_2 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar2 >> 2) < 7)) {
      FUN_004dd294();
    }
    local_4c = *(int *)(*(int *)(param_2 + 4) + 0x18) << 0x10 | *(uint *)(iVar2 + 0x14) & 0xffff;
    FUN_00957d80(param_1,&local_98,param_3);
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



