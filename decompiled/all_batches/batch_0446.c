// === GrandFantasia.exe FULL DECOMPILE batch_0446.c (funcs 17801..17840 / 52225) ===

// --- FUN_008ab540 @ 008ab540 (200 bytes) ---

undefined4 __thiscall FUN_008ab540(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (0x1a8 < iVar2) {
    if (iVar2 == 0x3ea) {
      FUN_009bca80(param_1,0);
    }
    return 1;
  }
  if (iVar2 != 0x1a8) {
    if (iVar2 == 0x48) {
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    }
    if (iVar2 != 0x1a7) {
      return 1;
    }
    iVar2 = param_1[0x29];
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(param_2 + 1);
      *(ushort *)(param_1 + 0x2c) = uVar1;
      *(uint *)(iVar2 + 0xb8) = (uint)uVar1;
      *(undefined4 *)(iVar2 + 0xbc) = 0;
    }
    iVar2 = param_1[0x2a];
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(param_2 + 2);
      *(ushort *)((int)param_1 + 0xb2) = uVar1;
      *(uint *)(iVar2 + 0xb8) = (uint)uVar1;
      *(undefined4 *)(iVar2 + 0xbc) = 0;
    }
  }
  *(short *)(param_1 + 0x2d) = (short)param_2[1];
  return 1;
}



// --- FUN_008ab610 @ 008ab610 (172 bytes) ---

void FUN_008ab610(void)

{
  undefined4 uVar1;
  undefined1 local_48 [4];
  undefined4 local_44;
  int local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11ca2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c6840(local_48,0);
  local_8 = 0;
  FUN_009c6840(local_2c,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((local_34 == 0) && (local_18 == 0)) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  FUN_009c0f00(uVar1);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008ab6d0 @ 008ab6d0 (245 bytes) ---

void __fastcall FUN_008ab6d0(int param_1)

{
  undefined4 uVar1;
  long lVar2;
  char ***pppcVar3;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  char **local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11cc4;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = FUN_009c6840(local_48,0);
  local_8._0_1_ = 1;
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8._0_1_ = 0;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if (local_18 != 0) {
    pppcVar3 = (char ***)local_28[0];
    if (local_14 < 0x10) {
      pppcVar3 = local_28;
    }
    lVar2 = _atol((char *)pppcVar3);
    *(short *)(param_1 + 0xac) = (short)lVar2;
  }
  uVar1 = FUN_009c6840(local_48,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_004095b0(uVar1,0,0xffffffff);
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if (local_18 != 0) {
    pppcVar3 = (char ***)local_28[0];
    if (local_14 < 0x10) {
      pppcVar3 = local_28;
    }
    lVar2 = _atol((char *)pppcVar3);
    *(short *)(param_1 + 0xae) = (short)lVar2;
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008ab7d0 @ 008ab7d0 (702 bytes) ---

undefined4 __thiscall FUN_008ab7d0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 local_6c [28];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11cd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\AutoAwakeWnd.cpp",0x5d);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xfa3) {
    uVar2 = uVar1;
    if ((uVar1 == 0xfa2) || (uVar2 = uVar1 - 0x406, uVar2 == 0)) {
      bVar4 = *(char *)(param_1 + 0xc0) == '\0';
      *(bool *)(param_1 + 0xc0) = bVar4;
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(CONCAT31((int3)(uVar2 >> 8),bVar4));
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 3000) {
      FUN_008ab6d0();
      if (*(ushort *)(param_1 + 0xac) == 0) {
        if (*(short *)(param_1 + 0xae) == 0) {
          local_14 = FUN_005f96d0(0x3e5a);
          local_18 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
          ExceptionList = local_10;
          return 1;
        }
      }
      else if ((*(ushort *)(param_1 + 0xac) < *(ushort *)(param_1 + 0xb4)) &&
              (*(int *)(param_1 + 0xa4) != 0)) {
        uVar3 = FUN_004fea80(&DAT_00c9dc08,*(ushort *)(param_1 + 0xb4) + 1);
        FUN_00409840(uVar3);
        local_8 = 0;
        FUN_009c98d0(local_6c);
        local_8 = 0xffffffff;
        FUN_006703d0();
        local_1c = FUN_005f96d0(0x3e56);
        local_20 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        ExceptionList = local_10;
        return 1;
      }
      local_24 = (uint)*(byte *)(param_1 + 0xc0);
      local_28 = 0x1a8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x103,&local_28);
      local_40 = (uint)*(ushort *)(param_1 + 0xac);
      local_3c = (uint)*(ushort *)(param_1 + 0xae);
      local_44 = 0x1a7;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x103,&local_44);
      local_30 = 0x3ea;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x104,&local_30);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 != 0xbb9) {
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (uVar1 != 9000) {
    if (uVar1 != 0x2329) {
      ExceptionList = local_10;
      return 1;
    }
    local_50 = 0xd8;
    local_4c = 0x104;
    local_48 = 0x3e57;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
    ExceptionList = local_10;
    return 1;
  }
  local_38 = 0x3ea;
  local_34 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x104,&local_38);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008aba90 @ 008aba90 (46 bytes) ---

undefined4 * __thiscall FUN_008aba90(undefined4 *param_1,byte param_2)

{
  DAT_00d77558 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008abad0 @ 008abad0 (24 bytes) ---

undefined4 * __fastcall FUN_008abad0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToAwakeDlg::vftable;
  DAT_00d7755c = param_1;
  return param_1;
}



// --- FUN_008abb10 @ 008abb10 (24 bytes) ---

undefined4 * __fastcall FUN_008abb10(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToAwakeBindDlg::vftable;
  DAT_00d77560 = param_1;
  return param_1;
}



// --- FUN_008abb50 @ 008abb50 (198 bytes) ---

undefined4 * __fastcall FUN_008abb50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11ce8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *(undefined2 *)(param_1 + 0x2d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xb6) = 0xffff;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xba) = 0xffff;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0xffff;
  local_8 = 0;
  *param_1 = CAwakeWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 1;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  *(undefined1 *)((int)param_1 + 0xcf) = 0;
  FUN_009c0290(0x103);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008abc20 @ 008abc20 (26 bytes) ---

void __fastcall FUN_008abc20(undefined4 param_1)

{
  FUN_009bccf0(param_1);
  if (DAT_00d77558 != 0) {
    FUN_009bccf0(DAT_00d77558);
  }
  return;
}



// --- FUN_008abc40 @ 008abc40 (73 bytes) ---

void __fastcall FUN_008abc40(int param_1)

{
  int iVar1;
  
  if (((*(short *)(param_1 + 0xb4) != -1) && (*(short *)(param_1 + 0xb6) != -1)) &&
     (*(char *)(param_1 + 200) != '\x01')) {
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 0x208) != 0) {
      FUN_00697c40(0,*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
    }
  }
  return;
}



// --- FUN_008abcb0 @ 008abcb0 (1004 bytes) ---

byte __thiscall FUN_008abcb0(int *param_1,int *param_2)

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
  byte bVar11;
  byte bVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  local_c = 0;
  param_2 = (int *)0x0;
  bVar2 = FUN_006e3e40(param_1 + 0x29,0x7d1,"..\\AwakeWnd.cpp");
  bVar3 = FUN_006e3e40(param_1 + 0x2a,0x7d2,"..\\AwakeWnd.cpp");
  bVar4 = FUN_006e3e40(param_1 + 0x2b,0x7d3,"..\\AwakeWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbc2,0x3e23,"..\\AwakeWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xbcc,0x315,"..\\AwakeWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xbd6,0x3e24,"..\\AwakeWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xbe0,0x3e25,"..\\AwakeWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x17ac,0x3e31,"..\\AwakeWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x17b6,0x3e28,"..\\AwakeWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0xfa1,0x3e26,"..\\AwakeWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0xfa2,0x3e27,"..\\AwakeWnd.cpp");
  bVar12 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12;
  cVar1 = FUN_006e3de0(&param_2,0xfa2,"..\\AwakeWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0f00(3);
  }
  param_2 = (int *)&DAT_00001b63;
  piVar15 = (int *)&DAT_00001b63;
  local_8 = 5;
  do {
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CPicture::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar13 = FUN_009c0700(param_2);
      piVar15 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar15 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",param_2);
      }
      bVar16 = piVar15 != (int *)0x0;
    }
    bVar12 = bVar12 & bVar16;
    (**(code **)(*piVar15 + 0x38))(0);
    param_2 = (int *)((int)param_2 + 1);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(6000);
    piVar15 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (piVar15 == (int *)0x0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",6000);
    }
    bVar16 = piVar15 != (int *)0x0;
  }
  (**(code **)(*piVar15 + 0x38))(0);
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(8000);
    iVar14 = ___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",8000);
    }
    bVar17 = iVar14 != 0;
  }
  bVar2 = bVar12 & bVar16 & bVar17;
  if (bVar2 != 0) {
    FUN_009cd840(0);
    FUN_009cd770(1);
    FUN_009cdd40(0);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
    piVar15 = param_2;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(0x17a2);
    piVar15 = (int *)___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    if (piVar15 == (int *)0x0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",0x17a2);
    }
    bVar16 = piVar15 != (int *)0x0;
  }
  if (piVar15 != (int *)0x0) {
    (**(code **)(*piVar15 + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar13 = FUN_009c0700(5000);
    iVar14 = ___RTDynamicCast(uVar13,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2c] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",5000);
    }
    bVar17 = param_1[0x2c] != 0;
  }
  bVar2 = bVar2 & bVar16 & bVar17;
  if (param_1[0x2c] != 0) {
    FUN_009c5940();
  }
  if (bVar2 != 0) {
    piVar15 = (int *)(**(code **)(*param_1 + 0x20))();
    local_10 = ((*piVar15 - piVar15[2]) * 4) / 5 + DAT_00d71354 / 2;
    local_c = ((piVar15[1] - piVar15[3]) * 4) / 5 + DAT_00d71358 / 2;
    (**(code **)(*param_1 + 0x1c))(&local_10,0);
    FUN_009bfa80("AWAKE",0);
  }
  return bVar2;
}



// --- FUN_008ac0a0 @ 008ac0a0 (74 bytes) ---

undefined4 FUN_008ac0a0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x7d1U < 3) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\AwakeWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = (*(int *)(param_1 + 0x1c) != 0) + 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008ac0f0 @ 008ac0f0 (98 bytes) ---

undefined4 FUN_008ac0f0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
  iVar1 = *(int *)(iVar1 + 0xa4);
  if (((0 < iVar1) && (iVar1 < 7)) || (iVar1 == 0x11)) {
    return 2;
  }
  if ((((iVar1 < 7) || (0x10 < iVar1)) && ((iVar1 < 0x36 || (0x38 < iVar1)))) &&
     ((iVar1 < 0x3b || (0x3c < iVar1)))) {
    return 0;
  }
  return 1;
}



// --- FUN_008ac160 @ 008ac160 (144 bytes) ---

undefined4 FUN_008ac160(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(ushort *)(param_1 + 0xc4) < 0x32)) {
    uVar2 = 0;
    iVar1 = FUN_008ac0f0(param_1);
    if (iVar1 == 2) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0xc4) + '\x01');
      if (iVar1 != 0) {
        return *(undefined4 *)(iVar1 + 0xac);
      }
    }
    else {
      iVar1 = FUN_008ac0f0(param_1);
      if (iVar1 == 1) {
        iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0xc4) + '\x01');
        if (iVar1 != 0) {
          uVar2 = *(undefined4 *)(iVar1 + 0xa8);
        }
      }
    }
    return uVar2;
  }
  return 0;
}



// --- FUN_008ac1f0 @ 008ac1f0 (851 bytes) ---

void __fastcall FUN_008ac1f0(int param_1)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  char local_7;
  char local_5;
  
  local_5 = '\x01';
  local_7 = '\x01';
  if ((*(short *)(param_1 + 0xb4) == -1) || (*(short *)(param_1 + 0xb6) == -1)) {
    local_5 = '\0';
  }
  FUN_00604210();
  local_c = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
  if (local_c == 0) {
    cVar3 = FUN_006e3de0(&local_c,0xfa1,"..\\AwakeWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_c,0xfa2,"..\\AwakeWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_c,4000,"..\\AwakeWnd.cpp");
    if (cVar3 == '\0') {
      return;
    }
    FUN_009c0f00(3);
    return;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_c + 0x5c));
  piVar2 = DAT_00d7c4e4;
  if (iVar4 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar4 + 0x234);
  if ((iVar5 == 0) || ((short)(*(int *)(iVar4 + 0x238) - iVar5 >> 2) < 3)) {
    uVar6 = 0;
  }
  else {
    if ((iVar5 == 0) || ((uint)(*(int *)(iVar4 + 0x238) - iVar5 >> 2) < 3)) {
      FUN_004dd294();
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x234) + 8);
  }
  iVar5 = (**(code **)(*piVar2 + 0x134))(uVar6);
  iVar4 = local_c;
  if (iVar5 == 0) {
    return;
  }
  if ((int)(uint)*(ushort *)(local_c + 0xc4) < *(short *)(iVar5 + 0x14) * 10) {
    if ((*(short *)(local_c + 0x6e) < 1) || (*(short *)(local_c + 0x6c) < 1)) {
      local_5 = '\0';
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      if (local_5 == '\0') {
        FUN_009c2230(2);
        cVar3 = FUN_006e3de0(&local_c,4000,"..\\AwakeWnd.cpp");
        if (cVar3 != '\0') {
          uVar6 = 0;
          goto LAB_008ac422;
        }
      }
      else {
        FUN_009c2230(0);
        cVar3 = FUN_006e3de0(&local_c,4000,"..\\AwakeWnd.cpp");
        if (cVar3 != '\0') {
          uVar6 = 3;
LAB_008ac422:
          FUN_009c0f00(uVar6);
        }
      }
    }
    iVar5 = FUN_008ac160(iVar4);
    if (iVar5 < 1) {
LAB_008ac44b:
      bVar1 = false;
    }
    else {
      iVar5 = FUN_008ac160(iVar4);
      bVar1 = true;
      if ((int)(uint)*(ushort *)(iVar4 + 0xc6) < iVar5) goto LAB_008ac44b;
    }
    if (((*(int *)(param_1 + 0xc0) == 0) || (*(short *)(param_1 + 0xb8) == -1)) ||
       (cVar3 = local_7, *(short *)(param_1 + 0xba) == -1)) {
      cVar3 = '\0';
    }
    if ((*(char *)(param_1 + 0xce) == '\0') && (local_5 != '\0')) {
      if (cVar3 != '\0') {
        local_c = 0;
        cVar3 = FUN_006e3de0(&local_c,0xfa1,"..\\AwakeWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c0f00(0);
        }
        uVar6 = 0xfa2;
        goto LAB_008ac3a1;
      }
      if (!bVar1) goto LAB_008ac4f3;
      local_c = 0;
      cVar3 = FUN_006e3de0(&local_c,0xfa1,"..\\AwakeWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(0);
      }
    }
    else {
LAB_008ac4f3:
      local_c = 0;
      cVar3 = FUN_006e3de0(&local_c,0xfa1,"..\\AwakeWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(3);
      }
    }
    cVar3 = FUN_006e3de0(&local_c,0xfa2,"..\\AwakeWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
  }
  else {
    local_c = 0;
    cVar3 = FUN_006e3de0(&local_c,0xfa1,"..\\AwakeWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    cVar3 = FUN_006e3de0(&local_c,0xfa2,"..\\AwakeWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
    uVar6 = 4000;
LAB_008ac3a1:
    cVar3 = FUN_006e3de0(&local_c,uVar6,"..\\AwakeWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(0);
      return;
    }
  }
  return;
}



// --- FUN_008ac550 @ 008ac550 (168 bytes) ---

undefined4 __thiscall FUN_008ac550(int param_1,int param_2)

{
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(param_1 + 200) == '\0') {
    if (DAT_00d77558 == 0) {
      if (param_2 == 0) {
        FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\AwakeWnd.cpp",0x355);
        return 0;
      }
      if ((*(int *)(*(int *)(param_2 + 8) + 4) - 0x7d1U < 3) && (*(int *)(param_2 + 0x1c) != 0)) {
        return 1;
      }
    }
    else {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e58);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  return 0;
}



// --- FUN_008ac600 @ 008ac600 (652 bytes) ---

undefined4 __thiscall FUN_008ac600(int param_1,char param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 local_10;
  int local_8;
  
  if ((((*(short *)(param_1 + 0xb8) != -1) && (*(short *)(param_1 + 0xba) != -1)) &&
      (*(short *)(param_1 + 0xb4) != -1)) && (*(short *)(param_1 + 0xb6) != -1)) {
    FUN_00604210();
    local_8 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
    if (local_8 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_8 + 0x5c));
      if (((iVar3 != 0) && (*(int *)(param_1 + 0xa8) != 0)) &&
         ((*(int *)(param_1 + 0xc0) != 0 && (sVar2 = FUN_009c1940(), sVar2 != 0)))) {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0xc0));
        if ((iVar4 != 0) && ((*(int *)(iVar4 + 0xa4) == 0x19 || (*(int *)(iVar4 + 0xa4) == 0x233e)))
           ) {
          if (*(int *)(iVar3 + 0x1cc) == 0x30) {
            iVar3 = FUN_006e4170(0);
            if ((iVar3 == 0) || (iVar3 = FUN_006e4170(1), iVar3 == 0)) {
              return 1;
            }
            iVar3 = FUN_006e4170(1);
            iVar4 = FUN_006e4170(0);
            if (iVar3 <= iVar4) {
              return 1;
            }
            local_10 = __allshl();
            iVar3 = FUN_006e4170(0);
            iVar4 = FUN_006e4170(1);
            if (iVar3 <= iVar4) {
              do {
                bVar1 = false;
                iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x130))(iVar3);
                if (((iVar4 != 0) &&
                    ((*(uint *)(iVar4 + 0x10) & (uint)local_10) != 0 ||
                     (*(uint *)(iVar4 + 0x14) & local_10._4_4_) != 0)) &&
                   (bVar1 = true, *(ushort *)(local_8 + 0xc4) + 1 == (int)*(char *)(iVar4 + 4))) {
                  return 1;
                }
                iVar3 = iVar3 + 1;
                iVar4 = FUN_006e4170(1);
              } while (iVar3 <= iVar4);
              if (bVar1) {
                if (param_2 == '\0') {
                  return 0;
                }
                uVar5 = FUN_005f96d0(0x3e1b);
                local_10._0_4_ = 3;
                local_10._4_4_ = uVar5;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
                (**(code **)(*DAT_00d76b9c + 0x80))(2);
                return 0;
              }
            }
            if (param_2 == '\0') {
              return 0;
            }
            uVar5 = 0x3e2d;
          }
          else {
            if (param_2 == '\0') {
              return 0;
            }
            uVar5 = 0x3e1a;
          }
          uVar5 = FUN_005f96d0(uVar5);
          local_10._0_4_ = 3;
          local_10._4_4_ = uVar5;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
        }
        return 0;
      }
      return 0;
    }
  }
  return 1;
}



// --- FUN_008ac8a0 @ 008ac8a0 (281 bytes) ---

undefined4 __thiscall
FUN_008ac8a0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = param_3;
  if (2 < param_3 - 0x7d1U) {
    return 0;
  }
  param_3 = 0;
  cVar3 = FUN_006e3e40(&param_3,iVar4,"..\\AwakeWnd.cpp");
  if (cVar3 == '\0') {
    return 0;
  }
  *param_2 = 1;
  if (*(int *)(param_3 + 0x1c) == 0) {
    if (iVar4 == 0x7d1) {
      uVar5 = 0x3e2a;
    }
    else if (iVar4 == 0x7d2) {
      uVar5 = 0x3e29;
    }
    else {
      if (iVar4 != 0x7d3) {
        return 0;
      }
      uVar5 = 0x30b;
    }
    uVar5 = FUN_005f96d0(uVar5);
    FUN_005000d0(uVar5);
    return 1;
  }
  FUN_00604210();
  if (iVar4 == 0x7d1) {
    uVar1 = *(undefined2 *)(param_1 + 0xb6);
    uVar2 = *(undefined2 *)(param_1 + 0xb4);
  }
  else {
    if (iVar4 == 0x7d2) {
      iVar4 = FUN_00697b80((int)*(short *)(param_1 + 0xbc),*(undefined2 *)(param_1 + 0xb8),
                           *(undefined2 *)(param_1 + 0xba));
      goto LAB_008ac995;
    }
    if (iVar4 != 0x7d3) {
      return 0;
    }
    uVar1 = *(undefined2 *)(param_1 + 0xc6);
    uVar2 = *(undefined2 *)(param_1 + 0xc4);
  }
  iVar4 = FUN_00694510(uVar2,uVar1);
LAB_008ac995:
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
    if (param_5 != 0) {
      *(int *)(param_5 + 0x48) = iVar4;
    }
    return 1;
  }
  return 0;
}



// --- FUN_008ac9c0 @ 008ac9c0 (439 bytes) ---

undefined4 FUN_008ac9c0(uint param_1,uint param_2,short param_3)

{
  int iVar1;
  undefined1 local_38 [4];
  undefined4 *****local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11cfa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_3 == 0) {
    iVar1 = FUN_00694510(param_1,param_2);
  }
  else {
    if (param_3 != 8) {
      ExceptionList = local_10;
      return 1;
    }
    iVar1 = FUN_00694560(param_1,param_2);
  }
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x91) & 0x60) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    iVar1 = FUN_006c3f30();
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
    local_14 = local_34[0];
    if (local_20 < 0x10) {
      local_14 = local_34;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_18 = param_1 & 0xffff;
    local_14 = (undefined4 *****)(param_2 & 0xffff);
    local_1c = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    local_14 = (undefined4 *****)(int)param_3;
    local_18 = 0xf5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    local_18 = 0x10b;
    local_14 = (undefined4 *****)0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008acb80 @ 008acb80 (501 bytes) ---

undefined4 __fastcall FUN_008acb80(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_50 [32];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11d1f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e1c);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar3 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar3 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar9;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar4 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_00604210();
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x18) == 0)) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar5 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
      if ((*(byte *)(iVar3 + 0xac) & 4) == 0) {
        if (DAT_00d77560 != (int *)0x0) {
          (**(code **)(*DAT_00d77560 + 0x5c))(1);
          FUN_009ce170();
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        local_14 = FUN_00401370(0xd0);
        local_8._0_1_ = 1;
        if (local_14 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_008abb10();
        }
        local_8._0_1_ = 0;
        uVar2 = (undefined1)local_8;
        local_8._0_1_ = 0;
        if (iVar3 != 0) {
          local_18 = 0;
          local_14 = 0;
          ppppuVar6 = (undefined4 ****)local_30[0];
          if (local_1c < 0x10) {
            ppppuVar6 = local_30;
          }
          FUN_00409840(ppppuVar6);
          local_8._0_1_ = 2;
          FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
          local_8._0_1_ = 0;
          FUN_006703d0();
          uVar10 = 0;
          uVar7 = FUN_005f96d0(0x24f);
          uVar8 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar8,uVar7,uVar10);
          FUN_009ce170();
          *(undefined1 *)(iVar3 + 0xbe) = 1;
          uVar2 = (undefined1)local_8;
        }
        local_8._0_1_ = uVar2;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008acd80 @ 008acd80 (831 bytes) ---

void __thiscall FUN_008acd80(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if ((*(short *)(param_1 + 0xb4) != -1) && (*(short *)(param_1 + 0xb6) != -1)) {
    FUN_00604210();
    iVar5 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
    if ((iVar5 != 0) &&
       (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)), iVar6 != 0)) {
      iVar6 = FUN_008ac160(iVar5);
      if ((0 < iVar6) && (iVar6 = FUN_008ac160(iVar5), (int)(uint)*(ushort *)(iVar5 + 0xc6) < iVar6)
         ) {
        if ((*(int *)(param_1 + 0xc0) != 0) &&
           ((((puVar1 = (undefined2 *)(param_1 + 0xb8), *(short *)(param_1 + 0xb8) != -1 &&
              (puVar2 = (undefined2 *)(param_1 + 0xba), *(short *)(param_1 + 0xba) != -1)) &&
             (*(int *)(param_1 + 0xa8) != 0)) && (sVar4 = FUN_009c1940(), sVar4 != 0)))) {
          cVar3 = FUN_006916a0(0,*(undefined4 *)(param_1 + 0xc0),puVar1,puVar2);
          if (cVar3 == '\0') {
            cVar3 = FUN_006916a0(8,*(undefined4 *)(param_1 + 0xc0),puVar1,puVar2);
            if (cVar3 == '\0') {
              return;
            }
            *(undefined2 *)(param_1 + 0xbc) = 8;
          }
          else {
            *(undefined2 *)(param_1 + 0xbc) = 0;
          }
          iVar6 = FUN_00697b80((int)*(short *)(param_1 + 0xbc),*puVar1,*puVar2);
          if (iVar6 == 0) {
            return;
          }
          if ((*(byte *)(iVar6 + 0x91) & 0x60) != 0) {
            return;
          }
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
          if (iVar6 == 0) {
            return;
          }
          if ((*(int *)(iVar6 + 0xa4) != 0x19) && (*(int *)(iVar6 + 0xa4) != 0x233e)) {
            return;
          }
        }
        iVar6 = FUN_00694510(*(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6));
        if ((iVar6 != 0) && ((*(byte *)(iVar6 + 0x91) & 0x60) != 0)) {
          return;
        }
        iVar6 = FUN_006e4170(0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = FUN_006e4170(1);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = FUN_006e4170(1);
        iVar7 = FUN_006e4170(0);
        if (iVar6 <= iVar7) {
          return;
        }
        uVar8 = __allshl();
        iVar6 = FUN_006e4170(0);
        iVar7 = FUN_006e4170(1);
        if (iVar7 < iVar6) {
          return;
        }
        while ((iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x130))(iVar6),
               (*(uint *)(iVar7 + 0x10) & (uint)uVar8) == 0 &&
               (*(uint *)(iVar7 + 0x14) & (uint)((ulonglong)uVar8 >> 0x20)) == 0 ||
               (*(ushort *)(iVar5 + 0xc4) + 1 != (int)*(char *)(iVar7 + 4)))) {
          iVar6 = iVar6 + 1;
          iVar7 = FUN_006e4170(1);
          if (iVar7 < iVar6) {
            return;
          }
        }
        if (((char)param_2 != '\0') && (cVar3 = FUN_008acb80(), cVar3 != '\0')) {
          return;
        }
      }
      FUN_006343a0(0x4b,0,*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6),
                   *(undefined2 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xba),
                   *(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6),
                   *(undefined2 *)(param_1 + 0xbc));
      param_2 = 0;
      cVar3 = FUN_006e3de0(&param_2,0xfa1,"..\\AwakeWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(3);
      }
      cVar3 = FUN_006e3de0(&param_2,0xfa2,"..\\AwakeWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(3);
      }
      *(undefined1 *)(param_1 + 200) = 1;
    }
  }
  return;
}



// --- FUN_008ad0d0 @ 008ad0d0 (55 bytes) ---

void __thiscall FUN_008ad0d0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(0x103);
    if (iVar1 == 0) {
      return;
    }
    FUN_008acd80(1);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008ad110 @ 008ad110 (55 bytes) ---

void __thiscall FUN_008ad110(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(0x103);
    if (iVar1 == 0) {
      return;
    }
    FUN_008acd80(0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008ad150 @ 008ad150 (603 bytes) ---

undefined4 __thiscall FUN_008ad150(int *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\AwakeWnd.cpp",0x171);
  }
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar2 < 0xfa3) {
    if (uVar2 != 0xfa2) {
      if (uVar2 == 4000) {
        FUN_008abc40();
        return 1;
      }
      if (uVar2 != 0xfa1) {
        return 1;
      }
      FUN_00604210();
      iVar3 = FUN_00694510((short)param_1[0x2d],*(undefined2 *)((int)param_1 + 0xb6));
      if (iVar3 == 0) {
        return 1;
      }
      FUN_008acd80(1);
      return 1;
    }
    if (param_1[0x2a] == 0) {
      return 1;
    }
    if (param_1[0x29] == 0) {
      return 1;
    }
    FUN_00604210();
    iVar3 = FUN_00694510((short)param_1[0x2d],*(undefined2 *)((int)param_1 + 0xb6));
    if (iVar3 == 0) {
      return 1;
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = *DAT_00d7c4e4;
    uVar5 = FUN_006e4170(2);
    iVar4 = (**(code **)(iVar4 + 0x134))(uVar5);
    if (iVar4 == 0) {
      return 1;
    }
    (**(code **)(*DAT_00d76b9c + 8))(0x104);
    sVar1 = *(short *)(iVar4 + 0x14);
    local_28 = FUN_009c1940();
    local_28 = local_28 & 0xffff;
    local_2c = sVar1 * 10;
    local_30 = 0x1a7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x104,&local_30);
    local_10 = (uint)*(ushort *)(iVar3 + 0xc4);
    local_14 = 0x1a8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x104,&local_14);
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
    local_c = *piVar6 + 0x1b;
    iVar3 = *(int *)(*(int *)(DAT_00d77558 + 4) + 8);
    local_1c = 0x48;
    local_8 = (*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x18)) + -0x46 + piVar6[3];
    puVar7 = &local_1c;
    local_18 = &local_c;
    uVar5 = 0x104;
  }
  else {
    if (uVar2 != 9000) {
      if (uVar2 != 0x2332) {
        return 1;
      }
      local_3c = 0xd8;
      local_38 = 0x103;
      local_34 = 0x3e2b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_3c);
      return 1;
    }
    puVar7 = &local_24;
    local_24 = 0x3ea;
    local_20 = 1;
    uVar5 = 0x103;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar7);
  return 1;
}



// --- FUN_008ad3b0 @ 008ad3b0 (7243 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ad3b0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  float fVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  char cVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  undefined1 *puVar19;
  int *piVar20;
  uint uVar21;
  undefined2 in_FPUControlWord;
  undefined4 uVar22;
  TypeDescriptor *pTVar23;
  TypeDescriptor *pTVar24;
  undefined4 uVar25;
  undefined1 local_e8 [4];
  uint local_e4;
  uint local_d0;
  undefined1 local_cc [4];
  uint local_c8;
  undefined4 local_b8;
  uint local_b4;
  undefined1 local_b0 [4];
  uint local_ac;
  int local_9c;
  uint local_98;
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [4];
  uint *local_74;
  uint *local_70;
  undefined4 local_6c;
  uint *local_64;
  uint *local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined8 local_4c;
  uint local_44;
  uint local_40;
  float local_3c;
  undefined8 local_38;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11d83;
  local_10 = ExceptionList;
  piVar17 = (int *)0x0;
  bVar3 = false;
  local_58 = 0;
  if ((*(short *)(param_1 + 0xb4) == -1) || (*(short *)(param_1 + 0xb6) == -1)) {
    bVar3 = true;
  }
  local_24 = param_1;
  if ((*(int *)(param_1 + 0xa4) != 0) && (!bVar3)) {
    ExceptionList = &local_10;
    FUN_00604210();
    iVar10 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
    local_2c = iVar10;
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar10 + 0x5c));
    uVar21 = 0;
    local_30 = (int *)0x0;
    local_3c = 0.0;
    local_4c._4_4_ = (undefined4 *)0x0;
    local_1c = 0;
    local_18._4_4_ = (int *)(**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar10 + 0x96));
    if (local_18._4_4_ != (int *)0x0) {
      local_28 = (int *)(iVar10 + 0x98);
      do {
        if (*(short *)(iVar10 + 0x98) == 0) {
          uVar21 = uVar21 + 6;
          local_28 = (int *)((int)local_28 + 0xc);
          iVar12 = (int)local_18._4_4_;
        }
        else {
          iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x24))((short)*local_28);
        }
        if (iVar12 != 0) {
          local_30 = (int *)((int)local_30 + *(int *)(iVar12 + 0x88));
          local_3c = (float)((int)local_3c + *(int *)(iVar12 + 0x8c));
          local_4c._4_4_ = (undefined4 *)((int)local_4c._4_4_ + *(int *)(iVar12 + 0x80));
          local_1c = local_1c + *(int *)(iVar12 + 0x84);
        }
        local_28 = (int *)((int)local_28 + 2);
        uVar21 = uVar21 + 1;
      } while (uVar21 < 6);
    }
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar10 + 0xc4) + '\x01');
    local_40 = (uint)(ushort)(*(short *)(iVar12 + 0xa4) * 10);
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar10 + 0xc4) + '\x01');
    local_44 = (uint)(ushort)(*(short *)(iVar12 + 0xa6) * 10);
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar10 + 0xc4) + '\x01');
    local_38 = (ulonglong)CONCAT24(*(short *)(iVar12 + 0xa0) * 10,(int)local_38);
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar10 + 0xc4) + '\x01');
    local_18 = (ulonglong)CONCAT24(*(short *)(iVar12 + 0xa2) * 10,(int)local_18);
    local_20 = (int *)(*(ushort *)(iVar10 + 0xc4) / 10);
    local_28 = (int *)0x0;
    piVar17 = (int *)0x0;
    do {
      if (*(int *)(local_24 + 4) == 0) {
        if (piVar17 != (int *)0x0) goto LAB_008ad811;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CPicture::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(&DAT_00001b63 + (int)local_28);
        piVar17 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        if (piVar17 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",&DAT_00001b63 + (int)local_28);
        }
        else {
LAB_008ad811:
          if ((int)local_28 < (int)((uint)local_20 & 0xffff)) {
            uVar9 = 1;
          }
          else {
            if (piVar17 == (int *)0x0) goto LAB_008ad82d;
            uVar9 = 0;
          }
          (**(code **)(*piVar17 + 0x38))(uVar9);
        }
      }
LAB_008ad82d:
      local_28 = (int *)((int)local_28 + 1);
    } while ((int)local_28 < 5);
    piVar20 = (int *)0x0;
    local_20 = (int *)0x0;
    local_28 = piVar17;
    if (*(int *)(local_24 + 4) != 0) {
      uVar25 = 0;
      pTVar24 = &CText::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(0x17ac);
      piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      local_20 = piVar20;
      if (piVar20 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",0x17ac);
      }
      else {
        (**(code **)(*piVar20 + 0x38))(0);
      }
    }
    if (*(int *)(local_24 + 4) == 0) {
      if (local_28 != (int *)0x0) goto LAB_008ad8e0;
    }
    else {
      uVar25 = 0;
      pTVar24 = &CPicture::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(6000);
      local_28 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      if (local_28 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",6000);
      }
      else {
LAB_008ad8e0:
        (**(code **)(*local_28 + 0x38))(1);
      }
    }
    iVar12 = *(int *)(iVar11 + 0xa4);
    if (((iVar12 < 1) || (6 < iVar12)) && (iVar12 != 0x11)) {
      if ((((6 < iVar12) && (iVar12 < 0x11)) || ((0x35 < iVar12 && (iVar12 < 0x39)))) ||
         ((0x3a < iVar12 && (iVar12 < 0x3d)))) {
        iVar12 = FUN_00b3d560();
        if (iVar12 == 0) {
          iVar10 = FUN_00b3d580();
          if (iVar10 != 0) {
            FUN_006d6e20(&local_20,0xbea,"..\\AwakeWnd.cpp");
            if (local_20 != (int *)0x0) {
              FUN_006d36d0();
              local_58 = 1;
            }
            local_30 = (int *)((float)local_1c * _DAT_00c48178 + _DAT_00c4688c);
            iVar10 = FUN_00b3d580();
            fVar4 = (float)iVar10;
            if (iVar10 < 0) {
              fVar4 = fVar4 + _DAT_00c48174;
            }
            local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
            local_4c._4_4_ = (undefined4 *)(uint)*(ushort *)(local_2c + 200);
            local_4c = (longlong)
                       ROUND(fVar4 * (float)(int)local_4c._4_4_ * (float)local_30 * _DAT_00c47de0);
            FUN_00b3d580();
            fVar13 = (float)FUN_00b3d580();
            fVar4 = (float)(int)fVar13;
            if ((int)fVar13 < 0) {
              fVar4 = fVar4 + _DAT_00c48174;
            }
            local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
            local_38._0_4_ =
                 (int)(longlong)
                      ROUND(fVar4 * (float)(int)((uint)*(ushort *)(local_2c + 200) +
                                                (int)local_38._4_2_) * (float)local_30 *
                            _DAT_00c47de0);
            local_38._4_4_ = (int)local_38;
            local_4c._4_4_ = (undefined4 *)fVar13;
            iVar10 = FUN_00b3d580();
            iVar10 = iVar10 - local_38._4_4_;
            iVar12 = FUN_00b3d580();
            local_38 = CONCAT44(iVar12,(int)local_38);
            fVar4 = (float)iVar12;
            if (iVar12 < 0) {
              fVar4 = fVar4 + _DAT_00c48174;
            }
            local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
            local_18._0_4_ =
                 (int)(longlong)
                      ROUND(fVar4 * (float)(int)((uint)*(ushort *)(local_2c + 200) +
                                                (int)local_18._4_2_) * (float)local_30 *
                            _DAT_00c47de0);
            local_18 = CONCAT44((int)local_18,(int)local_18);
            iVar12 = FUN_00b3d580();
            local_38 = CONCAT44(iVar12 - (int)local_18._4_4_,(int)local_38);
            FUN_006d6e20(&local_20,0x177a,"..\\AwakeWnd.cpp");
            if (local_20 != (int *)0x0) {
              local_18 = CONCAT44(*local_20 + 0x48,(int)local_18);
              uVar25 = 1;
              uVar9 = DAT_00d44290;
              uVar22 = FUN_004fea80();
              (*(code *)*local_18._4_4_)(uVar22,uVar9,uVar25);
            }
            FUN_006d6e20(&local_20,0x1784,"..\\AwakeWnd.cpp");
            piVar20 = local_20;
            if (local_20 != (int *)0x0) {
              local_18 = CONCAT44(*local_20 + 0x48,(int)local_18);
              uVar9 = FUN_004fea80("%ld~%ld",iVar10,local_38._4_4_,DAT_00d44290,1);
              goto LAB_008ae2c6;
            }
          }
        }
        else {
          if (*(int *)(local_24 + 4) == 0) {
LAB_008ade8d:
            if (piVar20 != (int *)0x0) goto LAB_008ade91;
          }
          else {
            uVar25 = 0;
            pTVar24 = &CText::RTTI_Type_Descriptor;
            pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar9 = FUN_009c0700(0xbea);
            piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
            local_20 = piVar20;
            if (piVar20 == (int *)0x0) {
              FUN_009bfc70("..\\AwakeWnd.cpp",0xbea);
              goto LAB_008ade8d;
            }
LAB_008ade91:
            FUN_006d36d0();
            local_58 = 1;
          }
          local_30 = (int *)((float)(int)local_4c._4_4_ * _DAT_00c48178 + _DAT_00c4688c);
          iVar12 = FUN_00b3d560();
          fVar4 = (float)iVar12;
          if (iVar12 < 0) {
            fVar4 = fVar4 + _DAT_00c48174;
          }
          local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
          local_4c._4_4_ = (undefined4 *)(uint)*(ushort *)(iVar10 + 200);
          local_4c._0_4_ =
               (undefined4 *)
               (longlong)ROUND(fVar4 * (float)(int)local_4c._4_4_ * (float)local_30 * _DAT_00c47de0)
          ;
          local_4c._4_4_ = (undefined4 *)local_4c;
          iVar12 = FUN_00b3d560();
          local_4c._4_4_ = (undefined4 *)(iVar12 - (int)local_4c._4_4_);
          iVar12 = FUN_00b3d560();
          fVar4 = (float)iVar12;
          if (iVar12 < 0) {
            fVar4 = fVar4 + _DAT_00c48174;
          }
          local_1c._0_2_ = (undefined2)iVar12;
          local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
          local_38._0_4_ =
               (int)(longlong)
                    ROUND(fVar4 * (float)(int)((uint)*(ushort *)(iVar10 + 200) + (int)local_38._4_2_
                                              ) * (float)local_30 * _DAT_00c47de0);
          local_38._4_4_ = (int)local_38;
          iVar12 = FUN_00b3d560();
          local_38 = CONCAT44(iVar12 - local_38._4_4_,(int)local_38);
          iVar12 = FUN_00b3d560();
          fVar4 = (float)iVar12;
          if (iVar12 < 0) {
            fVar4 = fVar4 + _DAT_00c48174;
          }
          local_1c._0_2_ = (undefined2)iVar12;
          local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
          local_18._0_4_ =
               (int)(longlong)
                    ROUND(fVar4 * (float)(int)((uint)*(ushort *)(iVar10 + 200) + (int)local_18._4_2_
                                              ) * (float)local_30 * _DAT_00c47de0);
          local_18 = CONCAT44((int)local_18,(int)local_18);
          iVar10 = FUN_00b3d560();
          iVar10 = iVar10 - (int)local_18._4_4_;
          if (*(int *)(local_24 + 4) == 0) {
LAB_008ae021:
            if (piVar20 != (int *)0x0) goto LAB_008ae025;
          }
          else {
            uVar25 = 0;
            pTVar24 = &CText::RTTI_Type_Descriptor;
            pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar9 = FUN_009c0700(0x177a);
            piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
            local_20 = piVar20;
            if (piVar20 == (int *)0x0) {
              FUN_009bfc70("..\\AwakeWnd.cpp",0x177a);
              goto LAB_008ae021;
            }
LAB_008ae025:
            local_18 = CONCAT44(*piVar20 + 0x48,(int)local_18);
            uVar25 = 1;
            uVar9 = DAT_00d44290;
            uVar22 = FUN_004fea80();
            (*(code *)*local_18._4_4_)(uVar22,uVar9,uVar25);
          }
          if (*(int *)(local_24 + 4) == 0) {
LAB_008ae096:
            if (piVar20 == (int *)0x0) goto LAB_008ae2d0;
          }
          else {
            uVar25 = 0;
            pTVar24 = &CText::RTTI_Type_Descriptor;
            pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar9 = FUN_009c0700(0x1784);
            piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
            local_20 = piVar20;
            if (piVar20 == (int *)0x0) {
              FUN_009bfc70("..\\AwakeWnd.cpp",0x1784);
              goto LAB_008ae096;
            }
          }
          local_18 = CONCAT44(*piVar20 + 0x48,(int)local_18);
          uVar9 = FUN_004fea80("%ld~%ld",(int)(local_38 >> 0x20),iVar10,DAT_00d44290,1);
LAB_008ae2c6:
          (*(code *)*local_18._4_4_)(uVar9);
        }
LAB_008ae2d0:
        iVar10 = FUN_00b3d5c0();
        if (iVar10 != 0) {
          if (*(int *)(local_24 + 4) == 0) {
LAB_008ae325:
            if (piVar20 != (int *)0x0) goto LAB_008ae329;
          }
          else {
            uVar25 = 0;
            pTVar24 = &CText::RTTI_Type_Descriptor;
            pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar9 = FUN_009c0700(0xbf4);
            piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
            local_20 = piVar20;
            if (piVar20 == (int *)0x0) {
              FUN_009bfc70("..\\AwakeWnd.cpp",0xbf4);
              goto LAB_008ae325;
            }
LAB_008ae329:
            FUN_006d36d0();
            local_58 = local_58 + 1;
          }
          local_3c = (float)(int)local_3c * _DAT_00c48178 + _DAT_00c4688c;
          iVar10 = FUN_00b3d5c0();
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + _DAT_00c48174;
          }
          local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
          local_18._4_4_ = (int *)(uint)*(ushort *)(local_2c + 200);
          local_18._0_4_ =
               (int)(longlong)ROUND(fVar4 * (float)(int)local_18._4_4_ * local_3c * _DAT_00c47de0);
          local_18._4_4_ = (int *)(int)local_18;
          FUN_00b3d5c0();
          iVar10 = FUN_00b3d5c0();
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + _DAT_00c48174;
          }
          local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
          local_18._0_4_ =
               (int)(longlong)
                    ROUND(fVar4 * (float)(int)((uint)*(ushort *)(local_2c + 200) +
                                              (int)(short)local_40) * local_3c * _DAT_00c47de0);
          local_18._4_4_ = (int *)(int)local_18;
          iVar10 = FUN_00b3d5c0();
          local_40 = iVar10 - (int)local_18._4_4_;
          iVar10 = FUN_00b3d5c0();
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + _DAT_00c48174;
          }
          local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
          local_18._0_4_ =
               (int)(longlong)
                    ROUND(fVar4 * (float)(int)((uint)*(ushort *)(local_2c + 200) +
                                              (int)(short)local_44) * local_3c * _DAT_00c47de0);
          local_18 = CONCAT44((int)local_18,(int)local_18);
          iVar10 = FUN_00b3d5c0();
          local_38 = CONCAT44(iVar10 - (int)local_18._4_4_,(int)local_38);
          if (*(int *)(local_24 + 4) == 0) {
LAB_008ae4bc:
            if (piVar20 != (int *)0x0) goto LAB_008ae4c0;
          }
          else {
            uVar25 = 0;
            pTVar24 = &CText::RTTI_Type_Descriptor;
            pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar9 = FUN_009c0700(0x178e);
            piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
            local_20 = piVar20;
            if (piVar20 == (int *)0x0) {
              FUN_009bfc70("..\\AwakeWnd.cpp",0x178e);
              goto LAB_008ae4bc;
            }
LAB_008ae4c0:
            uVar25 = 1;
            local_18 = CONCAT44(*piVar20 + 0x48,(int)local_18);
            uVar9 = DAT_00d44290;
            uVar22 = FUN_004fea80();
            (*(code *)*local_18._4_4_)(uVar22,uVar9,uVar25);
          }
          if (*(int *)(local_24 + 4) == 0) {
LAB_008ae52f:
            if (piVar20 == (int *)0x0) goto LAB_008ae55d;
          }
          else {
            uVar25 = 0;
            pTVar24 = &CText::RTTI_Type_Descriptor;
            pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar9 = FUN_009c0700(0x1798);
            piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
            local_20 = piVar20;
            if (piVar20 == (int *)0x0) {
              FUN_009bfc70("..\\AwakeWnd.cpp",0x1798);
              goto LAB_008ae52f;
            }
          }
          goto LAB_008ae544;
        }
      }
    }
    else {
      iVar12 = FUN_00b3d5a0();
      if (iVar12 != 0) {
        if (*(int *)(local_24 + 4) == 0) {
LAB_008ad95a:
          if (piVar20 != (int *)0x0) goto LAB_008ad95e;
        }
        else {
          uVar25 = 0;
          pTVar24 = &CText::RTTI_Type_Descriptor;
          pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar22 = 0;
          uVar9 = FUN_009c0700(0xbea);
          piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
          local_20 = piVar20;
          if (piVar20 == (int *)0x0) {
            FUN_009bfc70("..\\AwakeWnd.cpp",0xbea);
            goto LAB_008ad95a;
          }
LAB_008ad95e:
          FUN_006d36d0();
          local_58 = 1;
        }
        local_4c._4_4_ = (undefined4 *)((float)(int)local_30 * _DAT_00c48178 + _DAT_00c4688c);
        iVar12 = FUN_00b3d5a0();
        fVar4 = (float)iVar12;
        if (iVar12 < 0) {
          fVar4 = fVar4 + _DAT_00c48174;
        }
        local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
        local_18._4_4_ = (int *)(uint)*(ushort *)(iVar10 + 200);
        local_18._0_4_ =
             (int)(longlong)
                  ROUND(fVar4 * (float)(int)local_18._4_4_ * (float)local_4c._4_4_ * _DAT_00c47de0);
        local_18._4_4_ = (int *)(int)local_18;
        iVar12 = FUN_00b3d5a0();
        local_38 = CONCAT44(iVar12 - (int)local_18._4_4_,(int)local_38);
        iVar12 = FUN_00b3d5a0();
        fVar4 = (float)iVar12;
        if (iVar12 < 0) {
          fVar4 = fVar4 + _DAT_00c48174;
        }
        local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
        local_18._0_4_ =
             (int)(longlong)
                  ROUND(fVar4 * (float)(int)((uint)*(ushort *)(iVar10 + 200) + (int)(short)local_40)
                        * (float)local_4c._4_4_ * _DAT_00c47de0);
        local_18._4_4_ = (int *)(int)local_18;
        iVar12 = FUN_00b3d5a0();
        local_3c = (float)(iVar12 - (int)local_18._4_4_);
        iVar12 = FUN_00b3d5a0();
        fVar4 = (float)iVar12;
        if (iVar12 < 0) {
          fVar4 = fVar4 + _DAT_00c48174;
        }
        local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
        local_18._0_4_ =
             (int)(longlong)
                  ROUND(fVar4 * (float)(int)((uint)*(ushort *)(iVar10 + 200) + (int)(short)local_44)
                        * (float)local_4c._4_4_ * _DAT_00c47de0);
        local_18 = CONCAT44((int)local_18,(int)local_18);
        iVar10 = FUN_00b3d5a0();
        iVar10 = iVar10 - (int)local_18._4_4_;
        if (*(int *)(local_24 + 4) == 0) {
LAB_008adaee:
          if (piVar20 != (int *)0x0) goto LAB_008adaf2;
        }
        else {
          uVar25 = 0;
          pTVar24 = &CText::RTTI_Type_Descriptor;
          pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar22 = 0;
          uVar9 = FUN_009c0700(0x177a);
          piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
          local_20 = piVar20;
          if (piVar20 == (int *)0x0) {
            FUN_009bfc70("..\\AwakeWnd.cpp",0x177a);
            goto LAB_008adaee;
          }
LAB_008adaf2:
          uVar25 = 1;
          local_18 = CONCAT44(*piVar20 + 0x48,(int)local_18);
          uVar9 = DAT_00d44290;
          uVar22 = FUN_004fea80();
          (*(code *)*local_18._4_4_)(uVar22,uVar9,uVar25);
        }
        if (*(int *)(local_24 + 4) == 0) {
LAB_008adb64:
          if (piVar20 == (int *)0x0) goto LAB_008adb95;
        }
        else {
          uVar25 = 0;
          pTVar24 = &CText::RTTI_Type_Descriptor;
          pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar22 = 0;
          uVar9 = FUN_009c0700(0x1784);
          piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
          local_20 = piVar20;
          if (piVar20 == (int *)0x0) {
            FUN_009bfc70("..\\AwakeWnd.cpp",0x1784);
            goto LAB_008adb64;
          }
        }
        local_18 = CONCAT44(*piVar20 + 0x48,(int)local_18);
        uVar9 = FUN_004fea80("%ld~%ld",local_3c,iVar10,DAT_00d44290,1);
        (*(code *)*local_18._4_4_)(uVar9);
      }
LAB_008adb95:
      iVar10 = FUN_00b3d5e0();
      if (iVar10 == 0) goto LAB_008ae55d;
      if (*(int *)(local_24 + 4) == 0) {
LAB_008adbea:
        if (piVar20 != (int *)0x0) goto LAB_008adbee;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0xbf4);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0xbf4);
          goto LAB_008adbea;
        }
LAB_008adbee:
        FUN_006d36d0();
        local_58 = local_58 + 1;
      }
      local_4c._4_4_ = (undefined4 *)((float)(int)local_30 * _DAT_00c48178 + _DAT_00c4688c);
      iVar10 = FUN_00b3d5e0();
      fVar4 = (float)iVar10;
      if (iVar10 < 0) {
        fVar4 = fVar4 + _DAT_00c48174;
      }
      local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
      local_18._4_4_ = (int *)(uint)*(ushort *)(local_2c + 200);
      local_18._0_4_ =
           (int)(longlong)
                ROUND(fVar4 * (float)(int)local_18._4_4_ * (float)local_4c._4_4_ * _DAT_00c47de0);
      local_18._4_4_ = (int *)(int)local_18;
      FUN_00b3d5e0();
      iVar10 = FUN_00b3d5e0();
      fVar4 = (float)iVar10;
      if (iVar10 < 0) {
        fVar4 = fVar4 + _DAT_00c48174;
      }
      local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
      local_18._0_4_ =
           (int)(longlong)
                ROUND(fVar4 * (float)(int)((uint)*(ushort *)(local_2c + 200) + (int)(short)local_40)
                      * (float)local_4c._4_4_ * _DAT_00c47de0);
      local_18._4_4_ = (int *)(int)local_18;
      iVar10 = FUN_00b3d5e0();
      local_40 = iVar10 - (int)local_18._4_4_;
      iVar10 = FUN_00b3d5e0();
      fVar4 = (float)iVar10;
      if (iVar10 < 0) {
        fVar4 = fVar4 + _DAT_00c48174;
      }
      local_1c = CONCAT22(in_FPUControlWord,(undefined2)local_1c);
      local_18._0_4_ =
           (int)(longlong)
                ROUND(fVar4 * (float)(int)((uint)*(ushort *)(local_2c + 200) + (int)(short)local_44)
                      * (float)local_4c._4_4_ * _DAT_00c47de0);
      local_18 = CONCAT44((int)local_18,(int)local_18);
      iVar10 = FUN_00b3d5e0();
      local_38 = CONCAT44(iVar10 - (int)local_18._4_4_,(int)local_38);
      if (*(int *)(local_24 + 4) == 0) {
LAB_008add81:
        if (piVar20 != (int *)0x0) goto LAB_008add85;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x178e);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0x178e);
          goto LAB_008add81;
        }
LAB_008add85:
        uVar25 = 1;
        local_18 = CONCAT44(*piVar20 + 0x48,(int)local_18);
        uVar9 = DAT_00d44290;
        uVar22 = FUN_004fea80();
        (*(code *)*local_18._4_4_)(uVar22,uVar9,uVar25);
      }
      if (*(int *)(local_24 + 4) != 0) {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x1798);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 != (int *)0x0) goto LAB_008ae544;
        FUN_009bfc70("..\\AwakeWnd.cpp",0x1798);
      }
      if (piVar20 != (int *)0x0) {
LAB_008ae544:
        uVar25 = 1;
        iVar10 = *piVar20;
        uVar9 = DAT_00d44290;
        uVar22 = FUN_004fea80("%ld~%ld");
        (**(code **)(iVar10 + 0x48))(uVar22,uVar9,uVar25);
      }
    }
LAB_008ae55d:
    if (*(int *)(local_24 + 4) != 0) {
      uVar25 = 0;
      pTVar24 = &CProgressBar::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(8000);
      iVar10 = ___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      if (iVar10 == 0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",8000);
      }
      else {
        FUN_009cd840(0);
        iVar10 = FUN_008ac160(local_2c);
        if (iVar10 == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = FUN_008ac160(local_2c);
        }
        FUN_009cd770(uVar9);
        iVar10 = FUN_008ac160(local_2c);
        if (iVar10 == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = *(undefined2 *)(local_2c + 0xc6);
        }
        FUN_009cdd40(uVar8);
      }
    }
    iVar10 = local_24;
    if (*(int *)(local_24 + 4) == 0) {
LAB_008ae650:
      if (piVar20 != (int *)0x0) goto LAB_008ae654;
    }
    else {
      uVar25 = 0;
      pTVar24 = &CText::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(0x17a2);
      piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      local_20 = piVar20;
      if (piVar20 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",0x17a2);
        goto LAB_008ae650;
      }
LAB_008ae654:
      (**(code **)(*piVar20 + 0x38))(1);
      iVar12 = FUN_008ac160(local_2c);
      local_38 = CONCAT44(iVar12,(int)local_38);
      if (iVar12 == 0) {
        (**(code **)(*piVar20 + 0x38))(0);
      }
      else {
        local_18 = (ulonglong)CONCAT24(*(ushort *)(local_2c + 0xc6),(int)local_18);
        uVar6 = local_18;
        iVar10 = *piVar20;
        local_18._4_4_ = (int *)(uint)*(ushort *)(local_2c + 0xc6);
        fVar4 = (float)(int)local_18._4_4_;
        local_18 = uVar6;
        FUN_004fea80("%.2f%%",(double)((fVar4 * _DAT_00c49f78) / (float)iVar12),DAT_00d44290,1);
        (**(code **)(iVar10 + 0x48))();
        iVar10 = local_24;
      }
    }
    if ((ushort)local_58 < 2) {
      if (*(int *)(iVar10 + 4) == 0) {
LAB_008ae710:
        if (piVar20 != (int *)0x0) goto LAB_008ae714;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0xbf4);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0xbf4);
          goto LAB_008ae710;
        }
LAB_008ae714:
        (**(code **)(*piVar20 + 0x38))(0);
      }
      if (*(int *)(iVar10 + 4) == 0) {
LAB_008ae762:
        if (piVar20 != (int *)0x0) goto LAB_008ae766;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x178e);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0x178e);
          goto LAB_008ae762;
        }
LAB_008ae766:
        (**(code **)(*piVar20 + 0x38))(0);
      }
      if (*(int *)(iVar10 + 4) == 0) {
LAB_008ae7b4:
        if (piVar20 != (int *)0x0) goto LAB_008ae7b8;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x1798);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0x1798);
          goto LAB_008ae7b4;
        }
LAB_008ae7b8:
        (**(code **)(*piVar20 + 0x38))(0);
      }
      if (*(int *)(iVar10 + 4) == 0) {
        piVar17 = local_28;
        if (local_28 == (int *)0x0) goto LAB_008ae94b;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CPicture::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x177c);
        piVar17 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        if (piVar17 == (int *)0x0) goto LAB_008ae925;
      }
      uVar9 = 0;
    }
    else {
      if (*(int *)(iVar10 + 4) == 0) {
LAB_008ae846:
        if (piVar20 != (int *)0x0) goto LAB_008ae84a;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0xbf4);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0xbf4);
          goto LAB_008ae846;
        }
LAB_008ae84a:
        (**(code **)(*piVar20 + 0x38))(1);
      }
      if (*(int *)(iVar10 + 4) == 0) {
LAB_008ae898:
        if (piVar20 != (int *)0x0) goto LAB_008ae89c;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x178e);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0x178e);
          goto LAB_008ae898;
        }
LAB_008ae89c:
        (**(code **)(*piVar20 + 0x38))(1);
      }
      if (*(int *)(iVar10 + 4) == 0) {
LAB_008ae8ea:
        if (piVar20 != (int *)0x0) goto LAB_008ae8ee;
      }
      else {
        uVar25 = 0;
        pTVar24 = &CText::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x1798);
        piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        local_20 = piVar20;
        if (piVar20 == (int *)0x0) {
          FUN_009bfc70("..\\AwakeWnd.cpp",0x1798);
          goto LAB_008ae8ea;
        }
LAB_008ae8ee:
        (**(code **)(*piVar20 + 0x38))(1);
      }
      if (*(int *)(iVar10 + 4) != 0) {
        uVar25 = 0;
        pTVar24 = &CPicture::RTTI_Type_Descriptor;
        pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar9 = FUN_009c0700(0x177c);
        piVar17 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
        if (piVar17 != (int *)0x0) goto LAB_008ae940;
LAB_008ae925:
        FUN_009bfc70("..\\AwakeWnd.cpp",0x177c);
        goto LAB_008ae94b;
      }
      piVar17 = local_28;
      if (local_28 == (int *)0x0) goto LAB_008ae94b;
LAB_008ae940:
      uVar9 = 1;
    }
    (**(code **)(*piVar17 + 0x38))(uVar9);
LAB_008ae94b:
    local_30 = (int *)0x0;
    if (*(int *)(local_24 + 4) != 0) {
      uVar25 = 0;
      pTVar24 = &CEdit::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(5000);
      local_30 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      if (local_30 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",5000);
      }
      else {
        (**(code **)(*local_30 + 0x38))(1);
      }
    }
    if (*(int *)(local_24 + 4) != 0) {
      uVar25 = 0;
      pTVar24 = &CEdit::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(5000);
      local_30 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      if (local_30 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",5000);
      }
    }
    FUN_009c5940();
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e32);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      pcVar15 = (char *)(iVar10 + 4);
    }
    else {
      pcVar15 = *(char **)(iVar10 + 4);
    }
    local_98 = 0xf;
    local_9c = 0;
    local_ac = local_ac & 0xffffff00;
    local_18 = CONCAT44(pcVar15 + 1,(int)local_18);
    pcVar14 = pcVar15;
    do {
      cVar7 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar7 != '\0');
    FUN_004096a0(pcVar15,(int)pcVar14 - (int)(pcVar15 + 1));
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    FUN_009c9580(local_b0,0xffff,0,0);
    FUN_004096a0(&DAT_00c4f132,0);
    if (((*(int *)(iVar11 + 0x1cc) == 0x30) && (iVar10 = *(int *)(iVar11 + 0x234), iVar10 != 0)) &&
       (2 < (short)(*(int *)(iVar11 + 0x238) - iVar10 >> 2))) {
      if ((iVar10 == 0) || ((uint)(*(int *)(iVar11 + 0x238) - iVar10 >> 2) < 3)) {
        FUN_004dd294();
      }
      piVar17 = DAT_00d7c4e4;
      iVar10 = *(int *)(iVar11 + 0x234);
      if (*(int *)(iVar10 + 8) != 0) {
        if ((iVar10 == 0) || ((short)(*(int *)(iVar11 + 0x238) - iVar10 >> 2) < 3)) {
          uVar9 = 0;
        }
        else {
          if ((iVar10 == 0) || ((uint)(*(int *)(iVar11 + 0x238) - iVar10 >> 2) < 3)) {
            FUN_004dd294();
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar11 + 0x234) + 8);
        }
        iVar10 = (**(code **)(*piVar17 + 0x134))(uVar9);
        if (iVar10 != 0) {
          FUN_008b0320(local_54);
          local_8._0_1_ = 1;
          local_28 = (int *)0x0;
          while( true ) {
            puVar5 = local_50;
            if (local_50 == (undefined4 *)0x0) {
              uVar21 = 0;
            }
            else {
              uVar21 = (int)(undefined4 *)local_4c - (int)local_50 >> 2;
            }
            uVar16 = (uint)local_28 & 0xffff;
            if (uVar21 <= uVar16) break;
            local_18 = CONCAT44(DAT_00d7c4e4,(int)local_18);
            if ((local_50 == (undefined4 *)0x0) ||
               ((uint)((int)(undefined4 *)local_4c - (int)local_50 >> 2) <= uVar16)) {
              FUN_006f2580();
              return;
            }
            if ((undefined4 *)local_4c < local_50) {
              FUN_004dd294();
            }
            puVar2 = puVar5 + uVar16;
            local_38 = CONCAT44(puVar5,local_54);
            if (((undefined4 *)local_4c < puVar2) || (puVar2 < puVar5)) {
              FUN_004dd294();
            }
            if (*(undefined4 **)((int)local_38 + 8) <= puVar2) {
              FUN_004dd294();
            }
            iVar10 = (**(code **)(*local_18._4_4_ + 0x34))(*puVar2);
            if (iVar10 != 0) {
              FUN_005ec360();
              cVar7 = FUN_005ec040(4);
              if (cVar7 == '\0') {
                FUN_009a38c0(local_e8,iVar10,1,0);
                local_8._0_1_ = 3;
                FUN_009a38c0(local_cc,iVar10,0,0);
                local_8._0_1_ = 4;
                FUN_006e4370();
                local_8._0_1_ = 5;
                FUN_004095b0();
                if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_90);
                }
                local_7c = 0xf;
                local_80 = 0;
                local_90 = local_90 & 0xffffff00;
                if (0xf < local_b4) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_c8);
                }
                local_b4 = 0xf;
                local_b8 = 0;
                local_c8 = local_c8 & 0xffffff00;
                uVar21 = local_e4;
                uVar16 = local_d0;
              }
              else {
                FUN_009a38c0(local_cc,iVar10,0,0);
                local_8._0_1_ = 2;
                FUN_004095b0();
                uVar21 = local_c8;
                uVar16 = local_b4;
              }
              local_8._0_1_ = 1;
              if (0xf < uVar16) {
                local_8._0_1_ = 1;
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(uVar21);
              }
            }
            if (local_9c != 0) {
              local_64 = (uint *)0x0;
              local_60 = (uint *)0x0;
              local_5c = 0;
              local_8._0_1_ = 6;
              FUN_004ff6b0();
              local_7c = 0xf;
              local_80 = 0;
              local_90 = local_90 & 0xffffff00;
              local_8._0_1_ = 7;
              local_3c = 0.0;
              local_40 = 0;
              while ((local_64 != (uint *)0x0 &&
                     ((uint)local_3c < (uint)(((int)local_60 - (int)local_64) / 0x1c)))) {
                iVar10 = (int)local_64 + local_40;
                if (*(int *)(iVar10 + 0x14) == 0) {
                  FUN_004096a0(&DAT_00c538ac,1);
                }
                FUN_005ec360();
                cVar7 = FUN_005ec040(0x6ff4);
                if (cVar7 == '\0') {
                  if (*(ushort *)(local_2c + 0xc4) / 10 < ((uint)local_28 & 0xffff) + 1) {
                    uVar9 = 0x646464;
                  }
                  else {
                    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x1f);
                    uVar9 = *(undefined4 *)(iVar11 + 4);
                  }
                  FUN_009c9580(iVar10,uVar9,0,0);
                  local_3c = (float)((int)local_3c + 1);
                  local_40 = local_40 + 0x1c;
                  piVar20 = local_20;
                }
                else {
                  local_74 = (uint *)0x0;
                  local_70 = (uint *)0x0;
                  local_6c = 0;
                  local_8 = CONCAT31(local_8._1_3_,8);
                  FUN_005ec360();
                  cVar7 = FUN_005ec040(4);
                  if (cVar7 == '\0') {
                    FUN_006d49b0(iVar10,local_78,400,piVar20);
                  }
                  else {
                    FUN_006d4f50();
                  }
                  local_44 = 0;
                  for (uVar21 = 0;
                      (local_74 != (uint *)0x0 &&
                      (uVar21 < (uint)(((int)local_70 - (int)local_74) / 0x1c)));
                      uVar21 = uVar21 + 1) {
                    iVar10 = (int)local_74 + local_44;
                    if (*(int *)(iVar10 + 0x14) == 0) {
                      FUN_004096a0(&DAT_00c538ac,1);
                    }
                    if (*(ushort *)(local_2c + 0xc4) / 10 < ((uint)local_28 & 0xffff) + 1) {
                      uVar9 = 0x646464;
                    }
                    else {
                      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x1f);
                      uVar9 = *(undefined4 *)(iVar11 + 4);
                    }
                    FUN_009c9580(iVar10,uVar9,0,0);
                    local_44 = local_44 + 0x1c;
                  }
                  local_8._0_1_ = 7;
                  if (local_74 != (uint *)0x0) {
                    if (local_74 != local_70) {
                      puVar18 = local_74 + 6;
                      do {
                        if (0xf < *puVar18) {
                    /* WARNING: Subroutine does not return */
                          FUN_004013b0(puVar18[-5]);
                        }
                        *puVar18 = 0xf;
                        puVar18[-1] = 0;
                        *(undefined1 *)(puVar18 + -5) = 0;
                        puVar1 = puVar18 + 1;
                        puVar18 = puVar18 + 7;
                      } while (puVar1 != local_70);
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_74);
                  }
                  local_3c = (float)((int)local_3c + 1);
                  local_40 = local_40 + 0x1c;
                  local_74 = (uint *)0x0;
                  local_70 = (uint *)0x0;
                  local_6c = 0;
                  piVar20 = local_20;
                }
              }
              if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_90);
              }
              local_7c = 0xf;
              local_80 = 0;
              local_90 = local_90 & 0xffffff00;
              local_8._0_1_ = 1;
              if (local_64 != (uint *)0x0) {
                if (local_64 != local_60) {
                  puVar18 = local_64 + 6;
                  do {
                    if (0xf < *puVar18) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar18[-5]);
                    }
                    *puVar18 = 0xf;
                    puVar18[-1] = 0;
                    *(undefined1 *)(puVar18 + -5) = 0;
                    puVar1 = puVar18 + 1;
                    puVar18 = puVar18 + 7;
                  } while (puVar1 != local_60);
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_64);
              }
              local_64 = (uint *)0x0;
              local_60 = (uint *)0x0;
              local_5c = 0;
            }
            local_28 = (int *)((int)local_28 + 1);
          }
          if (local_50 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
        }
      }
    }
    if (local_98 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_ac);
  }
  puVar19 = &DAT_00001b63;
  local_44 = 5;
  ExceptionList = &local_10;
  do {
    if (*(int *)(param_1 + 4) == 0) {
LAB_008ad448:
      if (piVar17 != (int *)0x0) goto LAB_008ad44c;
    }
    else {
      uVar25 = 0;
      pTVar24 = &CPicture::RTTI_Type_Descriptor;
      pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar22 = 0;
      uVar9 = FUN_009c0700(puVar19);
      piVar17 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
      if (piVar17 == (int *)0x0) {
        FUN_009bfc70("..\\AwakeWnd.cpp",puVar19);
        goto LAB_008ad448;
      }
LAB_008ad44c:
      (**(code **)(*piVar17 + 0x38))(0);
    }
    puVar19 = puVar19 + 1;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  piVar20 = (int *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar25 = 0;
    pTVar24 = &CText::RTTI_Type_Descriptor;
    pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar22 = 0;
    uVar9 = FUN_009c0700(0x17ac);
    piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
    if (piVar20 == (int *)0x0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",0x17ac);
    }
    else {
      (**(code **)(*piVar20 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
LAB_008ad4ed:
    if (piVar17 != (int *)0x0) goto LAB_008ad4f1;
  }
  else {
    uVar25 = 0;
    pTVar24 = &CPicture::RTTI_Type_Descriptor;
    pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar22 = 0;
    uVar9 = FUN_009c0700(6000);
    piVar17 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
    if (piVar17 == (int *)0x0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",6000);
      goto LAB_008ad4ed;
    }
LAB_008ad4f1:
    (**(code **)(*piVar17 + 0x38))(0);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar25 = 0;
    pTVar24 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar22 = 0;
    uVar9 = FUN_009c0700(8000);
    iVar10 = ___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
    if (iVar10 == 0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",8000);
    }
    else {
      FUN_009cd840(0);
      FUN_009cd770(1);
      FUN_009cdd40(0);
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
LAB_008ad5a0:
    if (piVar20 == (int *)0x0) goto LAB_008ad5af;
  }
  else {
    uVar25 = 0;
    pTVar24 = &CText::RTTI_Type_Descriptor;
    pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar22 = 0;
    uVar9 = FUN_009c0700(0x17a2);
    piVar20 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
    if (piVar20 == (int *)0x0) {
      FUN_009bfc70("..\\AwakeWnd.cpp",0x17a2);
      goto LAB_008ad5a0;
    }
  }
  (**(code **)(*piVar20 + 0x38))(0);
LAB_008ad5af:
  if (*(int *)(param_1 + 4) == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar25 = 0;
  pTVar24 = &CEdit::RTTI_Type_Descriptor;
  pTVar23 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar22 = 0;
  uVar9 = FUN_009c0700(5000);
  piVar17 = (int *)___RTDynamicCast(uVar9,uVar22,pTVar23,pTVar24,uVar25);
  if (piVar17 == (int *)0x0) {
    FUN_009bfc70("..\\AwakeWnd.cpp",5000);
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*piVar17 + 0x38))(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_008af020 @ 008af020 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008af020(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) || (_DAT_0000001c != 0)) {
    iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
    if (iVar1 == 0x7d1) {
      iVar1 = *(int *)(param_1 + 0xa4);
      if (iVar1 == 0) {
        return;
      }
      FUN_009c2230(0);
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6),0);
      }
      *(undefined2 *)(param_1 + 0xb4) = 0xffff;
      *(undefined2 *)(param_1 + 0xb6) = 0xffff;
      FUN_008ad3b0();
    }
    else if (iVar1 == 0x7d2) {
      iVar1 = *(int *)(param_1 + 0xa8);
      if (iVar1 == 0) {
        return;
      }
      if (DAT_00d76e24 != 0) {
        FUN_00730b50(0x19,0,0xffffffff,0xffffffff);
      }
      if (DAT_00d76c38 != 0) {
        FUN_006de890(0x19,0,0xffffffff,0xffffffff);
      }
      *(undefined2 *)(param_1 + 0xb8) = 0xffff;
      *(undefined2 *)(param_1 + 0xba) = 0xffff;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined2 *)(param_1 + 0xbc) = 0xffff;
    }
    else {
      if (iVar1 != 0x7d3) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0xac);
      if (iVar1 == 0) {
        return;
      }
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6),0);
      }
      *(undefined2 *)(param_1 + 0xc4) = 0xffff;
      *(undefined2 *)(param_1 + 0xc6) = 0xffff;
    }
    FUN_006d1940(iVar1);
    FUN_009c39f0(0xffffffff,0xffffff,0);
    FUN_008ac1f0();
  }
  return;
}



// --- FUN_008af170 @ 008af170 (637 bytes) ---

void __thiscall FUN_008af170(int param_1,short param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_44 [4];
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11d95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  local_14 = *(undefined4 *)(iVar3 + 0x208);
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
  if (iVar3 != 0) {
    if (param_2 == 1) {
      *(short *)(iVar3 + 0xc4) = *(short *)(iVar3 + 0xc4) + 1;
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
      local_8 = 0;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e1d);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      pcVar5 = pcVar6;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
      FUN_004ff500(local_44,&DAT_00c48228,*(undefined2 *)(iVar3 + 0xc4));
      local_18 = local_40[0];
      if (local_2c < 0x10) {
        local_18 = local_40;
      }
      local_1c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      cVar1 = FUN_008ac600(0);
      if (cVar1 == '\0') {
        FUN_008af020(*(undefined4 *)(param_1 + 0xa8));
        *(undefined2 *)(param_1 + 0xca) = 0;
        *(undefined2 *)(param_1 + 0xcc) = 0;
        *(undefined1 *)(param_1 + 0xce) = 0;
        *(undefined1 *)(param_1 + 0xcf) = 0;
      }
      local_8 = 0xffffffff;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40[0]);
      }
    }
    else {
      if (*(int *)(param_1 + 0xa4) != 0) {
        FUN_009c2230(2);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e2e);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        local_18 = (undefined4 **)(iVar3 + 4);
      }
      else {
        local_18 = *(undefined4 ***)(iVar3 + 4);
      }
      local_1c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      local_20 = FUN_006c3f30();
      if (*(uint *)(local_20 + 0x18) < 0x10) {
        local_20 = local_20 + 4;
      }
      else {
        local_20 = *(int *)(local_20 + 4);
      }
      local_28 = 2;
      local_24 = 0x250b;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    }
    *(undefined1 *)(param_1 + 200) = 0;
    iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6));
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) == 0)) {
      FUN_008af020(*(undefined4 *)(param_1 + 0xac));
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      sVar2 = FUN_009c1940();
      if (sVar2 == 0) {
        FUN_008af020(*(undefined4 *)(param_1 + 0xa8));
      }
    }
    if (*(char *)(param_1 + 0xce) != '\0') {
      *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + -1;
      if (((param_2 == 0) && (*(char *)(param_1 + 0xcf) != '\0')) &&
         (*(short *)(param_1 + 0xca) != 0)) {
        FUN_008abc40();
      }
    }
    FUN_008ac1f0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008af400 @ 008af400 (533 bytes) ---

void __thiscall FUN_008af400(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_c;
  int local_8;
  
  iVar4 = FUN_00604210();
  local_8 = *(int *)(iVar4 + 0x208);
  if (local_8 == 0) {
    return;
  }
  if ((short)param_2 == 0) {
    param_2 = FUN_00694510(param_4,param_3);
  }
  else if ((short)param_2 == 8) {
    param_2 = FUN_00694560(param_4,param_3);
  }
  if (param_2 == 0) {
    return;
  }
  puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    return;
  }
  iVar4 = FUN_006e4170(0);
  if ((iVar4 == 0) || (iVar4 = FUN_006e4170(1), iVar4 == 0)) {
    local_8 = FUN_005f96d0(0x3e1a);
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return;
  }
  iVar4 = *(int *)(param_1 + 0xa8);
  FUN_008af020(iVar4);
  *(undefined4 *)(param_1 + 0xc0) = *puVar5;
  sVar2 = FUN_006912d0(0,*puVar5,0,1);
  sVar3 = FUN_006912d0(8,*puVar5,0,1);
  iVar6 = (int)sVar2 + (int)sVar3;
  if (iVar6 < 0x8000) {
    FUN_009c39f0(iVar6,0xffffff,1);
    if (iVar6 == 0) goto LAB_008af561;
  }
  else {
    FUN_009c39f0(0x7fff,0xffffff,1);
  }
  cVar1 = FUN_006916a0(0,*puVar5,param_1 + 0xb8,param_1 + 0xba);
  if (cVar1 == '\0') {
    cVar1 = FUN_006916a0(8,*puVar5,param_1 + 0xb8,param_1 + 0xba);
    if (cVar1 == '\0') {
      return;
    }
    *(undefined2 *)(param_1 + 0xbc) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0xbc) = 0;
  }
LAB_008af561:
  if (DAT_00d76c38 != 0) {
    FUN_006de890(0x19,1,0xffffffff,0xffffffff);
  }
  if (DAT_00d76e24 != 0) {
    FUN_00730b50(0x19,1,0xffffffff,0xffffffff);
  }
  if (iVar4 == 0) {
    return;
  }
  FUN_006d40c0(iVar4,*puVar5);
  cVar1 = FUN_008ac600(1);
  if (cVar1 == '\0') {
    FUN_008af020(*(undefined4 *)(param_1 + 0xa4));
  }
  FUN_008ac1f0();
  return;
}



// --- FUN_008af620 @ 008af620 (368 bytes) ---

void __fastcall FUN_008af620(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) != 0) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      FUN_008af020(*(undefined4 *)(param_1 + 0xa8));
    }
    else {
      cVar1 = FUN_006916a0(0,*(int *)(param_1 + 0xc0),param_1 + 0xb8,param_1 + 0xba);
      if (cVar1 == '\0') {
        FUN_006916a0(8,*(undefined4 *)(param_1 + 0xc0),param_1 + 0xb8,param_1 + 0xba);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        sVar2 = FUN_006912d0(0,*(undefined4 *)(param_1 + 0xc0),0,1);
        sVar3 = FUN_006912d0(8,*(undefined4 *)(param_1 + 0xc0),0,1);
        iVar4 = (int)sVar2 + (int)sVar3;
        if (0x7fff < iVar4) {
          iVar4 = 0x7fff;
        }
        FUN_009c39f0(iVar4,0xffffff,1);
      }
    }
    if ((*(short *)(param_1 + 0xc4) == -1) || (*(short *)(param_1 + 0xc6) == -1)) {
      FUN_008af020(*(undefined4 *)(param_1 + 0xac));
    }
    else {
      iVar4 = FUN_00694510(*(short *)(param_1 + 0xc4),*(short *)(param_1 + 0xc6));
      if (*(int *)(param_1 + 0xac) != 0) {
        sVar2 = FUN_006912d0(0,*(undefined4 *)(iVar4 + 0x5c),0,1);
        sVar3 = FUN_006912d0(8,*(undefined4 *)(iVar4 + 0x5c),0,1);
        if ((int)sVar2 + (int)sVar3 < 0x8000) {
          FUN_009c39f0((int)sVar2 + (int)sVar3,0xffffff,1);
          return;
        }
        FUN_009c39f0(0x7fff,0xffffff,1);
        return;
      }
    }
  }
  return;
}



// --- FUN_008af790 @ 008af790 (163 bytes) ---

void __fastcall FUN_008af790(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11da7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAwakeWnd::vftable;
  local_8 = 0;
  if (*(char *)((int)param_1 + 0xc9) == '\0') {
    FUN_008af020(param_1[0x29]);
    FUN_008af020(param_1[0x2a]);
    FUN_008af020(param_1[0x2b]);
  }
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  *(undefined1 *)((int)param_1 + 0xcf) = 0;
  FUN_00634420(0x4b);
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008af840 @ 008af840 (190 bytes) ---

undefined4 __thiscall FUN_008af840(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (((2000 < uVar1) && (uVar1 < 0x7d4)) && (*(char *)(param_1 + 200) == '\0')) {
    if (DAT_00d77558 != 0) {
      local_8 = FUN_005f96d0(0x3e58);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return 0;
    }
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\AwakeWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      FUN_008af020(param_2);
      if (DAT_00d7755c != (int *)0x0) {
        (**(code **)(*DAT_00d7755c + 0xa4))();
      }
    }
  }
  return 1;
}



// --- FUN_008af900 @ 008af900 (692 bytes) ---

undefined4 __thiscall FUN_008af900(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *param_2;
  if (iVar4 < 0x1a8) {
    if (iVar4 == 0x1a7) {
      *(short *)(param_1 + 0xcc) = (short)param_2[1];
      *(short *)(param_1 + 0xca) = (short)param_2[2];
      FUN_00604210();
      iVar4 = FUN_00694510(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6));
      if ((iVar4 == 0) ||
         ((sVar2 = *(short *)(param_1 + 0xcc), (int)sVar2 <= (int)(uint)*(ushort *)(iVar4 + 0xc4) &&
          (sVar2 != 0)))) {
        *(undefined1 *)(param_1 + 0xce) = 0;
        FUN_008ac1f0();
        return 1;
      }
      sVar1 = *(short *)(param_1 + 0xca);
      bVar5 = sVar1 == 0;
      if (bVar5) {
        if (sVar2 != 0) {
          uVar3 = FUN_009c1940();
          *(undefined2 *)(param_1 + 0xca) = uVar3;
        }
        sVar1 = *(short *)(param_1 + 0xca);
        bVar5 = sVar1 == 0;
      }
      if (bVar5 || sVar1 < 0) {
        *(undefined1 *)(param_1 + 0xce) = 0;
        FUN_008ac1f0();
        return 1;
      }
      FUN_008acd80(1);
      return 1;
    }
    if (iVar4 == 0xd5) {
      FUN_008af170((short)param_2[1]);
      return 1;
    }
    if (iVar4 == 0xd6) {
      if ((char)param_2[1] != '\0') {
        local_8 = FUN_005f96d0(0x3e33);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      }
      *(undefined1 *)(param_1 + 200) = 0;
      *(undefined2 *)(param_1 + 0xca) = 0;
      *(undefined2 *)(param_1 + 0xcc) = 0;
      *(undefined1 *)(param_1 + 0xce) = 0;
      *(undefined1 *)(param_1 + 0xcf) = 0;
      FUN_008ac1f0();
      return 1;
    }
    if ((iVar4 == 0x1a6) && (iVar4 = param_2[1], *(short *)(iVar4 + 0x16) == 0x4b)) {
      FUN_008af400(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),
                   *(undefined2 *)(iVar4 + 0x14));
      return 1;
    }
  }
  else if (iVar4 == 0x1a8) {
    *(undefined1 *)(param_1 + 0xce) = 1;
    *(bool *)(param_1 + 0xcf) = param_2[1] != 0;
  }
  else {
    if (iVar4 == 0x3ea) {
      FUN_009bfbd0("Awake");
      *(undefined1 *)(param_1 + 0xc9) = 0;
      FUN_009bca80(param_1,0);
      if (DAT_00d7755c != (int *)0x0) {
        (**(code **)(*DAT_00d7755c + 0xa4))();
      }
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x104,&local_14);
      return 1;
    }
    if (iVar4 == 0x3ec) {
      if ((*(char *)(param_1 + 200) == '\0') && (*(char *)(param_1 + 0xce) != '\0')) {
        if (*(ushort *)(param_1 + 0xca) == 0) {
          *(undefined1 *)(param_1 + 0xce) = 0;
        }
        else {
          local_1c = (uint)*(ushort *)(param_1 + 0xcc);
          local_18 = (uint)*(ushort *)(param_1 + 0xca);
          local_20 = 0x1a7;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x103,&local_20);
        }
      }
      FUN_008af620();
      FUN_008ad3b0();
      FUN_008ac1f0();
      return 1;
    }
  }
  return 1;
}



// --- FUN_008afbc0 @ 008afbc0 (1662 bytes) ---

undefined4 __fastcall FUN_008afbc0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(param_1 + 200) != '\0') {
    return 0;
  }
  if (DAT_00d77558 != 0) {
    local_24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e58);
    if (*(uint *)(local_24 + 0x18) < 0x10) {
      local_24 = local_24 + 4;
    }
    else {
      local_24 = *(int *)(local_24 + 4);
    }
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    return 0;
  }
  if (DAT_00d779dc == DAT_00d779d4) {
    return 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 0;
  }
  iVar4 = *(int *)(DAT_00d76c00 + 8);
  if (iVar4 == 0) {
    FUN_004fe8f0(0,"ERROR : CAwakeWnd::DropItem() null drag source!","UI.log","..\\AwakeWnd.cpp",
                 0x269);
    return 0;
  }
  if (DAT_00d7755c != (int *)0x0) {
    (**(code **)(*DAT_00d7755c + 0xa4))();
  }
  iVar3 = FUN_00604210();
  local_8 = *(int *)(iVar3 + 0x208);
  if (local_8 == 0) {
    return 0;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
  iVar4 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar4 = *(int *)(iVar4 + 0x24);
  if (iVar4 == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 0x10) == 4) {
    ___RTDynamicCast(iVar4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0,
                     uVar7);
    uVar5 = FUN_006d7760(uVar7);
    uVar5 = uVar5 & 0xffff;
    if (uVar5 == 0xffffffff) {
      return 0;
    }
    iVar4 = FUN_006945b0(uVar5);
    if (iVar4 == 0) {
      return 0;
    }
    local_1c = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x10) != 0xc5) {
      return 0;
    }
    ___RTDynamicCast(iVar4,0,&CFrameWnd::RTTI_Type_Descriptor,
                     &CElfInventoryWnd::RTTI_Type_Descriptor,0,uVar7);
    uVar5 = FUN_0072d310(uVar7);
    uVar5 = uVar5 & 0xffff;
    if (uVar5 == 0xffffffff) {
      return 0;
    }
    iVar4 = FUN_00694610(uVar5);
    if (iVar4 == 0) {
      return 0;
    }
    local_1c = 8;
  }
  puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
  if (puVar6 == (undefined4 *)0x0) {
    return 0;
  }
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  local_14 = puVar6;
  cVar1 = FUN_00692230(local_1c,uVar5,&local_10,&local_c);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar4 = puVar6[0x29];
  if ((iVar4 == 0x19) || (iVar4 == 0x233e)) {
    uVar7 = 0x7d2;
  }
  else if (iVar4 == 0x1f42) {
    uVar7 = 0x7d3;
  }
  else {
    if ((((iVar4 < 1) || (0x11 < iVar4)) && ((iVar4 < 0x36 || (0x38 < iVar4)))) &&
       ((iVar4 < 0x3b || (0x3c < iVar4)))) {
      local_24 = FUN_005f96d0(0x3e1a);
      local_28 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return 1;
    }
    uVar7 = 0x7d1;
  }
  local_18 = uVar7;
  cVar1 = FUN_008ac9c0(local_10,local_c,0);
  if (cVar1 != '\0') {
    return 0;
  }
  local_24 = (int)(short)uVar7;
  if (local_24 == 0x7d1) {
    if (((*(byte *)(puVar6 + 0x2b) & 0x10) == 0) && (puVar6[0x29] != 6)) {
      iVar4 = *(int *)(param_1 + 0xa4);
      if (iVar4 == 0) {
        return 0;
      }
      if (puVar6[0x73] == 0x30) {
        FUN_008af020(iVar4);
        *(undefined2 *)(param_1 + 0xb4) = (undefined2)local_10;
        *(undefined2 *)(param_1 + 0xb6) = (undefined2)local_c;
        iVar3 = 0;
        goto LAB_008b00cb;
      }
      local_44 = FUN_005f96d0(0x3e1a);
      local_48 = 3;
      puVar6 = &local_48;
    }
    else {
      local_4c = FUN_005f96d0(0x3e1a);
      local_50 = 3;
      puVar6 = &local_50;
    }
LAB_008b0213:
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar6);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
  }
  else {
    if (local_24 == 0x7d2) {
      if (*(int *)(param_1 + 0xa8) == 0) {
        return 0;
      }
      iVar4 = FUN_006e4170(0);
      if ((iVar4 == 0) || (iVar4 = FUN_006e4170(1), iVar4 == 0)) {
        local_3c = FUN_005f96d0(0x3e1a);
        local_40 = 3;
        puVar6 = &local_40;
LAB_008afec2:
        (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar6);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xa8);
      FUN_008af020(iVar4);
      uVar7 = *local_14;
      *(undefined4 *)(param_1 + 0xc0) = uVar7;
      sVar2 = FUN_006912d0(0,uVar7,0,1);
      local_20 = (int)sVar2;
      sVar2 = FUN_006912d0(8,*(undefined4 *)(param_1 + 0xc0),0,1);
      iVar3 = sVar2 + local_20;
      if (iVar3 != 0) {
        cVar1 = FUN_006916a0(0,*(undefined4 *)(param_1 + 0xc0),param_1 + 0xb8,param_1 + 0xba);
        if (cVar1 == '\0') {
          cVar1 = FUN_006916a0(8,*(undefined4 *)(param_1 + 0xc0),param_1 + 0xb8,param_1 + 0xba);
          if (cVar1 == '\0') {
            return 0;
          }
          *(undefined2 *)(param_1 + 0xbc) = 8;
        }
        else {
          *(undefined2 *)(param_1 + 0xbc) = 0;
        }
      }
    }
    else {
      if (local_24 != 0x7d3) {
        local_2c = FUN_005f96d0(0x3e1a);
        local_30 = 3;
        puVar6 = &local_30;
        goto LAB_008b0213;
      }
      if (*(short *)((int)puVar6 + 0x1ee) == 0) {
        local_34 = FUN_005f96d0(0x3e1a);
        local_38 = 3;
        puVar6 = &local_38;
        goto LAB_008afec2;
      }
      iVar4 = *(int *)(param_1 + 0xac);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_008af020(iVar4);
      puVar6 = local_14;
      *(undefined2 *)(param_1 + 0xc6) = (undefined2)local_c;
      *(undefined2 *)(param_1 + 0xc4) = (undefined2)local_10;
      sVar2 = FUN_006912d0(0,*local_14,0,1);
      local_20 = (int)sVar2;
      sVar2 = FUN_006912d0(8,*puVar6,0,1);
      iVar3 = sVar2 + local_20;
    }
LAB_008b00cb:
    if (iVar4 != 0) {
      FUN_006d40c0(iVar4,*local_14);
      if (iVar3 != 0) {
        if (0x7fff < iVar3) {
          iVar3 = 0x7fff;
        }
        FUN_009c39f0(iVar3,0xffffff,1);
      }
      if ((short)local_18 == 0x7d2) {
        if (DAT_00d76c38 != 0) {
          FUN_006de890(0x19,1,0xffffffff,0xffffffff);
        }
        if (DAT_00d76e24 != 0) {
          FUN_00730b50(0x19,1,0xffffffff,0xffffffff);
        }
      }
      else if (local_1c == 0) {
        if (DAT_00d76c38 != 0) {
          FUN_006deaf0(local_10,local_c,1);
        }
      }
      else if ((local_1c == 8) && (DAT_00d76e24 != 0)) {
        FUN_00730b00(local_10,local_c,1);
      }
      if (local_24 == 0x7d1) {
        cVar1 = FUN_008ac600(1);
        if (cVar1 == '\0') {
          FUN_008af020(*(undefined4 *)(param_1 + 0xa4));
          FUN_008ac1f0();
          return 1;
        }
        FUN_008ad3b0();
      }
      else if ((local_24 == 0x7d2) && (cVar1 = FUN_008ac600(1), cVar1 == '\0')) {
        FUN_008af020(*(undefined4 *)(param_1 + 0xa4));
        FUN_008ac1f0();
        return 1;
      }
      FUN_008ac1f0();
      return 1;
    }
  }
  return 0;
}



// --- FUN_008b0240 @ 008b0240 (90 bytes) ---

uint __thiscall FUN_008b0240(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_008af020(in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_008b02a0 @ 008b02a0 (46 bytes) ---

undefined4 * __thiscall FUN_008b02a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToAwakeDlg::vftable;
  DAT_00d7755c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b02e0 @ 008b02e0 (46 bytes) ---

undefined4 * __thiscall FUN_008b02e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToAwakeBindDlg::vftable;
  DAT_00d77560 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b0320 @ 008b0320 (35 bytes) ---

undefined4 __thiscall FUN_008b0320(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 4);
  return param_2;
}



// --- FUN_008b0350 @ 008b0350 (30 bytes) ---

undefined4 __thiscall FUN_008b0350(undefined4 param_1,byte param_2)

{
  FUN_008af790();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b0380 @ 008b0380 (153 bytes) ---

undefined4 * __fastcall FUN_008b0380(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11dd3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007fac60();
  local_8 = 0;
  *param_1 = CFullDressRoomWnd::vftable;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  FUN_009bf5a0();
  iVar1 = FUN_00401370(0x24);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar1 != 0) {
    uVar2 = FUN_009f7ee0(1);
    param_1[0x2c] = uVar2;
    ExceptionList = local_10;
    return param_1;
  }
  param_1[0x2c] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008b0440 @ 008b0440 (5 bytes) ---

undefined1 FUN_008b0440(void)

{
  return 1;
}



