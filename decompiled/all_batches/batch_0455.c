// === GrandFantasia.exe FULL DECOMPILE batch_0455.c (funcs 18161..18200 / 52225) ===

// --- FUN_008cacf0 @ 008cacf0 (178 bytes) ---

void __thiscall FUN_008cacf0(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_008cad4a;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_008cad4a:
  piVar4 = (int *)FUN_008cab40(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_008cadb0 @ 008cadb0 (30 bytes) ---

undefined4 __thiscall FUN_008cadb0(undefined4 param_1,byte param_2)

{
  FUN_008c8eb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008cade0 @ 008cade0 (96 bytes) ---

void __thiscall FUN_008cade0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)*param_1 + 0x38))(param_2);
  puVar2 = param_1 + 5;
  iVar1 = 3;
  do {
    (**(code **)(*(int *)puVar2[-4] + 0x38))(param_2);
    (**(code **)(*(int *)*puVar2 + 0x38))(param_2);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*(int *)param_1[4] + 0x38))(param_2);
  (**(code **)(*(int *)param_1[8] + 0x38))(param_2);
  return;
}



// --- FUN_008cae40 @ 008cae40 (133 bytes) ---

undefined4 * __fastcall FUN_008cae40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12ba8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CReturnSpellListWnd::vftable;
  param_1[0x29] = 0;
  FUN_009c0290(0xf2);
  if (DAT_00d7760c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CReturnSpellListWnd!","UI.log",
                 "..\\SpellStorageWnd.cpp",0xd1);
  }
  DAT_00d7760c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008caef0 @ 008caef0 (35 bytes) ---

undefined4 * __thiscall FUN_008caef0(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CSpellReturnWnd::CReturnCheckDlg::vftable;
  return param_1;
}



// --- FUN_008caf20 @ 008caf20 (63 bytes) ---

void __thiscall FUN_008caf20(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*DAT_00d76b9c + 0x80))(3);
    FUN_00638ba0((short)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008caf80 @ 008caf80 (35 bytes) ---

undefined4 * __thiscall FUN_008caf80(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CSpellStorageWnd::CStorageCheckDlg::vftable;
  return param_1;
}



// --- FUN_008cafb0 @ 008cafb0 (63 bytes) ---

void __thiscall FUN_008cafb0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*DAT_00d76b9c + 0x80))(3);
    FUN_00638b40((short)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008cb010 @ 008cb010 (97 bytes) ---

undefined4 FUN_008cb010(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if ((param_1 - 40000U < 0x15) && (param_1 = param_1 % 5, param_1 == 0)) {
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\SpellStorageWnd.cpp");
    if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
      *param_2 = 3;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008cb080 @ 008cb080 (126 bytes) ---

undefined4 FUN_008cb080(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_2;
  if ((param_2 - 40000U < 0x15) && (param_2 = param_2 % 5, param_2 == 0)) {
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\SpellStorageWnd.cpp");
    iVar1 = param_2;
    if ((cVar2 != '\0') && (0 < *(int *)(param_2 + 0x1c))) {
      iVar3 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008cb100 @ 008cb100 (65 bytes) ---

undefined1 FUN_008cb100(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    cVar1 = FUN_008cdd80(param_1);
    if (cVar1 != '\0') {
      *param_2 = 3;
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  return 0;
}



// --- FUN_008cb150 @ 008cb150 (103 bytes) ---

undefined1 __thiscall
FUN_008cb150(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    cVar1 = FUN_008cdd80(param_3);
    if (cVar1 != '\0') {
      iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 200 + iVar3 * 4) + 0x24);
      *param_2 = 1;
      return 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return 0;
}



// --- FUN_008cb1c0 @ 008cb1c0 (431 bytes) ---

void __fastcall FUN_008cb1c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_00604210();
  uVar5 = *(undefined4 *)(iVar2 + 0xf8);
  uVar1 = *(undefined4 *)(iVar2 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x898);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x898);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __alldiv(uVar5,uVar1,10000,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x899);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x899);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,10000,0);
      uVar6 = __alldiv(uVar6,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x89a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x89a);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,100,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar5);
    }
  }
  return;
}



// --- FUN_008cb370 @ 008cb370 (91 bytes) ---

void __thiscall FUN_008cb370(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0xf4) != 0) &&
     ((ushort)param_2 < (ushort)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 4))) {
    *(ushort *)(param_1 + 0xc0) = (ushort)param_2;
    (**(code **)(*DAT_00d76b9c + 8))(0xf2);
    param_2 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf2,&param_2);
  }
  return;
}



// --- FUN_008cb3d0 @ 008cb3d0 (65 bytes) ---

undefined1 FUN_008cb3d0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    cVar1 = FUN_008cdd80(param_1);
    if (cVar1 != '\0') {
      *param_2 = 3;
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  return 0;
}



// --- FUN_008cb420 @ 008cb420 (103 bytes) ---

undefined1 __thiscall
FUN_008cb420(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    cVar1 = FUN_008cdd80(param_3);
    if (cVar1 != '\0') {
      iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0xc0 + iVar3 * 4) + 0x24);
      *param_2 = 1;
      return 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return 0;
}



// --- FUN_008cb490 @ 008cb490 (431 bytes) ---

void __fastcall FUN_008cb490(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_00604210();
  uVar5 = *(undefined4 *)(iVar2 + 0xf8);
  uVar1 = *(undefined4 *)(iVar2 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x898);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x898);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __alldiv(uVar5,uVar1,10000,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x899);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x899);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,10000,0);
      uVar6 = __alldiv(uVar6,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x89a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x89a);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,100,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar5);
    }
  }
  return;
}



// --- FUN_008cb640 @ 008cb640 (295 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008cb720) */
/* WARNING: Removing unreachable block (ram,0x008cb74d) */

byte __thiscall FUN_008cb640(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12bba;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0;
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\SpellStorageWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x31a1,"..\\SpellStorageWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0xa4,35000,"..\\SpellStorageWnd.cpp");
  bVar4 = bVar2 & 1 & bVar3 & bVar4;
  param_2 = (int *)0x0;
  cVar1 = FUN_006e3de0(&param_2,0x791a,"..\\SpellStorageWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  if (bVar4 != 0) {
    FUN_009bfcb0();
    ExceptionList = local_10;
    return bVar4;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008cb770 @ 008cb770 (183 bytes) ---

void __fastcall FUN_008cb770(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12bda;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSpellStorageWnd::vftable;
  local_8 = 1;
  piVar2 = param_1 + 0x30;
  iVar1 = 10;
  do {
    if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_00d77608 = iVar1;
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 0xa4))();
  }
  if (param_1[0x3c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3c]);
  }
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008cb840 @ 008cb840 (429 bytes) ---

void __thiscall FUN_008cb840(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  char *pcVar8;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12bff;
  local_10 = ExceptionList;
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *(undefined2 *)(puVar2 + 0x34) = param_2;
    *puVar2 = CSpellReturnWnd::CReturnCheckDlg::vftable;
  }
  *(undefined4 **)(param_1 + 0xc4) = puVar2;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0xffffffff;
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38fb);
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 1;
  ppppcVar7 = (char ****)local_34[0];
  if (local_20 < 0x10) {
    ppppcVar7 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_8._0_1_ = 2;
  FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar5 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar5 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar5 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar5 + 4);
  }
  if ((*pcVar8 != '\0') && (*pcVar6 != '\0')) {
    FUN_009ce5a0(pcVar8,pcVar6,0);
  }
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008cba00 @ 008cba00 (466 bytes) ---

void __thiscall FUN_008cba00(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12c24;
  local_10 = ExceptionList;
  if (*(int **)(param_1 + 0xe8) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xe8) + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *(undefined2 *)(puVar2 + 0x34) = param_2;
    *puVar2 = CSpellStorageWnd::CStorageCheckDlg::vftable;
  }
  *(undefined4 **)(param_1 + 0xe8) = puVar2;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0xffffffff;
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f8);
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 1;
  uVar9 = __alldiv(param_3,param_4,10000,0);
  FUN_004ff500(local_38,&DAT_00c4653c,uVar9);
  ppppcVar7 = (char ****)local_34[0];
  if (local_20 < 0x10) {
    ppppcVar7 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_8._0_1_ = 2;
  FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar5 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar5 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar5 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar5 + 4);
  }
  if ((*pcVar8 != '\0') && (*pcVar6 != '\0')) {
    FUN_009ce5a0(pcVar8,pcVar6,0);
  }
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008cbbe0 @ 008cbbe0 (107 bytes) ---

undefined4 __thiscall FUN_008cbbe0(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 200);
  do {
    if (*piVar4 != 0) {
      cVar2 = FUN_008cdd80(uVar1);
      if (cVar2 != '\0') {
        piVar4 = *(int **)(param_1 + 200 + iVar3 * 4);
        if (*(char *)(*piVar4 + 0x6d) == '\0') {
          FUN_008cb840((short)piVar4[9]);
        }
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 10);
  return 1;
}



// --- FUN_008cbc50 @ 008cbc50 (107 bytes) ---

undefined4 __thiscall FUN_008cbc50(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xc0);
  do {
    if (*piVar4 != 0) {
      cVar2 = FUN_008cdd80(uVar1);
      if (cVar2 != '\0') {
        iVar3 = *(int *)(param_1 + 0xc0 + iVar3 * 4);
        FUN_008cba00(*(undefined2 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28),
                     *(undefined4 *)(iVar3 + 0x2c));
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 10);
  return 1;
}



// --- FUN_008cbcc0 @ 008cbcc0 (1975 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008cbcc0(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 *******pppppppuVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined1 local_74 [4];
  undefined4 ******local_70 [4];
  undefined4 local_60;
  uint local_5c;
  int local_44;
  int local_40;
  undefined4 local_38;
  int *local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12c5e;
  local_10 = ExceptionList;
  if (DAT_00d77604 == 0) {
LAB_008cc45e:
    local_38 = 0x3ea;
    local_34 = (int *)0x1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf2,&local_38);
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(DAT_00d77604 + 0xf4) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(int *)(DAT_00d77604 + 0xf8) - *(int *)(DAT_00d77604 + 0xf4) >> 4;
  }
  uVar15 = (uint)*(ushort *)(DAT_00d77604 + 0xc0);
  if (uVar11 <= uVar15) goto LAB_008cc45e;
  piVar7 = (int *)(DAT_00d77604 + 0xf4);
  if ((*(int *)(DAT_00d77604 + 0xf4) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(DAT_00d77604 + 0xf8) - *(int *)(DAT_00d77604 + 0xf4) >> 4) <= uVar15)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  FUN_008ca7f0(uVar15 * 0x10 + *piVar7);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_1c = FUN_009d4110();
  iVar8 = local_40;
  iVar14 = local_44;
  local_24 = 0;
  for (uVar11 = 0; (iVar14 != 0 && (uVar11 < (uint)(iVar8 - iVar14 >> 2))); uVar11 = uVar11 + 1) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(**(undefined4 **)(iVar14 + uVar11 * 4));
    if (iVar5 != 0) {
      local_24 = local_24 + 1;
    }
  }
  local_20 = 0;
  local_14 = 0x9c42;
  do {
    if ((iVar14 == 0) || (uVar11 = iVar8 - iVar14 >> 2, uVar11 <= local_1c)) {
      if (local_20 < 4) {
        local_20 = local_20 * 5 + 0x9c41;
        do {
          if (*(int *)(local_18 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CSlot::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            iVar14 = local_20 - 1;
            uVar6 = FUN_009c0700(iVar14);
            piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
            if (piVar7 == (int *)0x0) {
              FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar14);
            }
            else {
              FUN_009ecf20(0xd);
              local_2c = FUN_00455150("Slot32.dds");
              local_8._0_1_ = 4;
              iVar8 = FUN_009bbd10(&local_2c,1);
              iVar14 = local_2c;
              local_8._0_1_ = 0;
              if (local_2c != 0) {
                local_30 = (uint)*(ushort *)(local_2c + -2);
                piVar9 = (int *)(local_2c + -8);
                LOCK();
                iVar5 = *piVar9;
                *piVar9 = *piVar9 + -1;
                UNLOCK();
                if (iVar5 == 2) {
                  local_34 = (int *)GetCurrentThreadId();
                  do {
                    piVar9 = (int *)0x0;
                    LOCK();
                    piVar4 = local_34;
                    if (DAT_00d5a270 != (int *)0x0) {
                      piVar9 = DAT_00d5a270;
                      piVar4 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = piVar4;
                    UNLOCK();
                  } while (piVar9 != (int *)0x0);
                  FUN_00455030(iVar14,local_30);
                  LOCK();
                  DAT_00d5a270 = (int *)0x0;
                  UNLOCK();
                }
              }
              if (iVar8 != 0) {
                FUN_009c4920(iVar8);
                uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8._0_1_ = 5;
                (**(code **)(*piVar7 + 0x34))(uVar6);
                local_8._0_1_ = 0;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              iVar14 = local_18;
              uVar11 = local_20;
              piVar7[7] = 0;
              if (*(int *)(local_18 + 4) != 0) {
                uVar19 = 0;
                pTVar18 = &CText::RTTI_Type_Descriptor;
                pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar16 = 0;
                uVar6 = FUN_009c0700(local_20);
                piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
                if (piVar7 == (int *)0x0) {
                  FUN_009bfc70("..\\SpellStorageWnd.cpp",uVar11);
                }
                else {
                  (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
                if (*(int *)(iVar14 + 4) != 0) {
                  uVar19 = 0;
                  pTVar18 = &CText::RTTI_Type_Descriptor;
                  pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar16 = 0;
                  iVar14 = local_20 + 1;
                  uVar6 = FUN_009c0700(iVar14);
                  piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
                  if (piVar7 == (int *)0x0) {
                    FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar14);
                  }
                  else {
                    (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                  }
                }
              }
            }
          }
          local_20 = local_20 + 5;
        } while (local_20 < 0x9c55);
      }
      break;
    }
    if (*(int *)(local_18 + 4) != 0) {
      uVar19 = 0;
      pTVar18 = &CSlot::RTTI_Type_Descriptor;
      pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar16 = 0;
      iVar14 = local_14 - 2;
      uVar6 = FUN_009c0700(iVar14);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
      uVar15 = local_1c;
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar14);
      }
      else {
        if (uVar11 <= local_1c) {
          FUN_004dd294();
        }
        local_34 = (int *)**(int **)(local_44 + uVar15 * 4);
        iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_34);
        local_2c = iVar14;
        if (iVar14 != 0) {
          FUN_009ecf20(0xf);
          if (*(uint *)(iVar14 + 0x1c) < 0x10) {
            iVar14 = iVar14 + 8;
          }
          else {
            iVar14 = *(int *)(iVar14 + 8);
          }
          uVar6 = FUN_004fea80("%s.dds",iVar14);
          local_28 = FUN_00455150(uVar6);
          local_8._0_1_ = 1;
          iVar8 = FUN_009bbd10(&local_28,1);
          iVar14 = local_28;
          local_8._0_1_ = 0;
          if (local_28 != 0) {
            local_30 = (uint)*(ushort *)(local_28 + -2);
            piVar9 = (int *)(local_28 + -8);
            LOCK();
            iVar5 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar5 == 2) {
              FUN_00401000();
              FUN_00455030(iVar14,local_30);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8._0_1_ = 2;
            (**(code **)(*piVar7 + 0x34))(uVar6);
            local_8._0_1_ = 0;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar11 = local_14;
          piVar7[7] = (int)local_34;
          iVar14 = local_2c;
          if (*(int *)(local_18 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CText::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            uVar6 = FUN_009c0700(local_14);
            local_34 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
            if (local_34 == (int *)0x0) {
              FUN_009bfc70("..\\SpellStorageWnd.cpp",uVar11);
              iVar14 = local_2c;
            }
            else {
              iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
              if (*(uint *)(iVar14 + 0x18) < 0x10) {
                pcVar12 = (char *)(iVar14 + 4);
              }
              else {
                pcVar12 = *(char **)(iVar14 + 4);
              }
              local_5c = 0xf;
              local_60 = 0;
              local_70[0] = (undefined4 ******)((uint)local_70[0] & 0xffffff00);
              pcVar10 = pcVar12;
              do {
                cVar1 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar1 != '\0');
              FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
              iVar14 = local_2c;
              local_8 = CONCAT31(local_8._1_3_,3);
              FUN_004ff500(local_74,&DAT_00c89c54,*(undefined1 *)(local_2c + 0xa8));
              bVar2 = *(byte *)(iVar14 + 0xa8);
              iVar8 = FUN_00604210();
              if ((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar2) ||
                 (sVar3 = *(short *)(iVar14 + 200), iVar8 = FUN_00604210(),
                 *(int *)(iVar8 + 0xe0) < (int)sVar3)) {
LAB_008cc02b:
                uVar6 = 0xff;
              }
              else {
                sVar3 = *(short *)(iVar14 + 0xca);
                iVar8 = FUN_00604210();
                uVar6 = 0xffffff;
                if (*(int *)(iVar8 + 0xe4) < (int)sVar3) goto LAB_008cc02b;
              }
              pppppppuVar13 = (undefined4 *******)local_70[0];
              if (local_5c < 0x10) {
                pppppppuVar13 = local_70;
              }
              (**(code **)(*local_34 + 0x48))(pppppppuVar13,uVar6,1);
              local_8._0_1_ = 0;
              if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_70[0]);
              }
            }
          }
          if (*(int *)(local_18 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CText::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            iVar8 = local_14 - 1;
            uVar6 = FUN_009c0700(iVar8);
            piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
            if (piVar7 == (int *)0x0) {
              FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar8);
            }
            else {
              if (*(uint *)(iVar14 + 0x8c) < 0x10) {
                iVar14 = iVar14 + 0x78;
              }
              else {
                iVar14 = *(int *)(iVar14 + 0x78);
              }
              (**(code **)(*piVar7 + 0x48))(iVar14,DAT_00d44290,1);
            }
          }
          local_20 = local_20 + 1;
          local_14 = local_14 + 5;
        }
      }
    }
    local_1c = local_1c + 1;
    iVar8 = local_40;
    iVar14 = local_44;
  } while (local_14 < 0x9c56);
  iVar14 = local_18;
  local_18 = FUN_009d4110();
  local_20 = 4;
  if (local_24 < 1) {
    iVar8 = 1;
  }
  else {
    iVar8 = local_24;
    if (3 < local_24) goto LAB_008cc33e;
  }
  local_20 = iVar8;
LAB_008cc33e:
  if ((int)(iVar8 - local_20) < local_18) {
    local_18 = iVar8 - local_20;
  }
  FUN_009d3f30(iVar8);
  FUN_009d3f70(0);
  FUN_009d4070(local_20);
  FUN_009d3fb0(local_18);
  FUN_009d42e0();
  if (*(int *)(iVar14 + 4) != 0) {
    uVar19 = 0;
    pTVar18 = &CButton::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar6 = FUN_009c0700(30000);
    iVar5 = ___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",30000);
    }
  }
  FUN_009c0f00((-(uint)(local_18 != 0) & 0xfffffffd) + 3);
  if (*(int *)(iVar14 + 4) != 0) {
    uVar19 = 0;
    pTVar18 = &CButton::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar6 = FUN_009c0700(0x7531);
    iVar14 = ___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x7531);
    }
  }
  FUN_009c0f00(((int)local_20 < iVar8 - local_18) - 1U & 3);
  if (local_44 == 0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_008cc4a0 @ 008cc4a0 (560 bytes) ---

void __fastcall FUN_008cc4a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_c;
  int local_8;
  
  FUN_008cb1c0();
  if (*(int *)(param_1 + 0xf4) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 4;
  }
  local_8 = local_8 / 10;
  if (*(int *)(param_1 + 0xf4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 4;
  }
  if (uVar3 != (uVar3 / 10) * 10) {
    local_8 = local_8 + 1;
  }
  if (local_8 == 0) {
    local_8 = 1;
  }
  if (local_8 <= *(int *)(param_1 + 0xbc)) {
    *(int *)(param_1 + 0xbc) = local_8 + -1;
  }
  if (*(int *)(param_1 + 0xbc) < 0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  local_c = 0;
  piVar4 = (int *)(param_1 + 200);
  do {
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 4;
    }
    uVar3 = local_c + *(int *)(param_1 + 0xbc) * 10;
    if ((int)uVar3 < iVar1) {
      if ((*(int *)(param_1 + 0xf4) == 0) ||
         ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 4) <= uVar3)) {
        FUN_004dd294();
      }
      iVar1 = uVar3 * 0x10 + *(int *)(param_1 + 0xf4);
      if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2 == 0)) {
        FUN_004dd294();
      }
      FUN_008ce050(**(undefined4 **)(iVar1 + 4),1);
      FUN_008cade0(1);
      iVar1 = *piVar4;
      puVar6 = (undefined4 *)(iVar1 + 0x14);
      iVar5 = 3;
      do {
        (**(code **)(*(int *)puVar6[-4] + 0x38))(0);
        (**(code **)(*(int *)*puVar6 + 0x38))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(**(int **)(iVar1 + 0x20) + 0x38))(1);
    }
    else {
      FUN_008cade0(0);
    }
    local_c = local_c + 1;
    piVar4 = piVar4 + 1;
  } while (local_c < 10);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x13ec);
    iVar1 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xa8) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",0x13ec);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar1 = **(int **)(param_1 + 0xa8);
      uVar2 = FUN_004fea80("%d / %d",*(int *)(param_1 + 0xbc) + 1,local_8,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_008cc6d0 @ 008cc6d0 (224 bytes) ---

undefined4 * __fastcall FUN_008cc6d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12c7e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CSpellStorageWnd::vftable;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  local_8 = 1;
  FUN_009c0290(0xf0);
  FUN_009bf5a0();
  if (DAT_00d77608 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CSpellStorageWnd!","UI.log",
                 "..\\SpellStorageWnd.cpp",0x2bf);
  }
  DAT_00d77608 = param_1;
  param_1[0x2f] = 0;
  param_1[0x3a] = 0;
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
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008cc7b0 @ 008cc7b0 (147 bytes) ---

undefined4 FUN_008cc7b0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (0x7531 < uVar1) {
    if (uVar1 - 31000 < 2) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf2,&local_c);
    }
    return 1;
  }
  if (uVar1 == 0x7531) {
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + 1;
  }
  else {
    if (uVar1 != 30000) {
      return 1;
    }
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + -1;
  }
  FUN_009d3fb0(iVar2);
  FUN_008cbcc0();
  return 1;
}



// --- FUN_008cc850 @ 008cc850 (48 bytes) ---

undefined4 __thiscall FUN_008cc850(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_008cbcc0();
    return 1;
  }
  return 1;
}



// --- FUN_008cc880 @ 008cc880 (29 bytes) ---

undefined4 FUN_008cc880(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 35000) {
    FUN_008cbcc0();
  }
  return 1;
}



// --- FUN_008cc8a0 @ 008cc8a0 (82 bytes) ---

undefined4 FUN_008cc8a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009d4110();
  iVar1 = iVar1 - param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar2 = FUN_009d40b0();
  if (iVar2 < iVar1) {
    iVar1 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar1);
  FUN_008cbcc0();
  return 1;
}



// --- FUN_008cc900 @ 008cc900 (231 bytes) ---

undefined4 * __fastcall FUN_008cc900(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12c9e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CSpellReturnWnd::vftable;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  local_8 = 1;
  FUN_009c0290(0xf1);
  FUN_009bf5a0();
  if (DAT_00d77604 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CSpellStorageWnd!","UI.log",
                 "..\\SpellStorageWnd.cpp",0x1b2);
  }
  DAT_00d77604 = param_1;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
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
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008cc9f0 @ 008cc9f0 (198 bytes) ---

void __fastcall FUN_008cc9f0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12cbe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSpellReturnWnd::vftable;
  local_8 = 1;
  piVar2 = param_1 + 0x32;
  iVar1 = 10;
  do {
    if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_00d77604 = iVar1;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0xa4))();
  }
  if (param_1[0x3d] != 0) {
    FUN_00801fd0(param_1[0x3d],param_1[0x3e],param_1 + 0x3c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008ccad0 @ 008ccad0 (457 bytes) ---

byte __thiscall FUN_008ccad0(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_28 [16];
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12ce3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xac);
  cVar2 = FUN_006d6e80(piVar1,0xc9,"..\\SpellStorageWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009ecf20(0x10);
    param_2 = FUN_00455150("map011.dds");
    local_8 = 0;
    iVar5 = FUN_009bbd10(&param_2,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(DAT_00d4499c);
    if (iVar5 != 0) {
      FUN_0047b620(0);
      *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_009c4920(iVar5);
      iVar5 = *(int *)(*piVar1 + 8);
      param_2 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
      local_18 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
      FUN_009d7950(0,0,(float)local_18,(float)(int)param_2);
      local_8 = 1;
      (**(code **)(*(int *)*piVar1 + 0x34))(local_28);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  iVar5 = 0;
  puVar7 = (undefined4 *)(param_1 + 200);
  do {
    param_2 = FUN_00401370(0x30);
    local_8 = 2;
    if (param_2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_008cdbd0(param_1,iVar5);
    }
    *puVar7 = uVar6;
    iVar5 = iVar5 + 1;
    puVar7 = puVar7 + 1;
    local_8 = 0xffffffff;
  } while (iVar5 < 10);
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),5000,0x38f6,"..\\SpellStorageWnd.cpp");
  param_2 = CONCAT13(bVar3,(undefined3)param_2) & 0x1ffffff;
  bVar4 = bVar3 & 1;
  if ((bVar3 & 1) != 0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    FUN_008cc4a0();
    FUN_009bfcb0();
    bVar4 = param_2._3_1_;
  }
  ExceptionList = local_10;
  return bVar4;
}



// --- FUN_008ccca0 @ 008ccca0 (299 bytes) ---

undefined4 __thiscall FUN_008ccca0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1069) {
    if (uVar1 == 0x1068) {
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
      FUN_008cc4a0();
      return 1;
    }
    if (uVar1 == 4000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf1,&local_c);
      return 1;
    }
    if (uVar1 == 0x1004) {
      if (*(int *)(param_1 + 0xbc) < 1) {
        return 1;
      }
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      FUN_008cc4a0();
      return 1;
    }
  }
  else if (uVar1 == 9000) {
    local_18 = 0xd8;
    local_14 = 0xf1;
    local_10 = 0x39e3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 200);
  while ((*piVar4 == 0 || (cVar2 = FUN_008cdd80(uVar1), cVar2 == '\0'))) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (9 < iVar3) {
      return 1;
    }
  }
  FUN_008cb370(*(short *)(param_1 + 0xbc) * 10 + (short)iVar3);
  return 1;
}



// --- FUN_008ccdd0 @ 008ccdd0 (1430 bytes) ---

void __fastcall FUN_008ccdd0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_48 [4];
  int *local_44;
  int *local_40;
  int local_3c;
  int local_38 [2];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12cf5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = param_1;
  FUN_008cb490();
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = 0;
  uVar8 = *(uint *)(param_1 + 0xf4);
  iVar9 = param_1 + 0xec;
  local_8 = 0;
  if (uVar8 < *(uint *)(param_1 + 0xf0)) {
    FUN_004dd294();
  }
  uVar12 = *(uint *)(param_1 + 0xf0);
  if (*(uint *)(param_1 + 0xf4) < uVar12) {
    FUN_004dd294();
  }
  FUN_00754a00(&local_30,iVar9,uVar12,iVar9,uVar8);
  local_30 = FUN_00604210();
  local_2c = **(int **)(local_30 + 0x430);
  local_30 = local_30 + 0x42c;
LAB_008cce52:
  iVar1 = local_2c;
  iVar5 = local_30;
  iVar3 = FUN_00604210();
  local_1c = *(int *)(iVar3 + 0x430);
  if ((iVar5 == 0) || (iVar5 != iVar3 + 0x42c)) {
    FUN_004dd294();
  }
  if (iVar1 != local_1c) {
    local_18 = (int *)0x0;
LAB_008cce82:
    do {
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      piVar4 = DAT_00d7c4e4;
      if ((*(int *)(iVar1 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 1) <= local_18))
      goto LAB_008ccf68;
      if (iVar1 == *(int *)(local_30 + 4)) {
        FUN_004dd294();
      }
      if ((*(int *)(iVar1 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 1) <= local_18)) {
        FUN_004dd294();
      }
      local_28 = (**(code **)(*piVar4 + 0x30))
                           (*(undefined2 *)(*(int *)(iVar1 + 0x14) + (int)local_18 * 2));
      piVar4 = local_40;
      if ((local_28 != 0) && ((*(uint *)(local_28 + 0x98) & 0x8000000) != 0)) {
        if ((local_44 != (int *)0x0) &&
           ((uint)((int)local_40 - (int)local_44 >> 2) < (uint)(local_3c - (int)local_44 >> 2))) {
          *local_40 = local_28;
          local_40 = local_40 + 1;
          local_18 = (int *)((int)local_18 + 1);
          iVar5 = local_30;
          goto LAB_008cce82;
        }
        if (local_40 < local_44) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_38,local_48,piVar4,&local_28);
      }
      local_18 = (int *)((int)local_18 + 1);
      iVar5 = local_30;
    } while( true );
  }
  local_18 = (int *)0x0;
  piVar4 = local_44;
  piVar7 = local_40;
  do {
    while( true ) {
      piVar2 = local_18;
      if ((piVar4 == (int *)0x0) || ((uint)((int)piVar7 - (int)piVar4 >> 2) <= local_18)) {
        if (*(int *)(param_1 + 0xf0) == 0) {
          local_1c = 0;
        }
        else {
          local_1c = *(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2;
        }
        local_1c = local_1c / 10;
        if (*(int *)(param_1 + 0xf0) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2;
        }
        if (uVar8 != (uVar8 / 10) * 10) {
          local_1c = local_1c + 1;
        }
        if (local_1c == 0) {
          local_1c = 1;
        }
        if (local_1c <= *(int *)(local_24 + 0xbc)) {
          *(int *)(local_24 + 0xbc) = local_1c + -1;
        }
        if (*(int *)(local_24 + 0xbc) < 0) {
          *(undefined4 *)(local_24 + 0xbc) = 0;
        }
        local_18 = (int *)(local_24 + 0xc0);
        local_28 = 0;
        do {
          iVar9 = local_28;
          if (*(int *)(param_1 + 0xf0) == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2;
          }
          uVar8 = local_28 + *(int *)(local_24 + 0xbc) * 10;
          if ((int)uVar8 < iVar5) {
            if ((*(int *)(param_1 + 0xf0) == 0) ||
               ((uint)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= uVar8)) {
              FUN_004dd294();
            }
            piVar4 = local_18;
            FUN_008ce050(*(undefined4 *)(*(int *)(param_1 + 0xf0) + uVar8 * 4),0);
            FUN_008cade0(1);
            local_2c = *piVar4;
            puVar10 = (undefined4 *)(local_2c + 0x14);
            iVar9 = 3;
            do {
              (**(code **)(*(int *)puVar10[-4] + 0x38))(1);
              (**(code **)(*(int *)*puVar10 + 0x38))(1);
              puVar10 = puVar10 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
            (**(code **)(**(int **)(local_2c + 0x20) + 0x38))(0);
          }
          else {
            FUN_008cade0(0);
            local_28 = iVar9;
          }
          iVar9 = local_24;
          local_18 = local_18 + 1;
          local_28 = local_28 + 1;
        } while (local_28 < 10);
        if (*(int *)(local_24 + 4) != 0) {
          uVar15 = 0;
          pTVar14 = &CText::RTTI_Type_Descriptor;
          pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar6 = FUN_009c0700(0x13ec);
          iVar5 = ___RTDynamicCast(uVar6,uVar11,pTVar13,pTVar14,uVar15);
          *(int *)(iVar9 + 0xa8) = iVar5;
          if (iVar5 == 0) {
            FUN_009bfc70("..\\SpellStorageWnd.cpp",0x13ec);
          }
          if (*(int *)(iVar9 + 0xa8) != 0) {
            iVar5 = **(int **)(iVar9 + 0xa8);
            uVar6 = FUN_004fea80("%d / %d",*(int *)(iVar9 + 0xbc) + 1,local_1c,DAT_00d44290,1);
            (**(code **)(iVar5 + 0x48))(uVar6);
          }
        }
        if (local_44 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44);
        }
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(piVar4[(int)local_18] + 0x13c) == 0) break;
      local_11 = '\0';
      for (uVar8 = 0;
          (iVar5 = *(int *)(param_1 + 0xf0), iVar5 != 0 &&
          (uVar8 < (uint)(*(int *)(param_1 + 0xf4) - iVar5 >> 2))); uVar8 = uVar8 + 1) {
        if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar5 >> 2) <= uVar8)) {
          FUN_004dd294();
          piVar4 = local_44;
          piVar7 = local_40;
        }
        local_28 = **(int **)(*(int *)(param_1 + 0xf0) + uVar8 * 4);
        if ((piVar4 == (int *)0x0) || ((uint)((int)piVar7 - (int)piVar4 >> 2) <= local_18)) {
          FUN_004dd294();
          piVar4 = local_44;
          piVar7 = local_40;
        }
        if (local_28 == *(int *)(piVar4[(int)local_18] + 0x13c)) {
          if ((piVar4 == (int *)0x0) || ((uint)((int)piVar7 - (int)piVar4 >> 2) <= local_18)) {
            FUN_004dd294();
            piVar4 = local_44;
          }
          piVar4 = piVar4 + (int)local_18;
          if ((*(int *)(param_1 + 0xf0) == 0) ||
             ((uint)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= uVar8)) {
            FUN_004dd294();
          }
          *(int *)(*(int *)(param_1 + 0xf0) + uVar8 * 4) = *piVar4;
          local_11 = '\x01';
          piVar4 = local_44;
          piVar7 = local_40;
        }
      }
      if (local_11 == '\0') {
        if ((piVar4 == (int *)0x0) || ((uint)((int)piVar7 - (int)piVar4 >> 2) <= local_18)) {
          FUN_004dd294();
          piVar4 = local_44;
        }
        piVar4 = piVar4 + (int)local_18;
        uVar8 = *(uint *)(param_1 + 0xf0);
        if ((uVar8 == 0) ||
           ((uint)((int)(*(int *)(param_1 + 0xf8) - uVar8) >> 2) <=
            (uint)((int)(*(int *)(param_1 + 0xf4) - uVar8) >> 2))) {
          uVar12 = *(uint *)(param_1 + 0xf4);
          if (uVar12 < uVar8) {
            FUN_004dd294();
          }
          piVar7 = &local_30;
          goto LAB_008cd152;
        }
        piVar7 = *(int **)(param_1 + 0xf4);
        *piVar7 = *piVar4;
        local_18 = (int *)((int)local_18 + 1);
        *(int **)(param_1 + 0xf4) = piVar7 + 1;
        piVar4 = local_44;
        piVar7 = local_40;
      }
      else {
LAB_008cd15f:
        local_18 = (int *)((int)local_18 + 1);
      }
    }
    if ((piVar4 == (int *)0x0) || ((uint)((int)piVar7 - (int)piVar4 >> 2) <= local_18)) {
      FUN_004dd294();
      piVar4 = local_44;
    }
    piVar4 = piVar4 + (int)piVar2;
    uVar8 = *(uint *)(param_1 + 0xf0);
    if ((uVar8 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 0xf8) - uVar8) >> 2) <=
        (uint)((int)(*(int *)(param_1 + 0xf4) - uVar8) >> 2))) {
      uVar12 = *(uint *)(param_1 + 0xf4);
      if (uVar12 < uVar8) {
        FUN_004dd294();
      }
      piVar7 = local_38;
LAB_008cd152:
      FUN_00a0b610(piVar7,iVar9,uVar12,piVar4);
      piVar4 = local_44;
      piVar7 = local_40;
      goto LAB_008cd15f;
    }
    piVar7 = *(int **)(param_1 + 0xf4);
    *piVar7 = *piVar4;
    local_18 = (int *)((int)local_18 + 1);
    *(int **)(param_1 + 0xf4) = piVar7 + 1;
    piVar4 = local_44;
    piVar7 = local_40;
  } while( true );
LAB_008ccf68:
  FUN_006298d0();
  goto LAB_008cce52;
}



// --- FUN_008cd370 @ 008cd370 (457 bytes) ---

byte __thiscall FUN_008cd370(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_28 [16];
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12d1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xac);
  cVar2 = FUN_006d6e80(piVar1,0xc9,"..\\SpellStorageWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009ecf20(0x10);
    param_2 = FUN_00455150("map011.dds");
    local_8 = 0;
    iVar5 = FUN_009bbd10(&param_2,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(DAT_00d4499c);
    if (iVar5 != 0) {
      FUN_0047b620(0);
      *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_009c4920(iVar5);
      iVar5 = *(int *)(*piVar1 + 8);
      param_2 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
      local_18 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
      FUN_009d7950(0,0,(float)local_18,(float)(int)param_2);
      local_8 = 1;
      (**(code **)(*(int *)*piVar1 + 0x34))(local_28);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  iVar5 = 0;
  puVar7 = (undefined4 *)(param_1 + 0xc0);
  do {
    param_2 = FUN_00401370(0x30);
    local_8 = 2;
    if (param_2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_008cdbd0(param_1,iVar5);
    }
    *puVar7 = uVar6;
    iVar5 = iVar5 + 1;
    puVar7 = puVar7 + 1;
    local_8 = 0xffffffff;
  } while (iVar5 < 10);
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),5000,0x38f5,"..\\SpellStorageWnd.cpp");
  param_2 = CONCAT13(bVar3,(undefined3)param_2) & 0x1ffffff;
  bVar4 = bVar3 & 1;
  if ((bVar3 & 1) != 0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    FUN_008ccdd0();
    FUN_009bfcb0();
    bVar4 = param_2._3_1_;
  }
  ExceptionList = local_10;
  return bVar4;
}



// --- FUN_008cd540 @ 008cd540 (304 bytes) ---

undefined4 __thiscall FUN_008cd540(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1069) {
    if (uVar1 == 0x1068) {
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
      FUN_008ccdd0();
      return 1;
    }
    if (uVar1 == 4000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf0,&local_c);
      return 1;
    }
    if (uVar1 == 0x1004) {
      if (*(int *)(param_1 + 0xbc) < 1) {
        return 1;
      }
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      FUN_008ccdd0();
      return 1;
    }
  }
  else if (uVar1 == 9000) {
    local_18 = 0xd8;
    local_14 = 0xf0;
    local_10 = 0x39e4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xc0);
  while ((*piVar4 == 0 || (cVar2 = FUN_008cdd80(uVar1), cVar2 == '\0'))) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (9 < iVar3) {
      return 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0xc0 + iVar3 * 4);
  FUN_008cba00(*(undefined2 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28),
               *(undefined4 *)(iVar3 + 0x2c));
  return 1;
}



// --- FUN_008cd670 @ 008cd670 (48 bytes) ---

undefined4 __thiscall FUN_008cd670(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_008ccdd0();
    return 1;
  }
  return 1;
}



// --- FUN_008cd6a0 @ 008cd6a0 (1136 bytes) ---

void __thiscall FUN_008cd6a0(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 local_4c [4];
  undefined4 *local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  uint *local_3c;
  uint *local_38;
  int local_34;
  undefined1 local_30 [8];
  undefined1 *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12d3c;
  pvStack_10 = ExceptionList;
  iVar11 = param_1 + 0xf0;
  uVar9 = *(uint *)(param_1 + 0xf8);
  ExceptionList = &pvStack_10;
  local_20 = iVar11;
  if (uVar9 < *(uint *)(param_1 + 0xf4)) {
    ExceptionList = &pvStack_10;
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xf4);
  if (*(uint *)(param_1 + 0xf8) < uVar2) {
    FUN_004dd294();
  }
  FUN_008ce580(&local_28,iVar11,uVar2,iVar11,uVar9);
  local_48 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_48 + 0x21) = 1;
  local_48[1] = local_48;
  *local_48 = local_48;
  local_48[2] = local_48;
  local_44 = 0;
  local_8 = 0;
  local_24 = (undefined4 *)**(int **)(param_2 + 4);
  local_28 = param_2;
  do {
    puVar1 = local_24;
    puVar12 = local_28;
    iVar11 = *(int *)(param_2 + 4);
    if ((local_28 == (undefined1 *)0x0) || (local_28 != param_2)) {
      FUN_004dd294();
    }
    piVar10 = DAT_00d7c4e4;
    if (puVar1 == (undefined4 *)iVar11) {
      local_24 = (undefined4 *)*local_48;
      local_28 = local_4c;
      while( true ) {
        puVar8 = local_24;
        puVar12 = local_28;
        puVar1 = local_48;
        if ((local_28 == (undefined1 *)0x0) || (local_28 != local_4c)) {
          FUN_004dd294();
        }
        if (puVar8 == puVar1) {
          local_8 = 0xffffffff;
          FUN_007606b0(&local_38,local_4c,*local_48,local_4c,local_48);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48);
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        if (puVar12 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (puVar8 == *(undefined4 **)(puVar12 + 4)) {
          FUN_004dd294();
        }
        iVar11 = puVar8[5];
        puVar8[5] = 0;
        iVar5 = puVar8[6];
        puVar8[6] = 0;
        puVar8[7] = 0;
        if (iVar11 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = iVar5 - iVar11 >> 2;
        }
        while (local_14 = local_14 - 1, -1 < (int)local_14) {
          if ((iVar11 == 0) || ((uint)(iVar5 - iVar11 >> 2) <= local_14)) {
            FUN_004dd294();
          }
          local_18 = (undefined4 *)(uint)**(ushort **)(iVar11 + local_14 * 4);
          iVar6 = *(int *)(param_2 + 4);
          piVar10 = (int *)FUN_006ced60(local_30,&local_18);
          if (((undefined1 *)*piVar10 == (undefined1 *)0x0) || ((undefined1 *)*piVar10 != param_2))
          {
            FUN_004dd294();
          }
          if (piVar10[1] != iVar6) {
            if ((iVar11 == 0) || ((uint)(iVar5 - iVar11 >> 2) <= local_14)) {
              FUN_004dd294();
            }
            puVar1 = (undefined4 *)(iVar11 + local_14 * 4);
            if (local_24 == *(undefined4 **)(local_28 + 4)) {
              FUN_004dd294();
            }
            uVar9 = puVar8[5];
            if ((uVar9 == 0) ||
               ((uint)((int)(puVar8[7] - uVar9) >> 2) <= (uint)((int)(puVar8[6] - uVar9) >> 2))) {
              uVar2 = puVar8[6];
              if (uVar2 < uVar9) {
                FUN_004dd294();
              }
              FUN_00a0b610(&local_38,puVar8 + 4,uVar2,puVar1);
            }
            else {
              puVar7 = (undefined4 *)puVar8[6];
              *puVar7 = *puVar1;
              puVar8[6] = puVar7 + 1;
            }
          }
        }
        if (local_24 == *(undefined4 **)(local_28 + 4)) {
          FUN_004dd294();
        }
        FUN_008ce970(puVar8 + 4);
        if (iVar11 != 0) break;
        FUN_006298d0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar11);
    }
    if (puVar12 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar1 == (undefined4 *)*(int *)(puVar12 + 4)) {
      FUN_004dd294();
    }
    uVar9 = (**(code **)(*piVar10 + 0x30))(*(undefined2 *)((int)puVar1 + 0xc));
    local_3c = (uint *)0x0;
    local_38 = (uint *)0x0;
    local_34 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = uVar9;
    if (uVar9 == 0) {
LAB_008cd7ec:
      iVar11 = 0;
    }
    else {
      do {
        puVar3 = local_38;
        local_14 = uVar9;
        if ((local_3c == (uint *)0x0) ||
           ((uint)(local_34 - (int)local_3c >> 2) <= (uint)((int)local_38 - (int)local_3c >> 2))) {
          if (local_38 < local_3c) {
            FUN_004dd294();
          }
          FUN_00a0b610(local_30,local_40,puVar3,&local_14);
        }
        else {
          *local_38 = uVar9;
          local_38 = local_38 + 1;
        }
        uVar9 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(uVar9 + 0x13c));
      } while (uVar9 != 0);
      local_14 = 0;
      if (local_3c == (uint *)0x0) goto LAB_008cd7ec;
      iVar11 = (int)local_38 - (int)local_3c >> 2;
    }
    if ((local_3c == (uint *)0x0) || ((uint)((int)local_38 - (int)local_3c >> 2) <= iVar11 - 1U)) {
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)local_3c[iVar11 - 1U];
    FUN_008cdea0(&local_1c,&local_14);
    puVar12 = local_1c;
    puVar1 = local_48;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_4c)) {
      FUN_004dd294();
    }
    puVar8 = local_18;
    if (local_18 == puVar1) {
      if (local_3c == (uint *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)local_38 - (int)local_3c >> 2;
      }
      if ((local_3c == (uint *)0x0) || ((uint)((int)local_38 - (int)local_3c >> 2) <= iVar11 - 1U))
      {
        FUN_004dd294();
      }
      local_14 = (uint)*(ushort *)local_3c[iVar11 - 1U];
      puVar12 = local_40;
      FUN_008ce9f0(&local_14);
      FUN_00b4cab0(puVar12);
    }
    else {
      if (puVar12 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (puVar8 == *(undefined4 **)(puVar12 + 4)) {
        FUN_004dd294();
      }
      if (puVar8[5] == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (int)(puVar8[6] - puVar8[5]) >> 2;
      }
      if ((local_3c != (uint *)0x0) && (uVar9 < (uint)((int)local_38 - (int)local_3c >> 2))) {
        if (puVar8 == *(undefined4 **)(puVar12 + 4)) {
          FUN_004dd294();
        }
        puVar3 = (uint *)puVar8[5];
        puVar8[5] = local_3c;
        puVar4 = (uint *)puVar8[6];
        puVar8[6] = local_38;
        iVar11 = puVar8[7];
        puVar8[7] = local_34;
        local_3c = puVar3;
        local_38 = puVar4;
        local_34 = iVar11;
      }
    }
    local_8 = local_8 & 0xffffff00;
    if (local_3c != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_3c = (uint *)0x0;
    local_38 = (uint *)0x0;
    local_34 = 0;
    FUN_007f1d40();
  } while( true );
}



// --- FUN_008cdb40 @ 008cdb40 (139 bytes) ---

undefined4 __thiscall FUN_008cdb40(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x195) {
    if (param_2[1] != 0) {
      FUN_008cd6a0(param_2[1] + 0x18);
      FUN_008cc4a0();
    }
  }
  else {
    if (iVar1 == 0x3ea) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf2,&local_c);
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x3ec) {
      FUN_008cc4a0();
      return 1;
    }
  }
  return 1;
}



