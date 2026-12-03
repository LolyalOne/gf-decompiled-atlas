// === GrandFantasia.exe FULL DECOMPILE batch_0322.c (funcs 12841..12880 / 52225) ===

// --- FUN_006d6fa0 @ 006d6fa0 (30 bytes) ---

undefined4 __thiscall FUN_006d6fa0(undefined4 param_1,byte param_2)

{
  FUN_006d6880();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006d6fd0 @ 006d6fd0 (133 bytes) ---

undefined4 * __thiscall FUN_006d6fd0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00a68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CDropAnswerWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  param_1[0x35] = param_3;
  local_8 = 0;
  if (DAT_00d76c14 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CDropAnswerWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x9a);
  }
  DAT_00d76c14 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d7080 @ 006d7080 (164 bytes) ---

undefined4 * __thiscall
FUN_006d7080(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00a7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *param_1 = CItemBindWnd::vftable;
  *(undefined2 *)(param_1 + 0x35) = param_6;
  param_1[0x36] = param_4;
  param_1[0x37] = param_5;
  local_8 = 0;
  if (DAT_00d76c1c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CItemBindWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x150);
  }
  DAT_00d76c1c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d7150 @ 006d7150 (124 bytes) ---

undefined4 * __thiscall FUN_006d7150(undefined4 *param_1,undefined2 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00a8c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CAddElfWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  local_8 = 0;
  if (DAT_00d76c24 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CxDropAnswerWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x28b);
  }
  DAT_00d76c24 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d71f0 @ 006d71f0 (124 bytes) ---

undefined4 * __thiscall FUN_006d71f0(undefined4 *param_1,undefined2 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00a9e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CAddCharNumWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  local_8 = 0;
  if (DAT_00d76c28 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CAddCharNumWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x2dc);
  }
  DAT_00d76c28 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d7290 @ 006d7290 (69 bytes) ---

void __thiscall FUN_006d7290(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063d910(param_1 + 0x34,param_1 + 0x38);
    (**(code **)(*DAT_00d76b9c + 0x80))(4);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006d72e0 @ 006d72e0 (99 bytes) ---

void __thiscall FUN_006d72e0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639ab0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35],
                 param_1[0x36],param_1 + 0x37,(short)param_1[0x3e],
                 *(undefined2 *)((int)param_1 + 0xfa),(short)param_1[0x3f]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006d7350 @ 006d7350 (179 bytes) ---

undefined4 * __thiscall
FUN_006d7350(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00ab0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  *param_1 = CRentEquipWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xd6) = param_5;
  *(undefined2 *)(param_1 + 0x36) = param_6;
  *(undefined2 *)((int)param_1 + 0xda) = param_7;
  local_8 = 0;
  if (DAT_00d76c34 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentItemWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x3c4);
  }
  DAT_00d76c34 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d7430 @ 006d7430 (85 bytes) ---

void __thiscall FUN_006d7430(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00639360((int)(short)param_1[0x34],(short)param_1[0x35],*(undefined2 *)((int)param_1 + 0xd2)
                 ,(int)*(short *)((int)param_1 + 0xd6),*(undefined2 *)((int)param_1 + 0xda),
                 (short)param_1[0x36]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006d7490 @ 006d7490 (124 bytes) ---

undefined4 * __thiscall FUN_006d7490(undefined4 *param_1,undefined2 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00ac2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CMarkedCheckWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  local_8 = 0;
  if (DAT_00d76c3c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CxDropAnswerWnd! ( Marked Check )",
                 "UI.log","..\\InventoryUI.cpp",0x410);
  }
  DAT_00d76c3c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d7530 @ 006d7530 (41 bytes) ---

undefined4 * __thiscall FUN_006d7530(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CUseVIPCardDlg::vftable;
  DAT_00d76c44 = param_1;
  return param_1;
}



// --- FUN_006d7580 @ 006d7580 (124 bytes) ---

undefined4 * __thiscall FUN_006d7580(undefined4 *param_1,undefined2 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00ad4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CGetExpiredDailyAwardWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  local_8 = 0;
  if (DAT_00d76c48 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CGetExpiredDailyAwardWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x498);
  }
  DAT_00d76c48 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d7620 @ 006d7620 (5 bytes) ---

undefined2 FUN_006d7620(void)

{
  return 0x7d1;
}



// --- FUN_006d7630 @ 006d7630 (5 bytes) ---

undefined1 FUN_006d7630(void)

{
  return 1;
}



// --- FUN_006d7640 @ 006d7640 (39 bytes) ---

undefined4 __thiscall FUN_006d7640(int param_1,ushort param_2)

{
  if ((2000 < param_2) && ((uint)param_2 <= *(uint *)(param_1 + 0xb0))) {
    return 1;
  }
  return 0;
}



// --- FUN_006d7670 @ 006d7670 (27 bytes) ---

bool FUN_006d7670(short param_1)

{
  return (ushort)(param_1 - 3000U) < 7;
}



// --- FUN_006d76b0 @ 006d76b0 (11 bytes) ---

void __fastcall FUN_006d76b0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc4) = 0;
  return;
}



// --- FUN_006d76c0 @ 006d76c0 (11 bytes) ---

void __fastcall FUN_006d76c0(int param_1)

{
  *(undefined4 *)(param_1 + 200) = 0;
  return;
}



// --- FUN_006d7720 @ 006d7720 (35 bytes) ---

short FUN_006d7720(short param_1)

{
  if (6 < (ushort)(param_1 - 3000U)) {
    return -1;
  }
  return param_1 + -3000;
}



// --- FUN_006d7760 @ 006d7760 (41 bytes) ---

int __thiscall FUN_006d7760(int param_1,ushort param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),param_2);
  if ((2000 < param_2) && (uVar1 = (uint)param_2, uVar1 <= *(uint *)(param_1 + 0xb0))) {
    return uVar1 - 0x7d1;
  }
  return CONCAT22((short)(uVar1 >> 0x10),0xffff);
}



// --- FUN_006d7790 @ 006d7790 (106 bytes) ---

void FUN_006d7790(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    cVar1 = FUN_00692230(0,param_1,&local_10,&local_14);
    if (cVar1 != '\0') {
      cVar1 = FUN_00692230(0,param_2,&local_8,&local_c);
      if (cVar1 != '\0') {
        FUN_00698920(0,local_14,local_10,0,local_c,local_8);
      }
    }
  }
  return;
}



// --- FUN_006d7800 @ 006d7800 (67 bytes) ---

undefined4 __thiscall FUN_006d7800(int param_1,int param_2,undefined4 *param_3)

{
  if ((2000 < param_2) && (param_2 <= *(int *)(param_1 + 0xb0))) {
    *param_3 = 2;
    return 1;
  }
  if (param_2 - 0xbb9U < 6) {
    *param_3 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_006d7850 @ 006d7850 (233 bytes) ---

uint __thiscall
FUN_006d7850(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined3 uVar4;
  
  iVar1 = param_6;
  if ((param_5 != 2) || (*(int *)(param_6 + 4) != 2)) {
    return 0;
  }
  uVar2 = FUN_00604210();
  if (*(int *)(uVar2 + 0x208) != 0) {
    if ((short)param_2 == 0) {
      param_5 = 0;
      param_2 = 0;
      uVar2 = FUN_00692230(0,param_4 + -0x7d1,&param_5,&param_2);
      if ((char)uVar2 == '\0') goto LAB_006d7925;
      uVar2 = FUN_00694510(param_5,param_2);
    }
    else {
      uVar2 = FUN_006948a0(0,param_4 + -3000);
    }
    if ((uVar2 != 0) && (*(int *)(uVar2 + 0x5c) != 0)) {
      *(uint *)(iVar1 + 0x48) = uVar2;
      if (*(int *)(param_1 + 0xb8) == 10) {
        *(undefined1 *)(iVar1 + 0x4d) = 0;
        *(undefined1 *)(iVar1 + 0x4c) = 1;
        return 1;
      }
      iVar3 = *(int *)(param_1 + 0xb8) + -0xb;
      *(undefined1 *)(iVar1 + 0x4c) = 0;
      uVar4 = (undefined3)((uint)iVar3 >> 8);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar1 + 0x4f) = 0;
        *(undefined1 *)(iVar1 + 0x4d) = 0;
        return CONCAT31(uVar4,1);
      }
      *(undefined1 *)(iVar1 + 0x4d) = 1;
      return CONCAT31(uVar4,1);
    }
  }
LAB_006d7925:
  return uVar2 & 0xffffff00;
}



// --- FUN_006d7940 @ 006d7940 (45 bytes) ---

void __fastcall FUN_006d7940(int param_1)

{
  *(undefined2 *)(param_1 + 0x10e) = 0xffff;
  *(undefined2 *)(param_1 + 0x110) = 0xffff;
  *(undefined4 *)(param_1 + 0x114) = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  return;
}



// --- FUN_006d7970 @ 006d7970 (21 bytes) ---

void FUN_006d7970(void)

{
  if (DAT_00d76c2c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006d7982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d76c2c + 0xa4))();
    return;
  }
  return;
}



// --- FUN_006d7990 @ 006d7990 (21 bytes) ---

void FUN_006d7990(void)

{
  if (DAT_00d76c40 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006d79a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00d76c40 + 0xa4))();
    return;
  }
  return;
}



// --- FUN_006d79b0 @ 006d79b0 (14 bytes) ---

bool FUN_006d79b0(int param_1)

{
  return param_1 == 5;
}



// --- FUN_006d79c0 @ 006d79c0 (101 bytes) ---

void __thiscall FUN_006d79c0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  if ((((2000 < (ushort)param_2) && ((param_2 & 0xffff) <= *(uint *)(param_1 + 0xb0))) &&
      (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) &&
     ((iVar2 = FUN_006945b0(param_2 - 0x7d1), iVar2 != 0 && (*(int *)(iVar2 + 0x5c) != 0)))) {
    if ((DAT_00d76cd8 != 0) && (cVar1 = FUN_0070c670(iVar2), cVar1 != '\0')) {
      return;
    }
    FUN_00704b60(iVar2);
  }
  return;
}



// --- FUN_006d7a30 @ 006d7a30 (13 bytes) ---

bool __fastcall FUN_006d7a30(int param_1)

{
  return *(int *)(param_1 + 0x114) == 1;
}



// --- FUN_006d7a40 @ 006d7a40 (12 bytes) ---

bool __fastcall FUN_006d7a40(int param_1)

{
  return *(int *)(param_1 + 0xf8) != 0;
}



// --- FUN_006d7a50 @ 006d7a50 (211 bytes) ---

void __thiscall FUN_006d7a50(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_00604210();
    FUN_006980e0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35],
                 param_1[0x37],param_1 + 0x38,*(undefined2 *)((int)param_1 + 0xd6),
                 (short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda));
    local_c = 0x88;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c);
    local_c = 0x88;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_c);
    param_2 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006d7b30 @ 006d7b30 (224 bytes) ---

void __thiscall FUN_006d7b30(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 == 0) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      return;
    }
    param_2 = 0;
    local_8 = 0;
    if (param_1[0x35] == 0) {
      cVar1 = FUN_00692230(0,(short)param_1[0x34],&param_2,&local_8);
      if (cVar1 == '\0') {
        return;
      }
      if ((short)param_2 < 0) {
        return;
      }
      if ((short)local_8 < 0) {
        return;
      }
      iVar2 = FUN_00697b80(0,param_2,local_8);
      if (iVar2 == 0) {
        return;
      }
      local_c = *(undefined4 *)(iVar2 + 0x5c);
      local_10 = 0x13a;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_10);
      uVar3 = 0;
    }
    else {
      if (param_1[0x35] != 5) goto LAB_006d7bfc;
      local_8 = (uint)*(ushort *)(param_1 + 0x34);
      uVar3 = 5;
      param_2 = 0;
    }
    FUN_00695fa0(param_2,local_8,uVar3);
  }
LAB_006d7bfc:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006d7c40 @ 006d7c40 (45 bytes) ---

void FUN_006d7c40(void)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 200) = 0;
  }
  if (DAT_00d76dcc != 0) {
    FUN_007182f0();
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d7c70 @ 006d7c70 (112 bytes) ---

void __thiscall FUN_006d7c70(int *param_1,int param_2)

{
  undefined4 local_c;
  int local_8;
  
  if (param_2 == 0) {
    local_8 = param_1[0x34];
    local_c = 0x13a;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_c);
    FUN_0063d910(param_1 + 0x35,param_1 + 0x39);
    (**(code **)(*DAT_00d76b9c + 0x80))(4);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006d7ce0 @ 006d7ce0 (398 bytes) ---

void __fastcall FUN_006d7ce0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_c = (int *)(**(code **)(*param_1 + 0x20))();
  for (uVar5 = param_1[0x2d]; 0x7e8 < uVar5; uVar5 = uVar5 - 1) {
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(uVar5);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\InventoryUI.cpp",uVar5);
      }
      else {
        FUN_009c0a70(iVar2);
      }
    }
  }
  iVar2 = (int)(short)param_1[0x43];
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      if (param_1[1] != 0) {
        uVar9 = 0;
        pTVar8 = &CPicture::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar1 = FUN_009c0700(0x3ea);
        piVar4 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\InventoryUI.cpp",0x3ea);
        }
        else {
          local_14 = *local_c;
          local_10 = local_c[1] + 0x62;
          (**(code **)(*piVar4 + 0x10))(&local_14);
        }
      }
      return;
    }
    local_8 = iVar2 * 10 + 0x3f3U & 0xffff;
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CPicture::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(local_8);
      iVar3 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\InventoryUI.cpp",local_8);
      }
      else {
        FUN_009c0a70(iVar3);
      }
    }
    piVar4 = (int *)param_1[1];
    if (piVar4 == (int *)0x0) break;
    iVar3 = piVar4[2];
    local_14 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
    local_10 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + -0x22;
    (**(code **)(*piVar4 + 0x14))(&local_14);
  }
  return;
}



// --- FUN_006d7e80 @ 006d7e80 (28 bytes) ---

undefined4 __thiscall FUN_006d7e80(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  }
  return 1;
}



// --- FUN_006d7ea0 @ 006d7ea0 (172 bytes) ---

uint __thiscall FUN_006d7ea0(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_2 + 8);
  uVar1 = *(ushort *)(uVar2 + 4);
  if ((2000 < uVar1) && ((uint)uVar1 <= *(uint *)(param_1 + 0xb0))) {
    uVar2 = FUN_00604210();
    if (*(int *)(uVar2 + 0x208) != 0) {
      uVar3 = FUN_006945b0(uVar1 - 0x7d1);
      uVar2 = uVar3;
      if ((uVar3 != 0) && (uVar2 = *(uint *)(uVar3 + 0x5c), uVar2 != 0)) {
        uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
        if (((uVar2 != 0) && ((*(byte *)(uVar2 + 0xac) & 0x20) == 0)) &&
           ((((uVar2 = *(uint *)(uVar2 + 0xa4), 0 < (int)uVar2 && ((int)uVar2 < 0x12)) ||
             ((0x35 < (int)uVar2 && ((int)uVar2 < 0x39)))) ||
            ((0x3a < (int)uVar2 && ((int)uVar2 < 0x3d)))))) {
          return CONCAT31((int3)(uVar2 >> 8),*(short *)(uVar3 + 0x6c) < *(short *)(uVar3 + 0x6e));
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_006d7f50 @ 006d7f50 (95 bytes) ---

void __thiscall FUN_006d7f50(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int local_8;
  
  uVar1 = param_2;
  if ((((2000 < (ushort)param_2) && ((param_2 & 0xffff) <= *(uint *)(param_1 + 0xb0))) &&
      (local_8 = param_1, iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x208) != 0)) &&
     (cVar2 = FUN_00692230(0,uVar1 - 0x7d1,&local_8,&param_2), cVar2 != '\0')) {
    FUN_00697c40(0,local_8,param_2);
  }
  return;
}



// --- FUN_006d7fb0 @ 006d7fb0 (322 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006d7fb0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    uVar6 = 0x7d1;
    uVar5 = 0x7d1;
    if (2000 < *(uint *)(param_1 + 0xb0)) {
      do {
        if (*(int *)(param_1 + 4) == 0) {
          return;
        }
        uVar10 = 0;
        pTVar9 = &CSlot::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar3 = FUN_009c0700(uVar6);
        iVar2 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\InventoryUI.cpp",uVar6);
          return;
        }
        iVar4 = FUN_006945b0(uVar5 - 0x7d1);
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0x5c) == 0) {
            uVar3 = _DAT_00c468a0;
            if (*(int *)(iVar2 + 0x50) == 3) {
              FUN_009c2110(0,0);
              uVar3 = _DAT_00c468a0;
            }
          }
          else {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c));
            if (iVar4 == 0) goto LAB_006d80dd;
            local_8 = _DAT_00c468a0;
            cVar1 = (**(code **)(*DAT_00d76b9c + 0x44))(1,*(undefined2 *)(iVar4 + 0xf8),&local_8);
            if (cVar1 == '\0') {
              uVar3 = _DAT_00c468a0;
              if (*(int *)(iVar2 + 0x50) == 3) goto LAB_006d80dd;
            }
            else {
              uVar3 = local_8;
              if (*(int *)(iVar2 + 0x50) == 3) {
                FUN_009c2110(0,0);
                uVar3 = local_8;
              }
            }
          }
          FUN_009c35b0(uVar3);
        }
LAB_006d80dd:
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffff;
      } while (uVar6 <= *(uint *)(param_1 + 0xb0));
    }
  }
  return;
}



// --- FUN_006d8100 @ 006d8100 (207 bytes) ---

void __thiscall FUN_006d8100(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\InventoryUI.cpp",uVar3);
        }
        else {
          FUN_009c18f0(param_2);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb0));
  }
  uVar3 = 0xbb9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\InventoryUI.cpp",uVar3);
      }
      else {
        FUN_009c18f0(param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xbbf);
  return;
}



