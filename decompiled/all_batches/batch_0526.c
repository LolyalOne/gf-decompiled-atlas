// === GrandFantasia.exe FULL DECOMPILE batch_0526.c (funcs 21001..21040 / 52225) ===

// --- FUN_009cdd40 @ 009cdd40 (230 bytes) ---

void __thiscall FUN_009cdd40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = param_2;
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CProgressBarAttribute::RTTI_Type_Descriptor,0);
  uVar4 = 0xffffffff;
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if (param_2 < 0) {
    uVar3 = FUN_004fea80("ERROR : Negative value not allow ! EUIWndType[%d] ComponetID[%d]",uVar4,
                         *(undefined4 *)(*(int *)(param_1 + 8) + 4),"UI.log","..\\ProgressBar.cpp",
                         0x57);
    FUN_004fe8f0(0,uVar3);
  }
  if (param_2 < *(int *)(iVar2 + 0x98)) {
LAB_009cddd0:
    param_2 = 0;
  }
  else {
    if (param_2 <= *(int *)(iVar2 + 0x94)) goto LAB_009cde08;
    if ((param_2 < *(int *)(iVar2 + 0x98)) || (param_2 = 1, *(int *)(iVar2 + 0x94) < iVar1))
    goto LAB_009cddd0;
  }
  uVar4 = FUN_004fea80("ERROR : Current value over range! EUIWndType[%d] ComponetID[%d]",uVar4,
                       *(undefined4 *)(*(int *)(param_1 + 8) + 4),"UI.log","..\\ProgressBar.cpp",
                       0x58);
  FUN_004fe8f0(param_2,uVar4);
LAB_009cde08:
  if (iVar1 != *(int *)(iVar2 + 0x9c)) {
    *(int *)(iVar2 + 0x9c) = iVar1;
    FUN_009cdba0();
  }
  return;
}



// --- FUN_009cde30 @ 009cde30 (121 bytes) ---

void __thiscall FUN_009cde30(int param_1,int param_2)

{
  int iVar1;
  
  FUN_009c4920(param_2);
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : New replace texture is null!","UI.log","..\\ProgressBar.cpp",0x127);
    return;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = FUN_0045b650(8);
    if (iVar1 != 0) {
      FUN_0060d7b0(iVar1);
    }
    FUN_0045c070(param_2);
    FUN_0045b9f0();
    FUN_0045b550(0,1);
  }
  return;
}



// --- FUN_009cdeb0 @ 009cdeb0 (454 bytes) ---

void __fastcall FUN_009cdeb0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b551;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) == 0)) {
    ExceptionList = &local_10;
    iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CProgressBarAttribute::RTTI_Type_Descriptor,0);
    FUN_009d7970(iVar1 + 0x58);
    local_8 = 0;
    puVar2 = (undefined4 *)FUN_009cd680(0);
    piVar4 = (int *)*puVar2;
    if (piVar4 != (int *)0x0) {
      local_24 = (float)*piVar4 + local_24;
      local_20 = local_20 + (float)piVar4[1];
      local_1c = (float)*piVar4 + local_1c;
      local_18 = (float)piVar4[1] + local_18;
    }
    FUN_009d7a10(param_1 + 0x10);
    FUN_009d79b0(&local_24);
    iVar3 = FUN_009f4240(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc),
                         *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10),1);
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x3c) = iVar3;
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
    FUN_0047ca90(0,0,local_24,local_20,local_1c,local_18);
    iVar1 = *(int *)(param_1 + 8);
    if (*(uint *)(iVar1 + 0x50) < 0x10) {
      iVar1 = iVar1 + 0x3c;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x3c);
    }
    local_14 = FUN_00455150(iVar1);
    local_8._0_1_ = 1;
    iVar1 = FUN_009bbd10(&local_14,0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(0);
    FUN_0045c070(iVar1);
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
    piVar4 = (int *)(*(int *)(param_1 + 0x3c) + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009ce080 @ 009ce080 (40 bytes) ---

undefined1 FUN_009ce080(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_009c3f30(param_1);
  FUN_009cdeb0();
  FUN_009cdba0();
  return uVar1;
}



// --- FUN_009ce0b0 @ 009ce0b0 (56 bytes) ---

void __fastcall FUN_009ce0b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_009c07e0();
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_009cdeb0();
  FUN_009cdba0();
  return;
}



// --- FUN_009ce0f0 @ 009ce0f0 (30 bytes) ---

undefined4 __thiscall FUN_009ce0f0(undefined4 param_1,byte param_2)

{
  FUN_009cda40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009ce120 @ 009ce120 (21 bytes) ---

void __fastcall FUN_009ce120(undefined4 *param_1)

{
  *param_1 = CCommonDlg::vftable;
  param_1[0x2a] = 0;
  FUN_009c01e0();
  return;
}



// --- FUN_009ce140 @ 009ce140 (47 bytes) ---

undefined4 FUN_009ce140(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_009bbba0(param_2);
  if (cVar1 != '\0') {
    return 1;
  }
  uVar2 = FUN_009bc870(param_1,param_2,0);
  return uVar2;
}



// --- FUN_009ce170 @ 009ce170 (29 bytes) ---

void __fastcall FUN_009ce170(int *param_1)

{
  if ((char)param_1[0x2f] != '\0') {
    FUN_009bfcb0();
                    /* WARNING: Could not recover jumptable at 0x009ce189. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))();
    return;
  }
  return;
}



// --- FUN_009ce190 @ 009ce190 (91 bytes) ---

void __thiscall FUN_009ce190(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xbc) != '\0') {
    FUN_009bf650(param_2,param_3,param_4);
    iVar1 = *(int *)(param_1 + 0xa4);
    if ((((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 2)) || (iVar1 == 7)) {
      iVar1 = FUN_009c0700(0x1392);
      if (iVar1 != 0) {
        FUN_009d2bb0(iVar1);
      }
    }
  }
  return;
}



// --- FUN_009ce1f0 @ 009ce1f0 (28 bytes) ---

void __fastcall FUN_009ce1f0(int param_1)

{
  if (*(char *)(param_1 + 0xbc) != '\0') {
    *(undefined1 *)(param_1 + 0xbc) = 0;
  }
  FUN_009bca80(param_1,0);
  return;
}



// --- FUN_009ce210 @ 009ce210 (7 bytes) ---

undefined1 __fastcall FUN_009ce210(int param_1)

{
  return *(undefined1 *)(param_1 + 0xbc);
}



// --- FUN_009ce220 @ 009ce220 (87 bytes) ---

undefined4 __thiscall FUN_009ce220(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) &&
     (((iVar1 = *(int *)(*(int *)(param_2 + 8) + 4), iVar1 == 0x1392 || (iVar1 == 0x177a)) &&
      (DAT_00d779d8 != 0)))) {
    if ((*(int *)(param_1 + 0xa4) != 3) && (*(int *)(param_1 + 0xa4) != 4)) {
      FUN_009d0c60(1);
      return 1;
    }
    FUN_009d0c60(0);
  }
  return 1;
}



// --- FUN_009ce280 @ 009ce280 (5 bytes) ---

undefined1 FUN_009ce280(void)

{
  return 0;
}



// --- FUN_009ce290 @ 009ce290 (45 bytes) ---

void __fastcall FUN_009ce290(int param_1)

{
  FUN_009bf130();
  if (((*(int *)(param_1 + 4) != 0) && (*(char *)(*(int *)(param_1 + 4) + 0x20) != '\0')) &&
     (*(int *)(param_1 + 0xac) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x009ce2b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined4 **)(param_1 + 0xac))();
    return;
  }
  return;
}



// --- FUN_009ce2c0 @ 009ce2c0 (25 bytes) ---

void FUN_009ce2c0(void)

{
  int iVar1;
  
  iVar1 = FUN_009c0700(5000);
  if (iVar1 != 0) {
    FUN_009c5940();
    return;
  }
  return;
}



// --- FUN_009ce2e0 @ 009ce2e0 (116 bytes) ---

void FUN_009ce2e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_009c0700(0x13b0);
  if (iVar1 != 0) {
    FUN_009c0f00(param_1);
  }
  iVar1 = FUN_009c0700(0x13a6);
  if (iVar1 != 0) {
    FUN_009c0f00(param_1);
  }
  iVar1 = FUN_009c0700(0x139c);
  if (iVar1 != 0) {
    FUN_009c0f00(param_1);
  }
  iVar1 = FUN_009c0700(0x13ba);
  if (iVar1 != 0) {
    FUN_009c0f00(param_1);
  }
  return;
}



// --- FUN_009ce360 @ 009ce360 (118 bytes) ---

void FUN_009ce360(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009c0700(0x1392);
  if (iVar1 != 0) {
    if (param_1 == 3) {
      *(undefined4 *)(iVar1 + 0xb4) = 2;
      FUN_009d0c60(0);
    }
    else if (param_1 == 7) {
      iVar2 = FUN_009c0700(0x177a);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xa0) = 0x80;
        *(undefined4 *)(iVar1 + 0xa0) = 0x80;
        return;
      }
    }
    *(undefined4 *)(iVar1 + 0xa0) = 0x80;
  }
  return;
}



// --- FUN_009ce3e0 @ 009ce3e0 (33 bytes) ---

void FUN_009ce3e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_009c0700(0x1392);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xa0) = param_1;
  }
  return;
}



// --- FUN_009ce420 @ 009ce420 (101 bytes) ---

undefined4 * __fastcall FUN_009ce420(undefined4 *param_1)

{
  FUN_009bf5e0();
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *param_1 = CCommonDlg::vftable;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x33] = 0;
  *(undefined1 *)((int)param_1 + 0xbd) = 1;
  *(undefined1 *)((int)param_1 + 0xbe) = 1;
  param_1[0x30] = 1;
  param_1[0x32] = 2;
  return param_1;
}



// --- FUN_009ce490 @ 009ce490 (123 bytes) ---

undefined1 __thiscall FUN_009ce490(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = FUN_009bf750(param_2,param_3);
  if (*(char *)((int)param_1 + 0xbe) == '\0') {
    return uVar1;
  }
  if (DAT_00d779dc == DAT_00d779d4) {
    return 0;
  }
  if (param_1 != DAT_00d779dc) {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_2);
    if (cVar2 != '\0') {
      return uVar1;
    }
    if ((DAT_00d77b64 & 3) == 0) {
      return uVar1;
    }
    (**(code **)(*param_1 + 0xa4))();
    DAT_00d779e0 = DAT_00d779d4;
  }
  return 1;
}



// --- FUN_009ce510 @ 009ce510 (129 bytes) ---

void __thiscall FUN_009ce510(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0xa4) == 7) {
    local_8 = 0;
    cVar1 = FUN_0070b390(&local_8,5000,"..\\CommonDlg.cpp");
    if (cVar1 != '\0') {
      *(undefined4 *)(local_8 + 0xb0) = 1;
      FUN_009c98d0(param_2);
      local_8 = 0;
      cVar1 = FUN_0070b390(&local_8,6000,"..\\CommonDlg.cpp");
      if (cVar1 != '\0') {
        *(undefined4 *)(local_8 + 0xb0) = 1;
        FUN_009c98d0(param_3);
      }
    }
  }
  return;
}



// --- FUN_009ce5a0 @ 009ce5a0 (144 bytes) ---

void FUN_009ce5a0(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != 0) {
    cVar1 = FUN_006e3de0(&local_8,0x13b0,"..\\CommonDlg.cpp");
    if (cVar1 != '\0') {
      FUN_009c15e0(param_1);
    }
  }
  if (param_2 != 0) {
    cVar1 = FUN_006e3de0(&local_8,0x13a6,"..\\CommonDlg.cpp");
    if (cVar1 != '\0') {
      FUN_009c15e0(param_2);
    }
  }
  if (param_3 != 0) {
    cVar1 = FUN_006e3de0(&local_8,0x139c,"..\\CommonDlg.cpp");
    if (cVar1 != '\0') {
      FUN_009c15e0(param_3);
    }
  }
  return;
}



// --- FUN_009ce630 @ 009ce630 (308 bytes) ---

void __thiscall FUN_009ce630(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int *local_24 [3];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  if ((char)param_1[0x2f] != '\0') {
    param_1[0x2e] = param_2;
    local_8 = (int *)0x0;
    local_c = (int *)0x0;
    local_10 = 0;
    cVar3 = FUN_006e3de0(&local_8,0x13b0,"..\\CommonDlg.cpp");
    if (((cVar3 != '\0') &&
        (cVar3 = FUN_006e3de0(&local_c,0x13a6,"..\\CommonDlg.cpp"), cVar3 != '\0')) &&
       (cVar3 = FUN_006e3de0(&local_10,0x13ba,"..\\CommonDlg.cpp"), piVar2 = local_8, cVar3 != '\0')
       ) {
      bVar8 = (param_2 & 1) == 0;
      local_24[0] = (int *)0x0;
      local_24[1] = (int *)0x0;
      local_24[2] = (int *)0x0;
      if (bVar8) {
        (**(code **)(*local_8 + 0x38))(0);
      }
      else {
        local_24[0] = local_8;
      }
      uVar6 = (uint)!bVar8;
      if ((param_2 & 2) == 0) {
        (**(code **)(*local_c + 0x38))(0);
      }
      else {
        local_24[uVar6] = local_c;
        uVar6 = uVar6 + 1;
      }
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar1 = piVar2[2];
      iVar5 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + 3;
      iVar7 = 0;
      local_18 = (int)(((piVar4[2] - iVar5 * uVar6) - *piVar4) + 3) / 2 + *piVar4;
      local_14 = *(undefined4 *)(iVar1 + 0x10);
      if (uVar6 != 0) {
        do {
          piVar2 = local_24[iVar7];
          (**(code **)(*piVar2 + 0x38))(1);
          (**(code **)(*piVar2 + 0x10))(&local_18);
          local_18 = local_18 + iVar5;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar6);
      }
    }
  }
  return;
}



// --- FUN_009ce770 @ 009ce770 (63 bytes) ---

void __thiscall FUN_009ce770(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if ((*(char *)(param_1 + 0xbc) != '\0') && ((char)param_2 == '\0')) {
    *(undefined1 *)(param_1 + 0xbc) = 0;
    return;
  }
  FUN_009ce630(*(undefined4 *)(param_1 + 0xb8),0);
  return;
}



// --- FUN_009ce7b0 @ 009ce7b0 (1623 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009ce7b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 local_28 [4];
  int *local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b580;
  local_10 = ExceptionList;
  if (param_1[0x29] != 6) {
    return 0;
  }
  ExceptionList = &local_10;
  local_30 = (int *)FUN_009c0700(2000);
  local_34 = (int *)FUN_009c0700(0x7d1);
  local_38 = (int *)FUN_009c0700(0x7d2);
  local_3c = (int *)FUN_009c0700(0x7d3);
  local_40 = (int *)FUN_009c0700(0x7d4);
  local_44 = (int *)FUN_009c0700(0x7d6);
  local_48 = (int *)FUN_009c0700(0x7d7);
  local_4c = (int *)FUN_009c0700(0x7d5);
  local_50 = (int *)FUN_009c0700(0x7d8);
  local_54 = (int *)FUN_009c0700(0x7d9);
  local_58 = (int *)FUN_009c0700(0x7da);
  local_5c = (int *)FUN_009c0700(0x7db);
  local_60 = (int *)FUN_009c0700(0x7dc);
  local_20 = (int *)FUN_009c0700(0x834);
  local_18 = (int *)FUN_009c0700(0x835);
  local_24 = (int *)FUN_009c0700(0x836);
  local_2c = (int *)FUN_009c0700(3000);
  piVar13 = (int *)FUN_009c0700(0xc1c);
  piVar14 = (int *)FUN_009c0700(0xc1d);
  local_68 = piVar14;
  local_14 = (int *)FUN_009c0700(0xc1e);
  if (((((((local_30 != (int *)0x0) && (local_20 != (int *)0x0)) && (local_18 != (int *)0x0)) &&
        ((local_24 != (int *)0x0 && (local_2c != (int *)0x0)))) &&
       (((piVar13 != (int *)0x0 && ((piVar14 != (int *)0x0 && (local_14 != (int *)0x0)))) &&
        (local_34 != (int *)0x0)))) &&
      ((((local_38 != (int *)0x0 && (local_3c != (int *)0x0)) && (local_40 != (int *)0x0)) &&
       (((local_4c != (int *)0x0 && (local_44 != (int *)0x0)) &&
        ((local_48 != (int *)0x0 && ((local_50 != (int *)0x0 && (local_54 != (int *)0x0)))))))))) &&
     ((local_58 != (int *)0x0 && ((local_5c != (int *)0x0 && (local_60 != (int *)0x0)))))) {
    FUN_009ecf20(0xd);
    FUN_004128c0("main.dds");
    local_8 = 0;
    local_1c = FUN_009bbd10(local_28,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (local_1c != 0) {
      FUN_009c4920(local_1c);
      uVar15 = FUN_009d7950(_DAT_00cb0ad8,_DAT_00cb0adc,_DAT_00cb0ae0,_DAT_00cb0ae4);
      local_8 = 1;
      (**(code **)(*piVar13 + 0x34))(uVar15);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      FUN_009c4920(local_1c);
      uVar15 = FUN_009d7950(_DAT_00cb0ad8,_DAT_00cb0adc,_DAT_00cb0ae0,_DAT_00cb0ae4);
      local_8 = 2;
      (**(code **)(*piVar14 + 0x34))(uVar15);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      FUN_009c4920(local_1c);
      uVar15 = FUN_009d7950(_DAT_00cb0ad8,_DAT_00cb0adc,_DAT_00cb0ae0,_DAT_00cb0ae4);
      local_8 = 3;
      (**(code **)(*local_14 + 0x34))(uVar15);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
    FUN_009ecf70(DAT_00d4499c);
    (**(code **)(*local_2c + 0x38))(0);
    (**(code **)(*local_30 + 0x38))(0);
    (**(code **)(*local_34 + 0x38))(0);
    (**(code **)(*local_38 + 0x38))(0);
    (**(code **)(*local_3c + 0x38))(0);
    (**(code **)(*local_40 + 0x38))(0);
    (**(code **)(*local_44 + 0x38))(0);
    (**(code **)(*local_48 + 0x38))(0);
    (**(code **)(*local_4c + 0x38))(0);
    (**(code **)(*local_50 + 0x38))(0);
    (**(code **)(*local_54 + 0x38))(0);
    (**(code **)(*local_58 + 0x38))(0);
    (**(code **)(*local_5c + 0x38))(0);
    (**(code **)(*local_60 + 0x38))(0);
    FUN_009c4ca0(0);
    FUN_009c4ca0(0);
    FUN_009c4ca0(0);
    local_5c = (int *)(piVar14[2] + 0xc);
    local_60 = (int *)(local_18[2] + 0xc);
    local_54 = (int *)(local_24[2] + 0xc);
    iVar1 = *(int *)(local_24[2] + 0x14);
    iVar16 = *(int *)(local_14[2] + 0x14);
    local_58 = (int *)(local_14[2] + 0xc);
    iVar2 = *(int *)(local_18[2] + 0x14);
    iVar3 = *(int *)(piVar14[2] + 0x14);
    iVar4 = *(int *)(local_20[2] + 0x14);
    iVar5 = *(int *)(piVar13[2] + 0x14);
    iVar6 = *local_58;
    iVar7 = *local_60;
    iVar8 = *local_5c;
    iVar9 = *(int *)(local_20[2] + 0xc);
    iVar10 = *(int *)(piVar13[2] + 0xc);
    iVar11 = *local_54;
    piVar14 = (int *)(**(code **)(*param_1 + 0x20))();
    local_60 = *(int **)(piVar13[2] + 0x10);
    iVar16 = ((piVar14[2] - *piVar14) -
             (((((((iVar1 + iVar16 + iVar2 + iVar3 + iVar4 + iVar5) - iVar6) - iVar7) - iVar8) -
               iVar9) - iVar10) - iVar11)) / 2;
    local_64 = iVar16;
    (**(code **)(*piVar13 + 0x10))(&local_64);
    piVar12 = local_20;
    local_60 = *(int **)(local_20[2] + 0x10);
    iVar16 = iVar16 + (*(int *)(piVar13[2] + 0x14) - *(int *)(piVar13[2] + 0xc));
    local_64 = iVar16;
    (**(code **)(*local_20 + 0x10))(&local_64);
    piVar14 = local_68;
    iVar16 = iVar16 + (*(int *)(piVar12[2] + 0x14) - *(int *)(piVar12[2] + 0xc));
    iVar1 = *local_68;
    local_6c = iVar16;
    local_68 = (int *)*(undefined4 *)(local_68[2] + 0x10);
    (**(code **)(iVar1 + 0x10))(&local_6c);
    iVar16 = iVar16 + (*(int *)(piVar14[2] + 0x14) - *(int *)(piVar14[2] + 0xc));
    local_68 = *(int **)(local_18[2] + 0x10);
    local_6c = iVar16;
    (**(code **)(*local_18 + 0x10))(&local_6c);
    local_68 = *(int **)(local_14[2] + 0x10);
    iVar16 = iVar16 + (*(int *)(local_18[2] + 0x14) - *(int *)(local_18[2] + 0xc));
    local_6c = iVar16;
    (**(code **)(*local_14 + 0x10))(&local_6c);
    local_70 = *(undefined4 *)(local_24[2] + 0x10);
    local_74 = (*(int *)(local_14[2] + 0x14) - *(int *)(local_14[2] + 0xc)) + iVar16;
    local_68 = (int *)local_70;
    (**(code **)(*local_24 + 0x10))(&local_74);
    piVar13[0x2e] = 99999;
    piVar13[0x2f] = 0;
    piVar14[0x2f] = 0;
    piVar14[0x2e] = 99;
    local_14[0x2f] = 0;
    local_14[0x2e] = 99;
    piVar13[0x28] = 5;
    piVar14[0x28] = 2;
    local_14[0x28] = 2;
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009cee10 @ 009cee10 (337 bytes) ---

void __thiscall FUN_009cee10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b59d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(5000);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\CommonDlg.cpp",5000);
    }
    else {
      *(undefined4 *)(iVar2 + 0xb0) = 1;
      iVar4 = *(int *)(*(int *)(iVar2 + 8) + 0x14) - *(int *)(*(int *)(iVar2 + 8) + 0xc);
      if (*(int *)(iVar2 + 0x4c) < iVar4) {
        FUN_009d33e0();
        local_8 = 0;
        FUN_005ec360();
        uVar1 = FUN_005ec040(0x47d0);
        uVar3 = FUN_009d3500(iVar4,param_2,1,0,uVar1);
        uVar5 = 0;
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (uVar3 != 0) {
          do {
            FUN_009d3070(uVar5,local_2c);
            FUN_009c9580(local_2c,param_3,0,0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
          if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_28);
          }
        }
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        local_8 = 0xffffffff;
        FUN_009d3430();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cef70 @ 009cef70 (274 bytes) ---

longlong __fastcall FUN_009cef70(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  undefined1 local_24 [28];
  int local_8;
  
  if (*(int *)(param_1 + 0xa4) != 6) {
    return 0;
  }
  iVar1 = FUN_009c0700(0xc1c);
  iVar2 = FUN_009c0700(0xc1d);
  local_8 = FUN_009c0700(0xc1e);
  if (((iVar1 != 0) && (iVar2 != 0)) && (local_8 != 0)) {
    iVar1 = FUN_009c6840(local_24,0);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar1 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar1 + 4);
    }
    lVar3 = _atol(pcVar5);
    FUN_006703d0();
    iVar1 = FUN_009c6840(local_24,0);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar1 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar1 + 4);
    }
    lVar4 = _atol(pcVar5);
    FUN_006703d0();
    iVar1 = FUN_009c6840(local_24,0);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar1 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar1 + 4);
    }
    lVar6 = _atol(pcVar5);
    FUN_006703d0();
    return (longlong)(lVar6 + lVar4 * 100 + lVar3 * 10000);
  }
  return 0;
}



// --- FUN_009cf090 @ 009cf090 (109 bytes) ---

void __thiscall FUN_009cf090(int param_1,undefined4 param_2)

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
    uVar1 = FUN_009c0700(5000);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\CommonDlg.cpp",5000);
    }
    else {
      FUN_009c5940();
      FUN_009cee10(param_2,0xffffff);
    }
  }
  return;
}



// --- FUN_009cf100 @ 009cf100 (108 bytes) ---

void FUN_009cf100(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b5af;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_009c0700(0x1392);
  if (iVar1 != 0) {
    uVar2 = FUN_009c6840(local_2c,0);
    local_8 = 0;
    FUN_004095b0(uVar2,0,0xffffffff);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cf170 @ 009cf170 (117 bytes) ---

void __fastcall FUN_009cf170(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b5c1;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa4) == 7) {
    ExceptionList = &local_10;
    iVar1 = FUN_009c0700(0x177a);
    if (iVar1 != 0) {
      uVar2 = FUN_009c6840(local_2c,0);
      local_8 = 0;
      FUN_004095b0(uVar2,0,0xffffffff);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cf1f0 @ 009cf1f0 (373 bytes) ---

void __thiscall FUN_009cf1f0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  char *****_Src;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  char ****local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b5db;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (char ****)((uint)local_30[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009cf100(local_34);
  local_18 = 0;
  local_14 = 0;
  _Src = (char *****)local_30[0];
  if (local_1c < 0x10) {
    _Src = local_30;
  }
  FID_conflict__sscanf((char *)_Src,"%lld",&local_18);
  switch(param_2) {
  case 4000:
    local_18 = *(uint *)(param_1 + 0xc0);
    local_14 = (int)local_18 >> 0x1f;
    break;
  case 0xfaa:
    bVar6 = local_18 != 0;
    local_18 = local_18 - 1;
    local_14 = local_14 + -1 + (uint)bVar6;
    break;
  case 0xfb4:
    bVar6 = 0xfffffffe < local_18;
    local_18 = local_18 + 1;
    local_14 = local_14 + (uint)bVar6;
    break;
  case 0xfbe:
    local_14 = *(int *)(param_1 + 0xcc);
    local_18 = *(uint *)(param_1 + 200);
  }
  uVar2 = *(uint *)(param_1 + 0xc0);
  iVar5 = (int)uVar2 >> 0x1f;
  if ((local_14 <= iVar5) && ((local_14 < iVar5 || (local_18 < uVar2)))) {
    local_18 = uVar2;
    local_14 = iVar5;
  }
  iVar5 = *(int *)(param_1 + 0xcc);
  if ((iVar5 <= local_14) && ((iVar5 < local_14 || (*(uint *)(param_1 + 200) < local_18)))) {
    local_18 = *(uint *)(param_1 + 200);
    local_14 = iVar5;
  }
  iVar5 = FUN_009c0700(0x1392);
  if (iVar5 != 0) {
    pcVar3 = (char *)FUN_004fea80(&DAT_00c89c54,local_18,local_14);
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_009c98d0(local_50);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cf3a0 @ 009cf3a0 (195 bytes) ---

undefined4 __thiscall FUN_009cf3a0(int *param_1,int param_2)

{
  uint uVar1;
  
  if ((char)param_1[0x2f] == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x139d) {
    if (uVar1 == 0x139c) {
      (**(code **)(*param_1 + 0x9c))(2,param_1[0x2a]);
      return 1;
    }
    switch(uVar1) {
    case 4000:
    case 0xfaa:
    case 0xfb4:
    case 0xfbe:
      FUN_009cf1f0(uVar1);
      return 1;
    }
  }
  else if (uVar1 == 0x13a6) {
    (**(code **)(*param_1 + 0x9c))(1,param_1[0x2a]);
  }
  else {
    if (uVar1 == 0x13b0) {
      (**(code **)(*param_1 + 0x9c))(0,param_1[0x2a]);
      return 1;
    }
    if (uVar1 == 0x13ba) {
      (**(code **)(*param_1 + 0x9c))(3,param_1[0x2a]);
      return 1;
    }
  }
  return 1;
}



// --- FUN_009cf490 @ 009cf490 (424 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009cf490(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1b5fd;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(int *)(param_1 + 0xa4) != 9) {
    if (0xf < in_stack_00000020) {
      ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4);
    }
    return 0;
  }
  ExceptionList = &local_10;
  piVar1 = (int *)FUN_009c0700(0x1004);
  iVar3 = param_2;
  if (piVar1 == (int *)0x0) {
    if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4);
    }
    ExceptionList = local_10;
    return 0;
  }
  FUN_009c3c50(param_2,0,0);
  piVar1[7] = iVar3;
  FUN_009c39f0(in_stack_00000024,0xffffff,0);
  FUN_00404210(&DAT_00c74dd8,4);
  FUN_009ecf20(0xe);
  puVar2 = param_4;
  if (in_stack_00000020 < 0x10) {
    puVar2 = &param_4;
  }
  param_2 = FUN_00455150(puVar2);
  local_8._0_1_ = 1;
  iVar3 = FUN_009bbd10(&param_2,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  FUN_009ecf70(DAT_00d4499c);
  if (iVar3 == 0) {
    if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4);
    }
    ExceptionList = local_10;
    return 0;
  }
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8._0_1_ = 2;
  FUN_009c4920(iVar3);
  (**(code **)(*piVar1 + 0x34))(local_20);
  FUN_009cf1f0(4000);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_009d79a0();
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009cf650 @ 009cf650 (3145 bytes) ---

undefined4 __thiscall FUN_009cf650(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 extraout_ECX;
  undefined8 uVar11;
  undefined1 local_94 [32];
  int local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b664;
  local_10 = ExceptionList;
  if (param_1[0x29] != 5) {
    return 0;
  }
  if ((int)param_2 - 1U < 0xe) {
    ExceptionList = &local_10;
    local_38 = (int *)FUN_009c0700(2000);
    local_54 = (int *)FUN_009c0700(0x7d1);
    local_48 = (int *)FUN_009c0700(0x7d2);
    local_44 = (int *)FUN_009c0700(0x7d3);
    local_4c = (int *)FUN_009c0700(0x7d4);
    local_3c = (int *)FUN_009c0700(0x7d6);
    local_50 = (int *)FUN_009c0700(0x7d7);
    local_58 = (int *)FUN_009c0700(0x7d5);
    local_5c = (int *)FUN_009c0700(0x7d8);
    local_40 = (int *)FUN_009c0700(0x7d9);
    local_68 = (int *)FUN_009c0700(0x7da);
    local_70 = (int *)FUN_009c0700(0x7db);
    local_6c = (int *)FUN_009c0700(0x7dc);
    local_2c = (int *)FUN_009c0700(0x834);
    local_34 = (int *)FUN_009c0700(0x835);
    local_30 = (int *)FUN_009c0700(0x836);
    piVar2 = (int *)FUN_009c0700(3000);
    piVar3 = (int *)FUN_009c0700(0xc1c);
    local_24 = (int *)FUN_009c0700(0xc1d);
    local_28 = (int *)FUN_009c0700(0xc1e);
    if (((((((local_38 != (int *)0x0) && (local_2c != (int *)0x0)) && (local_34 != (int *)0x0)) &&
          ((local_30 != (int *)0x0 && (piVar2 != (int *)0x0)))) &&
         ((piVar3 != (int *)0x0 && ((local_24 != (int *)0x0 && (local_54 != (int *)0x0)))))) &&
        (local_48 != (int *)0x0)) &&
       (((((local_44 != (int *)0x0 && (local_4c != (int *)0x0)) && (local_58 != (int *)0x0)) &&
         (((local_3c != (int *)0x0 && (local_50 != (int *)0x0)) &&
          ((local_5c != (int *)0x0 && ((local_40 != (int *)0x0 && (local_68 != (int *)0x0)))))))) &&
        ((local_70 != (int *)0x0 && (local_6c != (int *)0x0)))))) {
      FUN_009ecf20(0xd);
      FUN_004128c0("Slot32.dds");
      local_8 = 0;
      local_74 = FUN_009bbd10(&local_60,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (local_74 != 0) {
        FUN_009c4920(local_74);
        uVar4 = FUN_009d7950(0,0,0,0);
        local_8 = 1;
        (**(code **)(*piVar3 + 0x34))(uVar4);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        FUN_009c4920(local_74);
        uVar4 = FUN_009d7950(0,0,0,0);
        local_8 = 2;
        (**(code **)(*local_24 + 0x34))(uVar4);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        FUN_009c4920(local_74);
        uVar4 = FUN_009d7950(0,0,0,0);
        local_8 = 3;
        (**(code **)(*local_28 + 0x34))(uVar4);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      FUN_009c4ca0(1);
      FUN_009c4ca0(1);
      FUN_009c4ca0(1);
      FUN_009c4ca0(1);
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_8 = 4;
      FUN_009d0810(8,0);
      if (param_2 == (int *)0x1) {
        uVar11 = __alldvrm(param_3,param_4,10000,0);
        local_74 = (int)((ulonglong)uVar11 >> 0x20);
        local_60 = param_2;
        local_60 = (int *)__alldiv(extraout_ECX,1,100,0);
        local_74 = __allrem(param_3,param_4,100,0);
        if ((int)uVar11 < 1) {
          (**(code **)(*piVar3 + 0x38))(0);
          (**(code **)(*local_2c + 0x38))(0);
          puVar7 = (undefined4 *)FUN_0060f2f0(2);
          puVar8 = (undefined4 *)FUN_0060f2f0(1);
          *puVar7 = *puVar8;
          puVar8 = (undefined4 *)FUN_0060f2f0(3);
          *puVar8 = *puVar7;
        }
        else {
          uVar4 = FUN_004fea80(&DAT_00c89c54,(int)uVar11);
          FUN_00409840(uVar4);
          local_8._0_1_ = 5;
          FUN_009c98d0(local_94);
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_006703d0();
          (**(code **)(*piVar3 + 0x38))(1);
          (**(code **)(*local_2c + 0x38))(1);
          param_4 = (int *)FUN_0060f2f0(1);
          iVar5 = FUN_009c52c0(0);
          iVar10 = *param_4;
          piVar6 = (int *)FUN_0060f2f0(2);
          *piVar6 = iVar5 + iVar10;
          iVar10 = *(int *)(local_2c[2] + 0x14);
          iVar5 = *(int *)(local_2c[2] + 0xc);
          piVar6 = (int *)FUN_0060f2f0(2);
          iVar1 = *piVar6;
          piVar6 = (int *)FUN_0060f2f0(3);
          *piVar6 = (iVar10 - iVar5) + iVar1;
        }
        if ((int)local_60 < 1) {
          (**(code **)(*local_24 + 0x38))(0);
          (**(code **)(*local_34 + 0x38))(0);
          puVar7 = (undefined4 *)FUN_0060f2f0(4);
          puVar8 = (undefined4 *)FUN_0060f2f0(3);
          *puVar7 = *puVar8;
          puVar8 = (undefined4 *)FUN_0060f2f0(5);
          *puVar8 = *puVar7;
        }
        else {
          uVar4 = FUN_004fea80(&DAT_00c89c54,local_60);
          FUN_00409840(uVar4);
          piVar6 = local_24;
          local_8._0_1_ = 6;
          FUN_009c98d0(local_94);
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_006703d0();
          (**(code **)(*piVar6 + 0x38))(1);
          (**(code **)(*local_34 + 0x38))(1);
          param_4 = (int *)FUN_0060f2f0(3);
          iVar5 = FUN_009c52c0(0);
          iVar10 = *param_4;
          piVar6 = (int *)FUN_0060f2f0(4);
          *piVar6 = iVar5 + iVar10;
          iVar10 = *(int *)(local_34[2] + 0x14);
          iVar5 = *(int *)(local_34[2] + 0xc);
          piVar6 = (int *)FUN_0060f2f0(4);
          iVar1 = *piVar6;
          piVar6 = (int *)FUN_0060f2f0(5);
          *piVar6 = (iVar10 - iVar5) + iVar1;
        }
        if (local_74 < 1) {
          (**(code **)(*local_28 + 0x38))(0);
          (**(code **)(*local_30 + 0x38))(0);
          puVar7 = (undefined4 *)FUN_0060f2f0(6);
          puVar8 = (undefined4 *)FUN_0060f2f0(5);
          *puVar7 = *puVar8;
          puVar8 = (undefined4 *)FUN_0060f2f0(7);
          *puVar8 = *puVar7;
        }
        else {
          uVar4 = FUN_004fea80(&DAT_00c89c54,local_74);
          FUN_00409840(uVar4);
          piVar6 = local_28;
          local_8._0_1_ = 7;
          FUN_009c98d0(local_94);
          local_8 = CONCAT31(local_8._1_3_,4);
          FUN_006703d0();
          (**(code **)(*piVar6 + 0x38))(1);
          (**(code **)(*local_30 + 0x38))(1);
          param_4 = (int *)FUN_0060f2f0(5);
          iVar5 = FUN_009c52c0(0);
          iVar10 = *param_4;
          piVar6 = (int *)FUN_0060f2f0(6);
          *piVar6 = iVar5 + iVar10;
          iVar10 = *(int *)(local_30[2] + 0x14);
          iVar5 = *(int *)(local_30[2] + 0xc);
          piVar6 = (int *)FUN_0060f2f0(6);
          iVar1 = *piVar6;
          piVar6 = (int *)FUN_0060f2f0(7);
          *piVar6 = (iVar10 - iVar5) + iVar1;
        }
        puVar9 = (ushort *)FUN_0060f2f0(7);
        param_4 = (int *)(uint)*puVar9;
        (**(code **)(*piVar2 + 0x38))(0);
        (**(code **)(*local_38 + 0x38))(0);
        (**(code **)(*local_54 + 0x38))(0);
        (**(code **)(*local_48 + 0x38))(0);
        (**(code **)(*local_44 + 0x38))(0);
        (**(code **)(*local_4c + 0x38))(0);
        (**(code **)(*local_3c + 0x38))(0);
        (**(code **)(*local_50 + 0x38))(0);
        (**(code **)(*local_58 + 0x38))(0);
        (**(code **)(*local_5c + 0x38))(0);
        (**(code **)(*local_40 + 0x38))(0);
        (**(code **)(*local_68 + 0x38))(0);
        (**(code **)(*local_70 + 0x38))(0);
        (**(code **)(*local_6c + 0x38))(0);
      }
      else {
        uVar4 = FUN_004fea80(&DAT_00c4653c,param_3,param_4);
        FUN_00409840(uVar4);
        local_8._0_1_ = 8;
        FUN_009c98d0(local_94);
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_006703d0();
        (**(code **)(*piVar2 + 0x38))(1);
        (**(code **)(*local_38 + 0x38))(1);
        iVar10 = FUN_009c52c0(0);
        param_4 = (int *)(iVar10 + 3);
        piVar6 = (int *)FUN_0060f2f0(0);
        *piVar6 = (int)param_4;
        param_3 = *(int *)(local_38[2] + 0x14) - *(int *)(local_38[2] + 0xc);
        piVar6 = (int *)FUN_0060f2f0(0);
        param_4 = (int *)(param_3 + *piVar6);
        piVar6 = (int *)FUN_0060f2f0(1);
        *piVar6 = (int)param_4;
        puVar9 = (ushort *)FUN_0060f2f0(1);
        param_4 = (int *)(uint)*puVar9;
        (**(code **)(*local_38 + 0x38))(CONCAT11((char)(*puVar9 >> 8),param_2 == (int *)0x2));
        (**(code **)(*local_54 + 0x38))(param_2 == (int *)0x3);
        (**(code **)(*local_48 + 0x38))(param_2 == (int *)0x4);
        (**(code **)(*local_44 + 0x38))(param_2 == (int *)0x5);
        (**(code **)(*local_4c + 0x38))(param_2 == (int *)0x6);
        (**(code **)(*local_3c + 0x38))(param_2 == (int *)0x7);
        (**(code **)(*local_50 + 0x38))(param_2 == (int *)0x8);
        (**(code **)(*local_58 + 0x38))(param_2 == (int *)0x9);
        (**(code **)(*local_5c + 0x38))(param_2 == (int *)0xa);
        (**(code **)(*local_40 + 0x38))(param_2 == (int *)0xb);
        (**(code **)(*local_68 + 0x38))(param_2 == (int *)0xc);
        (**(code **)(*local_70 + 0x38))(param_2 == (int *)0xd);
        (**(code **)(*local_6c + 0x38))(param_2 == (int *)0xe);
        (**(code **)(*piVar3 + 0x38))(0);
        (**(code **)(*local_24 + 0x38))(0);
        (**(code **)(*local_28 + 0x38))(0);
        (**(code **)(*local_2c + 0x38))(0);
        (**(code **)(*local_34 + 0x38))(0);
        (**(code **)(*local_30 + 0x38))(0);
      }
      uVar4 = *(undefined4 *)(piVar2[2] + 0x10);
      iVar10 = (**(code **)(*param_1 + 0x20))();
      local_60 = (int *)(iVar10 + 8);
      piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
      param_4 = (int *)((*local_60 - *piVar6) / 2 - (int)(short)param_4 / 2);
      piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar10 = *piVar6 + (int)param_4;
      param_3 = iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*piVar2 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_38 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_54 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_48 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_44 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_4c + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_3c + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_50 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_58 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_5c + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(0);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_40 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(1);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*piVar3 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(2);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_2c + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(3);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_24 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(4);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_34 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(5);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_28 + 0x10))(&param_3);
      piVar2 = (int *)FUN_0060f2f0(6);
      param_3 = *piVar2 + iVar10;
      param_4 = (int *)uVar4;
      (**(code **)(*local_30 + 0x10))(&param_3);
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = local_10;
    return 0;
  }
  return 0;
}



// --- FUN_009d02a0 @ 009d02a0 (1113 bytes) ---

char __thiscall
FUN_009d02a0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,int param_8,int param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 local_4c [28];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b6c6;
  local_10 = ExceptionList;
  if ((char)param_1[0x2f] != '\0') {
    return '\x01';
  }
  local_11 = 0;
  if (param_6 == 1) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0("CommonDlgA.xml",0xe);
    local_8 = 0;
    cVar4 = FUN_009bbba0(param_1);
    if (cVar4 == '\0') {
      local_11 = FUN_009bc870(local_30,param_1,0);
    }
    else {
      local_11 = '\x01';
    }
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  else if (param_6 == 2) {
    ExceptionList = &local_10;
    FUN_00409840("CommonDlgB.xml");
    local_8 = 1;
    local_11 = FUN_009ce140(local_30,param_1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  else {
    if (param_6 == 3) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgC.xml");
      local_8 = 2;
    }
    else if (param_6 == 5) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgD.xml");
      local_8 = 3;
    }
    else if (param_6 == 6) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgD.xml");
      local_8 = 4;
    }
    else if (param_6 == 7) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgE.xml");
      local_8 = 5;
    }
    else if (param_6 == 8) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgF.xml");
      local_8 = 6;
    }
    else if (param_6 == 9) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgG.xml");
      local_8 = 7;
    }
    else if (param_6 == 4) {
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgH.xml");
      local_8 = 8;
    }
    else {
      if (param_6 != 10) {
        return '\0';
      }
      ExceptionList = &local_10;
      FUN_00409840("CommonDlgI.xml");
      local_8 = 9;
    }
    local_11 = FUN_009ce140(local_30,param_1);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if (local_11 != '\0') {
    param_1[0x32] = param_8;
    param_1[0x30] = param_7;
    param_1[0x33] = param_9;
    cVar4 = FUN_0070b390(param_1 + 0x2b,5000,"..\\CommonDlg.cpp");
    if (cVar4 == '\0') {
      ExceptionList = local_10;
      return '\0';
    }
    iVar5 = *(int *)(param_1[0x2b] + 8);
    iVar2 = *(int *)(iVar5 + 0x14);
    iVar3 = *(int *)(iVar5 + 0xc);
    param_1[0x2d] = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
    param_1[0x2c] = iVar2 - iVar3;
    param_1[0x29] = param_6;
    *(undefined1 *)(param_1 + 0x2f) = 1;
    FUN_009cee10(param_2,0xffffff);
    FUN_009ce630(param_4,1);
    FUN_009ce360(param_1[0x29]);
    (**(code **)(*param_1 + 0x18))(*param_3,param_3[1],0);
    param_1[0x2a] = param_5;
    if ((((param_6 == 2) || (param_6 == 3)) || (param_6 == 4)) || ((param_6 == 7 || (param_6 == 9)))
       ) {
      iVar5 = FUN_009c0700(0x1392);
      if (iVar5 != 0) {
        if ((param_6 == 3) || (param_6 == 9)) {
          iVar2 = param_1[0x33];
          if ((-1 < iVar2) && ((0 < iVar2 || (param_1[0x32] != 0)))) {
            *(int *)(iVar5 + 0xb8) = param_1[0x32];
            *(int *)(iVar5 + 0xbc) = iVar2;
          }
          *(int *)(iVar5 + 0xc0) = param_1[0x30];
          uVar6 = FUN_004fea80(&DAT_00c89c54,param_1[0x30]);
          FUN_00409840(uVar6);
          local_8 = 10;
          FUN_009c98d0(local_4c);
          local_8 = 0xffffffff;
          FUN_006703d0();
          pcVar7 = (char *)FUN_004fea80(&DAT_00c4653c,param_1[0x32],param_1[0x33]);
          pcVar1 = pcVar7 + 1;
          do {
            cVar4 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar4 != '\0');
          *(char **)(iVar5 + 0xa0) = pcVar7 + (1 - (int)pcVar1);
        }
        FUN_009bb530(0);
        FUN_009bb490(iVar5);
        *(int *)(param_1[1] + 0x28) = iVar5;
        if ((param_1[0x29] == 3) || (param_1[0x29] == 4)) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        FUN_009d0c60(uVar6);
      }
    }
    else if (param_6 == 5) {
      cVar4 = FUN_009cf650(param_7,param_8,param_9);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return '\0';
      }
    }
    else if ((param_6 == 6) && (cVar4 = FUN_009ce7b0(), cVar4 == '\0')) {
      ExceptionList = local_10;
      return '\0';
    }
    FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0x11);
  }
  ExceptionList = local_10;
  return local_11;
}



// --- FUN_009d0710 @ 009d0710 (164 bytes) ---

int * FUN_009d0710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b6db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0xd0);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_009ce420();
  }
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    cVar1 = FUN_009d02a0(param_1,param_2,param_3,param_4,param_5,0,0,0);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return piVar3;
    }
    (**(code **)(*piVar3 + 0x98))(1);
    piVar3 = (int *)0x0;
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_009d07c0 @ 009d07c0 (3 bytes) ---

void FUN_009d07c0(void)

{
  return;
}



// --- FUN_009d07d0 @ 009d07d0 (46 bytes) ---

undefined4 * __thiscall FUN_009d07d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCommonDlg::vftable;
  param_1[0x2a] = 0;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d0810 @ 009d0810 (187 bytes) ---

void __thiscall FUN_009d0810(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_c [4];
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
  }
  if (uVar3 < param_2) {
    if (uVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
    }
    uVar3 = *(uint *)(param_1 + 8);
    if (uVar3 < uVar2) {
      FUN_004dd294();
    }
    FUN_006c6ed0(param_1,uVar3,param_2 - iVar4,&stack0x00000008);
    return;
  }
  if (uVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 8);
    if (param_2 < (uint)((int)(uVar3 - uVar2) >> 2)) {
      if (uVar3 < uVar2) {
        FUN_004dd294();
      }
      uVar2 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < uVar2) {
        FUN_004dd294();
      }
      uVar1 = uVar2 + param_2 * 4;
      local_8 = uVar2;
      if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
        FUN_004dd294();
      }
      FUN_00605470(local_c,param_1,uVar1,param_1,uVar3);
    }
  }
  return;
}



