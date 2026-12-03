// === GrandFantasia.exe FULL DECOMPILE batch_0423.c (funcs 16881..16920 / 52225) ===

// --- FUN_008605d0 @ 008605d0 (429 bytes) ---

void __thiscall FUN_008605d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  POINT pt;
  int iVar3;
  int iVar4;
  LONG LVar5;
  LONG LVar6;
  BOOL BVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  tagRECT local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e970;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_004dcc30();
  iVar4 = FUN_004dcc30();
  SetRect(&local_20,iVar4 + -6,iVar3 + -6,iVar4 + 6,iVar3 + 6);
  uVar10 = 0;
  do {
    iVar3 = *(int *)(param_1 + 300);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x130) - iVar3 >> 2) <= uVar10)) {
      if (*(int *)(param_4 + 0x14) != 0) {
        uVar10 = *(uint *)(param_4 + 0x14) - 1;
        if (*(uint *)(param_4 + 0x14) < uVar10) {
          FUN_004dd294();
        }
        if (*(uint *)(param_4 + 0x18) < 0x10) {
          param_4 = param_4 + 4;
        }
        else {
          param_4 = *(int *)(param_4 + 4);
        }
        *(undefined1 *)(param_4 + uVar10) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x130) - iVar3 >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 300) + uVar10 * 4);
    if (iVar3 != 0) {
      LVar5 = FUN_004dcc30();
      LVar6 = FUN_004dcc30();
      pt.y = LVar6;
      pt.x = LVar5;
      BVar7 = PtInRect(&local_20,pt);
      if ((BVar7 != 0) && (pcVar2 = *(char **)(iVar3 + 0x18), pcVar2 != (char *)0x0)) {
        local_24 = 0xf;
        local_28 = 0;
        local_38 = local_38 & 0xffffff00;
        pcVar8 = pcVar2;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar2,(int)pcVar8 - (int)(pcVar2 + 1));
        local_8 = 0;
        uVar9 = FUN_006829f0(local_58,local_3c,&DAT_00c455b4);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00404100(uVar9,0,0xffffffff);
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = 0xffffffff;
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}



// --- FUN_00860790 @ 00860790 (501 bytes) ---

bool __thiscall FUN_00860790(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_2c [4];
  uint local_28;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e982;
  local_10 = ExceptionList;
  if (param_2 == 0x44c) {
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_00624320();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x288) = 0;
      *param_3 = 1;
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      FUN_008605d0((float)*(int *)(param_1 + 0x280),(float)*(int *)(param_1 + 0x284),local_2c);
      if (local_18 != 0) {
        iVar2 = FUN_00536100(local_2c);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x288) = 1;
          FUN_004095b0(local_2c,0,0xffffffff);
        }
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
        ExceptionList = local_10;
        return true;
      }
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
    ExceptionList = local_10;
    return false;
  }
  if (param_2 == 2000) goto LAB_008608bc;
  if (param_2 == 0x7d3) {
LAB_008608df:
    *param_3 = 1;
    return true;
  }
  if (param_2 == 0xfbe) goto LAB_00860902;
  if (param_2 == 0x7d4) goto LAB_008608bc;
  if (param_2 == 5000) goto LAB_008608df;
  if (param_2 != 0x7d5) {
    if (param_2 != 0xfc8) {
      if (param_2 == 0xfd2) {
        *param_3 = 1;
        return DAT_00d770c8 != 0;
      }
      if (param_2 == 0xfdc) goto LAB_00860902;
      if (param_2 != 0xfe6) {
        return false;
      }
    }
LAB_008608bc:
    *param_3 = 1;
    return true;
  }
LAB_00860902:
  *param_3 = 1;
  return true;
}



// --- FUN_00860990 @ 00860990 (1593 bytes) ---

undefined4 __thiscall
FUN_00860990(int param_1,undefined1 *param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e9ac;
  local_10 = ExceptionList;
  if (param_3 == 0x44c) {
    if ((param_4 == 1) && (*(int *)(param_5 + 4) == 1)) {
      ExceptionList = &local_10;
      FUN_004095b0(param_1 + 0x28c,0,0xffffffff);
      if (*(char *)(param_1 + 0x288) != '\0') {
        *param_2 = 1;
      }
      ExceptionList = local_10;
      return 1;
    }
    return 0;
  }
  if (param_3 == 2000) {
    if (param_4 != 1) {
      return 0;
    }
    if (*(int *)(param_5 + 4) != 1) {
      return 0;
    }
    ExceptionList = &local_10;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x331);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_005000d0(iVar4);
    FUN_0065b4a0(1,10);
    uVar5 = FUN_0060e4a0();
    FUN_00404100(uVar5,0,0xffffffff);
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 == 0x7d3) {
    if (param_4 != 1) {
      return 0;
    }
    if (*(int *)(param_5 + 4) != 1) {
      return 0;
    }
    ExceptionList = &local_10;
    param_5 = FUN_00604210();
    if (*(char *)(param_5 + 0x206) != '\0') {
      uVar5 = FUN_005f96d0(0x18d);
      FUN_005000d0(uVar5);
      FUN_0060d780(&local_18);
      param_4 = 0;
      do {
        uVar2 = local_14;
        uVar1 = *(uint *)(param_5 + 0x1400);
        if (uVar1 < *(uint *)(param_5 + 0x13fc)) {
          FUN_004dd294();
        }
        if ((local_18 == 0) || (local_18 != param_5 + 0x13f8)) {
          FUN_004dd294();
        }
        iVar4 = param_5;
        if (uVar2 == uVar1) {
          ExceptionList = local_10;
          return 1;
        }
        if ((*(int *)(param_5 + 0x140c) == 0) ||
           ((uint)(*(int *)(param_5 + 0x1410) - *(int *)(param_5 + 0x140c)) <= param_4)) {
          FUN_004dd294();
        }
        if ((*(byte *)(param_4 + *(int *)(iVar4 + 0x140c)) & 1) == 0) {
          pbVar6 = (byte *)FUN_005f9320(param_4);
          if ((*pbVar6 & 2) == 0) {
            uVar5 = FUN_00754880();
            uVar5 = FUN_006184a0(local_34,&DAT_00c455b4,uVar5);
            local_8 = 2;
          }
          else {
            uVar5 = FUN_00754880();
            uVar5 = FUN_006184a0(local_34,"\n$30$",uVar5);
            local_8 = 1;
          }
          FUN_00404100(uVar5,0,0xffffffff);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        else {
          if (local_18 == 0) {
            FUN_004dd294();
          }
          if (*(uint *)(local_18 + 8) <= uVar2) {
            FUN_004dd294();
          }
          uVar5 = FUN_006184a0(local_34,"\n$35$",uVar2);
          local_8 = 0;
          FUN_00404100(uVar5,0,0xffffffff);
          local_8 = 0xffffffff;
          if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_30);
          }
        }
        iVar4 = local_18;
        if (local_18 == 0) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar4 + 8) <= uVar2) {
          FUN_004dd294();
        }
        local_14 = uVar2 + 0x1c;
        param_4 = param_4 + 1;
      } while( true );
    }
    uVar5 = 0x18c;
  }
  else {
    if (param_3 == 0xfbe) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      param_4 = 0;
      ExceptionList = &local_10;
      cVar3 = FUN_006e3de0(&param_4,0xfbe,"..\\RadarWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      FUN_005ef690();
      FUN_00603a70();
      cVar3 = FUN_00624320();
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return 0;
      }
      FUN_005ef690();
      FUN_00603a70();
      cVar3 = FUN_006242f0();
      if (cVar3 != '\0') {
        FUN_005ef690();
        iVar4 = FUN_00603a70();
        uVar5 = FUN_005f96d0(0x2623 - (uint)(*(short *)(iVar4 + 0x2d2) != 1));
        FUN_005000d0(uVar5);
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xa0))(*(int *)(param_4 + 0x1c) / 100);
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      if (*(uint *)(iVar4 + 0x1c) < 0x10) {
        iVar4 = iVar4 + 8;
      }
      else {
        iVar4 = *(int *)(iVar4 + 8);
      }
      uVar5 = FUN_005f96d0(0x2614);
      FUN_00409840(uVar5);
      local_8 = 3;
      FUN_004ff500(local_34,iVar4);
      FUN_004095b0(local_34,0,0xffffffff);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 0x7d4) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      ExceptionList = &local_10;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x264a);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        FUN_005000d0(iVar4 + 4);
        ExceptionList = local_10;
        return 1;
      }
      FUN_005000d0(*(undefined4 *)(iVar4 + 4));
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 5000) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      param_4 = 0;
      ExceptionList = &local_10;
      cVar3 = FUN_006e3de0(&param_4,5000,"..\\RadarWnd.cpp");
      if (cVar3 != '\0') {
        uVar5 = FUN_009c4050();
        FUN_00500040(uVar5);
      }
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 0x7d5) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      uVar5 = 0x2bcb;
      ExceptionList = &local_10;
    }
    else if (param_3 == 0xfc8) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      uVar5 = 0x2d79;
      ExceptionList = &local_10;
    }
    else if (param_3 == 0xfd2) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      if (DAT_00d770c8 == 0) {
        return 0;
      }
      ExceptionList = &local_10;
      cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xcd);
      if (cVar3 == '\0') {
        uVar5 = 0x31b2;
      }
      else {
        uVar5 = 0x31b1;
      }
    }
    else if (param_3 == 0xfdc) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      uVar5 = 0x3b26;
      ExceptionList = &local_10;
    }
    else {
      if (param_3 != 0xfe6) {
        return 0;
      }
      if (param_4 != 1) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 1) {
        return 0;
      }
      uVar5 = 0x3fcc;
      ExceptionList = &local_10;
    }
  }
  uVar5 = FUN_005f96d0(uVar5);
  FUN_005000d0(uVar5);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00860fe0 @ 00860fe0 (623 bytes) ---

undefined4 * __fastcall FUN_00860fe0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0ebfe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0;
  local_8 = 0;
  param_1[8] = NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
               ::vftable;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 1;
  FUN_0045f970(0);
  param_1[8] = NiTPrimitiveArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0xc] = 0;
  local_8._0_1_ = 1;
  param_1[0xd] = NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
                 ::vftable;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 1;
  FUN_0045f970(0);
  param_1[0xd] = NiTPrimitiveArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0x11] = 0;
  local_8._0_1_ = 2;
  param_1[0x12] =
       NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  param_1[0x13] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 1;
  FUN_0045f970(0);
  param_1[0x12] = NiTPrimitiveArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0x16] = 0;
  local_8._0_1_ = 3;
  param_1[0x17] =
       NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 1;
  FUN_0045f970(0);
  param_1[0x17] = NiTPrimitiveArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>::vftable;
  param_1[0x1b] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  param_1[0x1c] =
       NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
       ::vftable;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)((int)param_1 + 0x7e) = 1;
  FUN_004fbdc0(0);
  param_1[0x1c] = NiTObjectArray<class_NiPointer<class_NiScreenElements>_>::vftable;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *(undefined1 *)((int)param_1 + 0x139) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  param_1[0x22] = 0x4301b;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00861250 @ 00861250 (7076 bytes) ---

void __fastcall FUN_00861250(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  ushort uVar17;
  int iVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 local_68 [4];
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  int *local_54;
  ushort *local_50;
  ushort *local_4c [2];
  ushort *local_44;
  ushort *local_3c [2];
  ushort *local_34;
  undefined1 local_30 [4];
  ushort *local_2c;
  uint local_28;
  float local_24;
  ushort *local_20;
  float *local_1c;
  int local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ec90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  local_18 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  local_28 = iVar6;
  local_1c = (float *)FUN_0062ed40();
  if (*(int *)(iVar6 + 8) == 0) {
    local_24 = 0.0;
  }
  else {
    local_24 = (float)(uint)*(ushort *)(*(int *)(iVar6 + 8) + 0x200);
  }
  local_20 = (ushort *)FUN_006bc060(0xc);
  local_64 = (int *)0x0;
  local_60 = (int *)0x0;
  local_5c = 0;
  local_8 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603bd0(local_68);
  piVar14 = local_64;
  if (local_60 < local_64) {
    FUN_004dd294();
  }
  while( true ) {
    piVar15 = local_60;
    local_54 = piVar14;
    if (local_60 < local_64) {
      FUN_004dd294();
    }
    if (piVar14 == piVar15) break;
    if (local_60 <= piVar14) {
      FUN_004dd294();
    }
    piVar14 = (int *)*piVar14;
    iVar6 = (**(code **)(*piVar14 + 4))();
    if (iVar6 == 0x13) {
      iVar6 = FUN_006b6ca0(piVar14);
      if ((((iVar6 != 0) && (*(int *)(iVar6 + 0x44) != 4)) &&
          ((*(byte *)(piVar14[7] + 0x40) & 1) == 0)) && ((*(byte *)(param_1 + 0x88) & 4) != 0)) {
        iVar6 = piVar14[1];
        pfVar7 = (float *)FUN_0062ed40();
        uVar21 = 0;
        uVar8 = FUN_0062eb70(0);
        uVar20 = 4;
        iVar9 = FUN_0062ed40(4,uVar8);
        FUN_0085f2d0(iVar6,*pfVar7 - *local_1c,*(float *)(iVar9 + 4) - local_1c[1],uVar20,uVar8,
                     uVar21);
      }
    }
    else {
      iVar6 = (**(code **)(*piVar14 + 4))();
      if ((iVar6 != 0x33) && (iVar6 = (**(code **)(*piVar14 + 4))(), iVar6 == 7)) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        cVar4 = FUN_006242f0();
        if (cVar4 != '\0') {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar6 = FUN_00603a70();
          local_4c[0] = (ushort *)**(undefined4 **)(iVar6 + 0x330);
          local_50 = (ushort *)(iVar6 + 0x32c);
          local_2c = local_50;
          while( true ) {
            puVar12 = local_4c[0];
            puVar11 = local_50;
            local_44 = *(ushort **)(local_2c + 2);
            if ((local_50 == (ushort *)0x0) || (local_50 != local_2c)) {
              FUN_004dd294();
            }
            if (puVar12 == local_44) break;
            if (puVar11 == (ushort *)0x0) {
              FUN_004dd294();
            }
            if (puVar12 == *(ushort **)(puVar11 + 2)) {
              FUN_004dd294();
            }
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar6 = FUN_00603a70();
            if (puVar12[0x18] == *(ushort *)(iVar6 + 0x2d2)) {
              if (puVar12 == *(ushort **)(puVar11 + 2)) {
                FUN_004dd294();
              }
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              iVar6 = FUN_00603a70();
              if (*(int *)(puVar12 + 8) != *(int *)(iVar6 + 4)) {
                if (puVar12 == *(ushort **)(puVar11 + 2)) {
                  FUN_004dd294();
                }
                if (*(int *)(puVar12 + 8) == piVar14[1]) {
                  if (puVar12 == *(ushort **)(puVar11 + 2)) {
                    FUN_004dd294();
                  }
                  puVar10 = (undefined4 *)FUN_0062ed40();
                  *(undefined4 *)(puVar12 + 0x1a) = *puVar10;
                  if (puVar12 == *(ushort **)(puVar11 + 2)) {
                    FUN_004dd294();
                  }
                  iVar6 = FUN_0062ed40();
                  *(undefined4 *)(puVar12 + 0x1c) = *(undefined4 *)(iVar6 + 4);
                }
              }
            }
            FUN_006297f0();
          }
        }
        if ((local_20 == (ushort *)0x0) || (cVar4 = FUN_009871e0(piVar14[1]), cVar4 == '\0')) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar6 = FUN_00603a70();
          if (*(int *)(iVar6 + 0x2f8) == 2) {
            iVar6 = piVar14[1];
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            FUN_00603a70(iVar6);
            cVar4 = FUN_00625090(iVar6);
            if (cVar4 != '\0') {
              iVar6 = piVar14[1];
              local_2c = (ushort *)0x0;
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              FUN_00603a70(iVar6);
              iVar6 = FUN_00625000(iVar6);
              if (iVar6 != 0) {
                local_2c = *(ushort **)(iVar6 + 0x60);
              }
              local_34 = (ushort *)piVar14[1];
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              puVar10 = (undefined4 *)FUN_0062ed40();
              puVar12 = local_2c;
              iVar6 = FUN_0062ed40(local_2c);
              uVar8 = *(undefined4 *)(iVar6 + 4);
              uVar20 = *puVar10;
              puVar11 = local_34;
              fVar19 = local_24;
              FUN_00603a70(local_34,local_24,uVar20,uVar8);
              FUN_006251c0(puVar11,fVar19,uVar20,uVar8,puVar12);
            }
          }
        }
        else {
          iVar6 = piVar14[1];
          puVar10 = (undefined4 *)FUN_0062ed40();
          iVar9 = FUN_0062ed40();
          FUN_00987450(iVar6,local_24,*puVar10,*(undefined4 *)(iVar9 + 4));
        }
        iVar6 = FUN_00604210();
        if ((*(int *)(iVar6 + 0x49c) != 0) &&
           (iVar6 = piVar14[1], iVar9 = FUN_00604210(), iVar6 == *(int *)(iVar9 + 0x4c8))) {
          puVar10 = (undefined4 *)FUN_0062ed40();
          iVar6 = FUN_00604210();
          *(undefined4 *)(iVar6 + 0x4f8) = *puVar10;
          iVar6 = FUN_0062ed40();
          iVar9 = FUN_00604210();
          *(undefined4 *)(iVar9 + 0x4fc) = *(undefined4 *)(iVar6 + 4);
        }
      }
    }
    piVar14 = local_54;
    if (local_60 <= local_54) {
      FUN_004dd294();
    }
    piVar14 = piVar14 + 1;
    param_1 = local_18;
  }
  local_11 = '\0';
  if (local_20 != (ushort *)0x0) {
    local_4c[0] = (ushort *)**(undefined4 **)((int)local_20 + 0xc0);
    local_50 = (ushort *)((int)local_20 + 0xbc);
    local_34 = local_50;
LAB_008616b7:
    do {
      puVar13 = local_4c[0];
      puVar12 = local_50;
      puVar11 = *(ushort **)(local_34 + 2);
      if ((local_50 == (ushort *)0x0) || (local_50 != local_34)) {
        FUN_004dd294();
      }
      if (puVar13 == puVar11) break;
      if (puVar12 == (ushort *)0x0) {
        FUN_004dd294();
      }
      if (puVar13 == *(ushort **)(puVar12 + 2)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(puVar13 + 8);
      iVar9 = FUN_00604210();
      if ((*(int *)(iVar9 + 0x49c) == 0) ||
         (iVar9 = FUN_00604210(), *(int *)(iVar6 + 4) != *(int *)(iVar9 + 0x4c8))) {
        if ((((*(short *)(iVar6 + 0x34) == local_24._0_2_) &&
             (*(int *)(iVar6 + 0x6c) == DAT_00d7ba08)) &&
            (*(int *)(iVar6 + 4) != *(int *)(local_28 + 4))) &&
           ((*(byte *)(local_18 + 0x88) & 0x10) != 0)) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          uVar8 = *(undefined4 *)(iVar6 + 4);
          FUN_00603a70(uVar8);
          cVar4 = FUN_00625310(uVar8);
          if (cVar4 == '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar8 = *(undefined4 *)(iVar6 + 4);
            FUN_00603a70(uVar8);
            cVar4 = FUN_00625410(uVar8);
            if (cVar4 == '\0') {
              local_2c = (ushort *)FUN_00455150(iVar6 + 8);
              local_8._0_1_ = 2;
              FUN_0085f2d0(*(undefined4 *)(iVar6 + 4),*(float *)(iVar6 + 0x38) - *local_1c,
                           *(float *)(iVar6 + 0x3c) - local_1c[1],0x10,&local_2c,0);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_00401710();
              FUN_00b36cd0();
              goto LAB_008616b7;
            }
          }
          puVar11 = (ushort *)FUN_00455150(iVar6 + 8);
          local_8._0_1_ = 1;
          local_2c = puVar11;
          FUN_0085f2d0(*(undefined4 *)(iVar6 + 4),*(float *)(iVar6 + 0x38) - *local_1c,
                       *(float *)(iVar6 + 0x3c) - local_1c[1],0x10,&local_2c,3);
          local_8 = (uint)local_8._1_3_ << 8;
          if (puVar11 != (ushort *)0x0) {
            uVar17 = puVar11[-1];
            puVar12 = puVar11 + -4;
            LOCK();
            iVar6 = *(int *)puVar12;
            *(int *)puVar12 = *(int *)puVar12 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              FUN_00401000();
              FUN_00455030(puVar11,uVar17);
              LOCK();
              DAT_00d5a270 = (ushort *)0x0;
              UNLOCK();
            }
          }
        }
        FUN_00b36cd0();
        goto LAB_008616b7;
      }
      local_11 = '\x01';
      FUN_00b36cd0();
    } while( true );
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  if (*(int *)(iVar6 + 0x2f8) == 2) {
    iVar6 = FUN_00604210();
    local_4c[0] = (ushort *)**(undefined4 **)(iVar6 + 0x3fc);
    local_50 = (ushort *)(iVar6 + 0x3f8);
    while( true ) {
      puVar13 = local_4c[0];
      puVar12 = local_50;
      iVar6 = FUN_00604210();
      puVar11 = *(ushort **)(iVar6 + 0x3fc);
      if ((puVar12 == (ushort *)0x0) || (puVar12 != (ushort *)(iVar6 + 0x3f8))) {
        FUN_004dd294();
      }
      if (puVar13 == puVar11) break;
      if (puVar12 == (ushort *)0x0) {
        FUN_004dd294();
      }
      if (puVar13 == *(ushort **)(puVar12 + 2)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(puVar13 + 8);
      iVar9 = FUN_00604210();
      if ((*(int *)(iVar9 + 0x49c) == 0) ||
         (iVar9 = FUN_00604210(), *(int *)(iVar6 + 4) != *(int *)(iVar9 + 0x4c8))) {
        if ((((*(short *)(iVar6 + 0x34) != local_24._0_2_) ||
             (*(int *)(iVar6 + 0x60) != DAT_00d7ba08)) ||
            (*(int *)(iVar6 + 4) == *(int *)(local_28 + 4))) ||
           ((*(byte *)(local_18 + 0x88) & 0x10) == 0)) goto LAB_00861afa;
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        uVar8 = *(undefined4 *)(iVar6 + 4);
        FUN_00603a70(uVar8);
        cVar4 = FUN_00625310(uVar8);
        if (cVar4 == '\0') {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          uVar8 = *(undefined4 *)(iVar6 + 4);
          FUN_00603a70(uVar8);
          cVar4 = FUN_00625410(uVar8);
          if (cVar4 != '\0') goto LAB_00861a46;
          puVar11 = (ushort *)FUN_00455150(iVar6 + 8);
          local_8._0_1_ = 4;
          local_34 = puVar11;
          FUN_0085f2d0(*(undefined4 *)(iVar6 + 4),*(float *)(iVar6 + 0x38) - *local_1c,
                       *(float *)(iVar6 + 0x3c) - local_1c[1],0x10,&local_34,0);
          local_8 = (uint)local_8._1_3_ << 8;
          if (puVar11 != (ushort *)0x0) {
            uVar17 = puVar11[-1];
            puVar12 = puVar11 + -4;
            LOCK();
            iVar6 = *(int *)puVar12;
            *(int *)puVar12 = *(int *)puVar12 + -1;
            UNLOCK();
            if (iVar6 != 2) goto LAB_00861afa;
            FUN_00401000();
LAB_00861ae5:
            FUN_00455030(puVar11,uVar17);
            LOCK();
            DAT_00d5a270 = (ushort *)0x0;
            UNLOCK();
          }
        }
        else {
LAB_00861a46:
          puVar11 = (ushort *)FUN_00455150(iVar6 + 8);
          local_34 = (ushort *)(*(float *)(iVar6 + 0x38) - *local_1c);
          uVar8 = *(undefined4 *)(iVar6 + 4);
          local_8 = CONCAT31(local_8._1_3_,3);
          local_2c = (ushort *)(*(float *)(iVar6 + 0x3c) - local_1c[1]);
          local_3c[0] = puVar11;
          puVar10 = (undefined4 *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = local_34;
            puVar10[2] = local_2c;
            *puVar10 = uVar8;
            puVar10[3] = 0x10;
            FUN_00413100(local_3c);
            puVar10[4] = 3;
          }
          local_8 = local_8 & 0xffffff00;
          if (puVar11 != (ushort *)0x0) {
            uVar17 = puVar11[-1];
            puVar12 = puVar11 + -4;
            LOCK();
            iVar6 = *(int *)puVar12;
            *(int *)puVar12 = *(int *)puVar12 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              puVar12 = (ushort *)GetCurrentThreadId();
              do {
                puVar13 = (ushort *)0x0;
                LOCK();
                puVar3 = puVar12;
                if (DAT_00d5a270 != (ushort *)0x0) {
                  puVar13 = DAT_00d5a270;
                  puVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = puVar3;
                UNLOCK();
              } while (puVar13 != (ushort *)0x0);
              goto LAB_00861ae5;
            }
          }
        }
LAB_00861afa:
        FUN_00b36cd0();
      }
      else {
        local_11 = '\x01';
        FUN_00b36cd0();
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar4 = FUN_006242f0();
  if (cVar4 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = FUN_00603a70();
    local_4c[0] = (ushort *)**(undefined4 **)(iVar6 + 0x330);
    local_50 = (ushort *)(iVar6 + 0x32c);
    local_44 = local_50;
    while( true ) {
      puVar13 = local_4c[0];
      puVar12 = local_50;
      puVar11 = *(ushort **)(local_44 + 2);
      if ((local_50 == (ushort *)0x0) || (local_50 != local_44)) {
        FUN_004dd294();
      }
      if (puVar13 == puVar11) break;
      if (puVar12 == (ushort *)0x0) {
        FUN_004dd294();
      }
      if (puVar13 == *(ushort **)(puVar12 + 2)) {
        FUN_004dd294();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar6 = FUN_00603a70();
      if (puVar13[0x18] == *(ushort *)(iVar6 + 0x2d2)) {
        if (puVar13 == *(ushort **)(puVar12 + 2)) {
          FUN_004dd294();
        }
        if (*(int *)(puVar13 + 8) != *(int *)(local_28 + 4)) {
          if (local_20 != (ushort *)0x0) {
            if (puVar13 == *(ushort **)(puVar12 + 2)) {
              FUN_004dd294();
            }
            cVar4 = FUN_009871e0(*(undefined4 *)(puVar13 + 8));
            if (cVar4 != '\0') goto LAB_00861e76;
          }
          iVar6 = FUN_00604210();
          if (*(int *)(iVar6 + 0x49c) != 0) {
            if (puVar13 == *(ushort **)(puVar12 + 2)) {
              FUN_004dd294();
            }
            iVar6 = FUN_00604210();
            if (*(int *)(puVar13 + 8) == *(int *)(iVar6 + 0x4c8)) {
              if (puVar13 == *(ushort **)(puVar12 + 2)) {
                FUN_004dd294();
              }
              if (puVar13[0x18] != 3) {
                local_11 = '\x01';
                goto LAB_00861e76;
              }
            }
          }
          if ((*(byte *)(local_18 + 0x88) & 0x10) != 0) {
            if (puVar13 == *(ushort **)(puVar12 + 2)) {
              FUN_004dd294();
            }
            if (0.0 < *(float *)(puVar13 + 0x1a) != NAN(*(float *)(puVar13 + 0x1a))) {
              if (puVar13 == *(ushort **)(puVar12 + 2)) {
                FUN_004dd294();
              }
              if (0.0 < *(float *)(puVar13 + 0x1c) != NAN(*(float *)(puVar13 + 0x1c))) {
                if (DAT_00d7574c == 0) {
                  FUN_005ef300();
                }
                iVar6 = FUN_00603a70();
                if (*(short *)(iVar6 + 0x2d2) == 1) {
                  if (puVar13 == *(ushort **)(puVar12 + 2)) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(puVar13 + 0x16) < 0x10) {
                    puVar11 = puVar13 + 0xc;
                  }
                  else {
                    puVar11 = *(ushort **)(puVar13 + 0xc);
                  }
                  puVar11 = (ushort *)FUN_00455150(puVar11);
                  local_8 = CONCAT31(local_8._1_3_,5);
                  local_2c = puVar11;
                  if (((puVar13 == *(ushort **)(puVar12 + 2)) &&
                      (FUN_004dd294(), puVar13 == *(ushort **)(puVar12 + 2))) &&
                     (FUN_004dd294(), puVar13 == *(ushort **)(puVar12 + 2))) {
                    FUN_004dd294();
                  }
                  local_3c[0] = (ushort *)(*(float *)(puVar13 + 0x1a) - *local_1c);
                  uVar8 = *(undefined4 *)(puVar13 + 8);
                  local_34 = (ushort *)(*(float *)(puVar13 + 0x1c) - local_1c[1]);
                  puVar10 = (undefined4 *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
                  if (puVar10 != (undefined4 *)0x0) {
                    puVar10[1] = local_3c[0];
                    puVar10[2] = local_34;
                    *puVar10 = uVar8;
                    puVar10[3] = 0x10;
                    FUN_00413100(&local_2c);
                    puVar10[4] = 1;
                  }
                  local_8 = local_8 & 0xffffff00;
                  if (puVar11 != (ushort *)0x0) {
                    uVar17 = puVar11[-1];
                    puVar12 = puVar11 + -4;
                    LOCK();
                    iVar6 = *(int *)puVar12;
                    *(int *)puVar12 = *(int *)puVar12 + -1;
                    UNLOCK();
                    if (iVar6 == 2) {
                      puVar12 = (ushort *)GetCurrentThreadId();
                      do {
                        puVar13 = (ushort *)0x0;
                        LOCK();
                        puVar3 = puVar12;
                        if (DAT_00d5a270 != (ushort *)0x0) {
                          puVar13 = DAT_00d5a270;
                          puVar3 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = puVar3;
                        UNLOCK();
                      } while (puVar13 != (ushort *)0x0);
LAB_00861e61:
                      FUN_00455030(puVar11,uVar17);
                      LOCK();
                      DAT_00d5a270 = (ushort *)0x0;
                      UNLOCK();
                    }
                  }
                }
                else {
                  if (puVar13 == *(ushort **)(puVar12 + 2)) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(puVar13 + 0x16) < 0x10) {
                    puVar11 = puVar13 + 0xc;
                  }
                  else {
                    puVar11 = *(ushort **)(puVar13 + 0xc);
                  }
                  puVar11 = (ushort *)FUN_00455150(puVar11);
                  local_8 = CONCAT31(local_8._1_3_,6);
                  local_2c = puVar11;
                  if (((puVar13 == *(ushort **)(puVar12 + 2)) &&
                      (FUN_004dd294(), puVar13 == *(ushort **)(puVar12 + 2))) &&
                     (FUN_004dd294(), puVar13 == *(ushort **)(puVar12 + 2))) {
                    FUN_004dd294();
                  }
                  local_3c[0] = (ushort *)(*(float *)(puVar13 + 0x1a) - *local_1c);
                  uVar8 = *(undefined4 *)(puVar13 + 8);
                  local_34 = (ushort *)(*(float *)(puVar13 + 0x1c) - local_1c[1]);
                  puVar10 = (undefined4 *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
                  if (puVar10 != (undefined4 *)0x0) {
                    puVar10[1] = local_3c[0];
                    puVar10[2] = local_34;
                    *puVar10 = uVar8;
                    puVar10[3] = 0x10;
                    FUN_00413100(&local_2c);
                    puVar10[4] = 2;
                  }
                  local_8 = local_8 & 0xffffff00;
                  if (puVar11 != (ushort *)0x0) {
                    uVar17 = puVar11[-1];
                    puVar12 = puVar11 + -4;
                    LOCK();
                    iVar6 = *(int *)puVar12;
                    *(int *)puVar12 = *(int *)puVar12 + -1;
                    UNLOCK();
                    if (iVar6 == 2) {
                      puVar12 = (ushort *)GetCurrentThreadId();
                      do {
                        puVar13 = (ushort *)0x0;
                        LOCK();
                        puVar3 = puVar12;
                        if (DAT_00d5a270 != (ushort *)0x0) {
                          puVar13 = DAT_00d5a270;
                          puVar3 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = puVar3;
                        UNLOCK();
                      } while (puVar13 != (ushort *)0x0);
                      goto LAB_00861e61;
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_00861e76:
      FUN_006297f0();
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar4 = FUN_00624580();
  if (cVar4 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = FUN_00603a70();
    local_4c[0] = (ushort *)**(undefined4 **)(iVar6 + 0x33c);
    local_50 = (ushort *)(iVar6 + 0x338);
    local_2c = local_50;
    while( true ) {
      puVar13 = local_4c[0];
      puVar12 = local_50;
      puVar11 = *(ushort **)(local_2c + 2);
      if ((local_50 == (ushort *)0x0) || (local_50 != local_2c)) {
        FUN_004dd294();
      }
      if (puVar13 == puVar11) break;
      if (puVar12 == (ushort *)0x0) {
        FUN_004dd294();
      }
      if (puVar13 == *(ushort **)(puVar12 + 2)) {
        FUN_004dd294();
      }
      piVar14 = *(int **)(puVar13 + 8);
      if ((piVar14 != (int *)0x0) && ((char)piVar14[8] != '\0')) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar6 = FUN_00603a70();
        if ((*piVar14 != *(int *)(iVar6 + 4)) &&
           ((local_20 == (ushort *)0x0 || (cVar4 = FUN_009871e0(*piVar14), cVar4 == '\0')))) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar6 = *piVar14;
          FUN_00603a70(iVar6);
          iVar6 = FUN_00625000(iVar6);
          if (iVar6 == 0) {
            iVar6 = FUN_00604210();
            if ((*(int *)(iVar6 + 0x49c) == 0) ||
               (iVar6 = FUN_00604210(), *piVar14 != *(int *)(iVar6 + 0x4c8))) {
              if ((0.0 < (float)piVar14[9] != NAN((float)piVar14[9])) &&
                 (0.0 < (float)piVar14[10] != NAN((float)piVar14[10]))) {
                if (DAT_00d7574c == 0) {
                  FUN_005ef300();
                }
                iVar6 = FUN_00603a70();
                if (*(short *)(iVar6 + 0x2d6) == 1) {
                  if ((uint)piVar14[7] < 0x10) {
                    piVar15 = piVar14 + 2;
                  }
                  else {
                    piVar15 = (int *)piVar14[2];
                  }
                  puVar11 = (ushort *)FUN_00455150(piVar15);
                  local_44 = (ushort *)((float)piVar14[9] - *local_1c);
                  iVar6 = *piVar14;
                  local_8 = CONCAT31(local_8._1_3_,7);
                  local_3c[0] = (ushort *)((float)piVar14[10] - local_1c[1]);
                  local_34 = puVar11;
                  piVar14 = (int *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
                  if (piVar14 != (int *)0x0) {
                    piVar14[1] = (int)local_44;
                    piVar14[2] = (int)local_3c[0];
                    *piVar14 = iVar6;
                    piVar14[3] = 0x10;
                    FUN_00413100(&local_34);
                    piVar14[4] = 1;
                  }
                  local_8 = local_8 & 0xffffff00;
                  if (puVar11 != (ushort *)0x0) {
                    uVar17 = puVar11[-1];
                    puVar12 = puVar11 + -4;
                    LOCK();
                    iVar6 = *(int *)puVar12;
                    *(int *)puVar12 = *(int *)puVar12 + -1;
                    UNLOCK();
                    if (iVar6 == 2) {
                      puVar12 = (ushort *)GetCurrentThreadId();
                      do {
                        puVar13 = (ushort *)0x0;
                        LOCK();
                        puVar3 = puVar12;
                        if (DAT_00d5a270 != (ushort *)0x0) {
                          puVar13 = DAT_00d5a270;
                          puVar3 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = puVar3;
                        UNLOCK();
                      } while (puVar13 != (ushort *)0x0);
LAB_008620b1:
                      FUN_00455030(puVar11,uVar17);
                      LOCK();
                      DAT_00d5a270 = (ushort *)0x0;
                      UNLOCK();
                    }
                  }
                }
                else {
                  if ((uint)piVar14[7] < 0x10) {
                    piVar15 = piVar14 + 2;
                  }
                  else {
                    piVar15 = (int *)piVar14[2];
                  }
                  puVar11 = (ushort *)FUN_00455150(piVar15);
                  local_44 = (ushort *)((float)piVar14[9] - *local_1c);
                  iVar6 = *piVar14;
                  local_8 = CONCAT31(local_8._1_3_,8);
                  local_3c[0] = (ushort *)((float)piVar14[10] - local_1c[1]);
                  local_34 = puVar11;
                  piVar14 = (int *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
                  if (piVar14 != (int *)0x0) {
                    piVar14[1] = (int)local_44;
                    piVar14[2] = (int)local_3c[0];
                    *piVar14 = iVar6;
                    piVar14[3] = 0x10;
                    FUN_00413100(&local_34);
                    piVar14[4] = 2;
                  }
                  local_8 = local_8 & 0xffffff00;
                  if (puVar11 != (ushort *)0x0) {
                    uVar17 = puVar11[-1];
                    puVar12 = puVar11 + -4;
                    LOCK();
                    iVar6 = *(int *)puVar12;
                    *(int *)puVar12 = *(int *)puVar12 + -1;
                    UNLOCK();
                    if (iVar6 == 2) {
                      puVar12 = (ushort *)GetCurrentThreadId();
                      do {
                        puVar13 = (ushort *)0x0;
                        LOCK();
                        puVar3 = puVar12;
                        if (DAT_00d5a270 != (ushort *)0x0) {
                          puVar13 = DAT_00d5a270;
                          puVar3 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = puVar3;
                        UNLOCK();
                      } while (puVar13 != (ushort *)0x0);
                      goto LAB_008620b1;
                    }
                  }
                }
              }
            }
            else {
              local_11 = '\x01';
            }
          }
        }
      }
      FUN_00b36cd0();
    }
  }
  local_2c = (ushort *)(DAT_00d77360 + 0x2c6);
  local_28 = 0;
  if (*(short *)(DAT_00d77360 + 0x2c6) != 0) {
    local_44 = (ushort *)(DAT_00d77360 + 0x2c0);
    do {
      puVar10 = *(undefined4 **)(*(int *)local_44 + local_28 * 4);
      if ((puVar10 != (undefined4 *)0x0) && ((*(uint *)(local_18 + 0x88) & 0x40000) != 0)) {
        if ((uint)puVar10[0xb] < 0x10) {
          puVar16 = puVar10 + 6;
        }
        else {
          puVar16 = (undefined4 *)puVar10[6];
        }
        puVar11 = (ushort *)FUN_00455150(puVar16);
        local_3c[0] = (ushort *)((float)puVar10[2] - *local_1c);
        uVar8 = *puVar10;
        local_8 = CONCAT31(local_8._1_3_,9);
        local_34 = (ushort *)((float)puVar10[3] - local_1c[1]);
        local_4c[0] = puVar11;
        puVar10 = (undefined4 *)FUN_0085f140(local_18 + 0x5c,local_18 + 0x6c);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = uVar8;
          puVar10[1] = local_3c[0];
          puVar10[3] = 0x40000;
          puVar10[2] = local_34;
          if ((ushort *)puVar10[6] != puVar11) {
            if (puVar11 != (ushort *)0x0) {
              LOCK();
              *(int *)(puVar11 + -4) = *(int *)(puVar11 + -4) + 1;
              UNLOCK();
            }
            iVar6 = puVar10[6];
            if (iVar6 != 0) {
              local_34 = (ushort *)(uint)*(ushort *)(iVar6 + -2);
              piVar14 = (int *)(iVar6 + -8);
              LOCK();
              iVar9 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar9 == 2) {
                local_3c[0] = (ushort *)GetCurrentThreadId();
                do {
                  puVar12 = (ushort *)0x0;
                  LOCK();
                  puVar13 = local_3c[0];
                  if (DAT_00d5a270 != (ushort *)0x0) {
                    puVar12 = DAT_00d5a270;
                    puVar13 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = puVar13;
                  UNLOCK();
                } while (puVar12 != (ushort *)0x0);
                FUN_00455030(iVar6,local_34);
                LOCK();
                DAT_00d5a270 = (ushort *)0x0;
                UNLOCK();
              }
            }
            puVar10[6] = puVar11;
          }
          puVar10[4] = 0;
        }
        local_8 = local_8 & 0xffffff00;
        if (puVar11 != (ushort *)0x0) {
          uVar17 = puVar11[-1];
          puVar12 = puVar11 + -4;
          LOCK();
          iVar6 = *(int *)puVar12;
          *(int *)puVar12 = *(int *)puVar12 + -1;
          UNLOCK();
          if (iVar6 == 2) {
            puVar12 = (ushort *)GetCurrentThreadId();
            do {
              puVar13 = (ushort *)0x0;
              LOCK();
              puVar3 = puVar12;
              if (DAT_00d5a270 != (ushort *)0x0) {
                puVar13 = DAT_00d5a270;
                puVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = puVar3;
              UNLOCK();
            } while (puVar13 != (ushort *)0x0);
            FUN_00455030(puVar11,uVar17);
            LOCK();
            DAT_00d5a270 = (ushort *)0x0;
            UNLOCK();
          }
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < *local_2c);
  }
  local_20 = (ushort *)(DAT_00d77360 + 0x2d6);
  local_28 = 0;
  if (*(short *)(DAT_00d77360 + 0x2d6) != 0) {
    local_44 = (ushort *)(DAT_00d77360 + 0x2d0);
    do {
      piVar15 = local_64;
      piVar14 = *(int **)(*(int *)local_44 + local_28 * 4);
      if (piVar14 != (int *)0x0) {
        if ((char)piVar14[0xc] != '\0') {
          local_12 = '\0';
          if (local_60 < local_64) {
            FUN_004dd294();
          }
          local_58 = local_68;
          while( true ) {
            piVar1 = local_60;
            if (local_60 < local_64) {
              FUN_004dd294();
            }
            if ((local_58 == (undefined1 *)0x0) || (local_58 != local_68)) {
              FUN_004dd294();
            }
            if (piVar15 == piVar1) break;
            if (local_58 == (undefined1 *)0x0) {
              FUN_004dd294();
            }
            if (*(int **)(local_58 + 8) <= piVar15) {
              FUN_004dd294();
            }
            if (*piVar14 == (-2000000000 - *(int *)(*piVar15 + 4)) % 100000) {
              local_12 = '\x01';
            }
            if (*(int **)(local_58 + 8) <= piVar15) {
              FUN_004dd294();
            }
            piVar15 = piVar15 + 1;
          }
          if (local_12 == '\0') goto LAB_008627bd;
        }
        iVar6 = local_18;
        if (((*(uint *)(local_18 + 0x88) & 0x2000) == 0) ||
           (sVar5 = FUN_0085fc30(*piVar14), sVar5 != 4)) {
          if (((*(uint *)(iVar6 + 0x88) & 0x1000) == 0) ||
             (sVar5 = FUN_0085fb20(*piVar14), sVar5 != 2)) {
            if ((*(byte *)(iVar6 + 0x88) & 2) != 0) {
              if ((uint)piVar14[0xb] < 0x10) {
                piVar15 = piVar14 + 6;
              }
              else {
                piVar15 = (int *)piVar14[6];
              }
              puVar11 = (ushort *)FUN_00455150(piVar15);
              local_3c[0] = (ushort *)((float)piVar14[2] - *local_1c);
              local_2c = (ushort *)(int)(short)piVar14[1];
              iVar6 = *piVar14;
              local_8 = CONCAT31(local_8._1_3_,0xc);
              local_34 = (ushort *)((float)piVar14[3] - local_1c[1]);
              local_4c[0] = puVar11;
              piVar14 = (int *)FUN_0085f140(local_18 + 0x20,local_18 + 0x30);
              if (piVar14 != (int *)0x0) {
                *piVar14 = iVar6;
                piVar14[1] = (int)local_3c[0];
                piVar14[3] = 2;
                piVar14[2] = (int)local_34;
                if ((ushort *)piVar14[6] != puVar11) {
                  if (puVar11 != (ushort *)0x0) {
                    LOCK();
                    *(int *)(puVar11 + -4) = *(int *)(puVar11 + -4) + 1;
                    UNLOCK();
                  }
                  iVar6 = piVar14[6];
                  if (iVar6 != 0) {
                    local_34 = (ushort *)(uint)*(ushort *)(iVar6 + -2);
                    piVar15 = (int *)(iVar6 + -8);
                    LOCK();
                    iVar9 = *piVar15;
                    *piVar15 = *piVar15 + -1;
                    UNLOCK();
                    if (iVar9 == 2) {
                      local_3c[0] = (ushort *)GetCurrentThreadId();
                      do {
                        puVar12 = (ushort *)0x0;
                        LOCK();
                        puVar13 = local_3c[0];
                        if (DAT_00d5a270 != (ushort *)0x0) {
                          puVar12 = DAT_00d5a270;
                          puVar13 = DAT_00d5a270;
                        }
                        DAT_00d5a270 = puVar13;
                        UNLOCK();
                      } while (puVar12 != (ushort *)0x0);
                      FUN_00455030(iVar6,local_34);
                      LOCK();
                      DAT_00d5a270 = (ushort *)0x0;
                      UNLOCK();
                    }
                  }
                  piVar14[6] = (int)puVar11;
                }
                piVar14[4] = (int)local_2c;
              }
              local_8 = local_8 & 0xffffff00;
              if (puVar11 != (ushort *)0x0) {
                uVar17 = puVar11[-1];
                puVar12 = puVar11 + -4;
                LOCK();
                iVar6 = *(int *)puVar12;
                *(int *)puVar12 = *(int *)puVar12 + -1;
                UNLOCK();
                if (iVar6 == 2) {
                  puVar12 = (ushort *)GetCurrentThreadId();
                  do {
                    puVar13 = (ushort *)0x0;
                    LOCK();
                    puVar3 = puVar12;
                    if (DAT_00d5a270 != (ushort *)0x0) {
                      puVar13 = DAT_00d5a270;
                      puVar3 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = puVar3;
                    UNLOCK();
                  } while (puVar13 != (ushort *)0x0);
                  goto LAB_008627a8;
                }
              }
            }
          }
          else {
            if ((uint)piVar14[0xb] < 0x10) {
              piVar15 = piVar14 + 6;
            }
            else {
              piVar15 = (int *)piVar14[6];
            }
            puVar11 = (ushort *)FUN_00455150(piVar15);
            local_3c[0] = (ushort *)((float)piVar14[2] - *local_1c);
            iVar6 = *piVar14;
            local_8 = CONCAT31(local_8._1_3_,0xb);
            local_34 = (ushort *)((float)piVar14[3] - local_1c[1]);
            local_4c[0] = puVar11;
            piVar14 = (int *)FUN_0085f140(local_18 + 0x20,local_18 + 0x30);
            if (piVar14 != (int *)0x0) {
              *piVar14 = iVar6;
              piVar14[1] = (int)local_3c[0];
              piVar14[3] = 2;
              piVar14[2] = (int)local_34;
              if ((ushort *)piVar14[6] != puVar11) {
                if (puVar11 != (ushort *)0x0) {
                  LOCK();
                  *(int *)(puVar11 + -4) = *(int *)(puVar11 + -4) + 1;
                  UNLOCK();
                }
                iVar6 = piVar14[6];
                if (iVar6 != 0) {
                  local_34 = (ushort *)(uint)*(ushort *)(iVar6 + -2);
                  piVar15 = (int *)(iVar6 + -8);
                  LOCK();
                  iVar9 = *piVar15;
                  *piVar15 = *piVar15 + -1;
                  UNLOCK();
                  if (iVar9 == 2) {
                    local_3c[0] = (ushort *)GetCurrentThreadId();
                    do {
                      puVar12 = (ushort *)0x0;
                      LOCK();
                      puVar13 = local_3c[0];
                      if (DAT_00d5a270 != (ushort *)0x0) {
                        puVar12 = DAT_00d5a270;
                        puVar13 = DAT_00d5a270;
                      }
                      DAT_00d5a270 = puVar13;
                      UNLOCK();
                    } while (puVar12 != (ushort *)0x0);
                    FUN_00455030(iVar6,local_34);
                    LOCK();
                    DAT_00d5a270 = (ushort *)0x0;
                    UNLOCK();
                  }
                }
                piVar14[6] = (int)puVar11;
              }
              piVar14[4] = 100;
            }
            local_8 = local_8 & 0xffffff00;
            if (puVar11 != (ushort *)0x0) {
              uVar17 = puVar11[-1];
              puVar12 = puVar11 + -4;
              LOCK();
              iVar6 = *(int *)puVar12;
              *(int *)puVar12 = *(int *)puVar12 + -1;
              UNLOCK();
              if (iVar6 == 2) {
                puVar12 = (ushort *)GetCurrentThreadId();
                do {
                  puVar13 = (ushort *)0x0;
                  LOCK();
                  puVar3 = puVar12;
                  if (DAT_00d5a270 != (ushort *)0x0) {
                    puVar13 = DAT_00d5a270;
                    puVar3 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = puVar3;
                  UNLOCK();
                } while (puVar13 != (ushort *)0x0);
                goto LAB_008627a8;
              }
            }
          }
        }
        else {
          if ((uint)piVar14[0xb] < 0x10) {
            piVar15 = piVar14 + 6;
          }
          else {
            piVar15 = (int *)piVar14[6];
          }
          puVar11 = (ushort *)FUN_00455150(piVar15);
          local_34 = (ushort *)((float)piVar14[2] - *local_1c);
          local_3c[0] = (ushort *)*piVar14;
          local_8 = CONCAT31(local_8._1_3_,10);
          local_2c = (ushort *)((float)piVar14[3] - local_1c[1]);
          local_4c[0] = puVar11;
          puVar10 = (undefined4 *)FUN_0085f140(iVar6 + 0x20,iVar6 + 0x30);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = local_34;
            *puVar10 = local_3c[0];
            puVar10[3] = 2;
            puVar10[2] = local_2c;
            if ((ushort *)puVar10[6] != puVar11) {
              if (puVar11 != (ushort *)0x0) {
                LOCK();
                *(int *)(puVar11 + -4) = *(int *)(puVar11 + -4) + 1;
                UNLOCK();
              }
              iVar6 = puVar10[6];
              if (iVar6 != 0) {
                local_34 = (ushort *)(uint)*(ushort *)(iVar6 + -2);
                piVar14 = (int *)(iVar6 + -8);
                LOCK();
                iVar9 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar9 == 2) {
                  local_3c[0] = (ushort *)GetCurrentThreadId();
                  do {
                    puVar12 = (ushort *)0x0;
                    LOCK();
                    puVar13 = local_3c[0];
                    if (DAT_00d5a270 != (ushort *)0x0) {
                      puVar12 = DAT_00d5a270;
                      puVar13 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = puVar13;
                    UNLOCK();
                  } while (puVar12 != (ushort *)0x0);
                  FUN_00455030(iVar6,local_34);
                  LOCK();
                  DAT_00d5a270 = (ushort *)0x0;
                  UNLOCK();
                }
              }
              puVar10[6] = puVar11;
            }
            puVar10[4] = 0x65;
          }
          local_8 = local_8 & 0xffffff00;
          if (puVar11 != (ushort *)0x0) {
            uVar17 = puVar11[-1];
            puVar12 = puVar11 + -4;
            LOCK();
            iVar6 = *(int *)puVar12;
            *(int *)puVar12 = *(int *)puVar12 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              puVar12 = (ushort *)GetCurrentThreadId();
              do {
                puVar13 = (ushort *)0x0;
                LOCK();
                puVar3 = puVar12;
                if (DAT_00d5a270 != (ushort *)0x0) {
                  puVar13 = DAT_00d5a270;
                  puVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = puVar3;
                UNLOCK();
              } while (puVar13 != (ushort *)0x0);
LAB_008627a8:
              FUN_00455030(puVar11,uVar17);
              LOCK();
              DAT_00d5a270 = (ushort *)0x0;
              UNLOCK();
            }
          }
        }
      }
LAB_008627bd:
      local_28 = local_28 + 1;
    } while (local_28 < *local_20);
  }
  local_4c[0] = (ushort *)(DAT_00d77360 + 0x2e6);
  local_28 = 0;
  if (*(short *)(DAT_00d77360 + 0x2e6) != 0) {
    local_44 = (ushort *)(DAT_00d77360 + 0x2e0);
    do {
      puVar11 = *(ushort **)(*(int *)local_44 + local_28 * 4);
      if (puVar11 != (ushort *)0x0) {
        local_20 = (ushort *)(*(float *)(puVar11 + 4) - *local_1c);
        local_3c[0] = (ushort *)(uint)*puVar11;
        local_2c = (ushort *)0x0;
        local_34 = (ushort *)(*(float *)(puVar11 + 6) - local_1c[1]);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        FUN_00682540(&local_58,local_3c);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar6 = FUN_00603a70();
        puVar2 = local_58;
        piVar14 = *(int **)(iVar6 + 0x324);
        if ((local_58 == (undefined1 *)0x0) || (local_58 != (undefined1 *)(iVar6 + 800))) {
          FUN_004dd294();
        }
        if (local_54 != piVar14) {
          if (puVar2 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (local_54 == *(int **)(puVar2 + 4)) {
            FUN_004dd294();
          }
          local_2c = (ushort *)(uint)*(ushort *)((int)local_54 + 0xe);
        }
        if (*(uint *)(puVar11 + 0x16) < 0x10) {
          puVar12 = puVar11 + 0xc;
        }
        else {
          puVar12 = *(ushort **)(puVar11 + 0xc);
        }
        puVar12 = (ushort *)FUN_00455150(puVar12);
        local_8._0_1_ = 0xd;
        local_3c[0] = puVar12;
        FUN_0085f2d0(*(undefined4 *)puVar11,local_20,local_34,
                     (-(uint)(*(char *)((int)puVar11 + 0x31) != '\0') & 0x7ffc0) + 0x40,local_3c,
                     (int)(short)local_2c);
        local_8 = (uint)local_8._1_3_ << 8;
        if (puVar12 != (ushort *)0x0) {
          uVar17 = puVar12[-1];
          puVar11 = puVar12 + -4;
          LOCK();
          iVar6 = *(int *)puVar11;
          *(int *)puVar11 = *(int *)puVar11 + -1;
          UNLOCK();
          if (iVar6 == 2) {
            puVar11 = (ushort *)GetCurrentThreadId();
            do {
              puVar13 = (ushort *)0x0;
              LOCK();
              puVar3 = puVar11;
              if (DAT_00d5a270 != (ushort *)0x0) {
                puVar13 = DAT_00d5a270;
                puVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = puVar3;
              UNLOCK();
            } while (puVar13 != (ushort *)0x0);
            FUN_00455030(puVar12,uVar17);
            LOCK();
            DAT_00d5a270 = (ushort *)0x0;
            UNLOCK();
          }
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < *local_4c[0]);
  }
  iVar6 = FUN_00604210();
  if (*(int *)(iVar6 + 0x49c) != 0) {
    iVar6 = FUN_00604210();
    if (SUB42(local_24,0) == *(short *)(iVar6 + 0x4f4)) {
      if (local_11 == '\0') {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)SUB42(local_24,0));
        if ((iVar6 == 0) ||
           (((iVar6 = *(int *)(iVar6 + 0x20), iVar6 != 1 && (iVar6 != 2)) && (iVar6 != 3))))
        goto LAB_00862c56;
        iVar6 = FUN_00604210();
        if (*(uint *)(iVar6 + 0x4ec) < 0x10) {
          iVar6 = iVar6 + 0x4d8;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x4d8);
        }
        puVar11 = (ushort *)FUN_00455150(iVar6);
        local_8 = CONCAT31(local_8._1_3_,0xf);
        local_3c[0] = puVar11;
        iVar6 = FUN_00604210();
        uVar8 = *(undefined4 *)(iVar6 + 0x4c8);
        iVar6 = FUN_00604210();
        pfVar7 = local_1c;
        local_4c[0] = (ushort *)(*(float *)(iVar6 + 0x4f8) - *local_1c);
        iVar6 = FUN_00604210();
        local_44 = (ushort *)(*(float *)(iVar6 + 0x4fc) - pfVar7[1]);
        puVar10 = (undefined4 *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = uVar8;
          puVar10[1] = local_4c[0];
          puVar10[3] = 0x10;
          puVar10[2] = local_44;
          if ((ushort *)puVar10[6] != puVar11) {
            if (puVar11 != (ushort *)0x0) {
              LOCK();
              *(int *)(puVar11 + -4) = *(int *)(puVar11 + -4) + 1;
              UNLOCK();
            }
            iVar6 = puVar10[6];
            if (iVar6 != 0) {
              local_44 = (ushort *)(uint)*(ushort *)(iVar6 + -2);
              piVar14 = (int *)(iVar6 + -8);
              LOCK();
              iVar9 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar9 == 2) {
                local_4c[0] = (ushort *)GetCurrentThreadId();
                do {
                  puVar12 = (ushort *)0x0;
                  LOCK();
                  puVar13 = local_4c[0];
                  if (DAT_00d5a270 != (ushort *)0x0) {
                    puVar12 = DAT_00d5a270;
                    puVar13 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = puVar13;
                  UNLOCK();
                } while (puVar12 != (ushort *)0x0);
                FUN_00455030(iVar6,local_44);
                LOCK();
                DAT_00d5a270 = (ushort *)0x0;
                UNLOCK();
              }
            }
            puVar10[6] = puVar11;
          }
          puVar10[4] = 4;
        }
        local_8 = local_8 & 0xffffff00;
        if (puVar11 == (ushort *)0x0) goto LAB_00862c56;
        uVar17 = puVar11[-1];
        puVar12 = puVar11 + -4;
        LOCK();
        iVar6 = *(int *)puVar12;
        *(int *)puVar12 = *(int *)puVar12 + -1;
        UNLOCK();
        if (iVar6 != 2) goto LAB_00862c56;
        puVar12 = (ushort *)GetCurrentThreadId();
        do {
          puVar13 = (ushort *)0x0;
          LOCK();
          puVar3 = puVar12;
          if (DAT_00d5a270 != (ushort *)0x0) {
            puVar13 = DAT_00d5a270;
            puVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = puVar3;
          UNLOCK();
        } while (puVar13 != (ushort *)0x0);
      }
      else {
        iVar6 = FUN_00604210();
        if (*(uint *)(iVar6 + 0x4ec) < 0x10) {
          iVar6 = iVar6 + 0x4d8;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x4d8);
        }
        puVar11 = (ushort *)FUN_00455150(iVar6);
        local_8 = CONCAT31(local_8._1_3_,0xe);
        local_3c[0] = puVar11;
        iVar6 = FUN_00604210();
        uVar8 = *(undefined4 *)(iVar6 + 0x4c8);
        iVar6 = FUN_00604210();
        pfVar7 = local_1c;
        local_4c[0] = (ushort *)(*(float *)(iVar6 + 0x4f8) - *local_1c);
        iVar6 = FUN_00604210();
        local_44 = (ushort *)(*(float *)(iVar6 + 0x4fc) - pfVar7[1]);
        puVar10 = (undefined4 *)FUN_0085f140(local_18 + 0x48,local_18 + 0x58);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = uVar8;
          puVar10[1] = local_4c[0];
          puVar10[3] = 0x10;
          puVar10[2] = local_44;
          if ((ushort *)puVar10[6] != puVar11) {
            if (puVar11 != (ushort *)0x0) {
              LOCK();
              *(int *)(puVar11 + -4) = *(int *)(puVar11 + -4) + 1;
              UNLOCK();
            }
            iVar6 = puVar10[6];
            if (iVar6 != 0) {
              local_44 = (ushort *)(uint)*(ushort *)(iVar6 + -2);
              piVar14 = (int *)(iVar6 + -8);
              LOCK();
              iVar9 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar9 == 2) {
                local_4c[0] = (ushort *)GetCurrentThreadId();
                do {
                  puVar12 = (ushort *)0x0;
                  LOCK();
                  puVar13 = local_4c[0];
                  if (DAT_00d5a270 != (ushort *)0x0) {
                    puVar12 = DAT_00d5a270;
                    puVar13 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = puVar13;
                  UNLOCK();
                } while (puVar12 != (ushort *)0x0);
                FUN_00455030(iVar6,local_44);
                LOCK();
                DAT_00d5a270 = (ushort *)0x0;
                UNLOCK();
              }
            }
            puVar10[6] = puVar11;
          }
          puVar10[4] = 4;
        }
        local_8 = local_8 & 0xffffff00;
        if (puVar11 == (ushort *)0x0) goto LAB_00862c56;
        uVar17 = puVar11[-1];
        puVar12 = puVar11 + -4;
        LOCK();
        iVar6 = *(int *)puVar12;
        *(int *)puVar12 = *(int *)puVar12 + -1;
        UNLOCK();
        if (iVar6 != 2) goto LAB_00862c56;
        puVar12 = (ushort *)GetCurrentThreadId();
        do {
          puVar13 = (ushort *)0x0;
          LOCK();
          puVar3 = puVar12;
          if (DAT_00d5a270 != (ushort *)0x0) {
            puVar13 = DAT_00d5a270;
            puVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = puVar3;
          UNLOCK();
        } while (puVar13 != (ushort *)0x0);
      }
      FUN_00455030(puVar11,uVar17);
      LOCK();
      DAT_00d5a270 = (ushort *)0x0;
      UNLOCK();
    }
  }
LAB_00862c56:
  local_54 = (int *)**(int **)(DAT_00d77360 + 0x338);
  local_58 = (undefined1 *)(DAT_00d77360 + 0x334);
  local_44 = (ushort *)local_58;
  do {
    piVar14 = local_54;
    puVar2 = local_58;
    iVar6 = *(int *)((int)local_44 + 4);
    if ((local_58 == (undefined1 *)0x0) || ((ushort *)local_58 != local_44)) {
      FUN_004dd294();
    }
    if (piVar14 == (int *)iVar6) {
      if (local_64 == (int *)0x0) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    if (puVar2 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (piVar14 == (int *)*(int *)(puVar2 + 4)) {
      FUN_004dd294();
    }
    puVar10 = *(undefined4 **)((int)piVar14 + 0x10);
    local_20 = (ushort *)-*local_1c;
    local_24 = -local_1c[1];
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar9 = DAT_00d7574c;
    local_4c[0] = (ushort *)*puVar10;
    iVar18 = DAT_00d7574c + 0xcc;
    piVar14 = (int *)FUN_0067d110(local_30,local_4c);
    iVar6 = *piVar14;
    local_3c[0] = (ushort *)piVar14[1];
    local_34 = *(ushort **)(iVar9 + 0xd0);
    if ((iVar6 == 0) || (iVar6 != iVar18)) {
      FUN_004dd294();
    }
    if (local_3c[0] == local_34) {
LAB_00862d3f:
      local_20 = (ushort *)((float)puVar10[1] + (float)local_20);
      fVar19 = (float)puVar10[2];
    }
    else {
      if (iVar6 == 0) {
        FUN_004dd294();
      }
      if (local_3c[0] == *(ushort **)(iVar6 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_3c[0] + 8) == 0) goto LAB_00862d3f;
      pfVar7 = (float *)FUN_0062ed40();
      local_20 = (ushort *)((float)local_20 + *pfVar7);
      iVar6 = FUN_0062ed40();
      fVar19 = *(float *)(iVar6 + 4);
    }
    local_24 = fVar19 + local_24;
    if ((uint)puVar10[9] < 0x10) {
      puVar16 = puVar10 + 4;
    }
    else {
      puVar16 = (undefined4 *)puVar10[4];
    }
    puVar11 = (ushort *)FUN_00455150(puVar16);
    local_8._0_1_ = 0x10;
    local_4c[0] = puVar11;
    FUN_0085f2d0(*puVar10,local_20,local_24,4,local_4c,*puVar10);
    local_8 = (uint)local_8._1_3_ << 8;
    if (puVar11 != (ushort *)0x0) {
      uVar17 = puVar11[-1];
      puVar12 = puVar11 + -4;
      LOCK();
      iVar6 = *(int *)puVar12;
      *(int *)puVar12 = *(int *)puVar12 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        puVar12 = (ushort *)GetCurrentThreadId();
        do {
          puVar13 = (ushort *)0x0;
          LOCK();
          puVar3 = puVar12;
          if (DAT_00d5a270 != (ushort *)0x0) {
            puVar13 = DAT_00d5a270;
            puVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = puVar3;
          UNLOCK();
        } while (puVar13 != (ushort *)0x0);
        FUN_00455030(puVar11,uVar17);
        LOCK();
        DAT_00d5a270 = (ushort *)0x0;
        UNLOCK();
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00862e20 @ 00862e20 (3593 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_00862e20(int param_1)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *******pppppppuVar15;
  char *pcVar16;
  long lVar17;
  char *pcVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  uint *puVar22;
  undefined *puVar23;
  undefined1 local_bc [8];
  undefined1 local_b4 [20];
  int *local_a0;
  undefined4 *******local_98 [4];
  undefined4 local_88;
  uint local_84;
  int local_80;
  int *local_7c;
  undefined1 local_78 [4];
  undefined4 *******local_74 [4];
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int *local_50;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  undefined4 local_40;
  int *local_3c;
  undefined1 local_38 [4];
  uint *local_34;
  uint *local_30;
  undefined4 local_2c;
  uint *local_28;
  char local_21;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ece0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(param_1 + 0xe0));
  local_84 = 0xf;
  local_88 = 0;
  local_98[0] = (undefined4 *******)((uint)local_98[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0x70) == 0) {
      *(undefined1 *)(param_1 + 0x27d) = 1;
      FUN_004096a0("S999S.dds",9);
    }
    else {
      *(undefined1 *)(param_1 + 0x27d) = 0;
      uVar10 = FUN_006829f0(local_78,iVar9 + 0x5c,&DAT_00c74dd8);
      local_8._0_1_ = 1;
      FUN_004095b0(uVar10,0,0xffffffff);
      local_8._0_1_ = 0;
      if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74[0]);
      }
    }
    FUN_009ecf20(0x12);
    pppppppuVar15 = local_98[0];
    if (local_84 < 0x10) {
      pppppppuVar15 = local_98;
    }
    local_14 = (int *)FUN_00455150(pppppppuVar15);
    local_8._0_1_ = 2;
    uVar10 = FUN_009bbd10(&local_14,0);
    *(undefined4 *)(param_1 + 0xe4) = uVar10;
    local_8._0_1_ = 0;
    local_3c = local_14;
    if (local_14 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_14 + -2);
      piVar13 = local_14 + -2;
      LOCK();
      iVar21 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar21 == 2) {
        FUN_00401000();
        FUN_00455030(local_3c,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_0047b620(0);
    *(ushort *)(*(int *)(param_1 + 0xe4) + 0x1c) =
         *(ushort *)(*(int *)(param_1 + 0xe4) + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009ecf70(DAT_00d4499c);
    iVar21 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    local_14 = (int *)(*(int *)(iVar21 + 0x18) - *(int *)(iVar21 + 0x10));
    local_20 = *(int *)(iVar21 + 0x14) - *(int *)(iVar21 + 0xc);
    FUN_009d7950(0,0,(float)local_20,(float)(int)local_14);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_009c4920(*(undefined4 *)(param_1 + 0xe4));
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x34))(local_b4);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    sVar8 = FUN_00600db0();
    local_14 = (int *)(int)sVar8;
    *(float *)(param_1 + 0x110) = (float)(int)local_14;
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    sVar8 = FUN_00600d90();
    local_14 = (int *)(int)sVar8;
    *(float *)(param_1 + 0x114) = (float)(int)local_14;
    if (*(uint *)(iVar9 + 0x1c) < 0x10) {
      iVar21 = iVar9 + 8;
    }
    else {
      iVar21 = *(int *)(iVar9 + 8);
    }
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x48))(iVar21,DAT_00d44290,1);
    if (DAT_00d5712c != 0) {
      puVar11 = DAT_00d5711c;
      if (DAT_00d57130 < 0x10) {
        puVar11 = &DAT_00d5711c;
      }
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x48))(puVar11,DAT_00d44290,1);
    }
    FUN_0085e380();
    local_28 = (uint *)(param_1 + 700);
    FUN_00860300(local_28);
    local_5c = param_1 + 0x2cc;
    FUN_00860300(local_5c);
    local_58 = param_1 + 0x2dc;
    FUN_00860300(local_58);
    FUN_00860390();
    local_3c = (int *)(**(code **)(*DAT_00d7c4e4 + 0x74))(iVar9 + 0x24);
    if (local_3c == (int *)0x0) {
      local_8._0_1_ = 0;
      FUN_009d79a0();
    }
    else {
      local_1c = (int *)**(int **)((int)local_3c + 0x3c);
      local_20 = (int)local_3c + 0x38;
      while( true ) {
        piVar13 = local_1c;
        iVar21 = local_20;
        iVar9 = *(int *)((int)local_3c + 0x3c);
        if ((local_20 == 0) || (local_20 != (int)local_3c + 0x38)) {
          FUN_004dd294();
        }
        if (piVar13 == (int *)iVar9) break;
        if (iVar21 == 0) {
          FUN_004dd294();
        }
        if (piVar13 == (int *)*(int *)(iVar21 + 4)) {
          FUN_004dd294();
        }
        piVar12 = local_3c;
        local_14 = *(int **)(*(int *)((int)piVar13 + 0x10) + 4);
        iVar9 = (int)local_3c + 0x50;
        FUN_0067d110(&local_54,&local_14);
        local_a0 = *(int **)((int)piVar12 + 0x54);
        if ((local_54 == 0) || (local_54 != iVar9)) {
          FUN_004dd294();
        }
        if (local_50 != local_a0) {
          if (piVar13 == (int *)*(int *)(iVar21 + 4)) {
            FUN_004dd294();
          }
          local_14 = (int *)FUN_007cf860(0);
          piVar13 = local_3c;
          iVar21 = (int)local_3c + 200;
          FUN_0067d110(&local_80,&local_14);
          iVar9 = local_80;
          piVar13 = *(int **)((int)piVar13 + 0xcc);
          if ((local_80 == 0) || (local_80 != iVar21)) {
            FUN_004dd294();
          }
          piVar12 = local_7c;
          if (local_7c != piVar13) {
            local_21 = '\0';
            local_14 = (int *)0x0;
            if (iVar9 == 0) {
              FUN_004dd294();
            }
            if (piVar12 == *(int **)(iVar9 + 4)) {
              FUN_004dd294();
            }
            iVar9 = piVar12[4];
            for (uVar20 = 0;
                (*(int *)(iVar9 + 8) != 0 &&
                (uVar20 < (uint)(*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) >> 2)));
                uVar20 = uVar20 + 1) {
              local_18 = (int *)0x0;
              while( true ) {
                if ((*(int *)(iVar9 + 8) == 0) ||
                   ((uint)(*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) >> 2) <= uVar20)) {
                  FUN_004dd294();
                }
                iVar21 = *(int *)(*(int *)(iVar9 + 8) + uVar20 * 4);
                iVar5 = *(int *)(iVar21 + 0x14);
                if ((iVar5 == 0) || ((int *)(*(int *)(iVar21 + 0x18) - iVar5 >> 2) <= local_18))
                break;
                if ((*(int *)(iVar9 + 8) == 0) ||
                   ((uint)(*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) >> 2) <= uVar20)) {
                  FUN_004dd294();
                }
                iVar21 = *(int *)(*(int *)(iVar9 + 8) + uVar20 * 4);
                if ((*(int *)(iVar21 + 0x14) == 0) ||
                   ((int *)(*(int *)(iVar21 + 0x18) - *(int *)(iVar21 + 0x14) >> 2) <= local_18)) {
                  FUN_004dd294();
                }
                if (**(int **)(*(int *)(iVar21 + 0x14) + (int)local_18 * 4) == 1) {
                  if ((*(int *)(iVar9 + 8) == 0) ||
                     ((uint)(*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) >> 2) <= uVar20)) {
                    FUN_004dd294();
                  }
                  iVar21 = *(int *)(*(int *)(iVar9 + 8) + uVar20 * 4);
                  if ((*(int *)(iVar21 + 0x14) == 0) ||
                     ((int *)(*(int *)(iVar21 + 0x18) - *(int *)(iVar21 + 0x14) >> 2) <= local_18))
                  {
                    FUN_004dd294();
                  }
                  local_14 = *(int **)(*(int *)(*(int *)(iVar21 + 0x14) + (int)local_18 * 4) + 4);
                  local_21 = '\x01';
                }
                local_18 = (int *)((int)local_18 + 1);
              }
            }
            if (local_21 != '\0') {
              local_14 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))(local_14);
              piVar12 = (int *)FUN_00401370(0x34);
              piVar13 = local_1c;
              if (piVar12 == (int *)0x0) {
                piVar12 = (int *)0x0;
              }
              else {
                piVar12[0xb] = 0xf;
                piVar12[10] = 0;
                *(undefined1 *)(piVar12 + 6) = 0;
              }
              local_18 = piVar12;
              if (piVar12 != (int *)0x0) {
                if (local_1c == (int *)*(int *)(local_20 + 4)) {
                  FUN_004dd294();
                }
                iVar9 = local_54;
                *piVar12 = **(int **)((int)piVar13 + 0x10);
                if (local_54 == 0) {
                  FUN_004dd294();
                }
                piVar13 = local_50;
                if (local_50 == *(int **)(iVar9 + 4)) {
                  FUN_004dd294();
                }
                piVar12[2] = *(int *)(piVar13[4] + 4);
                if (piVar13 == *(int **)(iVar9 + 4)) {
                  FUN_004dd294();
                }
                piVar12[3] = *(int *)(piVar13[4] + 8);
                if (piVar13 == *(int **)(iVar9 + 4)) {
                  FUN_004dd294();
                }
                piVar12[4] = *(int *)(piVar13[4] + 0x10);
                uVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1d6);
                uVar10 = FUN_006e4370(local_78,uVar10,local_14 + 1);
                local_8._0_1_ = 4;
                FUN_004095b0(uVar10,0,0xffffffff);
                local_8 = CONCAT31(local_8._1_3_,3);
                if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_74[0]);
                }
                uVar4 = *(ushort *)((int)local_28 + 10);
                if ((ushort)local_28[2] <= uVar4) {
                  FUN_0045f970((uint)*(ushort *)((int)local_28 + 0xe) + (uint)uVar4);
                }
                FUN_00865de0(uVar4,&local_18);
              }
            }
          }
        }
        FUN_00b36cd0();
      }
      local_34 = (uint *)0x0;
      local_30 = (uint *)0x0;
      local_2c = 0;
      local_1c = (int *)**(undefined4 **)((int)local_3c + 0xb4);
      local_20 = (int)local_3c + 0xb0;
      local_8 = CONCAT31(local_8._1_3_,5);
      while( true ) {
        piVar12 = local_1c;
        iVar9 = local_20;
        piVar13 = local_3c;
        local_a0 = *(int **)((int)local_3c + 0xb4);
        if ((local_20 == 0) || (local_20 != (int)local_3c + 0xb0)) {
          FUN_004dd294();
        }
        piVar6 = DAT_00d7c4e4;
        if (piVar12 == local_a0) break;
        if (iVar9 == 0) {
          FUN_004dd294();
        }
        if (piVar12 == *(int **)(iVar9 + 4)) {
          FUN_004dd294();
        }
        piVar13 = (int *)(**(code **)(*piVar6 + 0x48))(*(undefined4 *)(piVar12[4] + 4));
        local_14 = piVar13;
        if (piVar13 != (int *)0x0) {
          iVar9 = FUN_005ec360();
          if ((piVar13[0x20] == 0) || ((*(uint *)(iVar9 + 4) & piVar13[0x20]) != 0)) {
            local_18 = (int *)FUN_00401370(0x34);
            if (local_18 == (int *)0x0) {
              local_18 = (int *)0x0;
            }
            else {
              local_18[0xb] = 0xf;
              local_18[10] = 0;
              *(undefined1 *)(local_18 + 6) = 0;
            }
            piVar6 = local_18;
            *local_18 = *piVar13;
            local_50 = local_18;
            if (piVar12 == *(int **)(local_20 + 4)) {
              FUN_004dd294();
            }
            piVar6[2] = *(int *)(piVar12[4] + 8);
            if (piVar12 == *(int **)(local_20 + 4)) {
              FUN_004dd294();
            }
            piVar6[3] = *(int *)(piVar12[4] + 0xc);
            if ((uint)piVar13[8] < 0x10) {
              piVar19 = piVar13 + 3;
            }
            else {
              piVar19 = (int *)piVar13[3];
            }
            local_28 = (uint *)((int)piVar19 + 1);
            piVar14 = piVar19;
            do {
              iVar9 = *piVar14;
              piVar14 = (int *)((int)piVar14 + 1);
            } while ((char)iVar9 != '\0');
            FUN_004096a0(piVar19,(int)piVar14 - (int)local_28);
            if (piVar12 == *(int **)(local_20 + 4)) {
              FUN_004dd294();
            }
            *(bool *)(piVar6 + 0xc) = *(int *)(piVar12[4] + 0x4c) != 0;
            local_60 = 0xf;
            local_64 = 0;
            local_74[0] = (undefined4 *******)((uint)local_74[0] & 0xffffff00);
            FUN_004095b0(piVar13 + 0x15,0,0xffffffff);
            puVar22 = local_30;
            local_8 = CONCAT31(local_8._1_3_,6);
            if (local_30 < local_34) {
              FUN_004dd294();
            }
            local_28 = local_34;
            if (local_30 < local_34) {
              FUN_004dd294();
            }
            FUN_005fd130(local_bc,local_38,local_28,local_38,puVar22);
            pppppppuVar15 = local_74[0];
            if (local_60 < 0x10) {
              pppppppuVar15 = local_74;
            }
            FUN_004ff6b0(pppppppuVar15,0x23,local_38);
            if ((local_34 == (uint *)0x0) ||
               (uVar20 = ((int)local_30 - (int)local_34) / 0x1c, uVar20 < 2)) {
              *(undefined2 *)(piVar6 + 1) = 0;
            }
            else {
              if (uVar20 < 2) {
                FUN_004dd294();
              }
              if (local_34[0xd] < 0x10) {
                puVar22 = local_34 + 8;
              }
              else {
                puVar22 = (uint *)local_34[8];
              }
              lVar17 = _atol((char *)puVar22);
              *(short *)(piVar6 + 1) = (short)lVar17;
            }
            if ((short)piVar6[1] == 0) {
              local_7c = local_14 + 0x1c;
              local_14 = (int *)0x0;
              do {
                puVar22 = local_30;
                if (local_30 < local_34) {
                  FUN_004dd294();
                }
                puVar1 = local_34;
                local_28 = local_34;
                if (local_30 < local_34) {
                  FUN_004dd294();
                }
                puVar7 = local_30;
                if (puVar1 != puVar22) {
                  puVar1 = local_28 + (((int)local_30 - (int)puVar22) / 0x1c) * 7;
                  for (; local_28 = puVar1, puVar22 != puVar7; puVar22 = puVar22 + 7) {
                    FUN_004095b0(puVar22,0,0xffffffff);
                    puVar1 = local_28;
                  }
                  FUN_004fd590(puVar1,local_30,local_38,local_58);
                  local_30 = puVar1;
                }
                uVar10 = FUN_008384f0(local_14);
                FUN_004095b0(uVar10,0,0xffffffff);
                if (local_64 == 0) break;
                pppppppuVar15 = local_74[0];
                if (local_60 < 0x10) {
                  pppppppuVar15 = local_74;
                }
                FUN_004ff6b0(pppppppuVar15,0x23,local_38);
                local_48 = 0;
                local_44 = 0;
                local_40 = 0;
                local_8._0_1_ = 7;
                if ((local_34 == (uint *)0x0) ||
                   (uVar20 = ((int)local_30 - (int)local_34) / 0x1c, uVar20 < 4)) {
LAB_008639a5:
                  local_8 = CONCAT31(local_8._1_3_,6);
                  if (local_48 != 0) {
                    FUN_004fd590(local_48,local_44,local_4c,local_58);
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_48);
                  }
                  local_48 = 0;
                  local_44 = 0;
                  local_40 = 0;
                  break;
                }
                if (uVar20 < 2) {
                  FUN_004dd294();
                }
                if (local_34[0xc] == 0) goto LAB_008639a5;
                if ((uint)(((int)local_30 - (int)local_34) / 0x1c) < 2) {
                  FUN_004dd294();
                }
                if (local_34[0xd] < 0x10) {
                  puVar22 = local_34 + 8;
                }
                else {
                  puVar22 = (uint *)local_34[8];
                }
                FUN_004ff6b0(puVar22,0x20,local_4c);
                if ((local_48 == 0) ||
                   (iVar9 = local_44 - local_48 >> 0x1f,
                   (local_44 - local_48) / 0x1c + iVar9 == iVar9)) {
LAB_00863997:
                  local_8 = CONCAT31(local_8._1_3_,6);
                  FUN_004fdc20();
                  break;
                }
                iVar9 = FUN_004fb4e0(0);
                iVar9 = FUN_00535f10(0,*(undefined4 *)(iVar9 + 0x14),":Service",8);
                if (iVar9 == 0) {
                  if ((local_48 == 0) || ((uint)((local_44 - local_48) / 0x1c) < 3))
                  goto LAB_00863997;
                  iVar9 = FUN_004fb4e0(2);
                  if (*(uint *)(iVar9 + 0x18) < 0x10) {
                    pcVar16 = (char *)(iVar9 + 4);
                  }
                  else {
                    pcVar16 = *(char **)(iVar9 + 4);
                  }
                  lVar17 = _atol(pcVar16);
                  *(short *)(local_18 + 1) = (short)lVar17;
                }
                else {
                  FUN_004fb4e0(3);
                  iVar9 = FUN_004ff830(":ReviveArea",0,0xb);
                  if (iVar9 == -1) {
                    uVar10 = 0;
                    puVar23 = &DAT_00ca2228;
                    FUN_004fb4e0(3);
                    iVar9 = FUN_0070b5e0(puVar23,uVar10);
                    if (iVar9 != -1) {
                      *(undefined2 *)(local_18 + 1) = 0x1c;
                      goto LAB_00863997;
                    }
                  }
                  else {
                    iVar9 = FUN_0087bd80();
                    if (*(int *)(*(int *)(iVar9 + 4) + 4) != 0xfa2f) {
                      *(undefined2 *)(local_18 + 1) = 0x1b;
                      local_8 = CONCAT31(local_8._1_3_,6);
                      FUN_004fdc20();
                      break;
                    }
                    uVar10 = 0;
                    puVar23 = &DAT_00ca2228;
                    FUN_004fb4e0(3);
                    iVar9 = FUN_0070b5e0(puVar23,uVar10);
                    if (iVar9 != -1) {
                      *(undefined2 *)(local_18 + 1) = 0x1c;
                      local_8 = CONCAT31(local_8._1_3_,6);
                      FUN_004fdc20();
                      break;
                    }
                  }
                }
                if ((short)local_18[1] != 0) goto LAB_00863997;
                local_8 = CONCAT31(local_8._1_3_,6);
                FUN_004fdc20();
                local_14 = (int *)((int)local_14 + 1);
              } while (local_14 < (int *)0x8);
            }
            uVar4 = *(ushort *)(local_5c + 10);
            if (*(ushort *)(local_5c + 8) <= uVar4) {
              FUN_0045f970((uint)*(ushort *)(local_5c + 0xe) + (uint)uVar4);
            }
            FUN_00865de0(uVar4,&local_50);
            local_8 = CONCAT31(local_8._1_3_,5);
            if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_74[0]);
            }
          }
        }
        FUN_00b36cd0();
      }
      local_5c = (int)piVar13 + 0xa4;
      local_1c = (int *)**(int **)((int)piVar13 + 0xa8);
      local_20 = local_5c;
      while( true ) {
        piVar13 = local_1c;
        iVar21 = local_20;
        iVar9 = *(int *)(local_5c + 4);
        if ((local_20 == 0) || (local_20 != local_5c)) {
          FUN_004dd294();
        }
        piVar12 = DAT_00d7c4e4;
        if (piVar13 == (int *)iVar9) break;
        if (iVar21 == 0) {
          FUN_004dd294();
        }
        if (piVar13 == (int *)*(int *)(iVar21 + 4)) {
          FUN_004dd294();
        }
        iVar9 = (**(code **)(*piVar12 + 0x10))(*(undefined4 *)(*(int *)((int)piVar13 + 0x10) + 4));
        if (((iVar9 != 0) && (100 < *(int *)(iVar9 + 0x44))) && (*(int *)(iVar9 + 0x44) < 0x6c)) {
          piVar12 = (int *)FUN_00401370(0x34);
          if (piVar12 == (int *)0x0) {
            piVar12 = (int *)0x0;
          }
          else {
            piVar12[0xb] = 0xf;
            piVar12[10] = 0;
            *(undefined1 *)(piVar12 + 6) = 0;
          }
          local_50 = piVar12;
          if (piVar13 == (int *)*(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          *piVar12 = **(int **)((int)piVar13 + 0x10);
          if (piVar13 == (int *)*(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          piVar12[2] = *(int *)(*(int *)((int)piVar13 + 0x10) + 0x14);
          if (piVar13 == (int *)*(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          piVar12[3] = *(int *)(*(int *)((int)piVar13 + 0x10) + 0x18);
          *(undefined1 *)((int)piVar12 + 0x31) = 0;
          if (*(int *)(iVar9 + 0x44) == 0x69) {
LAB_00863b4a:
            if (*(uint *)(iVar9 + 0x20) < 0x10) {
              pcVar16 = (char *)(iVar9 + 0xc);
            }
            else {
              pcVar16 = *(char **)(iVar9 + 0xc);
            }
            pcVar18 = pcVar16;
            do {
              cVar2 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar2 != '\0');
            FUN_004096a0(pcVar16,(int)pcVar18 - (int)(pcVar16 + 1));
          }
          else {
            if (*(int *)(iVar9 + 0x44) == 0x6a) {
              *(undefined1 *)((int)piVar12 + 0x31) = 1;
              goto LAB_00863b4a;
            }
            (**(code **)(*DAT_00d7c4e4 + 0x38))(*piVar12 + 0x261c);
          }
          uVar4 = *(ushort *)(local_58 + 10);
          if (*(ushort *)(local_58 + 8) <= uVar4) {
            FUN_0045f970((uint)*(ushort *)(local_58 + 0xe) + (uint)uVar4);
          }
          FUN_00865de0(uVar4,&local_50);
        }
        FUN_00b36cd0();
      }
      if (local_34 != (uint *)0x0) {
        if (local_34 != local_30) {
          puVar22 = local_34 + 6;
          do {
            if (0xf < *puVar22) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(puVar22[-5]);
            }
            *puVar22 = 0xf;
            puVar22[-1] = 0;
            *(undefined1 *)(puVar22 + -5) = 0;
            puVar1 = puVar22 + 1;
            puVar22 = puVar22 + 7;
          } while (puVar1 != local_30);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_34 = (uint *)0x0;
      local_30 = (uint *)0x0;
      local_2c = 0;
      local_8._0_1_ = 0;
      FUN_009d79a0();
    }
  }
  if (local_84 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_98[0]);
}



// --- FUN_00863c50 @ 00863c50 (1516 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00863c50(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_50 [8];
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0ecfa;
  local_10 = ExceptionList;
  local_1c = (int *)0x0;
  local_14 = (int *)0x0;
  local_8 = 1;
  ExceptionList = &local_10;
  uVar7 = FUN_00604210();
  if (*(short *)(uVar7 + 0x200) != 0x207) {
    local_20 = 0;
    if (param_3 != 0) {
      do {
        local_18 = *(int *)(*(int *)(param_2 + 4) + local_20 * 4);
        if ((local_18 != 0) && (iVar12 = *(int *)(local_18 + 0xc), iVar12 != 0)) {
          iVar8 = FUN_004dcc30();
          iVar9 = FUN_004dcc30();
          iVar5 = DAT_00d77360;
          if (iVar9 * iVar9 + iVar8 * iVar8 < 0x5a4) {
            local_2c = (float)((float10)*(float *)(param_1 + 0x8c) + extraout_ST1);
            local_34 = (float)((float10)*(float *)(param_1 + 0x90) - extraout_ST0);
            if (iVar12 < 0x11) {
              if (iVar12 == 0x10) {
                switch(*(undefined4 *)(local_18 + 0x10)) {
                case 0:
                  iVar12 = param_1 + 0xa4;
                  break;
                case 1:
                  iVar12 = param_1 + 0x110;
                  break;
                case 2:
                  iVar12 = param_1 + 0x114;
                  break;
                case 3:
                  iVar12 = param_1 + 0x118;
                  break;
                case 4:
                  iVar12 = param_1 + 0x11c;
                  break;
                default:
                  goto switchD_00863ef9_default;
                }
                goto LAB_00863fd1;
              }
              if (iVar12 == 1) {
                iVar12 = param_1 + 0x98;
                goto LAB_00863fd1;
              }
              if (iVar12 == 2) {
                switch(*(undefined4 *)(local_18 + 0x10)) {
                case 1:
                  iVar12 = param_1 + 0xc4;
                  break;
                case 2:
                  iVar12 = param_1 + 0xb0;
                  break;
                case 3:
                  iVar12 = param_1 + 0xb4;
                  break;
                case 4:
                  iVar12 = param_1 + 0xac;
                  break;
                case 5:
                  iVar12 = param_1 + 0xb8;
                  break;
                case 6:
                  iVar12 = param_1 + 0xbc;
                  break;
                case 7:
                  iVar12 = param_1 + 200;
                  break;
                case 8:
                  iVar12 = param_1 + 0xcc;
                  break;
                case 9:
                  iVar12 = param_1 + 0xc0;
                  break;
                case 10:
                  iVar12 = param_1 + 0xd4;
                  break;
                case 0xb:
                  iVar12 = param_1 + 0xd8;
                  break;
                case 0xc:
                  iVar12 = param_1 + 0xd0;
                  break;
                case 0xd:
                  iVar12 = param_1 + 0xdc;
                  break;
                case 0xe:
                  iVar12 = param_1 + 0xe0;
                  break;
                case 0xf:
                  iVar12 = param_1 + 0xe4;
                  break;
                case 0x10:
                  iVar12 = param_1 + 0xe8;
                  break;
                case 0x11:
                  iVar12 = param_1 + 0xec;
                  break;
                default:
switchD_00863dc6_caseD_12:
                  if (local_14 != (int *)0x0) {
                    LOCK();
                    iVar12 = local_14[1] + -1;
                    local_14[1] = iVar12;
                    UNLOCK();
                    if (iVar12 == 0) {
                      (**(code **)(*local_14 + 4))();
                    }
                    local_14 = (int *)0x0;
                  }
                  goto LAB_008641f9;
                case 0x1b:
                  iVar12 = param_1 + 0xf0;
                  break;
                case 0x1c:
                  if ((*(uint *)(param_1 + 0x88) & 0x40000) != 0) goto LAB_00863eaf;
                  goto switchD_00863ef9_default;
                case 0x4a:
                  iVar12 = param_1 + 0xfc;
                  break;
                case 100:
                  iVar12 = param_1 + 0xf4;
                  break;
                case 0x65:
                  iVar12 = param_1 + 0xf8;
                }
                goto LAB_00863fd1;
              }
              if (iVar12 != 4) goto switchD_00863dc6_caseD_12;
              iVar12 = DAT_00d77360 + 0x334;
              FUN_006fb9a0(local_50,local_18);
              local_44 = *(undefined4 *)(iVar5 + 0x338);
              local_48 = iVar12;
              cVar6 = FUN_009ef250(&local_48);
              if (cVar6 == '\0') {
                iVar12 = param_1 + 0xa0;
                goto LAB_00863fd1;
              }
              iVar12 = FUN_0087bd80();
              iVar12 = *(int *)(iVar12 + 4);
              if (*(uint *)(iVar12 + 0x40) < 0x10) {
                FUN_0085e010(&local_14,iVar12 + 0x2c);
              }
              else {
                FUN_0085e010(&local_14,*(undefined4 *)(iVar12 + 0x2c));
              }
            }
            else {
              if (iVar12 == 0x40) {
                switch(*(undefined4 *)(local_18 + 0x10)) {
                case 0:
                  iVar12 = param_1 + 0x100;
                  break;
                case 1:
                  iVar12 = param_1 + 0x104;
                  break;
                case 2:
                  iVar12 = param_1 + 0x108;
                  break;
                case 3:
                  iVar12 = param_1 + 0x10c;
                  break;
                default:
                  goto switchD_00863ef9_default;
                }
              }
              else if (iVar12 == 0x40000) {
LAB_00863eaf:
                iVar12 = param_1 + 0xa8;
              }
              else {
                if (iVar12 != 0x80000) goto switchD_00863dc6_caseD_12;
                if (*(int *)(local_18 + 0x10) == 2) {
                  iVar12 = param_1 + 0x120;
                }
                else {
                  if (*(int *)(local_18 + 0x10) != 3) goto switchD_00863ef9_default;
                  iVar12 = param_1 + 0x124;
                }
              }
LAB_00863fd1:
              FUN_0047b4c0(iVar12);
            }
switchD_00863ef9_default:
            if (local_14 != (int *)0x0) {
              if ((*(int *)local_14[9] == 0) ||
                 (piVar13 = *(int **)(*(int *)local_14[9] + 8), piVar13 == (int *)0x0)) {
                piVar13 = (int *)0x0;
              }
              else {
                for (puVar10 = (undefined4 *)(**(code **)(*piVar13 + 8))();
                    puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)puVar10[1]) {
                  if (puVar10 == &DAT_00d6fb84) {
                    bVar3 = 1;
                    goto LAB_00864019;
                  }
                }
                bVar3 = 0;
LAB_00864019:
                piVar13 = (int *)(-(uint)bVar3 & (uint)piVar13);
              }
              if (piVar13[10] == 0) {
                FUN_0085e010(&local_14,piVar13[0xe]);
              }
              iVar12 = (**(code **)(*piVar13 + 0x48))();
              local_40 = iVar12;
              local_3c = (**(code **)(*piVar13 + 0x4c))();
              local_28 = (float)local_40;
              local_30 = (float)local_40 * _DAT_00c468a4;
              local_24 = (float)local_3c;
              local_38 = (float)local_3c * _DAT_00c468a4;
              if (*(uint *)(param_1 + 0x84) == (uint)*(ushort *)(param_1 + 0x7a)) {
                uVar11 = FUN_009f4240(iVar12,local_3c,1);
                FUN_0045c950(uVar11);
                piVar13 = local_1c;
                if (local_1c != (int *)0x0) {
                  FUN_0045c070(local_14);
                  FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
                  LOCK();
                  piVar13[1] = piVar13[1] + 1;
                  UNLOCK();
                  FUN_0047beb0();
                  FUN_0060d850(&local_1c);
                  FUN_004fc0f0();
                  *(undefined4 *)(local_18 + 0x14) = *(undefined4 *)(param_1 + 0x84);
                  *(uint *)(param_1 + 0x84) = (uint)*(ushort *)(param_1 + 0x7a);
                }
              }
              else {
                FUN_0047b4c0(*(int *)(param_1 + 0x74) + *(uint *)(param_1 + 0x84) * 4);
                piVar13 = local_1c;
                *(undefined4 *)(local_18 + 0x14) = *(undefined4 *)(param_1 + 0x84);
                *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
                iVar12 = FUN_0045b650(8);
                if (iVar12 != 0) {
                  FUN_0060d7b0(iVar12);
                }
                FUN_0045c070(local_14);
                FUN_0046d0a0(0,0,0,local_28 / (float)DAT_00d71354,local_24 / (float)DAT_00d71358);
              }
              fVar4 = (float)DAT_00d779c8;
              piVar13[0x15] = (int)((local_2c - local_30) / (float)DAT_00d779c4);
              piVar13[0x16] = (int)((local_34 - local_38) / fVar4);
              piVar13[0x17] = 0;
              FUN_0045b9f0();
              FUN_0045b550(0,1);
              LOCK();
              iVar12 = piVar13[1] + -1;
              piVar13[1] = iVar12;
              UNLOCK();
              if (iVar12 == 0) {
                (**(code **)(*piVar13 + 4))();
              }
              local_1c = (int *)0x0;
              FUN_0084c690(&local_18);
            }
          }
        }
LAB_008641f9:
        uVar7 = local_20 + 1;
        local_20 = uVar7;
      } while (uVar7 < param_3);
    }
    local_8 = local_8 & 0xffffff00;
    if (local_14 != (int *)0x0) {
      puVar1 = (uint *)(local_14 + 1);
      LOCK();
      uVar2 = *puVar1;
      uVar7 = *puVar1;
      *puVar1 = uVar2 - 1;
      UNLOCK();
      if (uVar2 - 1 == 0) {
        uVar7 = (**(code **)(*local_14 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return uVar7;
}



// --- FUN_00864330 @ 00864330 (305 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00864330(int param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x138) != '\0') &&
     ((NAN(param_2) != (param_2 == 0.0) || (_DAT_00c60430 <= param_2 - *(float *)(param_1 + 0x94))))
     ) {
    *(undefined4 *)(param_1 + 0x8c) = param_5;
    *(undefined4 *)(param_1 + 0x90) = param_6;
    FUN_00861250(param_3,param_4);
    FUN_0085fad0();
    FUN_009ecf20(0x10);
    if (*(char *)(param_1 + 0x139) == '\0') {
      if (((*(uint *)(param_1 + 0x88) & 2) != 0) || ((*(uint *)(param_1 + 0x88) & 0x3000) != 0)) {
        FUN_00863c50(param_1 + 0x20,*(undefined4 *)(param_1 + 0x30),2);
      }
      if ((*(uint *)(param_1 + 0x88) & 0x40000) != 0) {
        FUN_00863c50(param_1 + 0x5c,*(undefined4 *)(param_1 + 0x6c),0x40000);
      }
      iVar1 = param_1 + 0x34;
      FUN_00863c50(iVar1,*(undefined4 *)(param_1 + 0x44),0x40);
      FUN_00863c50(iVar1,*(undefined4 *)(param_1 + 0x44),0x80000);
      if ((*(byte *)(param_1 + 0x88) & 4) != 0) {
        FUN_00863c50(iVar1,*(undefined4 *)(param_1 + 0x44),4);
      }
      if ((*(byte *)(param_1 + 0x88) & 0x10) != 0) {
        FUN_00863c50(param_1 + 0x48,*(undefined4 *)(param_1 + 0x58),0x10);
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    *(float *)(param_1 + 0x94) = param_2;
  }
  return;
}



// --- FUN_00864470 @ 00864470 (107 bytes) ---

undefined4 __fastcall FUN_00864470(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(int *)(iVar2 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(iVar2 + 8) + 0x200);
  }
  *(undefined2 *)(param_1 + 0xe0) = uVar1;
  FUN_00862e20();
  FUN_00864330(0,0xffffffff,0xffffffff,*(undefined4 *)(param_1 + 0x128),
               *(undefined4 *)(param_1 + 300));
  return 1;
}



// --- FUN_008644e0 @ 008644e0 (404 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008644e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x280) = *param_2;
  *(undefined4 *)(param_1 + 0x284) = param_2[1];
  FUN_00864330(_DAT_00d7136c,0xffffffff,0xffffffff,*(undefined4 *)(param_1 + 0x128),
               *(undefined4 *)(param_1 + 300));
  if ((*(int *)(param_1 + 0xf4) != 0) &&
     (_DAT_00d7136c < *(float *)(param_1 + 0xf8) !=
      (NAN(_DAT_00d7136c) || NAN(*(float *)(param_1 + 0xf8))))) {
    FUN_0085ef50();
  }
  FUN_0085df70();
  FUN_0085e130();
  if (*(int *)(param_1 + 0x2b8) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    piVar1 = *(int **)(*(int *)(iVar3 + 0x1c) + 0x70);
    if ((piVar1 != (int *)0x0) &&
       (uVar4 = (**(code **)(*piVar1 + 0x14))(), (uVar4 & 0x200001) == 0x200001)) {
      if (*(int *)(param_1 + 0x2b8) == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      *(undefined4 *)(param_1 + 0x2a8) = 0;
      *(undefined4 *)(param_1 + 0x2ac) = 0;
      return;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar9 = *(undefined4 *)(param_1 + 0x2b4);
    uVar8 = 0;
    uVar6 = *(undefined4 *)(param_1 + 0x2ac);
    uVar7 = 0;
    uVar5 = *(undefined4 *)(param_1 + 0x2a8);
    FUN_00603a70(uVar5,uVar6,0,0,uVar9);
    cVar2 = FUN_00623920(uVar5,uVar6,uVar7,uVar8,uVar9);
    if (cVar2 != '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      (**(code **)(**(int **)(iVar3 + 0x1c) + 0x18))();
      local_8 = *(undefined4 *)(param_1 + 0x2b8);
      local_c = 0x46;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
      FUN_0085dfe0();
    }
  }
  return;
}



// --- FUN_00864680 @ 00864680 (815 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00864680(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_48 [28];
  undefined4 local_2c;
  undefined4 *local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ed0c;
  local_10 = ExceptionList;
  iVar5 = *param_2;
  if (iVar5 < 0xdd) {
    if (iVar5 == 0xdc) {
      puVar1 = (undefined4 *)param_2[1];
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0x2a8) = *puVar1;
      *(undefined4 *)(param_1 + 0x2ac) = puVar1[1];
      *(undefined4 *)(param_1 + 0x2b0) = puVar1[2];
      *(undefined4 *)(param_1 + 0x2b4) = puVar1[3];
      *(undefined4 *)(param_1 + 0x2b8) = puVar1[4];
      FUN_008604c0(*(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2ac),
                   *(undefined4 *)(param_1 + 0x2b0),*(undefined4 *)(param_1 + 0x2b4),
                   *(undefined4 *)(param_1 + 0x2b8));
    }
    else {
      switch(iVar5 + -0x22) {
      case 0:
        ExceptionList = &local_10;
        FUN_0085e500(*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1]);
        break;
      case 1:
        ExceptionList = &local_10;
        uVar8 = FUN_004dcc30();
        uVar3 = FUN_004dcc30(uVar8);
        uVar4 = FUN_004dcc30(uVar3);
        FUN_0085fdf0(uVar4,uVar3,uVar8);
        break;
      case 2:
        ExceptionList = &local_10;
        FUN_0085ee60();
        break;
      case 3:
        ExceptionList = &local_10;
        FUN_0085dfe0();
      }
    }
  }
  else if (iVar5 < 0x3ea) {
    if (iVar5 == 0x3e9) {
      ExceptionList = &local_10;
      FUN_00864470();
    }
    else if (iVar5 == 0xef) {
      *(int *)(*(int *)(param_1 + 0xc4) + 0x1c) = (int)(short)param_2[1];
    }
    else if (iVar5 == 0x145) {
      iVar5 = param_2[1];
      if (iVar5 == 0) {
        return 0;
      }
      if (*(short *)(iVar5 + 0x1a) == 1) {
        ExceptionList = &local_10;
        FUN_006fb9a0(&local_18,iVar5 + 0x14);
        local_1c = *(undefined4 *)(param_1 + 0x338);
        local_20 = param_1 + 0x334;
        cVar2 = FUN_009ef250(&local_20);
        if (cVar2 != '\0') {
          iVar5 = FUN_0087bd80();
          if (*(int *)(iVar5 + 4) != 0) {
            FUN_008459b0(1);
          }
          FUN_00b299c0(&local_2c,local_18,local_14);
        }
      }
      else {
        ExceptionList = &local_10;
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x10))(*(undefined2 *)(iVar5 + 0x18));
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(iVar6 + 0x144) == 0) {
          ExceptionList = local_10;
          return 0;
        }
        puVar1 = (undefined4 *)(iVar5 + 0x14);
        local_14 = param_1 + 0x334;
        FUN_006fb9a0(&local_2c,puVar1);
        local_1c = *(undefined4 *)(param_1 + 0x338);
        local_20 = param_1 + 0x334;
        cVar2 = FUN_009ef250(&local_20);
        if (cVar2 == '\0') {
          iVar7 = FUN_00401370(0x44);
          if (iVar7 == 0) {
            local_28 = (undefined4 *)0x0;
          }
          else {
            local_28 = (undefined4 *)FUN_00865f40();
          }
          *local_28 = *puVar1;
          local_28[1] = *(undefined4 *)(iVar5 + 0x1c);
          local_28[2] = *(undefined4 *)(iVar5 + 0x20);
          if (*(uint *)(iVar6 + 0x20) < 0x10) {
            iVar5 = iVar6 + 0xc;
          }
          else {
            iVar5 = *(int *)(iVar6 + 0xc);
          }
          FUN_005000d0(iVar5);
          uVar8 = FUN_006829f0(local_48,iVar6 + 0x130,&DAT_00c74dd8);
          local_8 = 0;
          FUN_00500040(uVar8);
          local_8 = 0xffffffff;
          FUN_006703d0();
          local_2c = *puVar1;
          FUN_00b57430(local_24,&local_2c);
        }
        else {
          iVar6 = FUN_0087bd80();
          iVar6 = *(int *)(iVar6 + 4);
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 0x1c);
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 0x20);
        }
      }
    }
  }
  else if (iVar5 == 0x3ec) {
    ExceptionList = &local_10;
    FUN_00864330(_DAT_00d7136c,0xffffffff,0xffffffff,*(undefined4 *)(param_1 + 0x128),
                 *(undefined4 *)(param_1 + 300));
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008649c0 @ 008649c0 (53 bytes) ---

void __thiscall FUN_008649c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  FUN_00864330(0,0xffffffff,0xffffffff,*(undefined4 *)(param_1 + 0x8c),
               *(undefined4 *)(param_1 + 0x90));
  return;
}



// --- FUN_00864a00 @ 00864a00 (49 bytes) ---

void __thiscall FUN_00864a00(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  FUN_00864330(0,0xffffffff,0xffffffff,param_1[0x23],param_1[0x24]);
  return;
}



// --- FUN_00864a40 @ 00864a40 (1552 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_00864a40(int *param_1,int *param_2)

{
  float fVar1;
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
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_c8;
  uint uStack_c4;
  int *piStack_c0;
  void *pvStack_bc;
  TypeDescriptor *pTStack_b8;
  int **ppiStack_b4;
  undefined1 **ppuStack_b0;
  TypeDescriptor *pTStack_ac;
  TypeDescriptor *pTStack_a8;
  int *piStack_a4;
  undefined1 local_94 [8];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined1 local_74 [8];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [12];
  int local_48;
  undefined1 local_44 [4];
  int *local_40 [3];
  undefined1 local_34 [12];
  void *local_28;
  int *local_24;
  int local_20;
  undefined1 *local_1c;
  int local_18;
  TypeDescriptor local_14;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ed49;
  local_14.spare = ExceptionList;
  piStack_a4 = param_2;
  pTStack_a8 = (TypeDescriptor *)0x864a6c;
  ExceptionList = &local_14.spare;
  cVar2 = FUN_009c0090();
  if (cVar2 != '\0') {
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0xbc2;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x2e);
    ppuStack_b0 = (undefined1 **)0x864a9d;
    bVar3 = FUN_006d6e20();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x2c);
    pTStack_a8 = (TypeDescriptor *)0x3e8;
    ppuStack_b0 = (undefined1 **)0x864aba;
    bVar4 = FUN_006d6e80();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0xbb8;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x2f);
    ppuStack_b0 = (undefined1 **)0x864ad4;
    bVar5 = FUN_006d6e20();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0x44c;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x2d);
    ppuStack_b0 = (undefined1 **)0x864aee;
    bVar6 = FUN_006d6e80();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x30);
    pTStack_a8 = (TypeDescriptor *)0x7d3;
    ppuStack_b0 = (undefined1 **)0x864b08;
    bVar7 = FUN_006e3de0();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0xfbe;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x31);
    ppuStack_b0 = (undefined1 **)0x864b22;
    bVar8 = FUN_006e3de0();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0xfc8;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x35);
    ppuStack_b0 = (undefined1 **)0x864b3c;
    bVar9 = FUN_006e3de0();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0xfd2;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x36);
    ppuStack_b0 = (undefined1 **)0x864b56;
    bVar10 = FUN_006e3de0();
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0x7d4;
    piVar13 = param_1 + 0x34;
    ppuStack_b0 = (undefined1 **)0x864b70;
    pTStack_ac = (TypeDescriptor *)piVar13;
    bVar11 = FUN_006e3de0();
    if (*piVar13 != 0) {
      piStack_a4 = (int *)0xca2c2c;
      pTStack_a8 = (TypeDescriptor *)0x7d5;
      pTStack_ac = &local_14;
      local_14.pVFTable = (int *)0x0;
      ppuStack_b0 = (undefined1 **)0x864b97;
      cVar2 = FUN_006e3de0();
      if (cVar2 != '\0') {
        param_2 = *(int **)((int)local_14.pVFTable + 8);
        piStack_a4 = (int *)((int)param_2 + 0x58);
        pTStack_a8 = (TypeDescriptor *)0x864bb4;
        FUN_009d7970();
        piStack_a4 = (int *)0x0;
        pTStack_a8 = &CButtonAttribute::RTTI_Type_Descriptor;
        pTStack_ac = &CWndAttribute::RTTI_Type_Descriptor;
        ppuStack_b0 = (undefined1 **)0x0;
        ppiStack_b4 = (int **)param_2;
        local_8 = 0;
        pTStack_b8 = (TypeDescriptor *)0x864bd2;
        param_2 = (int *)___RTDynamicCast();
        piStack_a4 = (int *)((int)param_2 + 0xa8);
        pTStack_a8 = (TypeDescriptor *)0x864be6;
        FUN_009d7970();
        piStack_a4 = (int *)((int)param_2 + 0x98);
        local_8._0_1_ = 1;
        pTStack_a8 = (TypeDescriptor *)0x864bfc;
        FUN_009d7970();
        piStack_a4 = (int *)0xd;
        local_8._0_1_ = 2;
        pTStack_a8 = (TypeDescriptor *)0x864c07;
        FUN_009ecf20();
        pTStack_a8 = (TypeDescriptor *)0xca2cc0;
        pTStack_ac = (TypeDescriptor *)0x864c11;
        param_2 = (int *)FUN_00455150();
        ppuStack_b0 = (undefined1 **)&param_2;
        pTStack_ac = (TypeDescriptor *)&DAT_00000001;
        local_8._0_1_ = 3;
        ppiStack_b4 = (int **)0x864c23;
        local_1c = (undefined1 *)FUN_009bbd10();
        local_8 = CONCAT31(local_8._1_3_,2);
        piStack_a4 = (int *)0x864c35;
        FUN_00401710();
        if (local_1c != (undefined1 *)0x0) {
          piStack_a4 = (int *)local_1c;
          pTStack_a8 = (TypeDescriptor *)0x864c44;
          FUN_009c4920();
          piStack_a4 = (int *)local_44;
          pTStack_a8 = (TypeDescriptor *)0x864c51;
          (**(code **)(*(int *)*piVar13 + 0x34))();
          ppiStack_b4 = *(int ***)(*piVar13 + 8);
          piStack_a4 = (int *)0x0;
          pTStack_a8 = &CButtonAttribute::RTTI_Type_Descriptor;
          pTStack_ac = &CWndAttribute::RTTI_Type_Descriptor;
          ppuStack_b0 = (undefined1 **)0x0;
          pTStack_b8 = (TypeDescriptor *)0x864c6a;
          param_2 = (int *)___RTDynamicCast();
          piStack_a4 = (int *)local_44;
          pTStack_a8 = (TypeDescriptor *)0x864c7c;
          FUN_009d79b0();
          piStack_a4 = (int *)local_34;
          pTStack_a8 = (TypeDescriptor *)0x864c8e;
          FUN_009d79b0();
          piStack_a4 = (int *)local_54;
          pTStack_a8 = (TypeDescriptor *)0x864c9d;
          FUN_009d79b0();
        }
        piStack_a4 = (int *)DAT_00d4499c;
        pTStack_a8 = (TypeDescriptor *)0x864ca9;
        FUN_009ecf70();
                    /* WARNING: Load size is inaccurate */
        piStack_a4 = (int *)0x0;
        pTStack_a8 = (TypeDescriptor *)0x864cb8;
        (**(code **)(*local_14.pVFTable + 0x38))();
        local_8._0_1_ = 1;
        piStack_a4 = (int *)0x864cc4;
        FUN_009d79a0();
        local_8 = (uint)local_8._1_3_ << 8;
        piStack_a4 = (int *)0x864cd0;
        FUN_009d79a0();
        local_8 = 0xffffffff;
        piStack_a4 = (int *)0x864cdf;
        FUN_009d79a0();
      }
      piStack_a4 = (int *)0x864ce4;
      FUN_005ec360();
      piStack_a4 = (int *)0x1000;
      pTStack_a8 = (TypeDescriptor *)0x864cee;
      cVar2 = FUN_005ec040();
      if (cVar2 == '\0') {
        piStack_a4 = (int *)0xca2c2c;
        pTStack_a8 = (TypeDescriptor *)0x138a;
        pTStack_ac = (TypeDescriptor *)&param_2;
        param_2 = (int *)0x0;
        ppuStack_b0 = (undefined1 **)0x864d11;
        cVar2 = FUN_006d6e80();
        if (cVar2 != '\0') {
          piStack_a4 = (int *)0x0;
          pTStack_a8 = (TypeDescriptor *)0x864d21;
          (**(code **)(*param_2 + 0x38))();
        }
      }
    }
    piStack_a4 = (int *)0xca2c2c;
    pTStack_a8 = (TypeDescriptor *)0xfdc;
    pTStack_ac = (TypeDescriptor *)(param_1 + 0x37);
    ppuStack_b0 = (undefined1 **)0x864d39;
    bVar12 = FUN_006e3de0();
    bVar12 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12;
    param_2 = (int *)CONCAT13(bVar12,param_2._0_3_);
    if (bVar12 != 0) {
      piStack_a4 = (int *)0x864d4d;
      piVar13 = (int *)(**(code **)(*param_1 + 0x20))();
      pTStack_ac = (TypeDescriptor *)((*piVar13 - piVar13[2]) + DAT_00d779c4);
      piStack_a4 = (int *)0x0;
      pTStack_a8 = (TypeDescriptor *)0x0;
      ppuStack_b0 = (undefined1 **)0x864d66;
      (**(code **)(*param_1 + 0x18))();
      iVar14 = param_1[0x2c];
      *(undefined1 *)((int)param_1 + 0xd) = 1;
      fVar1 = _DAT_00c468a4;
      local_24 = (int *)(*(int *)(*(int *)(iVar14 + 8) + 0x14) -
                        *(int *)(*(int *)(iVar14 + 8) + 0xc));
      param_1[0x4a] =
           (int)((float)*(int *)(*(int *)(iVar14 + 8) + 0xc) + (float)(int)local_24 * _DAT_00c468a4)
      ;
      local_1c = (undefined1 *)
                 (*(int *)(*(int *)(iVar14 + 8) + 0x18) - *(int *)(*(int *)(iVar14 + 8) + 0x10));
      param_1[0x4b] =
           (int)(fVar1 * (float)(int)local_1c + (float)*(int *)(*(int *)(iVar14 + 8) + 0x10));
      ppuStack_b0 = (undefined1 **)0x864dbe;
      FUN_0085eb60();
      ppuStack_b0 = (undefined1 **)0x864dc5;
      FUN_0085ee60();
      ppuStack_b0 = (undefined1 **)0x864dcc;
      FUN_0085e250();
      ppuStack_b0 = (undefined1 **)param_1[0x4b];
      ppiStack_b4 = (int **)param_1[0x4a];
      pTStack_b8 = (TypeDescriptor *)param_1[0x42];
      pvStack_bc = (void *)0x864df9;
      FUN_0085e760();
      ppuStack_b0 = (undefined1 **)param_1[0x75];
      param_1[0x73] = 0x40016;
      ppiStack_b4 = (int **)param_1[0x74];
      pTStack_b8 = (TypeDescriptor *)0xffffffff;
      pvStack_bc = (void *)0xffffffff;
      piStack_c0 = (int *)0x0;
      uStack_c4 = 0x864e2a;
      FUN_00864330();
      ppuStack_b0 = (undefined1 **)0x0;
      ppiStack_b4 = (int **)0x0;
      pTStack_b8 = (TypeDescriptor *)0x864e35;
      FUN_009bf470();
      ppuStack_b0 = (undefined1 **)0x0;
      ppiStack_b4 = (int **)0x1;
      pTStack_b8 = (TypeDescriptor *)0x864e40;
      FUN_009bf470();
      ppuStack_b0 = (undefined1 **)0xca2c2c;
      ppiStack_b4 = (int **)0x7d0;
      pTStack_b8 = &local_14;
      local_14.pVFTable = (void *)0x0;
      pvStack_bc = (void *)0x864e5c;
      cVar2 = FUN_006e3de0();
      if (((cVar2 != '\0') && (DAT_00d779d4 != 0)) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
        ppuStack_b0 = (undefined1 **)0x0;
        ppiStack_b4 = (int **)0x0;
        pTStack_b8 = (TypeDescriptor *)0x1;
        pvStack_bc = local_14.pVFTable;
        uStack_c4 = 0;
        uStack_c8 = 0x32;
        piStack_c0 = param_1;
        FUN_009d1ab0(2);
      }
      ppuStack_b0 = (undefined1 **)0xca2c2c;
      ppiStack_b4 = (int **)0x1388;
      pTStack_b8 = &local_14;
      pvStack_bc = (void *)0x864e9e;
      cVar2 = FUN_006e3de0();
      if (cVar2 != '\0') {
        ppuStack_b0 = (undefined1 **)0x330;
        ppiStack_b4 = (int **)0x864eb4;
        iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
        if (*(uint *)(iVar14 + 0x18) < 0x10) {
          ppuStack_b0 = (undefined1 **)(iVar14 + 4);
        }
        else {
          ppuStack_b0 = *(undefined1 ***)(iVar14 + 4);
        }
        ppiStack_b4 = (int **)0x864ecb;
        FUN_009c4a70();
      }
      ppuStack_b0 = (undefined1 **)0x3;
      ppiStack_b4 = (int **)0x864ed8;
      FUN_009c0f00();
      ppuStack_b0 = (undefined1 **)0x864edd;
      local_18 = FUN_00b24230();
      local_14.pVFTable = (void *)**(int **)(local_18 + 4);
      do {
        iVar14 = local_18;
        ppuStack_b0 = (undefined1 **)0x864ef5;
        iVar15 = FUN_00b24230();
        local_28 = *(void **)(iVar15 + 4);
        if ((iVar14 == 0) || (iVar14 != iVar15)) {
          ppuStack_b0 = (undefined1 **)0x864f08;
          FUN_004dd294();
        }
        if (local_14.pVFTable == local_28) {
          ExceptionList = local_14.spare;
          return bVar12;
        }
        if (iVar14 == 0) {
          ppuStack_b0 = (undefined1 **)0x864f1d;
          FUN_004dd294();
        }
        if (local_14.pVFTable == *(void **)(iVar14 + 4)) {
          ppuStack_b0 = (undefined1 **)0x864f2a;
          FUN_004dd294();
        }
        iVar14 = *(int *)((int)local_14.pVFTable + 0x10);
        if ((iVar14 != 0) && (*(uint *)(iVar14 + 0x20) != 3)) {
          ppuStack_b0 = &local_1c;
          local_1c = (undefined1 *)(*(uint *)(iVar14 + 0x20) & 0xffff);
          ppiStack_b4 = &local_24;
          pTStack_b8 = (TypeDescriptor *)0x864f5f;
          FUN_008346d0();
          local_48 = param_1[0xcb];
          if ((local_24 == (int *)0x0) || (local_24 != param_1 + 0xca)) {
            ppuStack_b0 = (undefined1 **)0x864f75;
            FUN_004dd294();
          }
          if (local_20 == local_48) {
            local_1c = (undefined1 *)&uStack_c8;
            ppuStack_b0 = (undefined1 **)0xf;
            ppiStack_b4 = (int **)0x0;
            uStack_c4 = uStack_c4 & 0xffffff00;
            FUN_004095b0(iVar14 + 4,0,0xffffffff);
            ppuStack_b0 = (undefined1 **)FUN_007f7ec0(local_94,*(undefined4 *)(iVar14 + 0x20));
            local_8 = 4;
            ppiStack_b4 = (int **)0x864fcb;
            FUN_007f7e80();
            ppuStack_b0 = (undefined1 **)local_74;
            ppiStack_b4 = local_40;
            local_8 = CONCAT31(local_8._1_3_,5);
            pTStack_b8 = (TypeDescriptor *)0x864fde;
            FUN_005fd1c0();
            if (0xf < local_58) {
              ppuStack_b0 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
              ppiStack_b4 = (int **)&UNK_00864ff1;
              FUN_004013b0();
            }
            local_58 = 0xf;
            local_5c = 0;
            local_6c = local_6c & 0xffffff00;
            local_8 = 0xffffffff;
            if (0xf < local_78) {
              ppuStack_b0 = (undefined1 **)local_8c;
                    /* WARNING: Subroutine does not return */
              ppiStack_b4 = (int **)&UNK_0086501b;
              FUN_004013b0();
            }
            local_78 = 0xf;
            local_7c = 0;
            local_8c = local_8c & 0xffffff00;
          }
        }
        ppuStack_b0 = (undefined1 **)0x865036;
        FUN_00b36cd0();
        bVar12 = param_2._3_1_;
      } while( true );
    }
  }
  ExceptionList = local_14.spare;
  return 0;
}



// --- FUN_00865060 @ 00865060 (1209 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00865060(float param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14 [3];
  float local_8;
  
  local_8 = param_1;
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 8) != 0) {
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
    if (uVar2 < 0xfbf) {
      if (uVar2 == 0xfbe) {
        FUN_00636f40(0,1);
        FUN_0085e250();
        return 1;
      }
      if (uVar2 < 0x7d1) {
        if (uVar2 == 2000) {
          local_14[2] = 0x3ed;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x11,local_14 + 2);
          FUN_0085e250();
          return 1;
        }
        if (uVar2 == 0x44c) {
          FUN_0085dfe0();
          if (*(char *)((int)param_1 + 0x27d) != '\0') {
            return 1;
          }
          FUN_0085e610(&local_18);
          if ((0 < local_18) || (0 < local_14[0])) {
            local_8 = (float)local_18;
            cVar3 = FUN_008601d0(0,local_8,(float)local_14[0]);
            if (cVar3 == '\0') {
              FUN_006ca1c0(local_8,(float)local_14[0]);
              FUN_0085e250();
              return 1;
            }
          }
        }
      }
      else {
        switch(uVar2) {
        case 0x7d1:
          if (_DAT_00c8bdf0 < *(float *)((int)param_1 + 0x108) !=
              (NAN(_DAT_00c8bdf0) || NAN(*(float *)((int)param_1 + 0x108)))) {
            *(float *)((int)param_1 + 0x108) = *(float *)((int)param_1 + 0x108) * _DAT_00c9fb80;
            FUN_0085e380();
            FUN_00864a00(*(undefined4 *)((int)param_1 + 0x108));
            FUN_0085e250();
            return 1;
          }
          break;
        case 0x7d2:
          if (*(float *)((int)param_1 + 0x108) < _DAT_00ca2c3c) {
            *(float *)((int)param_1 + 0x108) = *(float *)((int)param_1 + 0x108) * _DAT_00c4b1e8;
            FUN_0085e380();
            FUN_00864a00(*(undefined4 *)((int)param_1 + 0x108));
            FUN_0085e250();
            return 1;
          }
          break;
        case 0x7d3:
          (**(code **)(*DAT_00d76b9c + 0x80))(0);
          FUN_0085e250();
          return 1;
        case 0x7d4:
          local_20 = 0x3ea;
          local_1c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&local_20);
          local_28 = 0x3ea;
          local_24 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,&local_28);
          local_30 = 0x3ea;
          local_2c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_30);
          local_14[1] = 0x3ed;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xce,local_14 + 1);
          FUN_0085e250();
          return 1;
        }
      }
    }
    else if (uVar2 < 0xfdd) {
      if (uVar2 == 0xfdc) {
        FUN_00638d20(0);
        FUN_0085e250();
        return 1;
      }
      if (uVar2 == 0xfc8) {
        FUN_00637b90();
        FUN_0085e250();
        return 1;
      }
      if ((uVar2 == 0xfd2) && (DAT_00d776f4 != 0)) {
        iVar4 = FUN_0060aa80();
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xcd);
        if (cVar3 == '\0') {
          if (DAT_00d42958 != '\0') {
            local_48 = 0x45;
            local_44 = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_48);
            local_50 = 0x45;
            local_4c = 0;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_50);
          }
        }
        else {
          local_38 = 0x45;
          local_34 = 0;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_38);
          local_3c = (uint)*(byte *)(iVar4 + 0x17a);
          local_40 = 0x45;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_40);
          iVar4 = FUN_005ef650();
          uVar1 = *(undefined2 *)(iVar4 + 4);
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          *(undefined2 *)(iVar4 + 0x368) = uVar1;
        }
      }
    }
    else {
      if (uVar2 == 0xfe6) {
        iVar4 = FUN_00604210();
        if (*(int *)(iVar4 + 0x1c) < 0x47) {
          local_54 = FUN_005f96d0(0x3f87);
          local_58 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
          FUN_0085e250();
          return 1;
        }
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x107);
        if (cVar3 != '\0') {
          local_60 = 0x3ea;
          local_5c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_60);
          FUN_0085e250();
          return 1;
        }
        FUN_00634830(0xb,0,0);
        FUN_0085e250();
        return 1;
      }
      if (uVar2 == 5000) {
        local_14[0] = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,local_14);
        FUN_0085e250();
        return 1;
      }
    }
    FUN_0085e250();
  }
  return 1;
}



// --- FUN_00865530 @ 00865530 (59 bytes) ---

void __thiscall FUN_00865530(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
  FUN_00864330(0,0xffffffff,0xffffffff,*(undefined4 *)(param_1 + 0x1d0),
               *(undefined4 *)(param_1 + 0x1d4));
  return;
}



// --- FUN_00865570 @ 00865570 (520 bytes) ---

void FUN_00865570(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_70 [4];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ed63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = FUN_00b241e0();
  local_24 = **(int **)(local_28 + 4);
  local_20 = local_28;
  while( true ) {
    iVar2 = local_24;
    iVar1 = local_28;
    local_3c = *(int *)(local_20 + 4);
    if ((local_28 == 0) || (local_28 != local_20)) {
      FUN_004dd294();
    }
    if (iVar2 == local_3c) break;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    iVar1 = local_14;
    puVar5 = *(undefined4 **)(iVar2 + 0x10);
    local_18 = puVar5[0x14];
    iVar2 = local_14 + 0x310;
    FUN_006bbf60(&local_30,&local_18);
    local_44 = *(int *)(iVar1 + 0x314);
    if ((local_30 == 0) || (local_30 != iVar2)) {
      FUN_004dd294();
    }
    if (local_2c == local_44) {
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_18 = *puVar5;
      local_8 = 0;
      FUN_00ba9d20(&local_18);
      local_18 = puVar5[0x14];
      puVar3 = local_60;
      FUN_008665c0(&local_18);
      FUN_006706d0(puVar3);
      local_8 = 0xffffffff;
      if (local_5c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
    }
    else {
      local_18 = *puVar5;
      local_1c = puVar5[0x14];
      puVar4 = &local_18;
      FUN_008665c0(&local_1c);
      FUN_00ba9d20(puVar4);
    }
    iVar1 = local_14;
    local_1c = puVar5[0x2c];
    iVar2 = local_14 + 0x31c;
    FUN_006bbf60(&local_38,&local_1c);
    local_4c = *(int *)(iVar1 + 800);
    if ((local_38 == 0) || (local_38 != iVar2)) {
      FUN_004dd294();
    }
    if (local_34 == local_4c) {
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_1c = *puVar5;
      local_8 = 1;
      FUN_00ba9d20(&local_1c);
      local_1c = puVar5[0x2c];
      puVar3 = local_70;
      FUN_008665c0(&local_1c);
      FUN_006706d0(puVar3);
      local_8 = 0xffffffff;
      if (local_6c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
    }
    else {
      local_1c = *puVar5;
      local_18 = puVar5[0x2c];
      puVar5 = &local_1c;
      FUN_008665c0(&local_18);
      FUN_00ba9d20(puVar5);
    }
    FUN_00b36cd0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00865780 @ 00865780 (187 bytes) ---

void __fastcall FUN_00865780(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0ee1d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CRadarWnd::vftable;
  piVar1 = (int *)param_1[0x3b];
  local_8 = 0xc;
  local_14 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x3d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00860300(param_1 + 0xaf);
  FUN_00860300(param_1 + 0xb3);
  param_1[0x3b] = 0;
  DAT_00d77360 = 0;
  local_8 = CONCAT31(local_8._1_3_,0xb);
  FUN_00b2a000(local_1c,param_1 + 0xcd,*(undefined4 *)param_1[0xce],param_1 + 0xcd,
               (undefined4 *)param_1[0xce]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xce]);
}



// --- FUN_00865a30 @ 00865a30 (858 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00865a30(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0eed7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x33] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  local_8 = 0;
  param_1[0x40] = 0;
  *param_1 = CRadarWnd::vftable;
  param_1[0x41] = 0;
  param_1[0x2c] = 0;
  uVar1 = _DAT_00c8bdf0;
  param_1[0x2d] = 0;
  param_1[0x42] = uVar1;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x43] = 0;
  param_1[0x32] = 0;
  param_1[0x44] = 0;
  param_1[0x35] = 0;
  param_1[0x45] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  param_1[0x46] = 0;
  param_1[0x39] = 0;
  param_1[0x47] = 0;
  param_1[0x3a] = 0;
  param_1[0x48] = 0;
  param_1[0x3b] = 0;
  param_1[0x49] = 0;
  param_1[0x3c] = 0;
  param_1[0x4a] = 0;
  param_1[0x3d] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  FUN_00860fe0();
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa9] = 0xf;
  param_1[0xa8] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 2;
  param_1[0xaf] =
       NiTArray<struct_CRadarWnd::SScenePoint*,class_NiTMallocInterface<struct_CRadarWnd::SScenePoint*>_>
       ::vftable;
  param_1[0xb0] = 0;
  *(undefined2 *)(param_1 + 0xb1) = 0;
  *(undefined2 *)((int)param_1 + 0x2c6) = 0;
  *(undefined2 *)(param_1 + 0xb2) = 0;
  *(undefined2 *)((int)param_1 + 0x2ca) = 1;
  FUN_0045f970(0);
  param_1[0xaf] = NiTPrimitiveArray<struct_CRadarWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 3;
  param_1[0xb3] =
       NiTArray<struct_CRadarWnd::SScenePoint*,class_NiTMallocInterface<struct_CRadarWnd::SScenePoint*>_>
       ::vftable;
  param_1[0xb4] = 0;
  *(undefined2 *)(param_1 + 0xb5) = 0;
  *(undefined2 *)((int)param_1 + 0x2d6) = 0;
  *(undefined2 *)(param_1 + 0xb6) = 0;
  *(undefined2 *)((int)param_1 + 0x2da) = 1;
  FUN_0045f970(0);
  param_1[0xb3] = NiTPrimitiveArray<struct_CRadarWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 4;
  param_1[0xb7] =
       NiTArray<struct_CRadarWnd::SScenePoint*,class_NiTMallocInterface<struct_CRadarWnd::SScenePoint*>_>
       ::vftable;
  param_1[0xb8] = 0;
  *(undefined2 *)(param_1 + 0xb9) = 0;
  *(undefined2 *)((int)param_1 + 0x2e6) = 0;
  *(undefined2 *)(param_1 + 0xba) = 0;
  *(undefined2 *)((int)param_1 + 0x2ea) = 1;
  FUN_0045f970(0);
  param_1[0xb7] = NiTPrimitiveArray<struct_CRadarWnd::SScenePoint*>::vftable;
  local_8._0_1_ = 5;
  iVar2 = FUN_00b28680();
  param_1[0xbc] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0xbc] + 4) = param_1[0xbc];
  *(undefined4 *)param_1[0xbc] = param_1[0xbc];
  *(undefined4 *)(param_1[0xbc] + 8) = param_1[0xbc];
  param_1[0xbd] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_00893c20();
  param_1[0xbf] = iVar2;
  *(undefined1 *)(iVar2 + 0x1d) = 1;
  *(undefined4 *)(param_1[0xbf] + 4) = param_1[0xbf];
  *(undefined4 *)param_1[0xbf] = param_1[0xbf];
  *(undefined4 *)(param_1[0xbf] + 8) = param_1[0xbf];
  param_1[0xc0] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0xc2] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xc2] + 4) = param_1[0xc2];
  *(undefined4 *)param_1[0xc2] = param_1[0xc2];
  *(undefined4 *)(param_1[0xc2] + 8) = param_1[0xc2];
  param_1[0xc3] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0xc5] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xc5] + 4) = param_1[0xc5];
  *(undefined4 *)param_1[0xc5] = param_1[0xc5];
  *(undefined4 *)(param_1[0xc5] + 8) = param_1[0xc5];
  param_1[0xc6] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[200] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[200] + 4) = param_1[200];
  *(undefined4 *)param_1[200] = param_1[200];
  *(undefined4 *)(param_1[200] + 8) = param_1[200];
  param_1[0xc9] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_00bb6da0();
  param_1[0xcb] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0xcb] + 4) = param_1[0xcb];
  *(undefined4 *)param_1[0xcb] = param_1[0xcb];
  *(undefined4 *)(param_1[0xcb] + 8) = param_1[0xcb];
  param_1[0xcc] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_00b28680();
  param_1[0xce] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0xce] + 4) = param_1[0xce];
  *(undefined4 *)param_1[0xce] = param_1[0xce];
  *(undefined4 *)(param_1[0xce] + 8) = param_1[0xce];
  param_1[0xcf] = 0;
  local_8 = CONCAT31(local_8._1_3_,0xc);
  FUN_009c0290(0xd);
  FUN_009bf5a0();
  param_1[0x50] = 0;
  if (DAT_00d77360 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRadarWnd!","UI.log","..\\RadarWnd.cpp",
                 0x3c4);
  }
  DAT_00d77360 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00865d90 @ 00865d90 (80 bytes) ---

void __thiscall FUN_00865d90(int param_1,float *param_2)

{
  if (((*(char *)(param_1 + 0x1c) == '\0') &&
      ((NAN(*param_2) || NAN(*(float *)(param_1 + 0x14))) !=
       (*param_2 == *(float *)(param_1 + 0x14)))) &&
     ((NAN(param_2[1]) || NAN(*(float *)(param_1 + 0x18))) !=
      (param_2[1] == *(float *)(param_1 + 0x18)))) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(float *)(param_1 + 0x14) = *param_2;
    *(float *)(param_1 + 0x18) = param_2[1];
    return;
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(float *)(param_1 + 0x14) = *param_2;
  *(float *)(param_1 + 0x18) = param_2[1];
  return;
}



// --- FUN_00865de0 @ 00865de0 (120 bytes) ---

void __thiscall FUN_00865de0(int param_1,ushort param_2,int *param_3)

{
  if (param_2 < *(ushort *)(param_1 + 10)) {
    if (*param_3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) != 0) {
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) == 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) = *param_3;
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 10) = param_2 + 1;
    if (*param_3 != 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) = *param_3;
      return;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) = *param_3;
  return;
}



// --- FUN_00865e60 @ 00865e60 (63 bytes) ---

void __fastcall FUN_00865e60(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00865ea0 @ 00865ea0 (17 bytes) ---

void __fastcall FUN_00865ea0(undefined4 *param_1)

{
  *param_1 = NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
             ::vftable;
  FUN_004d98b0(param_1[1]);
  return;
}



// --- FUN_00865ec0 @ 00865ec0 (17 bytes) ---

void __fastcall FUN_00865ec0(undefined4 *param_1)

{
  *param_1 = NiTArray<struct_CRadarWnd::SScenePoint*,class_NiTMallocInterface<struct_CRadarWnd::SScenePoint*>_>
             ::vftable;
  FUN_004d98b0(param_1[1]);
  return;
}



// --- FUN_00865ee0 @ 00865ee0 (48 bytes) ---

undefined4 * __thiscall FUN_00865ee0(undefined4 *param_1,byte param_2)

{
  *param_1 = NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
             ::vftable;
  FUN_004d98b0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00865f10 @ 00865f10 (48 bytes) ---

undefined4 * __thiscall FUN_00865f10(undefined4 *param_1,byte param_2)

{
  *param_1 = NiTArray<struct_CRadarWnd::SScenePoint*,class_NiTMallocInterface<struct_CRadarWnd::SScenePoint*>_>
             ::vftable;
  FUN_004d98b0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00865f40 @ 00865f40 (28 bytes) ---

void __fastcall FUN_00865f40(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



// --- FUN_00865f60 @ 00865f60 (47 bytes) ---

undefined4 * FUN_00865f60(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2;
  puVar2 = param_1;
  if (param_2 != 0) {
    do {
      *puVar2 = *param_3;
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + 1;
    } while (iVar1 != 0);
  }
  return param_1 + param_2;
}



// --- FUN_00865f90 @ 00865f90 (664 bytes) ---

void FUN_00865f90(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_006298d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x21) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar2[8];
      *(char *)(piVar2 + 8) = (char)iVar6;
      goto LAB_008660fa;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)FUN_006bbd70(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_006a1d20(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_008660fa:
  if ((char)local_18[8] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1d60(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_006a1dc0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_006a1d60(piVar2);
              break;
            }
LAB_008661b8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1dc0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_008661b8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_006a1d60(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_006a1dc0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[5]);
}



// --- FUN_00866260 @ 00866260 (69 bytes) ---

void FUN_00866260(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_00866260(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_008662c0 @ 008662c0 (198 bytes) ---

void __thiscall
FUN_008662c0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00866260(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006298d0();
    FUN_00865f90(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00866390 @ 00866390 (38 bytes) ---

void __fastcall FUN_00866390(int param_1)

{
  undefined1 local_c [8];
  
  FUN_008662c0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_008663d0 @ 008663d0 (39 bytes) ---

void __fastcall FUN_008663d0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062cbd0(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_00866410 @ 00866410 (429 bytes) ---

undefined4 * __thiscall
FUN_00866410(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_006aea20(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar4 = param_4;
  if (param_4 == local_8) {
    piVar7 = param_5;
    if (*param_5 < *(int *)(param_4 + 0xc)) {
      FUN_006aea20(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    piVar7 = param_5;
    if (iVar4 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(int *)(iVar1 + 0xc) < *param_5) {
        FUN_006aea20(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      iVar1 = *param_5;
      iVar2 = *(int *)(iVar4 + 0xc);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar3 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        local_c = param_3;
        local_8 = iVar4;
        FUN_006a1e20();
        iVar3 = *piVar7;
        if (*(int *)(local_8 + 0xc) < iVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_006aea20(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_006aea20(param_2,1,iVar4,piVar7);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)(iVar4 + 0xc),iVar3);
        iVar3 = *(int *)(iVar4 + 0xc) - iVar3;
      }
      if (bVar8 != iVar3 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar4;
        param_3 = param_1;
        FUN_006298d0();
        cVar5 = FUN_00629240(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x21) != '\0') {
            FUN_006aea20(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_006aea20(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_006aebd0(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_008665c0 @ 008665c0 (223 bytes) ---

undefined4 * __thiscall FUN_008665c0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_3c [2];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2f0;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < (int)puVar4[3])) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_006ae890(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_00866410(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



// --- FUN_008666b0 @ 008666b0 (661 bytes) ---

void FUN_008666b0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05018;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_008452b0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x1d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x1d) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar2[7];
      *(char *)(piVar2 + 7) = (char)iVar6;
      goto LAB_0086681a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      piVar3 = (int *)FUN_00a73e50(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00a73e30(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0086681a:
  if ((char)local_18[7] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[7] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_008f3b70(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00b28130(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_008f3b70(piVar2);
              break;
            }
LAB_008668d8:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00b28130(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_008668d8;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_008f3b70(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00b28130(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
  piVar2 = local_18;
  FUN_0062cbd0(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_00866990 @ 00866990 (77 bytes) ---

void FUN_00866990(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00866990(*(undefined4 *)(param_1 + 8));
    FUN_0062cbd0(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_00866a00 @ 00866a00 (198 bytes) ---

void __thiscall
FUN_00866a00(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00866990(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_008452b0();
    FUN_008666b0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00866ad0 @ 00866ad0 (38 bytes) ---

void __fastcall FUN_00866ad0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00866a00(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00866b10 @ 00866b10 (30 bytes) ---

undefined4 __thiscall FUN_00866b10(undefined4 param_1,byte param_2)

{
  FUN_00865780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



