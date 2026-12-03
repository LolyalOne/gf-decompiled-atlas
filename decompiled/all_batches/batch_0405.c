// === GrandFantasia.exe FULL DECOMPILE batch_0405.c (funcs 16161..16200 / 52225) ===

// --- FUN_00819720 @ 00819720 (160 bytes) ---

void __fastcall FUN_00819720(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0bee0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfCollectWnd::vftable;
  local_8 = 1;
  FUN_008194f0();
  if (param_1[0x29] == 0x34) {
    DAT_00d77258 = 0;
  }
  else if (param_1[0x29] == 0x35) {
    DAT_00d7725c = 0;
  }
  else {
    DAT_00d77260 = 0;
  }
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008197d0 @ 008197d0 (627 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008197d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bf20;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1;
    uVar3 = _DAT_00c9b83c;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 10;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0x138a;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00819a50 @ 00819a50 (385 bytes) ---

undefined4 FUN_00819a50(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bf32;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
  if (iVar2 != 0) {
    local_18 = 0;
    local_14 = 0;
    cVar1 = FUN_0070b390(&local_14,param_2,"..\\ElfCollectWnd.cpp");
    if (cVar1 != '\0') {
      uVar3 = 0xffffff;
      switch(*(undefined4 *)(iVar2 + 0xe8)) {
      case 1:
        uVar3 = 0x939393;
        break;
      case 2:
        uVar3 = 0x1ce16f;
        break;
      case 3:
        uVar3 = 0xebab21;
        break;
      case 4:
        uVar3 = 0x7bff;
        break;
      case 5:
        uVar3 = 0xe1ea;
        break;
      case 6:
        uVar3 = 0xec14fc;
        break;
      case 7:
        uVar3 = 0xff;
      }
      FUN_009c5940();
      if (*(uint *)(iVar2 + 0xa0) < 0x10) {
        iVar2 = iVar2 + 0x8c;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x8c);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      FUN_009c98d0(local_38);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34 = local_34 & 0xffffff00;
      FUN_009c6570(uVar3);
    }
    cVar1 = FUN_006e3e40(&local_18,param_1,"..\\ElfCollectWnd.cpp");
    if ((cVar1 != '\0') && (cVar1 = FUN_006d40c0(local_18,param_3), cVar1 != '\0')) {
      if (0 < param_4) {
        FUN_009c39f0(param_4,0xffffff,0);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00819bf0 @ 00819bf0 (298 bytes) ---

int * __thiscall
FUN_00819bf0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,short param_6,int param_7,undefined4 param_8,undefined2 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bf52;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_3[1];
    *(undefined4 *)(iVar2 + 0x14) = param_3[2];
    *(undefined4 *)(iVar2 + 0x18) = param_3[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_6;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_8;
    *(undefined2 *)(iVar2 + 0x88) = param_9;
    *(undefined4 *)(iVar2 + 0x94) = param_10;
    *(undefined4 *)(iVar2 + 0x90) = param_5;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_7;
    }
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_009c0d50(piVar3,0);
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00819d20 @ 00819d20 (531 bytes) ---

undefined4 __thiscall
FUN_00819d20(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_5;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bf64;
  local_10 = ExceptionList;
  if (((param_3 != 0xfa1) && (param_3 != 0xfa2)) && (param_3 != 0xfa3)) {
    if ((param_3 < 0x15e) || (*(short *)(param_1 + 0xcc) + 0x15e < param_3)) {
      if (param_3 - 0x7dcU < 2) {
        ExceptionList = &local_10;
        ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                         &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
        if (param_3 != 0x7dc) {
          uVar4 = FUN_005f96d0(0x255f);
          FUN_005000d0(uVar4);
          ExceptionList = local_10;
          return 1;
        }
        uVar4 = FUN_005f96d0(0x255e);
        FUN_005000d0(uVar4);
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      ExceptionList = &local_10;
      uVar2 = FUN_009d2a70();
      if (param_3 - 0x15eU < uVar2) {
        piVar3 = (int *)FUN_009cd680(param_3 - 0x15eU);
        iVar5 = *piVar3;
        if (iVar5 != 0) {
          ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                           &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
          uVar4 = FUN_005f96d0(0x2db);
          FUN_00409840(uVar4);
          local_8 = 0;
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          FUN_004ff500(local_2c,&DAT_00c4f13c,iVar5);
          FUN_004095b0(local_2c,0,0xffffffff);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  if ((param_4 == 2) && (*(int *)(param_5 + 4) == 2)) {
    ExceptionList = &local_10;
    *param_2 = 1;
    param_5 = 0;
    cVar1 = FUN_006e3e40(&param_5,param_3,"..\\ElfCollectWnd.cpp");
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(param_5 + 0x1c) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    *(int *)(iVar5 + 0x40) = *(int *)(param_5 + 0x1c);
    *(undefined1 *)(iVar5 + 0x4c) = 0;
    *(undefined1 *)(iVar5 + 0x4d) = 0;
    *(undefined1 *)(iVar5 + 0x4f) = 0;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00819f40 @ 00819f40 (441 bytes) ---

undefined4 * __thiscall FUN_00819f40(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bf84;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfCollectWnd::vftable;
  param_1[0x29] = param_2;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = 1;
  if ((param_2 < 0x34) || (0x36 < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfCollectWnd!","UI.log","..\\ElfCollectWnd.cpp",0x70
                );
  }
  puVar2 = DAT_00d7725c;
  puVar3 = DAT_00d77260;
  if (param_2 == 0x34) {
    puVar1 = param_1;
    if (DAT_00d77258 != (undefined4 *)0x0) {
      FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfCollectWnd!","UI.log","..\\ElfCollectWnd.cpp",
                   0x73);
      puVar1 = param_1;
      puVar2 = DAT_00d7725c;
      puVar3 = DAT_00d77260;
    }
  }
  else {
    puVar1 = DAT_00d77258;
    if (param_2 == 0x35) {
      puVar2 = param_1;
      if (DAT_00d7725c != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfCollectWnd!","UI.log","..\\ElfCollectWnd.cpp",
                     0x77);
        puVar1 = DAT_00d77258;
        puVar2 = param_1;
        puVar3 = DAT_00d77260;
      }
    }
    else {
      puVar3 = param_1;
      if (DAT_00d77260 != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfCollectWnd!","UI.log","..\\ElfCollectWnd.cpp",
                     0x7b);
        puVar1 = DAT_00d77258;
        puVar2 = DAT_00d7725c;
        puVar3 = param_1;
      }
    }
  }
  DAT_00d77260 = puVar3;
  DAT_00d7725c = puVar2;
  DAT_00d77258 = puVar1;
  *(undefined2 *)(param_1 + 0x3a) = 0xffff;
  FUN_009c0290(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0081a100 @ 0081a100 (446 bytes) ---

int __thiscall FUN_0081a100(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bfa9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_14 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xca) + 300;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    uVar3 = FUN_008197d0(*(short *)(param_1 + 0xca) + 300);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(0);
    *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
  }
  piVar5 = (int *)(param_2 + 4);
  piVar4 = piVar5;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar4 = (int *)*piVar5;
  }
  uVar3 = FUN_009f6dc0(1,piVar4);
  FUN_009f32a0(uVar3);
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc) + 10;
  local_20 = *(int *)(iVar1 + 0x10);
  local_1c = *(undefined4 *)(iVar1 + 0x14);
  local_18 = local_20 + 0xf;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar5 = (int *)*piVar5;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  piVar4 = piVar5;
  do {
    iVar1 = *piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
  } while ((char)iVar1 != '\0');
  FUN_004096a0(piVar5,(int)piVar4 - ((int)piVar5 + 1));
  local_8 = 2;
  uVar3 = FUN_00819bf0(0,&local_24,local_40,1,*(short *)(param_1 + 0xcc) + 0x15e,param_3,0xffffff,1,
                       0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  *(short *)(param_1 + 0xcc) = *(short *)(param_1 + 0xcc) + 1;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  FUN_0084c690(&local_14);
  ExceptionList = local_10;
  return *(ushort *)(param_1 + 0xcc) + 0x15e;
}



// --- FUN_0081a2d0 @ 0081a2d0 (1043 bytes) ---

void __fastcall FUN_0081a2d0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0bfc3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_00818730();
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x98))(*(undefined4 *)(param_1 + 0xe4));
  uVar6 = 0;
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_1c = 0;
  local_20 = iVar2;
  cVar1 = FUN_0070b390(&local_1c,0x7d8,"..\\ElfCollectWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c98d0(iVar2 + 0x58);
  }
  local_12 = FUN_00818a70(*(undefined4 *)(iVar2 + 0x18));
  local_1c = 0;
  while( true ) {
    iVar2 = FUN_0074c450(local_3c);
    if (*(int *)(iVar2 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x28;
    }
    local_11 = uVar6 < uVar3;
    if (local_38 != 0) {
      FUN_0074c2e0(local_38,local_34,local_3c,local_20);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (!(bool)local_11) break;
    iVar2 = FUN_0074c450(local_4c);
    if ((*(int *)(iVar2 + 4) == 0) ||
       ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x28) <= uVar6)) {
      FUN_004dd294();
    }
    local_11 = *(int *)(local_1c + *(int *)(iVar2 + 4)) != 0;
    if (local_48 != 0) {
      FUN_0074c2e0(local_48,local_44,local_4c,local_20);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    if ((bool)local_11) {
      iVar2 = FUN_0074c450(local_6c);
      local_8 = 0;
      iVar4 = FUN_0074c450(local_5c);
      local_8 = CONCAT31(local_8._1_3_,1);
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x28) <= uVar6)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar2 + 4) + local_1c;
      if ((*(int *)(iVar4 + 4) == 0) ||
         ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x28) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_00819a50((uVar6 & 0xffff) + 0xfa1,(uVar6 & 0xffff) + 0x7d9,
                   *(undefined4 *)(local_1c + *(int *)(iVar4 + 4)),*(undefined4 *)(iVar2 + 0x20));
      if (local_58 != 0) {
        FUN_0074c2e0(local_58,local_54,local_5c,local_20);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_8 = 0xffffffff;
      if (local_68 != 0) {
        FUN_0074c2e0(local_68,local_64,local_6c,local_20);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68);
      }
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
    }
    uVar6 = uVar6 + 1;
    local_1c = local_1c + 0x28;
    param_1 = local_18;
  }
  if (local_12 == '\0') {
    if (*(int *)(param_1 + 4) == 0) goto LAB_0081a6b1;
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0xbbd);
    iVar2 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbbd);
      param_1 = local_18;
      goto LAB_0081a6b1;
    }
    FUN_009c0f00(3);
    param_1 = local_18;
    if (*(int *)(local_18 + 4) == 0) goto LAB_0081a6b1;
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0xbc7);
    iVar2 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbc7);
      param_1 = local_18;
      goto LAB_0081a6b1;
    }
    uVar5 = 3;
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbbd);
      iVar2 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbbd);
        param_1 = local_18;
      }
      else {
        FUN_009c0f00(0);
        param_1 = local_18;
      }
    }
    if (*(int *)(param_1 + 4) == 0) goto LAB_0081a6b1;
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0xbc7);
    iVar2 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbc7);
      param_1 = local_18;
      goto LAB_0081a6b1;
    }
    uVar5 = 0;
  }
  FUN_009c0f00(uVar5);
  param_1 = local_18;
LAB_0081a6b1:
  local_28 = (uint)*(ushort *)(param_1 + 0xe8);
  local_24 = *(undefined4 *)(param_1 + 0xe4);
  local_2c = 0xf8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x5e,&local_2c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0081a6f0 @ 0081a6f0 (1133 bytes) ---

void __thiscall FUN_0081a6f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_c;
  int local_8;
  
  if (((short)param_2 < 400) || (*(short *)(param_1 + 0xce) + 400 < (int)(short)param_2)) {
    uVar6 = 0;
    local_8 = 0;
    if ((*(int **)(param_1 + 0xb8))[7] < 1) {
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
      *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
      FUN_00818730();
      cVar2 = FUN_006e3de0(&local_8,0xbbd,"..\\ElfCollectWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(3);
      }
      cVar2 = FUN_006e3de0(&local_8,0xbc7,"..\\ElfCollectWnd.cpp");
      goto joined_r0x0081aafb;
    }
    iVar3 = 400;
    while( true ) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x30);
      if ((iVar4 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 0xa8) + 0x34) - iVar4 >> 2) <= uVar6))
      break;
      iVar4 = FUN_009c0700(iVar3);
      if ((iVar4 != 0) &&
         (iVar4 = FUN_009c0700(iVar3),
         *(int *)(iVar4 + 0x1c) == *(int *)(*(int *)(param_1 + 0xb8) + 0x1c))) {
        local_8 = 0;
        local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
        iVar4 = uVar6 + 400;
        iVar3 = FUN_009c0700(iVar4);
        local_8 = *(int *)(*(int *)(iVar3 + 8) + 0x10) + -2;
        iVar3 = FUN_009c0700(iVar4);
        *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
        iVar3 = FUN_009c0700(iVar4);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(*(char *)(iVar3 + 0x20) != '\0');
        iVar3 = FUN_009c0700(iVar4);
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0x1c);
        FUN_0081a2d0();
        *(short *)(param_1 + 0xd8) = (short)param_2;
        goto LAB_0081a9eb;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
    FUN_00818730();
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbbd);
      iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbbd);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbc7);
      iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbc7);
      }
      else {
        FUN_009c0f00(3);
      }
    }
LAB_0081a9eb:
    if ((*(int *)(param_1 + 0xec) == 0) || (*(int *)(*(int *)(param_1 + 0xec) + 0x390) == 0))
    goto LAB_0081ab07;
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbbd);
      iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbbd);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    if (*(int *)(param_1 + 4) == 0) goto LAB_0081ab07;
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0xbc7);
    iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbc7);
      goto LAB_0081ab07;
    }
  }
  else {
    iVar3 = FUN_009c0700((int)(short)param_2);
    if (iVar3 == 0) {
      return;
    }
    local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
    local_8 = *(int *)(*(int *)(iVar3 + 8) + 0x10) + -2;
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(1);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0x1c);
    FUN_0081a2d0();
    *(short *)(param_1 + 0xd8) = (short)param_2;
    if (*(int *)(param_1 + 0xec) != 0) {
      *(short *)(*(int *)(param_1 + 0xec) + 0x20e) = (short)param_2;
    }
    if ((*(int *)(param_1 + 0xec) == 0) || (*(int *)(*(int *)(param_1 + 0xec) + 0x390) == 0))
    goto LAB_0081ab07;
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0xbbd,"..\\ElfCollectWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(3);
    }
    cVar2 = FUN_006e3de0(&param_2,0xbc7,"..\\ElfCollectWnd.cpp");
joined_r0x0081aafb:
    if (cVar2 == '\0') goto LAB_0081ab07;
  }
  FUN_009c0f00(3);
LAB_0081ab07:
  piVar1 = *(int **)(param_1 + 0xb8);
  if ((piVar1 != (int *)0x0) && ((char)piVar1[8] != '\0')) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if ((*(int *)(iVar3 + 0x10) + -3 <= *(int *)(piVar1[2] + 0x10)) &&
       (*(int *)(piVar1[2] + 0x18) <= *(int *)(iVar3 + 0x18))) {
      (**(code **)(*piVar1 + 0x38))(1);
      return;
    }
    (**(code **)(*piVar1 + 0x38))(0);
  }
  return;
}



// --- FUN_0081ab60 @ 0081ab60 (3082 bytes) ---

void __fastcall FUN_0081ab60(int param_1)

{
  rsize_t _DstSize;
  char cVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *****pppppcVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puStack_154;
  uint *local_150;
  undefined4 uStack_14c;
  undefined1 *puStack_148;
  undefined1 local_10c [8];
  undefined4 local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
  undefined1 local_f4 [8];
  char ****local_ec [4];
  uint local_dc;
  uint local_d8;
  ushort local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 *local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined1 *local_b8;
  int *local_b4;
  undefined4 *local_b0;
  int local_ac;
  undefined1 *local_a8;
  int *local_a4;
  undefined4 *local_a0;
  int local_9c;
  undefined1 *local_98;
  int *local_94;
  int local_90;
  undefined1 *local_8c;
  int *local_88;
  undefined1 *local_84;
  int *local_80;
  undefined1 *local_7c;
  int *local_78;
  uint local_70;
  uint local_6c;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  undefined4 *local_54;
  int local_50;
  undefined1 *local_4c;
  undefined1 local_48 [4];
  int *local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined1 *local_38;
  int *local_34;
  uint local_30;
  undefined1 local_2c [4];
  int *local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  char local_15;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c013;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  local_44 = (int *)FUN_00bb6da0();
  *(undefined1 *)((int)local_44 + 0x2d) = 1;
  local_44[1] = (int)local_44;
  *local_44 = (int)local_44;
  local_44[2] = (int)local_44;
  local_40 = 0;
  local_8 = 0;
  for (local_1c = 0;
      (uVar16 = local_1c, iVar10 = *(int *)(param_1 + 0xf8), iVar10 != 0 &&
      (local_1c < (uint)(*(int *)(param_1 + 0xfc) - iVar10 >> 2))); local_1c = local_1c + 1) {
    if ((iVar10 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar10 >> 2) <= local_1c)) {
      FUN_004dd294();
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0xf8) + uVar16 * 4);
    if (iVar10 != 0) {
      for (uVar16 = 0;
          (iVar9 = *(int *)(iVar10 + 0x30), iVar9 != 0 &&
          (uVar16 < (uint)(*(int *)(iVar10 + 0x34) - iVar9 >> 2))); uVar16 = uVar16 + 1) {
        if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x34) - iVar9 >> 2) <= uVar16)) {
          FUN_004dd294();
        }
        iVar9 = *(int *)(iVar10 + 0x30);
        if (*(int *)(iVar9 + uVar16 * 4) != 0) {
          if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x34) - iVar9 >> 2) <= uVar16)) {
            FUN_004dd294();
          }
          iVar9 = *(int *)(iVar10 + 0x30);
          if (*(int *)(iVar9 + uVar16 * 4) != 0) {
            if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x34) - iVar9 >> 2) <= uVar16)) {
              FUN_004dd294();
            }
            iVar9 = *(int *)(*(int *)(iVar10 + 0x30) + uVar16 * 4);
            if (iVar9 != 0) {
              if (*(uint *)(iVar9 + 0x1c) < 0x10) {
                *(undefined4 *)(iVar9 + 0x1c) = 0xf;
                *(undefined4 *)(iVar9 + 0x18) = 0;
                *(undefined1 *)(iVar9 + 8) = 0;
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
            if ((*(int *)(iVar10 + 0x30) == 0) ||
               ((uint)(*(int *)(iVar10 + 0x34) - *(int *)(iVar10 + 0x30) >> 2) <= uVar16)) {
              FUN_004dd294();
            }
            *(undefined4 *)(*(int *)(iVar10 + 0x30) + uVar16 * 4) = 0;
          }
        }
      }
      local_4c = (undefined1 *)&puStack_154;
      local_150 = (uint *)((uint)local_150 & 0xffffff00);
      FUN_004095b0(iVar10,0,0xffffffff);
      iVar9 = FUN_0081c560(local_f4);
      local_8._0_1_ = 1;
      local_5c = 0xf;
      local_60 = 0;
      local_70 = local_70 & 0xffffff00;
      FUN_004095b0();
      local_58 = CONCAT31(local_58._1_3_,*(undefined1 *)(iVar9 + 0x1c));
      local_8._0_1_ = 2;
      FUN_0081c920();
      if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_5c = 0xf;
      local_60 = 0;
      local_70 = local_70 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_dc < 0x10) {
        if (*(int *)(iVar10 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *(undefined4 *)(iVar10 + 0x30) = 0;
        *(undefined4 *)(iVar10 + 0x34) = 0;
        *(undefined4 *)(iVar10 + 0x38) = 0;
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          *(undefined4 *)(iVar10 + 0x18) = 0xf;
          *(undefined4 *)(iVar10 + 0x14) = 0;
          *(undefined1 *)(iVar10 + 4) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0;
  FUN_009c0c40();
  _Src = *(void **)(param_1 + 0xfc);
  if (_Src < *(void **)(param_1 + 0xf8)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(local_14 + 0xf8);
  if (*(void **)(local_14 + 0xfc) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar10 = *(int *)(local_14 + 0xfc) - (int)_Src >> 2;
    _DstSize = iVar10 * 4;
    if (0 < iVar10) {
      puStack_148 = (undefined1 *)0x81ae5c;
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(local_14 + 0xfc) = (void *)((int)_Dst + _DstSize);
  }
  local_20 = 0;
  local_30 = 0;
LAB_0081ae70:
  uVar16 = local_30;
  iVar10 = *(int *)(local_14 + 0xec);
  if (3 < local_30) {
    puStack_148 = (undefined1 *)0x0;
    uStack_14c = 0x81ae99;
    FUN_004fe8f0();
  }
  iVar9 = uVar16 * 0x10;
  if (0 < *(int *)(iVar10 + 0x2ac + iVar9)) {
    iVar10 = *(int *)(local_14 + 0xec);
    if (3 < uVar16) {
      puStack_148 = (undefined1 *)0x0;
      uStack_14c = 0x81aed8;
      FUN_004fe8f0();
    }
    iVar10 = *(int *)(iVar10 + 0x2ac + iVar9);
    if (((0 < iVar10) && (iVar10 < 4)) || (iVar10 - 0x1bU < 0x18)) {
      iVar10 = *(int *)(local_14 + 0xec);
      if (3 < uVar16) {
        puStack_148 = (undefined1 *)0x0;
        uStack_14c = 0x81af21;
        FUN_004fe8f0();
      }
      local_90 = *(int *)(iVar10 + 0x2ac + iVar9);
      iVar10 = *(int *)(local_14 + 0xec);
      if (3 < uVar16) {
        puStack_148 = (undefined1 *)0x0;
        uStack_14c = 0x81af5b;
        FUN_004fe8f0();
      }
      local_1c = (uint)*(ushort *)(iVar10 + 0x2b8 + iVar9);
      pcVar11 = (char *)FUN_006d25e0();
      local_d8 = 0xf;
      local_dc = 0;
      local_ec[0] = (char ****)((uint)local_ec[0] & 0xffffff00);
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0();
      local_8._0_1_ = 3;
      pppppcVar12 = (char *****)local_ec[0];
      if (local_d8 < 0x10) {
        pppppcVar12 = local_ec;
      }
      local_58 = 0xf;
      local_5c = 0;
      local_6c = local_6c & 0xffffff00;
      do {
        cVar1 = *(char *)pppppcVar12;
        pppppcVar12 = (char *****)((int)pppppcVar12 + 1);
      } while (cVar1 != '\0');
      FUN_004096a0();
      local_8._0_1_ = 4;
      FUN_0081a100();
      local_8._0_1_ = 3;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_28 = (int *)FUN_009ef620();
      *(undefined1 *)((int)local_28 + 0x19) = 1;
      local_28[1] = (int)local_28;
      *local_28 = (int)local_28;
      local_28[2] = (int)local_28;
      local_24 = 0;
      local_8 = CONCAT31(local_8._1_3_,5);
      local_c4 = (undefined4 *)FUN_00b24200();
      local_c0 = local_c4[1];
      local_c8 = 0;
      local_3c = local_c4;
      while( true ) {
        iVar9 = local_c0;
        puVar13 = local_c4;
        iVar10 = *(int *)local_3c[1];
        if ((local_c4 == (undefined4 *)0x0) || (local_c4 != local_3c)) {
          FUN_004dd294();
        }
        if (iVar9 == iVar10) break;
        local_b0 = puVar13;
        local_ac = iVar9;
        FUN_00a98aa0();
        puVar3 = local_b0;
        if (local_b0 == (undefined4 *)0x0) {
          FUN_004dd294();
        }
        if (local_ac == puVar3[1]) {
          FUN_004dd294();
        }
        local_a0 = puVar13;
        local_9c = iVar9;
        FUN_00a98aa0();
        if (local_a0 == (undefined4 *)0x0) {
          FUN_004dd294();
        }
        iVar10 = local_9c;
        if (local_9c == local_a0[1]) {
          FUN_004dd294();
        }
        uVar14 = **(undefined4 **)(iVar10 + 0x10);
        local_54 = puVar13;
        local_50 = iVar9;
        FUN_00a98aa0();
        puVar13 = local_54;
        if (local_54 == (undefined4 *)0x0) {
          FUN_004dd294();
        }
        iVar10 = local_50;
        if (local_50 == puVar13[1]) {
          FUN_004dd294();
        }
        local_cc = *(undefined4 *)(local_ac + 0x10);
        local_d4 = (ushort)*(byte *)(*(int *)(iVar10 + 0x10) + 8);
        local_d0 = uVar14;
        FUN_0081c600();
        FUN_00a98aa0();
      }
      local_b8 = local_2c;
      local_bc = 0;
      local_b4 = local_28;
      do {
        while( true ) {
          piVar7 = local_b4;
          puVar6 = local_b8;
          piVar2 = (int *)*local_28;
          if ((local_b8 == (undefined1 *)0x0) || (local_b8 != local_2c)) {
            FUN_004dd294();
          }
          if (piVar7 == piVar2) {
            local_20 = local_20 + 1;
            puStack_148 = local_10c;
            local_8 = CONCAT31(local_8._1_3_,3);
            uStack_14c = 0x81b604;
            FUN_008349f0();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_98 = puVar6;
          local_94 = piVar7;
          FUN_0092eb20();
          puVar8 = local_98;
          if (local_98 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (local_94 == *(int **)(puVar8 + 4)) {
            FUN_004dd294();
          }
          if (*(int *)(local_94[5] + 4) == local_90) break;
LAB_0081b5c1:
          FUN_0092eb20();
        }
        local_8c = puVar6;
        local_88 = piVar7;
        FUN_0092eb20();
        if (local_8c == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        piVar2 = local_88;
        if (local_88 == *(int **)(local_8c + 4)) {
          FUN_004dd294();
        }
        local_3c = (undefined4 *)(uint)*(byte *)(piVar2[5] + 8);
        local_a8 = puVar6;
        local_a4 = piVar7;
        FUN_0092eb20();
        puVar8 = local_a8;
        if (local_a8 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (local_a4 == *(int **)(puVar8 + 4)) {
          FUN_004dd294();
        }
        local_4c = (undefined1 *)(uint)*(byte *)(local_a4[5] + 9);
        if (((*(char *)(local_14 + 0xc9) != '\0') &&
            ((short)(ushort)*(byte *)(local_a4[5] + 9) < (short)local_1c)) ||
           (bVar5 = (short)local_1c < (short)local_3c, bVar5)) goto LAB_0081b5c1;
        puVar13 = (undefined4 *)FUN_00401370();
        if (puVar13 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)0x0;
        }
        else {
          puVar13[7] = 0xf;
          puVar13[6] = 0;
          *(undefined1 *)(puVar13 + 2) = 0;
        }
        local_3c = puVar13;
        if (puVar13 == (undefined4 *)0x0) goto LAB_0081b5c1;
        local_7c = puVar6;
        local_78 = piVar7;
        FUN_0092eb20();
        if (local_7c == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (local_78 == *(int **)(local_7c + 4)) {
          FUN_004dd294();
        }
        *puVar13 = *(undefined4 *)local_78[5];
        local_84 = puVar6;
        local_80 = piVar7;
        FUN_0092eb20();
        if (local_84 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (local_80 == *(int **)(local_84 + 4)) {
          FUN_004dd294();
        }
        FUN_006184a0();
        local_8._0_1_ = 6;
        FUN_004095b0();
        local_8 = CONCAT31(local_8._1_3_,5);
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_34 = local_b4;
        local_15 = '\x01';
        local_38 = puVar6;
        FUN_0092eb20();
        if (local_38 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        piVar2 = local_34;
        if (local_34 == *(int **)(local_38 + 4)) {
          FUN_004dd294();
        }
        uVar16 = *(uint *)(piVar2[5] + 0x18);
        iVar9 = FUN_00604210();
        iVar10 = local_14;
        iVar15 = (int)uVar16 >> 0x1f;
        if ((*(int *)(iVar9 + 0xfc) <= iVar15) &&
           ((*(int *)(iVar9 + 0xfc) < iVar15 || (*(uint *)(iVar9 + 0xf8) < uVar16)))) {
          if ((*(char *)(local_14 + 200) != '\0') || (*(char *)(local_14 + 0xc9) != '\0')) {
            if ((uint)puVar13[7] < 0x10) {
              puVar13[7] = 0xf;
              puVar13[6] = 0;
              *(undefined1 *)(puVar13 + 2) = 0;
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_15 = '\0';
        }
        iVar9 = *(int *)(*(int *)(local_14 + 0xb0) + 8);
        local_104 = *(undefined4 *)(iVar9 + 0xc);
        local_100 = *(int *)(iVar9 + 0x10);
        local_fc = *(undefined4 *)(*(int *)(*(int *)(local_14 + 0xa8) + 8) + 0x14);
        local_f8 = local_100 + 0xf;
        if ((uint)puVar13[7] < 0x10) {
          pcVar11 = (char *)(puVar13 + 2);
        }
        else {
          pcVar11 = (char *)puVar13[2];
        }
        local_58 = 0xf;
        local_5c = 0;
        local_6c = local_6c & 0xffffff00;
        do {
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0();
        puStack_148 = (undefined1 *)(uint)(ushort)(*(short *)(iVar10 + 0xce) + 400);
        local_150 = &local_70;
        puStack_154 = &local_104;
        local_8._0_1_ = 7;
        uStack_14c = 1;
        uVar14 = FUN_00819bf0(0);
        puVar13[8] = uVar14;
        local_8 = CONCAT31(local_8._1_3_,5);
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        if (((short)local_4c < (short)local_1c) || (local_15 == '\0')) {
          FUN_009cc260();
        }
        *(short *)(iVar10 + 0xce) = *(short *)(iVar10 + 0xce) + 1;
        uVar16 = (uint)(short)local_20;
        if ((*(int *)(iVar10 + 0xf8) == 0) ||
           ((uint)(*(int *)(iVar10 + 0xfc) - *(int *)(iVar10 + 0xf8) >> 2) <= uVar16)) {
          FUN_004dd294();
        }
        iVar10 = *(int *)(*(int *)(iVar10 + 0xf8) + uVar16 * 4);
        uVar16 = *(uint *)(iVar10 + 0x30);
        if ((uVar16 == 0) ||
           ((uint)((int)(*(int *)(iVar10 + 0x38) - uVar16) >> 2) <=
            (uint)((int)(*(int *)(iVar10 + 0x34) - uVar16) >> 2))) {
          if (*(uint *)(iVar10 + 0x34) < uVar16) {
            FUN_004dd294();
          }
          puStack_148 = (undefined1 *)0x81b5c1;
          FUN_00a0b610();
          goto LAB_0081b5c1;
        }
        puVar3 = *(undefined4 **)(iVar10 + 0x34);
        *puVar3 = puVar13;
        *(undefined4 **)(iVar10 + 0x34) = puVar3 + 1;
        FUN_0092eb20();
      } while( true );
    }
  }
  local_30 = local_30 + 1;
  if (3 < (int)local_30) {
    for (local_20 = 0;
        (iVar9 = local_14, uVar16 = local_20, iVar10 = *(int *)(local_14 + 0xf8), iVar10 != 0 &&
        (local_20 < (uint)(*(int *)(local_14 + 0xfc) - iVar10 >> 2))); local_20 = local_20 + 1) {
      if ((iVar10 == 0) || ((uint)(*(int *)(local_14 + 0xfc) - iVar10 >> 2) <= local_20)) {
        FUN_004dd294();
      }
      local_30 = *(uint *)(*(int *)(iVar9 + 0xf8) + uVar16 * 4);
      if (local_30 != 0) {
        local_34 = (int *)*local_44;
        local_38 = local_48;
        while( true ) {
          piVar7 = local_34;
          puVar6 = local_38;
          piVar2 = local_44;
          if ((local_38 == (undefined1 *)0x0) || (local_38 != local_48)) {
            FUN_004dd294();
          }
          if (piVar7 == piVar2) break;
          if (puVar6 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (piVar7 == *(int **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          uVar16 = *(uint *)(local_30 + 0x14);
          uVar4 = piVar7[8];
          iVar10 = FUN_004fe2e0();
          if (((iVar10 == 0) && (uVar16 <= uVar4)) && (uVar4 == uVar16)) {
            if (piVar7 == *(int **)(local_38 + 4)) {
              FUN_004dd294();
            }
            if ((char)piVar7[10] != '\0') {
              *(undefined1 *)(local_30 + 0x20) = 1;
              FUN_009c0f00();
            }
          }
          FUN_009e5710();
        }
      }
    }
    if ((iVar10 == 0) || (*(int *)(local_14 + 0xfc) - iVar10 >> 2 == 0)) {
      local_54 = (undefined4 *)0x3ea;
      local_50 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    FUN_00819470();
    FUN_0081a6f0();
    puStack_148 = local_10c;
    local_8 = 0xffffffff;
    uStack_14c = 0x81b7d5;
    FUN_00bb7590();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  goto LAB_0081ae70;
}



// --- FUN_0081b800 @ 0081b800 (197 bytes) ---

void __fastcall FUN_0081b800(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  iVar4 = 0;
  local_8 = 0;
  uVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0xec);
    if (3 < uVar3) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
    }
    iVar1 = *(int *)(iVar4 + 0x2ac + iVar1);
    uVar2 = uVar3;
    if (((0 < iVar1) && (iVar1 < 4)) || (iVar1 - 0x1bU < 0x18)) break;
    iVar4 = iVar4 + 0x10;
    uVar3 = uVar3 + 1;
    uVar2 = local_8;
  } while (iVar4 < 0x40);
  local_8 = uVar2;
  iVar4 = *(int *)(param_1 + 0xec);
  if (3 < local_8) {
    FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
  }
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(local_8 * 0x10 + 0x2ac + iVar4);
  *(int *)(param_1 + 0xe0) = (int)*(short *)(local_8 * 0x10 + iVar4 + 0x2b8);
  FUN_0081ab60();
  return;
}



// --- FUN_0081b8d0 @ 0081b8d0 (130 bytes) ---

void __thiscall FUN_0081b8d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  *(char *)(param_1 + 200) = (char)param_2;
  if (*(int *)(param_1 + 0xec) != 0) {
    *(char *)(*(int *)(param_1 + 0xec) + 0x210) = (char)param_2;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbc2);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbc2);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  FUN_0081ab60();
  return;
}



// --- FUN_0081b960 @ 0081b960 (130 bytes) ---

void __thiscall FUN_0081b960(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  *(char *)(param_1 + 0xc9) = (char)param_2;
  if (*(int *)(param_1 + 0xec) != 0) {
    *(char *)(*(int *)(param_1 + 0xec) + 0x211) = (char)param_2;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbc3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfCollectWnd.cpp",0xbc3);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  FUN_0081ab60();
  return;
}



// --- FUN_0081b9f0 @ 0081b9f0 (227 bytes) ---

void __thiscall FUN_0081b9f0(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  if ((int)*(short *)(param_1 + 0xd2) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xd2) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xa8))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0xf;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_c);
  *(short *)(param_1 + 0xd4) = param_2;
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0081a6f0(*(undefined2 *)(param_1 + 0xd8));
  }
  FUN_00818d60();
  FUN_00818ee0();
  return;
}



// --- FUN_0081bae0 @ 0081bae0 (267 bytes) ---

void __thiscall FUN_0081bae0(int param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if (((int)*(short *)(param_1 + 0xd0) -
        (int)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10))) + 0xf <
        ((int)*(short *)(param_1 + 0xd4) + (int)param_3) * 0xf) {
      return;
    }
    *(short *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + param_3;
  }
  else {
    sVar1 = *(short *)(param_1 + 0xd4);
    if ((int)sVar1 - (int)param_3 < 0) {
      param_2 = sVar1 * 0xf;
      *(undefined2 *)(param_1 + 0xd4) = 0;
    }
    else {
      *(short *)(param_1 + 0xd4) = sVar1 - param_3;
    }
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_009d3fb0((int)*(short *)(param_1 + 0xd4));
    FUN_009d42e0();
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
  }
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), 0 < iVar2)) {
    FUN_0081a6f0(iVar2);
  }
  FUN_00818d60();
  FUN_00818ee0();
  return;
}



// --- FUN_0081bbf0 @ 0081bbf0 (353 bytes) ---

undefined4 __fastcall FUN_0081bbf0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c035;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xec) == 0) {
    return 0;
  }
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  local_18 = param_1;
  cVar1 = FUN_006d6e20(&local_14,0x7d1,"..\\ElfCollectWnd.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x333);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    uVar3 = FUN_006829f0(local_6c,local_34,&DAT_00c75fa4);
    local_8._0_1_ = 1;
    uVar3 = FUN_006e4370(local_50,uVar3,*(int *)(param_1 + 0xec) + 0x220);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar3,0,0xffffffff);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    ppppuVar4 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar4 = local_30;
    }
    (**(code **)(*local_14 + 0x48))(ppppuVar4,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  }
  FUN_0081b800();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0081bd60 @ 0081bd60 (21 bytes) ---

void __fastcall FUN_0081bd60(int *param_1)

{
  FUN_0081bbf0();
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_0081bd80 @ 0081bd80 (629 bytes) ---

byte __thiscall FUN_0081bd80(int *param_1,undefined4 param_2)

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
  int iVar11;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7d4,0x24f8,"..\\ElfCollectWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d3,0x24ec,"..\\ElfCollectWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d2,0x24ed,"..\\ElfCollectWnd.cpp");
  param_2 = 0;
  bVar5 = FUN_006e3de0(&param_2,0xbbd,"..\\ElfCollectWnd.cpp");
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
    FUN_009c0f00(3);
  }
  bVar2 = FUN_006e3de0(&param_2,0xbc7,"..\\ElfCollectWnd.cpp");
  bVar5 = bVar5 & bVar2;
  if (bVar5 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x269a);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
    FUN_009c0f00(3);
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbbe,0x128,"..\\ElfCollectWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x2a,0x138a,"..\\ElfCollectWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x2c,0x138b,"..\\ElfCollectWnd.cpp");
  bVar6 = FUN_0070b400(param_1 + 0x2f,200,"..\\ElfCollectWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x2e,0x1389,"..\\ElfCollectWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7dc,0x334,"..\\ElfCollectWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7dd,0x335,"..\\ElfCollectWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x30,0xbc2,"..\\ElfCollectWnd.cpp");
  bVar10 = bVar5 & bVar2 & bVar3 & bVar4 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (bVar10 != 0) {
    (**(code **)(*(int *)param_1[0x30] + 0x38))((char)param_1[0x32]);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x31,0xbc3,"..\\ElfCollectWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    (**(code **)(*(int *)param_1[0x31] + 0x38))(*(undefined1 *)((int)param_1 + 0xc9));
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7de,0x333,"..\\ElfCollectWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    (**(code **)(*(int *)param_1[0x2e] + 0x38))(0);
    FUN_0081bbf0();
    FUN_00819320();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar10;
}



// --- FUN_0081c000 @ 0081c000 (419 bytes) ---

undefined4 __thiscall FUN_0081c000(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfCollectWnd.cpp",0xd0);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  FUN_00818f60(uVar1);
  FUN_0081a6f0(uVar1);
  if (uVar1 < 0xbbe) {
    if (uVar1 == 0xbbd) {
      if (*(int *)(param_1 + 0xec) != 0) {
        param_2 = 0xbc;
        iVar2 = *DAT_00d76b9c;
        uVar3 = FUN_006a6bd0(&param_2);
        (**(code **)(iVar2 + 0x10))(uVar3);
      }
      FUN_00818cf0();
      return 1;
    }
    if (uVar1 == 0x7dc) {
switchD_0081c0e0_caseD_4:
      FUN_0081b8d0(*(char *)(param_1 + 200) == '\0');
      *(undefined2 *)(*(int *)(param_1 + 0xec) + 0x20e) = 0;
      return 1;
    }
    if (uVar1 == 0x7dd) goto switchD_0081c0e0_caseD_5;
  }
  else {
    switch(uVar1 - 0xbbe) {
    case 0:
    case 1:
      FUN_00818400();
      return 1;
    case 2:
      FUN_0081bae0(0xf,1);
      return 1;
    case 3:
      FUN_0081bae0(0xfffffff1,1);
      return 1;
    case 4:
    case 6:
      goto switchD_0081c0e0_caseD_4;
    case 5:
    case 7:
switchD_0081c0e0_caseD_5:
      FUN_0081b960(*(char *)(param_1 + 0xc9) == '\0');
      *(undefined2 *)(*(int *)(param_1 + 0xec) + 0x20e) = 0;
      return 1;
    case 8:
      local_c = *(undefined4 *)(param_1 + 0xa4);
      puVar4 = &local_10;
      local_10 = 0xd8;
      local_8 = 0x20ee;
      uVar3 = 0x48;
      break;
    case 9:
      local_18 = (uint)*(ushort *)(param_1 + 0xe8);
      local_14 = *(undefined4 *)(param_1 + 0xe4);
      puVar4 = &local_1c;
      local_1c = 0xf7;
      uVar3 = 0x5e;
      break;
    default:
      goto switchD_0081c0e0_default;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar4);
  }
switchD_0081c0e0_default:
  return 1;
}



// --- FUN_0081c1d0 @ 0081c1d0 (159 bytes) ---

undefined4 __thiscall FUN_0081c1d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (((iVar1 == 200) || (iVar1 == 0x138a)) ||
     ((299 < iVar1 && (iVar1 <= *(short *)(param_1 + 0xce) + 400)))) {
    if (param_2 < 0) {
      iVar1 = (int)((ulonglong)((longlong)param_2 * 0x55555555) >> 0x20) - param_2;
      FUN_0081bae0((param_2 / 3) * 0xf,(iVar1 >> 1) - (iVar1 >> 0x1f));
      return 1;
    }
    FUN_0081bae0((param_2 / 3) * 0xf,param_2 / 3);
  }
  return 1;
}



// --- FUN_0081c270 @ 0081c270 (33 bytes) ---

undefined4 FUN_0081c270(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 200) {
    FUN_0081b9f0(param_2);
  }
  return 1;
}



// --- FUN_0081c2a0 @ 0081c2a0 (412 bytes) ---

undefined4 __thiscall FUN_0081c2a0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_1[0x3b];
  if ((iVar3 != 0) || (*param_2 == 0x1b8)) {
    iVar1 = *param_2;
    if (iVar1 < 0x3ea) {
      if (iVar1 == 0x3e9) {
        *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(iVar3 + 0x210);
        *(undefined1 *)((int)param_1 + 0xc9) = *(undefined1 *)(iVar3 + 0x211);
        FUN_0081bbf0();
        (**(code **)(*param_1 + 0x5c))(1);
        FUN_00819210();
        if (*(short *)(param_1[0x3b] + 0x20e) == 0) {
          FUN_0081a6f0(0);
        }
        else {
          FUN_008190a0((int)*(short *)(param_1[0x3b] + 0x20e));
          FUN_0081a6f0(*(undefined2 *)(param_1[0x3b] + 0x20e));
          FUN_0081b9f0((short)param_1[0x35]);
        }
        (**(code **)(*DAT_00d76b9c + 0x80))(0xe);
        return 1;
      }
      if (iVar1 == 0xbe) {
        cVar2 = FUN_009bf150();
        if (cVar2 != '\0') {
          FUN_0081ab60();
          return 1;
        }
      }
      else {
        if (iVar1 == 0xbf) {
          FUN_00819700();
          return 1;
        }
        if (iVar1 == 0x1b8) {
          iVar3 = param_2[1];
          *(short *)(param_1 + 0x3a) = (short)iVar3;
          iVar3 = FUN_00604180((short)iVar3);
          param_1[0x3b] = iVar3;
          return 1;
        }
      }
    }
    else if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      local_8 = (int)(short)param_1[0x3a];
      local_c = 0xf9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5e,&local_c);
    }
    else if (iVar1 == 0x3ec) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_0081ab60();
        FUN_00819210();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_0081c440 @ 0081c440 (83 bytes) ---

void __thiscall FUN_0081c440(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x19) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_0081c4a0 @ 0081c4a0 (87 bytes) ---

void __thiscall FUN_0081c4a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x19) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0081c500 @ 0081c500 (86 bytes) ---

undefined4 * __thiscall
FUN_0081c500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_5 + 0x1c);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}



// --- FUN_0081c560 @ 0081c560 (102 bytes) ---

int FUN_0081c560(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_stack_00000020;
  undefined1 in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x1c) = in_stack_00000024;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0081c5d0 @ 0081c5d0 (30 bytes) ---

undefined4 __thiscall FUN_0081c5d0(undefined4 param_1,byte param_2)

{
  FUN_00819720();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0081c600 @ 0081c600 (211 bytes) ---

void __thiscall FUN_0081c600(int param_1,int *param_2,short *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar1 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      if ((*param_3 < *(short *)(puVar4 + 3)) ||
         ((*param_3 <= *(short *)(puVar4 + 3) && (*(int *)(param_3 + 2) < (int)puVar4[4])))) {
        puVar2 = (undefined4 *)*puVar4;
        bVar1 = true;
        local_8 = CONCAT31(local_8._1_3_,1);
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
        bVar1 = false;
        local_8 = (uint)local_8._1_3_ << 8;
      }
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar1) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      iVar5 = 1;
      goto LAB_0081c662;
    }
    FUN_0092eb20();
  }
  iVar5 = local_8;
  if ((*param_3 <= *(short *)(local_c + 3)) &&
     ((*param_3 < *(short *)(local_c + 3) || (*(int *)(param_3 + 2) <= (int)local_c[4])))) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0081c662:
  piVar3 = (int *)FUN_00b745f0(&local_10,iVar5,puVar4,param_3);
  iVar5 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar5;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0081c6e0 @ 0081c6e0 (114 bytes) ---

int FUN_0081c6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c051;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_0081c500(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@0081c752 @ 0081c752 (9 bytes) ---

void Catch_All_0081c752(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_0081c770 @ 0081c770 (431 bytes) ---

void __thiscall
FUN_0081c770(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_0081c6e0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x2c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00bb6d40(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_007b9ff0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_007b9ff0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_00bb6d40(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x2c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_0081c920 @ 0081c920 (370 bytes) ---

void __thiscall FUN_0081c920(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar5 = (undefined4 *)local_8[1];
  bVar7 = true;
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(char *)((int)puVar5 + 0x2d) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_1c = *(uint *)(param_3 + 0x18);
    local_20 = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        local_c = puVar5 + 4;
      }
      else {
        local_c = (undefined4 *)puVar5[4];
      }
      uVar6 = local_18;
      if (local_14 < local_18) {
        uVar6 = local_14;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      piVar3 = (int *)(param_3 + 4);
      if (0xf < local_1c) {
        piVar3 = (int *)*piVar3;
      }
      local_8 = puVar5;
      uVar2 = FUN_004fe2e0(piVar3,local_c,uVar2);
      if (uVar2 == 0) {
        if (uVar6 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar6 != uVar1);
        }
      }
      bVar7 = (int)uVar2 < 0;
      local_10 = CONCAT31(local_10._1_3_,bVar7);
      if (bVar7) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
      param_1 = local_20;
    } while (*(char *)((int)puVar5 + 0x2d) == '\0');
  }
  local_24 = (int)param_1;
  local_20 = local_8;
  if (bVar7) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar3 = (int *)FUN_0081c770(&local_24,1,local_8,param_3);
      iVar4 = *piVar3;
      param_2[1] = piVar3[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar4;
      return;
    }
    FUN_00535d20();
  }
  puVar5 = local_20;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  iVar4 = FUN_00535f10(0,local_20[8],iVar4,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar4) {
    param_2[1] = (int)puVar5;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_24;
    return;
  }
  piVar3 = (int *)FUN_0081c770(&local_24,local_10,local_8,param_3);
  iVar4 = *piVar3;
  param_2[1] = piVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar4;
  return;
}



// --- FUN_0081cac0 @ 0081cac0 (19 bytes) ---

void FUN_0081cac0(undefined4 param_1)

{
  FUN_006d25e0(param_1);
  return;
}



// --- FUN_0081cae0 @ 0081cae0 (122 bytes) ---

undefined4 __thiscall FUN_0081cae0(int param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0xfa1) {
    *param_3 = 2;
    return 1;
  }
  if ((param_2 < 400) || (*(short *)(param_1 + 0xcc) + 400 < param_2)) {
    if ((499 < param_2) && (param_2 <= *(short *)(param_1 + 0xce) + 500)) {
      *param_3 = 1;
      return 1;
    }
    if (1 < param_2 - 0x7dbU) {
      return 0;
    }
  }
  *param_3 = 1;
  return 1;
}



// --- FUN_0081cb60 @ 0081cb60 (52 bytes) ---

void __fastcall FUN_0081cb60(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_c);
  return;
}



// --- FUN_0081cba0 @ 0081cba0 (114 bytes) ---

undefined4 FUN_0081cba0(undefined4 param_1,int param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    sVar1 = FUN_006912d0(0,param_1,0,0);
    if (param_2 <= sVar1) {
      if (((int)param_3 >> 0x1f < *(int *)(iVar2 + 0xfc)) ||
         (((int)param_3 >> 0x1f <= *(int *)(iVar2 + 0xfc) && (param_3 <= *(uint *)(iVar2 + 0xf8)))))
      {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0081cc20 @ 0081cc20 (323 bytes) ---

void __fastcall FUN_0081cc20(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xf8);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    if (*(int *)(iVar1 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    }
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa8) + 8) + 0x10) -
                 *(int *)(*(int *)(*(int *)(iVar2 + 0x20) + 8) + 0x10);
      local_1c = 0;
      (**(code **)(**(int **)(iVar2 + 0x20) + 0xc))(&local_1c);
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x38))(0);
      if (*(int *)(iVar2 + 0x24) != 0) {
        (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_0081cd70 @ 0081cd70 (128 bytes) ---

void __thiscall FUN_0081cd70(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      if (param_4 == 0) {
        piVar1 = (int *)FUN_009c0700(param_2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
      }
      else {
        if (param_4 != 1) {
          return;
        }
        piVar1 = (int *)FUN_009c0700(param_2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      if ((*(int *)(piVar1[2] + 0x10) < *(int *)(iVar2 + 0x10)) ||
         (*(int *)(iVar2 + 0x18) < *(int *)(piVar1[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar1 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_0081cdf0 @ 0081cdf0 (106 bytes) ---

void __thiscall FUN_0081cdf0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if ((*(int *)(param_2[2] + 0x10) < *(int *)(iVar1 + 0x10) + -3) ||
       (*(int *)(iVar1 + 0x18) < *(int *)(param_2[2] + 0x18))) {
      (**(code **)(*param_2 + 0x38))(0);
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 0x38))(0);
      }
    }
    else {
      (**(code **)(*param_2 + 0x38))(1);
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 0x38))(1);
        return;
      }
    }
  }
  return;
}



// --- FUN_0081ce60 @ 0081ce60 (175 bytes) ---

void __fastcall FUN_0081ce60(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf;
  sVar3 = *(short *)(param_1 + 0xd2) / 0xf;
  if (sVar3 < sVar2) {
    sVar3 = sVar2;
  }
  *(short *)(param_1 + 0xd4) = sVar3;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xd4));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xd6));
  FUN_009d42e0();
  return;
}



