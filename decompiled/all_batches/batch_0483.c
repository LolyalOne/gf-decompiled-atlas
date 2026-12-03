// === GrandFantasia.exe FULL DECOMPILE batch_0483.c (funcs 19281..19320 / 52225) ===

// --- FUN_00926b40 @ 00926b40 (257 bytes) ---

void __thiscall FUN_00926b40(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0xa5) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x898);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x898);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(*(undefined1 *)(param_1 + 0xa5));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xbb9);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0xbb9);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                        ((-(uint)(*(char *)(param_1 + 0xa5) != '\0') & 0x1d3) + 500);
      if (0xf < *(uint *)(iVar3 + 0x18)) {
        FUN_009c15e0(*(undefined4 *)(iVar3 + 4));
        return;
      }
      FUN_009c15e0(iVar3 + 4);
    }
  }
  return;
}



// --- FUN_00926c50 @ 00926c50 (926 bytes) ---

void FUN_00926c50(ushort param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 extraout_ECX;
  char *pcVar7;
  undefined4 unaff_EBX;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_58 [4];
  undefined4 local_54;
  uint local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined8 local_20;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15e8f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = __aulldvrm(param_2,param_3,10000,0);
  iVar2 = __aulldiv(extraout_ECX,unaff_EBX,100,0);
  local_18 = __aullrem(param_2,param_3,100,0);
  if (*(int *)(local_14 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(param_1);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    iVar5 = (int)local_20;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",param_1);
    }
    else if (((int)local_20 == 0) && (param_4 == '\0')) {
      FUN_009c5940();
    }
    else {
      iVar4 = FUN_009c6840(local_3c,0);
      local_8 = 0;
      pcVar6 = (char *)FUN_004fea80(&DAT_00c89c54,iVar5);
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      if (iVar5 != 0) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,(int)local_20);
        FUN_00409840(uVar3);
        local_8 = 1;
        FUN_009c98d0(local_3c);
        local_8 = 0xffffffff;
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
      }
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(param_1 + 1);
    iVar5 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",param_1 + 1);
    }
    else if ((iVar2 == 0) && (param_4 == '\0')) {
      FUN_009c5940();
    }
    else {
      iVar5 = FUN_009c6840(local_3c,0);
      local_8 = 2;
      pcVar6 = (char *)FUN_004fea80(&DAT_00c89c54,iVar2);
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x14),pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      if (iVar5 != 0) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,iVar2);
        FUN_00409840(uVar3);
        local_8 = 3;
        FUN_009c98d0(local_3c);
        local_8 = 0xffffffff;
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
      }
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(param_1 + 2);
    iVar5 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    iVar2 = local_18;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",param_1 + 2);
    }
    else {
      if ((local_18 == 0) && (param_4 == '\0')) {
        FUN_009c5940();
        ExceptionList = local_10;
        return;
      }
      iVar5 = FUN_009c6840(local_3c,0);
      local_8 = 4;
      pcVar6 = (char *)FUN_004fea80(&DAT_00c89c54,iVar2);
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      iVar2 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x14),pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      if (iVar2 != 0) {
        uVar3 = FUN_004fea80(&DAT_00c89c54,local_18);
        FUN_00409840(uVar3);
        local_8 = 5;
        FUN_009c98d0(local_58);
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00927000 @ 00927000 (607 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00927234) */

void __fastcall FUN_00927000(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  char ****ppppcVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_3c [4];
  char ***local_38 [4];
  int local_28;
  uint local_24;
  longlong local_20;
  longlong local_18;
  uint local_10;
  int local_8;
  
  iVar6 = 0;
  local_10 = 0;
  local_8 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(0x13ed);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x13ed);
    }
    else {
      FUN_009c6840(local_3c,0);
      if (local_28 != 0) {
        ppppcVar5 = (char ****)local_38[0];
        if (local_24 < 0x10) {
          ppppcVar5 = local_38;
        }
        lVar3 = _atol((char *)ppppcVar5);
        local_10 = lVar3 * 10000;
        iVar6 = (int)local_10 >> 0x1f;
      }
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(0x13ee);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x13ee);
    }
    else {
      FUN_009c6840(local_3c,0);
      if (local_28 != 0) {
        ppppcVar5 = (char ****)local_38[0];
        if (local_24 < 0x10) {
          ppppcVar5 = local_38;
        }
        lVar3 = _atol((char *)ppppcVar5);
        uVar4 = lVar3 * 100;
        bVar7 = CARRY4(local_10,uVar4);
        local_10 = local_10 + uVar4;
        iVar6 = iVar6 + ((int)uVar4 >> 0x1f) + (uint)bVar7;
      }
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(0x13ef);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x13ef);
    }
    else {
      FUN_009c6840(local_3c,0);
      if (local_28 != 0) {
        ppppcVar5 = (char ****)local_38[0];
        if (local_24 < 0x10) {
          ppppcVar5 = local_38;
        }
        uVar4 = _atol((char *)ppppcVar5);
        bVar7 = CARRY4(local_10,uVar4);
        local_10 = local_10 + uVar4;
        iVar6 = iVar6 + ((int)uVar4 >> 0x1f) + (uint)bVar7;
      }
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
    }
  }
  if ((-1 < iVar6) && ((0 < iVar6 || (300000000 < local_10)))) {
    iVar6 = 0;
    local_10 = 300000000;
    FUN_00926c50(0x13ed,300000000,0,0);
  }
  uVar8 = FUN_006cfe10(0);
  local_18 = FUN_006cfe10(1);
  local_20 = FUN_006cfe10(2);
  lVar9 = __allmul(uVar8,100,0);
  lVar9 = __allmul(lVar9 + local_18,100,0);
  lVar9 = lVar9 + local_20;
  if (lVar9 < CONCAT44(iVar6,local_10)) {
    local_10 = (uint)lVar9;
    FUN_00926c50(0x13ed,lVar9,0);
    iVar6 = (int)((ulonglong)lVar9 >> 0x20);
  }
  *(int *)(local_8 + 0xb4) = iVar6;
  *(uint *)(local_8 + 0xb0) = local_10;
  return;
}



// --- FUN_00927270 @ 00927270 (516 bytes) ---

void __thiscall FUN_00927270(int param_1,short param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15eb1;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700((int)param_2);
    local_14 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (local_14 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",(int)param_2);
    }
    else {
      *(undefined4 *)(local_14 + 0xb4) = 2;
      if (param_2 == 0x13ed) {
        uVar7 = FUN_006cfe10(0);
        uVar8 = uVar7;
      }
      else {
        if (param_2 == 0x13ee) {
          uVar2 = 1;
        }
        else {
          if (param_2 != 0x13ef) {
            ExceptionList = local_10;
            return;
          }
          uVar2 = 2;
        }
        uVar8 = FUN_006cfe10(uVar2);
        uVar7 = uVar8 & 0xffffffff;
        uVar8 = CONCAT44((int)(uVar8 >> 0x20),99);
      }
      local_18 = (undefined4)(uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      iVar6 = (int)(uVar7 >> 0x20);
      pcVar3 = (char *)FUN_004fea80(&DAT_00c4653c,iVar5,iVar6);
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      local_8 = 0;
      pcVar3 = (char *)FUN_004fea80(&DAT_00c4653c,(int)uVar7,local_18);
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      local_8._0_1_ = 1;
      *(undefined4 *)(local_14 + 0xa0) = local_40;
      if (-1 < (longlong)uVar7) {
        *(int *)(local_14 + 0xb8) = iVar5;
        *(int *)(local_14 + 0xbc) = iVar5 >> 0x1f;
      }
      if (iVar5 == 0 && iVar6 == 0) {
        FUN_00409840(&DAT_00c600c4);
        local_8._0_1_ = 2;
        FUN_009c98d0(local_70);
        local_8._0_1_ = 1;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c);
        }
      }
      local_8._0_1_ = 1;
      if (param_3 != '\0') {
        FUN_009c5940();
        FUN_009c98d0(local_38);
      }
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
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00927480 @ 00927480 (934 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009276e4) */

void __fastcall FUN_00927480(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *****pppppcVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_88 [4];
  undefined4 local_84;
  uint local_70;
  char ****local_68 [4];
  int local_58;
  uint local_54;
  char ****local_4c [4];
  int local_3c;
  uint local_38;
  char ****local_30 [4];
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c15ef4;
  local_10 = ExceptionList;
  local_14 = param_1;
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (char ****)((uint)local_68[0] & 0xffffff00);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (char ****)((uint)local_4c[0] & 0xffffff00);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (char ****)((uint)local_30[0] & 0xffffff00);
  local_8 = 2;
  uStack_7 = 0;
  ExceptionList = &local_10;
  lVar7 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x13ed);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x13ed);
      lVar7 = 0;
    }
    else {
      uVar2 = FUN_009c6840(local_88,0);
      local_8 = 3;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8 = 2;
      if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84);
      }
      lVar7 = 0;
      if (local_58 != 0) {
        pppppcVar5 = (char *****)local_68[0];
        if (local_54 < 0x10) {
          pppppcVar5 = local_68;
        }
        lVar4 = _atol((char *)pppppcVar5);
        lVar7 = __allmul(lVar4,lVar4 >> 0x1f,10000,0);
      }
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x13ee);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x13ee);
    }
    else {
      uVar2 = FUN_009c6840(local_88,0);
      local_8 = 4;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8 = 2;
      if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84);
      }
      if (local_3c != 0) {
        pppppcVar5 = (char *****)local_4c[0];
        if (local_38 < 0x10) {
          pppppcVar5 = local_4c;
        }
        lVar4 = _atol((char *)pppppcVar5);
        lVar8 = __allmul(lVar4,lVar4 >> 0x1f,100,0);
        lVar7 = lVar8 + lVar7;
      }
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x13ef);
    iVar3 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfBetWnd.cpp",0x13ef);
    }
    else {
      uVar2 = FUN_009c6840(local_88,0);
      local_8 = 5;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8 = 2;
      if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84);
      }
      if (local_20 != 0) {
        pppppcVar5 = (char *****)local_30[0];
        if (local_1c < 0x10) {
          pppppcVar5 = local_30;
        }
        lVar4 = _atol((char *)pppppcVar5);
        lVar7 = lVar7 + lVar4;
      }
    }
  }
  if (lVar7 < 0x11e1a301) {
    if (local_58 != 0) {
      pppppcVar5 = (char *****)local_68[0];
      if (local_54 < 0x10) {
        pppppcVar5 = local_68;
      }
      if (*(char *)pppppcVar5 == '0') goto LAB_00927743;
    }
    if (local_3c != 0) {
      pppppcVar5 = (char *****)local_4c[0];
      if (local_38 < 0x10) {
        pppppcVar5 = local_4c;
      }
      if (*(char *)pppppcVar5 == '0') goto LAB_00927743;
    }
    if (local_20 == 0) goto LAB_00927750;
    pppppcVar5 = (char *****)local_30[0];
    if (local_1c < 0x10) {
      pppppcVar5 = local_30;
    }
    if (*(char *)pppppcVar5 != '0') goto LAB_00927750;
  }
  else {
    lVar7 = 300000000;
  }
LAB_00927743:
  FUN_00926c50(0x13ed,lVar7,0);
LAB_00927750:
  iVar6 = (int)((ulonglong)lVar7 >> 0x20);
  iVar3 = FUN_00604210();
  if ((*(int *)(iVar3 + 0xfc) <= iVar6) &&
     ((*(int *)(iVar3 + 0xfc) < iVar6 || (*(uint *)(iVar3 + 0xf8) < (uint)lVar7)))) {
    iVar3 = 0x13ed;
    do {
      FUN_00927270(iVar3,1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x13f0);
  }
  if ((*(int *)(local_14 + 0xb8) != 0) &&
     (cVar1 = FUN_00926120(*(int *)(local_14 + 0xb8)), cVar1 != '\0')) {
    FUN_0063d4c0(1,0x21,&DAT_00c4f132);
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_18);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (char ****)((uint)local_30[0] & 0xffffff00);
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (char ****)((uint)local_4c[0] & 0xffffff00);
  if (local_54 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_68[0]);
}



// --- FUN_00927840 @ 00927840 (279 bytes) ---

void __thiscall FUN_00927840(int param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 ***pppuVar3;
  char *pcVar4;
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15f06;
  local_10 = ExceptionList;
  local_14 = *(int *)(param_1 + 0xb4);
  local_18 = *(int *)(param_1 + 0xb0);
  ExceptionList = &local_10;
  FUN_00927000();
  pcVar2 = (char *)FUN_004fea80("%hd,%hd,%lld,%hd,%hd",(int)*(short *)(param_1 + 0xa8),
                                (int)*(short *)(param_1 + 0xaa),*(undefined4 *)(param_1 + 0xb0),
                                *(undefined4 *)(param_1 + 0xb4),*(char *)(param_1 + 0xa5) != '\0',
                                param_2 != '\0');
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar4 - (int)(pcVar2 + 1));
  local_8 = 0;
  pppuVar3 = (undefined4 ***)local_30[0];
  if (local_1c < 0x10) {
    pppuVar3 = local_30;
  }
  FUN_0063d4c0(1,0x22,pppuVar3);
  if ((local_18 != *(int *)(param_1 + 0xb0)) || (local_14 != *(int *)(param_1 + 0xb4))) {
    pppuVar3 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar3 = local_30;
    }
    FUN_0063d4c0(1,0x22,pppuVar3);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00927960 @ 00927960 (274 bytes) ---

undefined4 __thiscall FUN_00927960(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfBetWnd.cpp",0xbb);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbbb) {
    if (uVar1 == 0xbba) {
      FUN_00927840(1);
      return 1;
    }
    if (uVar1 == 3000) {
      FUN_0063d4c0(1,0x21,&DAT_00c4f132);
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_c);
      local_18 = 2;
      local_14 = 0x286e;
      local_10 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      return 1;
    }
    if (uVar1 == 0xbb9) {
      *(bool *)(param_1 + 0xa5) = *(char *)(param_1 + 0xa5) == '\0';
      FUN_00927840(0);
      return 1;
    }
  }
  else if ((0x13ec < uVar1) && (uVar1 < 0x13f0)) {
    FUN_00927270(uVar1,0);
  }
  return 1;
}



// --- FUN_00927a80 @ 00927a80 (81 bytes) ---

uint __fastcall FUN_00927a80(int param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0xa6) = 0;
  FUN_009269e0(0xfa2);
  FUN_006deaf0(*(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),0);
  *(undefined2 *)(param_1 + 0xa8) = 0xffff;
  *(undefined2 *)(param_1 + 0xaa) = 0xffff;
  uVar1 = FUN_00927840(0);
  return uVar1 & 0xffffff00;
}



// --- FUN_00927ae0 @ 00927ae0 (769 bytes) ---

undefined4 __fastcall FUN_00927ae0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 ******local_48 [5];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 ******local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15f18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar4 = *(int *)(DAT_00d76c00 + 8);
  if (((iVar4 == 0) || (DAT_00d779dc == DAT_00d779d4)) || (*(char *)(param_1 + 0xa5) != '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
  iVar3 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  local_20 = *(undefined4 *******)(*(int *)(iVar3 + 8) + 4);
  iVar4 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar4 = *(int *)(iVar4 + 0x24);
  FUN_00604210();
  uVar5 = local_1c;
  if (((*(int *)(iVar4 + 0x10) == 4) && (cVar1 = FUN_006d7640(local_1c), cVar1 != '\0')) &&
     ((iVar4 = FUN_006cfb00(), *(char *)(iVar4 + 0x11) == '\0' && ((short)local_20 == 0xfa2)))) {
    uVar2 = FUN_006d7760(uVar5);
    cVar1 = FUN_00694cb0(uVar2,0);
    if (cVar1 == '\0') {
      uVar5 = FUN_005f96d0(0x2414);
      FUN_00409840(uVar5);
      local_8 = 0;
      if (local_34 < 0x10) {
        local_48[0] = local_48;
      }
      local_24 = 3;
      local_20 = local_48[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else {
      if ((*(short *)(param_1 + 0xa8) != -1) && (*(short *)(param_1 + 0xaa) != -1)) {
        FUN_006deaf0(*(short *)(param_1 + 0xa8),*(short *)(param_1 + 0xaa),0);
        *(undefined2 *)(param_1 + 0xa8) = 0xffff;
        *(undefined2 *)(param_1 + 0xaa) = 0xffff;
        FUN_00927840(0);
      }
      local_14 = 0xffffffff;
      local_18 = 0xffffffff;
      cVar1 = FUN_00692230(0,uVar2,&local_14,&local_18);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      iVar4 = FUN_006945b0(uVar2);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
        if ((*(byte *)(iVar4 + 0x91) & 0x60) == 0) {
          *(undefined2 *)(param_1 + 0xa8) = (undefined2)local_14;
          *(undefined2 *)(param_1 + 0xaa) = (undefined2)local_18;
          FUN_00927840(0);
          FUN_009263d0(0xfa2,*(undefined4 *)(iVar4 + 0x5c),*(undefined2 *)(iVar4 + 0x6c));
          if (DAT_00d76c38 != 0) {
            FUN_006deaf0(*(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),1);
          }
          ExceptionList = local_10;
          return 1;
        }
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_24 = local_14 & 0xffff;
        local_20 = (undefined4 ******)(local_18 & 0xffff);
        local_28 = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
        local_24 = 0xf5;
        local_20 = (undefined4 ******)0x0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
        local_30 = 0x10b;
        local_2c = 0xe;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_30);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00927df0 @ 00927df0 (171 bytes) ---

undefined4 * __fastcall FUN_00927df0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15f38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfBetWnd::vftable;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0xa7) = 1;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xaa) = 0xffff;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8 = 1;
  param_1[0x33] = 0;
  FUN_009c0290(0x9b);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00927ea0 @ 00927ea0 (91 bytes) ---

void __fastcall FUN_00927ea0(undefined4 *param_1)

{
  *param_1 = CElfBetWnd::vftable;
  if (param_1[0x30] != 0) {
    FUN_004fd590(param_1[0x30],param_1[0x31],param_1 + 0x2f,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00927f00 @ 00927f00 (1097 bytes) ---

undefined4 __thiscall FUN_00927f00(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 ******local_38 [5];
  uint local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15f52;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (0x3e9 < iVar2) {
    if (iVar2 != 0x3ea) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006deaf0((short)param_1[0x2a],*(undefined2 *)((int)param_1 + 0xaa),0);
    if (*(char *)((int)param_1 + 0xa7) != '\0') {
      FUN_0063d4c0(1,0x21,&DAT_00c4f132);
    }
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bca80(param_1,0);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 == 0x3e9) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(1);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 != 0x14a) {
    if (iVar2 != 0x14b) {
      return 1;
    }
    *(undefined1 *)((int)param_1 + 0xa7) = 0;
    return 1;
  }
  ExceptionList = &local_10;
  FUN_00409770(param_2[1]);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 1;
  if (local_24 < 0x10) {
    local_38[0] = local_38;
  }
  FUN_004ff6b0(local_38[0],0x2c,local_20);
  iVar2 = FUN_00916b70();
  if (iVar2 == 2) {
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_2,0x7d1,"..\\ElfBetWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_004fb4e0(1);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      (**(code **)(*param_2 + 0x48))(iVar2,DAT_00d44290,1);
    }
    iVar2 = FUN_004fb4e0(0);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    lVar4 = _atol(pcVar3);
    param_1[0x2e] = lVar4;
    cVar1 = FUN_006d6e20(&param_2,0x7d2,"..\\ElfBetWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_00604210();
      (**(code **)(*param_2 + 0x48))(*(undefined4 *)(iVar2 + 0x110),DAT_00d44290,1);
    }
    goto LAB_009282c1;
  }
  if ((iVar2 != 8) && (iVar2 != 0x1c)) {
    FUN_004fdc20();
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  FUN_005fdb20();
  FUN_005fe5e0(local_20);
  iVar2 = FUN_004fb4e0(4);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  lVar4 = _atol(pcVar3);
  if (lVar4 == (short)param_1[0x2a]) {
    iVar2 = FUN_004fb4e0(5);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    lVar4 = _atol(pcVar3);
    if (lVar4 != *(short *)((int)param_1 + 0xaa)) goto LAB_009280ed;
  }
  else {
LAB_009280ed:
    if (DAT_00d76c38 != 0) {
      FUN_006deaf0((short)param_1[0x2a],*(undefined2 *)((int)param_1 + 0xaa),0);
    }
    iVar2 = FUN_004fb4e0(4);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    lVar4 = _atol(pcVar3);
    *(short *)(param_1 + 0x2a) = (short)lVar4;
    iVar2 = FUN_004fb4e0(5);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    lVar4 = _atol(pcVar3);
    *(short *)((int)param_1 + 0xaa) = (short)lVar4;
    FUN_00604210();
    iVar2 = FUN_00694510((short)param_1[0x2a],*(undefined2 *)((int)param_1 + 0xaa));
    if ((iVar2 != 0) &&
       (FUN_009263d0(0xfa2,*(undefined4 *)(iVar2 + 0x5c),*(undefined2 *)(iVar2 + 0x6c)),
       DAT_00d76c38 != 0)) {
      FUN_006deaf0((short)param_1[0x2a],*(undefined2 *)((int)param_1 + 0xaa),1);
    }
  }
  iVar2 = FUN_00916b70();
  if (iVar2 == 8) {
    FUN_009269e0(0xfa1);
  }
  iVar2 = FUN_00916b70();
  if (iVar2 == 0x1c) {
    iVar2 = FUN_004fb4e0(8);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    uVar5 = _atol(pcVar3);
    iVar2 = FUN_004fb4e0(9);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    lVar4 = _atol(pcVar3);
    FUN_009263d0(0xfa1,uVar5 & 0xffff,lVar4);
  }
  iVar2 = FUN_004fb4e0(7);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  uVar6 = 0;
  lVar4 = _atol(pcVar3);
  FUN_00926c50(0x1389,lVar4,lVar4 >> 0x1f,uVar6);
  puVar7 = &DAT_00c952dc;
  uVar6 = FUN_004fb4e0(2);
  uVar6 = FUN_005ebf40(uVar6,puVar7);
  FUN_00926b40(uVar6);
  puVar7 = &DAT_00c952dc;
  uVar6 = FUN_004fb4e0(3);
  uVar6 = FUN_005ebf40(uVar6,puVar7);
  FUN_009261b0(uVar6);
  puVar7 = &DAT_00c952dc;
  uVar6 = FUN_004fb4e0(1);
  uVar6 = FUN_005ebf40(uVar6,puVar7);
  FUN_00926220(uVar6);
LAB_009282c1:
  FUN_004fdc20();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00928350 @ 00928350 (30 bytes) ---

undefined4 __thiscall FUN_00928350(undefined4 param_1,byte param_2)

{
  FUN_00927ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00928380 @ 00928380 (163 bytes) ---

undefined4 * __thiscall FUN_00928380(undefined4 *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15f68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRollWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if ((param_2 < 0x96) || (0x9a < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CRollWnd!","UI.log","..\\RollWnd.cpp",0x39);
  }
  FUN_009c0290(param_2);
  param_1[0x29] = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00928430 @ 00928430 (33 bytes) ---

undefined4 FUN_00928430(int param_1,undefined4 *param_2)

{
  if (param_1 == 0x1004) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_00928460 @ 00928460 (52 bytes) ---

void __fastcall FUN_00928460(int *param_1)

{
  (**(code **)(*param_1 + 0x5c))(0);
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 0x28))();
    param_1[0x2f] = 0;
  }
  FUN_009bca80(param_1,0);
  return;
}



// --- FUN_009284a0 @ 009284a0 (135 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009284a0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (NAN(*(float *)(param_1 + 0xc0)) == (*(float *)(param_1 + 0xc0) == 0.0))) {
    fVar1 = _DAT_00d71370 - *(float *)(param_1 + 0xc0);
    if (_DAT_00c6032c < fVar1 == (NAN(_DAT_00c6032c) || NAN(fVar1))) {
      uVar2 = FUN_004dcc30();
      FUN_009cdd40(uVar2);
      return;
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
    FUN_009cdd40(0);
    return;
  }
  return;
}



// --- FUN_00928530 @ 00928530 (147 bytes) ---

undefined4 __thiscall FUN_00928530(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR: Caller is null!","UI.log","..\\RollWnd.cpp",0xb7);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 == 0x13a6) {
    *(undefined4 *)(param_1 + 0xb8) = 2;
  }
  else if (iVar1 == 0x13b0) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
  }
  else {
    if (iVar1 != 0x13ba) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  param_2 = 0x10f;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&param_2);
  return 1;
}



// --- FUN_009285d0 @ 009285d0 (122 bytes) ---

uint __thiscall FUN_009285d0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = param_5;
  if (param_3 != 0x1004) {
    return in_EAX & 0xffffff00;
  }
  uVar3 = 0;
  if ((param_4 == 2) && (*(int *)(param_5 + 4) == 2)) {
    *param_2 = 1;
    param_3 = 0;
    uVar2 = FUN_006e3e40(&param_3,0x1004,"..\\RollWnd.cpp");
    if (((char)uVar2 == '\0') || (*(int *)(param_3 + 0x1c) == 0)) {
      return uVar2 & 0xffffff00;
    }
    uVar3 = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(iVar1 + 0x48) = uVar3;
    *(undefined1 *)(iVar1 + 0x4c) = 0;
    *(undefined1 *)(iVar1 + 0x4d) = 0;
    *(undefined1 *)(iVar1 + 0x4f) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



// --- FUN_00928650 @ 00928650 (179 bytes) ---

void __fastcall FUN_00928650(int *param_1)

{
  int *piVar1;
  short sVar2;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_8 = *piVar1;
  sVar2 = (short)param_1[0x29] + -0x96;
  local_c = (((piVar1[1] - piVar1[3]) + DAT_00d71358) / 3) * 2;
  if (sVar2 < 3) {
    local_10 = (piVar1[2] - local_8) * (int)sVar2;
  }
  else {
    local_10 = (piVar1[2] - local_8) * (sVar2 + -3);
    local_c = local_c + -10 + (piVar1[1] - piVar1[3]);
  }
  local_10 = (((local_8 - piVar1[2]) + DAT_00d71354) / 2 - piVar1[2]) + local_8 + local_10;
  (**(code **)(*param_1 + 0x1c))(&local_10,0);
  (**(code **)(*param_1 + 0x5c))(1);
  return;
}



// --- FUN_00928710 @ 00928710 (116 bytes) ---

void __fastcall FUN_00928710(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x28))();
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  puVar2 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xa4);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[3] = 20000;
    *(undefined2 *)(puVar2 + 4) = 1;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *(undefined1 *)(puVar2 + 5) = 1;
    *puVar2 = CRollItemReturnEvent::vftable;
    puVar2[6] = uVar1;
  }
  *(undefined4 **)(param_1 + 0xbc) = puVar2;
  FUN_00a24ea0(puVar2,20000);
  return;
}



// --- FUN_00928790 @ 00928790 (16 bytes) ---

void FUN_00928790(void)

{
  FUN_009284a0();
  FUN_009bf130();
  return;
}



// --- FUN_009287a0 @ 009287a0 (79 bytes) ---

void __thiscall FUN_009287a0(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  FUN_00603a70(uVar1);
  FUN_006247c0(uVar1);
  if (param_2 != '\0') {
    FUN_00633fd0(*(undefined4 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb8));
  }
  return;
}



// --- FUN_009287f0 @ 009287f0 (170 bytes) ---

void __fastcall FUN_009287f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15f7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRollWnd::vftable;
  local_8 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar2 = param_1[0x2c];
  FUN_00603a70(uVar2);
  FUN_006247c0(uVar2);
  iVar1 = param_1[0x2d];
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 0x28))();
    param_1[0x2f] = 0;
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009288b0 @ 009288b0 (405 bytes) ---

byte __thiscall FUN_009288b0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15f8f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),1000,0x2cc5,"..\\RollWnd.cpp");
  piVar1 = (int *)(param_1 + 0xa8);
  bVar4 = FUN_006d6dc0(piVar1,3000,"..\\RollWnd.cpp");
  bVar5 = FUN_006e3e40(param_1 + 0xac,0x1004,"..\\RollWnd.cpp");
  bVar5 = bVar3 & 1 & bVar4 & bVar5;
  if (bVar5 != 0) {
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0x13a6,"..\\RollWnd.cpp");
    if (cVar2 != '\0') {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cc7);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009c15e0(iVar6);
    }
    cVar2 = FUN_006e3de0(&param_2,0x13b0,"..\\RollWnd.cpp");
    if (cVar2 != '\0') {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cc8);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009c15e0(iVar6);
    }
    param_2 = FUN_00401370(0xf4);
    local_8 = 0;
    if (param_2 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_006c3880();
    }
    *(undefined4 *)(param_1 + 0xb4) = uVar7;
    local_8 = 0xffffffff;
    FUN_009cd770(*(int *)(*(int *)(*piVar1 + 8) + 0x14) - *(int *)(*(int *)(*piVar1 + 8) + 0xc));
    FUN_009cd840(0);
    FUN_009cdd40(*(int *)(*(int *)(*piVar1 + 8) + 0x14) - *(int *)(*(int *)(*piVar1 + 8) + 0xc));
  }
  ExceptionList = local_10;
  return bVar5;
}



// --- FUN_00928a50 @ 00928a50 (1083 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00928a50(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_7c [4];
  undefined4 local_78;
  uint local_64;
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 ***local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15fc1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x10);
  *(uint *)(*(int *)(param_1 + 0xb4) + 0x5c) = (uint)*(ushort *)(param_2 + 0x14);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x6c) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x6e) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x90) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x60) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x62) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 100) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x66) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x68) = *(undefined2 *)(param_2 + 0x22);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x6a) = *(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0xac) = *(undefined2 *)(param_2 + 0x26);
  *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x70) = *(undefined4 *)(param_2 + 0x28);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x96) = *(undefined2 *)(param_2 + 0x2c);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x98) = *(undefined2 *)(param_2 + 0x2e);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x9a) = *(undefined2 *)(param_2 + 0x30);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x9c) = *(undefined2 *)(param_2 + 0x32);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x9e) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0xa0) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0xa2) = *(undefined2 *)(param_2 + 0x38);
  *(undefined1 *)(*(int *)(param_1 + 0xb4) + 0xae) = 1;
  uVar4 = FUN_006c3f30();
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
  FUN_004095b0(uVar4,0,0xffffffff);
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar4 = FUN_009c0700(0x3f2);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\RollWnd.cpp",0x3f2);
    }
    else {
      uVar4 = 0xffffff;
      uVar3 = FUN_006c37b0();
      switch(uVar3) {
      case 1:
        uVar4 = 0x939393;
        break;
      case 2:
        uVar4 = 0x1ce16f;
        break;
      case 3:
        uVar4 = 0xebab21;
        break;
      case 4:
        uVar4 = 0x7bff;
        break;
      case 5:
        uVar4 = 0xe1ea;
        break;
      case 6:
        uVar4 = 0xec14fc;
        break;
      case 7:
        uVar4 = 0xff;
      }
      ppppuVar6 = (undefined4 ****)local_5c[0];
      if (local_48 < 0x10) {
        ppppuVar6 = local_5c;
      }
      (**(code **)(*piVar5 + 0x48))(ppppuVar6,uVar4,1);
    }
  }
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c) =
       *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x5c);
  local_8._0_1_ = 1;
  FUN_009c3c50(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x5c),0,0);
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x5c));
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
  local_8._0_1_ = 2;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 2;
  if (iVar7 == 0) {
    local_8._0_1_ = uVar2;
    FUN_004096a0("Slot32.dds",10);
  }
  else {
    uVar4 = FUN_006829f0(local_7c,iVar7 + 4,&DAT_00c74dd8);
    local_8._0_1_ = 3;
    FUN_004095b0(uVar4,0,0xffffffff);
    local_8._0_1_ = 2;
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78);
    }
  }
  FUN_009ecf20(0xe);
  ppppuVar6 = (undefined4 ****)local_40[0];
  if (local_2c < 0x10) {
    ppppuVar6 = local_40;
  }
  param_2 = FUN_00455150(ppppuVar6);
  local_8._0_1_ = 4;
  local_18 = FUN_009bbd10(&param_2,1);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_14 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_14,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (local_18 != 0) {
    FUN_009c4920(local_18);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(local_28);
  }
  if ((iVar7 == 0) || (*(ushort *)(iVar7 + 0x19e) < 2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x6c);
  }
  FUN_009c39f0(uVar3,0xffffff,0);
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40[0]);
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00928ec0 @ 00928ec0 (202 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00928ec0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x10f) {
      FUN_009287a0(1);
      FUN_00928460();
      return 1;
    }
    if (iVar1 == 0x142) {
      FUN_00928a50(param_2[1]);
      FUN_00928650();
      FUN_00928710();
      param_1[0x30] = _DAT_00d71370;
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    if ((int *)param_1[0x2f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2f] + 0x28))();
      param_1[0x2f] = 0;
    }
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_00928f90 @ 00928f90 (30 bytes) ---

undefined4 __thiscall FUN_00928f90(undefined4 param_1,byte param_2)

{
  FUN_009287f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00928fc0 @ 00928fc0 (112 bytes) ---

undefined4 * __thiscall
FUN_00928fc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15fd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x34] = param_3;
  *param_1 = CCoSitChairDlg::vftable;
  param_1[0x35] = param_2;
  *(undefined1 *)((int)param_1 + 0xd9) = param_4;
  FUN_009bf5a0();
  DAT_00d77874 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00929050 @ 00929050 (123 bytes) ---

void __thiscall FUN_00929050(int *param_1,int param_2)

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
      goto LAB_009290b2;
    }
    uVar2 = 6;
  }
  else {
    if (param_2 != 0) {
      iVar1 = param_1[0x35];
      uVar2 = 2;
      goto LAB_009290b2;
    }
    uVar2 = 1;
  }
  iVar1 = param_1[0x35];
LAB_009290b2:
  FUN_00637b30(iVar1,uVar2);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_009290d0 @ 009290d0 (72 bytes) ---

void __fastcall FUN_009290d0(int *param_1)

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
    FUN_00637b30(iVar1,uVar2);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xa4);
  param_1[0x34] = 0;
                    /* WARNING: Could not recover jumptable at 0x00929116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// --- FUN_00929120 @ 00929120 (80 bytes) ---

void __fastcall FUN_00929120(int *param_1)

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
  FUN_00637b30(iVar1,uVar2);
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 0x28))();
    param_1[0x34] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0092916e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00929170 @ 00929170 (92 bytes) ---

undefined4 * __fastcall FUN_00929170(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15fea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CKickCoSitChairWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2e] = 0xffffffff;
  FUN_009c0290(0x100);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009291e0 @ 009291e0 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_009291e0(undefined4 param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined2 uVar5;
  
  uVar2 = FUN_00604250(param_1);
  if (uVar2 == 0) {
LAB_00929233:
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
    if (fVar1 < _DAT_00c6032c || (fVar1 == _DAT_00c6032c) != 0) goto LAB_00929233;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// --- FUN_00929250 @ 00929250 (293 bytes) ---

byte __thiscall FUN_00929250(int *param_1,undefined4 param_2)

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
  bVar2 = FUN_006d36d0(param_1[1],0x3fc,0x127,"..\\CoSitChairWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x406,0x24f,"..\\CoSitChairWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3f2,0x3d24,"..\\CoSitChairWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],3000,0x3d87,"..\\CoSitChairWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x29,2000,"..\\CoSitChairWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x2a,0xbc2,"..\\CoSitChairWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x2b,0xbcc,"..\\CoSitChairWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2c,0xbd6,"..\\CoSitChairWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x2d,0xbe0,"..\\CoSitChairWnd.cpp");
  bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (bVar10 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return bVar10;
}



// --- FUN_00929380 @ 00929380 (63 bytes) ---

void __fastcall FUN_00929380(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00637b30(*(undefined4 *)(param_1 + 0xb8),9);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x100,&local_c);
  return;
}



// --- FUN_009293c0 @ 009293c0 (129 bytes) ---

void __fastcall FUN_009293c0(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0xd8) == '\0') && (DAT_00d77874 != 0)) {
    cVar1 = FUN_009291e0(*(undefined4 *)(param_1 + 0xd4));
    if (cVar1 != '\0') {
      if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd0) + 0x28))();
        *(undefined4 *)(param_1 + 0xd0) = 0;
      }
      if (*(char *)(param_1 + 0xd9) != '\0') {
        FUN_00637b30(*(undefined4 *)(param_1 + 0xd4),3);
        *(undefined1 *)(param_1 + 0xd8) = 1;
        return;
      }
      FUN_00637b30(*(undefined4 *)(param_1 + 0xd4),7);
      *(undefined1 *)(param_1 + 0xd8) = 1;
    }
  }
  return;
}



// --- FUN_00929450 @ 00929450 (451 bytes) ---

undefined4 __thiscall FUN_00929450(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CoSitChairWnd.cpp",0xb6);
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
        FUN_00929380();
        return 1;
      }
    }
    else if ((uVar1 == 0x406) || (uVar1 == 0x410)) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x100,&local_c);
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



// --- FUN_00929620 @ 00929620 (529 bytes) ---

void __fastcall FUN_00929620(int param_1)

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



// --- FUN_00929840 @ 00929840 (162 bytes) ---

undefined4 __thiscall FUN_00929840(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_00929620();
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
        (**(code **)(*DAT_00d76b9c + 0x10))(0x100,&param_2);
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x100,&local_c);
      return 1;
    }
  }
  return 1;
}



