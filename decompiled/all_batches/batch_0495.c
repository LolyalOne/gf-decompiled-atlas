// === GrandFantasia.exe FULL DECOMPILE batch_0495.c (funcs 19761..19800 / 52225) ===

// --- FUN_00963060 @ 00963060 (239 bytes) ---

void FUN_00963060(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c178e6;
  local_10 = ExceptionList;
  iVar1 = **(int **)(param_1 + 4);
  ExceptionList = &local_10;
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      ExceptionList = local_10;
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  local_8 = 1;
  FUN_009d79a0();
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
  local_8 = 0xffffffff;
  FUN_009d79a0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00963160 @ 00963160 (83 bytes) ---

undefined4 * __thiscall FUN_00963160(undefined4 *param_1,byte param_2)

{
  *param_1 = CItemLockCheckWnd::vftable;
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009631c0 @ 009631c0 (69 bytes) ---

int __thiscall FUN_009631c0(int param_1,undefined1 param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00403ef0(1,*(undefined4 *)(param_1 + 0x14));
  }
  piVar1 = (int *)(param_1 + 4);
  piVar2 = piVar1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar2 = (int *)*piVar1;
  }
  *(undefined1 *)piVar2 = param_2;
  *(undefined4 *)(param_1 + 0x14) = 1;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar1 = (int *)*piVar1;
  }
  *(undefined1 *)((int)piVar1 + 1) = 0;
  return param_1;
}



// --- FUN_00963210 @ 00963210 (150 bytes) ---

int FUN_00963210(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17b13;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (DAT_00d778e4 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (iVar1 == 0) {
      DAT_00d778e4 = 0;
    }
    else {
      puVar2 = param_2;
      if (in_stack_0000001c < 0x10) {
        puVar2 = &param_2;
      }
      FUN_00409840(puVar2);
      DAT_00d778e4 = FUN_009612e0();
    }
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return DAT_00d778e4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_009632b0 @ 009632b0 (30 bytes) ---

undefined4 __thiscall FUN_009632b0(undefined4 param_1,byte param_2)

{
  FUN_009621b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009632e0 @ 009632e0 (34 bytes) ---

undefined4 * __fastcall FUN_009632e0(undefined4 *param_1)

{
  FUN_007fac60();
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)((int)param_1 + 0x132) = 0;
  *param_1 = CElfFaceChangeWnd::vftable;
  return param_1;
}



// --- FUN_00963310 @ 00963310 (103 bytes) ---

void __fastcall FUN_00963310(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17b28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfFaceChangeWnd::vftable;
  local_8 = 0;
  if (DAT_00d778e8 != (int *)0x0) {
    (**(code **)(*DAT_00d778e8 + 0xa4))();
  }
  DAT_00d778e8 = (int *)0x0;
  local_8 = 0xffffffff;
  FUN_007f97e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00963380 @ 00963380 (165 bytes) ---

undefined4 __thiscall FUN_00963380(int param_1,short param_2,short param_3)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    cVar1 = FUN_00695210(*(undefined2 *)(param_1 + 0x130),*(undefined2 *)(param_1 + 0x132),0,0);
    if (cVar1 != '\0') {
      return 1;
    }
    if (param_2 != param_3) {
      puVar3 = &DAT_00cac940;
      do {
        cVar1 = FUN_00691bf0(0,*puVar3,&local_c,&local_8);
        if ((cVar1 != '\0') && (cVar1 = FUN_00695210(local_c,local_8,0,0), cVar1 != '\0')) {
          return 1;
        }
        puVar3 = puVar3 + 1;
      } while ((int)puVar3 < 0xcac944);
    }
  }
  return 0;
}



// --- FUN_00963440 @ 00963440 (113 bytes) ---

undefined4 __thiscall FUN_00963440(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (((param_2 == 0xbd6) || (param_2 == 0xbd7)) && (*(int *)(param_1 + 4) != 0)) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      *param_3 = 1;
      return 1;
    }
    FUN_009bfc70("..\\ElfFaceChangeWnd.cpp",param_2);
  }
  return 0;
}



// --- FUN_009634c0 @ 009634c0 (531 bytes) ---

void __fastcall FUN_009634c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc1c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFaceChangeWnd.cpp",0xc1c);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80("%d/%d",*(short *)(param_1 + 0x108) + 1,0xc,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc26);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFaceChangeWnd.cpp",0xc26);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80("%d/%d",(int)*(short *)(param_1 + 0x10e),6,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc30);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFaceChangeWnd.cpp",0xc30);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80("%d/%d",(int)*(short *)(param_1 + 0x10a),7,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc3a);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfFaceChangeWnd.cpp",0xc3a);
    }
    else {
      if (*(short *)(param_1 + 0x110) < 3) {
        iVar1 = *piVar3;
        uVar2 = FUN_004fea80("%d/%d",0,0,DAT_00d44290,1);
        pcVar4 = *(code **)(iVar1 + 0x48);
      }
      else {
        iVar1 = *piVar3;
        uVar2 = FUN_004fea80("%d/%d",(int)*(short *)(param_1 + 0x10c),0xc,DAT_00d44290,1);
        pcVar4 = *(code **)(iVar1 + 0x48);
      }
      (*pcVar4)(uVar2);
    }
  }
  if (DAT_00d778e8 != (int *)0x0) {
    (**(code **)(*DAT_00d778e8 + 0xa4))();
  }
  DAT_00d778e8 = (int *)0x0;
  return;
}



// --- FUN_009636e0 @ 009636e0 (168 bytes) ---

undefined4 __thiscall FUN_009636e0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x6b) {
    *(short *)(param_1 + 0x4c) = (short)param_2[1];
    *(short *)((int)param_1 + 0x132) = (short)param_2[2];
  }
  else {
    if (iVar1 == 0x3e9) {
      FUN_007fa720(0);
      *(short *)(param_1 + 0x4d) = (short)param_1[0x42];
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)((int)param_1 + 0x10a);
      *(undefined2 *)((int)param_1 + 0x136) = *(undefined2 *)((int)param_1 + 0x10e);
      *(short *)((int)param_1 + 0x13a) = (short)param_1[0x43];
      FUN_009634c0();
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00963790 @ 00963790 (179 bytes) ---

undefined4 __thiscall FUN_00963790(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  if ((param_3 != 0xbd6) && (param_3 != 0xbd7)) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(param_3);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar3 != 0) {
      *param_2 = 1;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b06);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar3 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar3 + 4);
      }
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      return 1;
    }
    FUN_009bfc70("..\\ElfFaceChangeWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_00963850 @ 00963850 (291 bytes) ---

undefined4 * __fastcall FUN_00963850(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17b42;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CElfFaceChangeDecideWnd::vftable;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b14);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,1,0,0,0);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_009ce5a0(iVar4,iVar2,0);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00963980 @ 00963980 (480 bytes) ---

void __thiscall FUN_00963980(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17b5c;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    if (DAT_00d778e8 != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d778e8 + 0xa4))();
    }
    DAT_00d778e8 = (int *)0x0;
    ExceptionList = local_10;
    return;
  }
  sVar1 = *(short *)(param_1 + 0xe2);
  if (sVar1 == 0) {
    sVar1 = *(short *)(param_1 + 0xdc);
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xdc) = 0;
      goto LAB_00963a01;
    }
    sVar1 = *(short *)(param_1 + 0xde);
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xde) = 0;
      goto LAB_00963a01;
    }
    sVar1 = *(short *)(param_1 + 0xe0);
    ExceptionList = &local_10;
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xe0) = 0;
      goto LAB_00963a01;
    }
  }
  else {
    ExceptionList = &local_10;
    *(undefined2 *)(param_1 + 0xe2) = 0;
LAB_00963a01:
    if (sVar1 != 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27be);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar1);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xa0) < 0x10) {
          iVar2 = iVar2 + 0x8c;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x8c);
        }
        FUN_004ff500(local_34,&DAT_00c4f13c,iVar2);
      }
      FUN_009cf090(local_34);
      goto joined_r0x00963a85;
    }
  }
  uVar3 = FUN_004fea80("%d %d %d %d ",(int)*(short *)(param_1 + 0xd4),
                       (int)*(short *)(param_1 + 0xd6),(int)*(short *)(param_1 + 0xd8),
                       (int)*(short *)(param_1 + 0xda));
  FUN_00409840(uVar3);
  local_8 = 1;
  FUN_00639ab0(0,*(undefined2 *)(param_1 + 0xd0),*(undefined2 *)(param_1 + 0xd2),0,local_50,0,0,0);
  local_18 = 0x3ea;
  local_14 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x85,&local_18);
  local_30 = local_4c;
  local_1c = local_38;
joined_r0x00963a85:
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00963b70 @ 00963b70 (181 bytes) ---

void FUN_00963b70(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  piVar2 = (int *)FUN_00964230();
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)(piVar2 + 0x34) = param_1;
    *(undefined2 *)(piVar2 + 0x35) = param_3;
    *(undefined2 *)((int)piVar2 + 0xd2) = param_2;
    *(undefined2 *)((int)piVar2 + 0xda) = param_6;
    *(undefined2 *)((int)piVar2 + 0xd6) = param_4;
    *(undefined2 *)(piVar2 + 0x36) = param_5;
    if (piVar2[1] != 0) {
      iVar1 = *(int *)(piVar2[1] + 8);
      local_c = DAT_00d77b5c - (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2;
      local_8 = DAT_00d77b60 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2;
      (**(code **)(*piVar2 + 0x1c))(&local_c,0);
    }
    (**(code **)(*piVar2 + 0x28))();
  }
  return;
}



// --- FUN_00963c30 @ 00963c30 (36 bytes) ---

void FUN_00963c30(void)

{
  int iVar1;
  short in_stack_00000010;
  
  iVar1 = FUN_00964230();
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0xda) != in_stack_00000010)) {
    *(undefined2 *)(iVar1 + 0xe2) = 0xbf07;
  }
  return;
}



// --- FUN_00963c60 @ 00963c60 (824 bytes) ---

undefined4 __thiscall FUN_00963c60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 < 0xbd7) {
    if (iVar1 == 0xbd6) {
      if (2 < *(short *)(param_1 + 0x110)) {
        if (*(short *)(param_1 + 0x10c) != 1) {
          *(short *)(param_1 + 0x10c) = *(short *)(param_1 + 0x10c) + -1;
        }
        FUN_007f96e0((int)*(short *)(param_1 + 0x10c));
      }
      FUN_009634c0();
      return 1;
    }
    switch(iVar1) {
    case 3000:
      if (0 < *(short *)(param_1 + 0x108)) {
        sVar3 = *(short *)(param_1 + 0x108) + -1;
        *(short *)(param_1 + 0x108) = sVar3;
        FUN_007f9620((int)sVar3);
        FUN_009634c0();
        return 1;
      }
      break;
    case 0xbb9:
      if (*(short *)(param_1 + 0x108) < 0xb) {
        sVar3 = *(short *)(param_1 + 0x108) + 1;
        *(short *)(param_1 + 0x108) = sVar3;
        FUN_007f9620((int)sVar3);
        FUN_009634c0();
        return 1;
      }
      break;
    case 0xbc2:
      if (*(short *)(param_1 + 0x10e) != 1) {
        *(short *)(param_1 + 0x10e) = *(short *)(param_1 + 0x10e) + -1;
      }
      FUN_007f82f0((int)*(short *)(param_1 + 0x10e));
      FUN_009634c0();
      return 1;
    case 0xbc3:
      if (*(short *)(param_1 + 0x10e) != 6) {
        *(short *)(param_1 + 0x10e) = *(short *)(param_1 + 0x10e) + 1;
      }
      FUN_007f82f0((int)*(short *)(param_1 + 0x10e));
      FUN_009634c0();
      return 1;
    case 0xbcc:
      if (1 < *(short *)(param_1 + 0x10a)) {
        sVar3 = *(short *)(param_1 + 0x10a) + -1;
        *(short *)(param_1 + 0x10a) = sVar3;
        FUN_007f9c20((int)sVar3);
        FUN_009634c0();
        return 1;
      }
      break;
    case 0xbcd:
      if (*(short *)(param_1 + 0x10a) < 7) {
        sVar3 = *(short *)(param_1 + 0x10a) + 1;
        *(short *)(param_1 + 0x10a) = sVar3;
        FUN_007f9c20((int)sVar3);
        FUN_009634c0();
        return 1;
      }
    }
  }
  else if (iVar1 < 0x138b) {
    if (iVar1 == 0x138a) {
      FUN_007f9780();
      return 1;
    }
    if (iVar1 == 0xbd7) {
      if (2 < *(short *)(param_1 + 0x110)) {
        if (*(short *)(param_1 + 0x10c) < 0xc) {
          *(short *)(param_1 + 0x10c) = *(short *)(param_1 + 0x10c) + 1;
        }
        FUN_007f96e0((int)*(short *)(param_1 + 0x10c));
      }
      FUN_009634c0();
      return 1;
    }
    if (iVar1 != 5000) {
      if (iVar1 != 0x1389) {
        return 1;
      }
LAB_00963f3a:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x85,&local_c);
      return 1;
    }
    cVar2 = FUN_00963380(*(undefined2 *)(param_1 + 0x13a),*(undefined2 *)(param_1 + 0x10c));
    if (cVar2 == '\0') {
      FUN_00963b70(*(undefined2 *)(param_1 + 0x130),*(undefined2 *)(param_1 + 0x132),
                   *(undefined2 *)(param_1 + 0x108),*(undefined2 *)(param_1 + 0x10e),
                   *(undefined2 *)(param_1 + 0x10a),*(undefined2 *)(param_1 + 0x10c));
      FUN_00963c30(*(undefined2 *)(param_1 + 0x134),*(undefined2 *)(param_1 + 0x136),
                   *(undefined2 *)(param_1 + 0x138),*(undefined2 *)(param_1 + 0x13a));
      return 1;
    }
  }
  else if (iVar1 == 6000) {
    local_18 = 0xd8;
    local_14 = 0x85;
    local_10 = 0x2b05;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
  }
  else if (iVar1 == 9000) goto LAB_00963f3a;
  return 1;
}



// --- FUN_00963fd0 @ 00963fd0 (501 bytes) ---

undefined4 __thiscall FUN_00963fd0(int *param_1,undefined4 param_2)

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
  byte bVar13;
  int *piVar14;
  int iVar15;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],2,0x2b02,"..\\ElfFaceChangeWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],3,0x2b03,"..\\ElfFaceChangeWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],4,0x272c,"..\\ElfFaceChangeWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],5,0x2b01,"..\\ElfFaceChangeWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],6,0x295,"..\\ElfFaceChangeWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],7,0x290,"..\\ElfFaceChangeWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],8,0x294,"..\\ElfFaceChangeWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],9,0x2b00,"..\\ElfFaceChangeWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],5000,0x127,"..\\ElfFaceChangeWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x1389,0x24f,"..\\ElfFaceChangeWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x138a,0x241,"..\\ElfFaceChangeWnd.cpp");
  bVar13 = FUN_007f9a00();
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13) == 0) {
    return 0;
  }
  FUN_009c0290(0x85);
  piVar14 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar14 - piVar14[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar14[1] - piVar14[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x85,&param_2);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar15 = FUN_00603a70();
  if ((*(uint *)(*(int *)(iVar15 + 0x1c) + 0x40) >> 5 & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068ab50();
  }
  return 1;
}



// --- FUN_009641d0 @ 009641d0 (30 bytes) ---

undefined4 __thiscall FUN_009641d0(undefined4 param_1,byte param_2)

{
  FUN_00963310();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00964200 @ 00964200 (36 bytes) ---

undefined4 * __thiscall FUN_00964200(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfFaceChangeDecideWnd::vftable;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00964230 @ 00964230 (108 bytes) ---

void __fastcall FUN_00964230(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d778e8 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0xe8,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d778e8 = FUN_00963850(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d778e8 = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009642a0 @ 009642a0 (34 bytes) ---

undefined4 * __fastcall FUN_009642a0(undefined4 *param_1)

{
  FUN_007fac60();
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)((int)param_1 + 0x132) = 0;
  *param_1 = CFaceChangeWnd::vftable;
  return param_1;
}



// --- FUN_009642d0 @ 009642d0 (103 bytes) ---

void __fastcall FUN_009642d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17b78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFaceChangeWnd::vftable;
  local_8 = 0;
  if (DAT_00d778ec != (int *)0x0) {
    (**(code **)(*DAT_00d778ec + 0xa4))();
  }
  DAT_00d778ec = (int *)0x0;
  local_8 = 0xffffffff;
  FUN_007f97e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00964340 @ 00964340 (38 bytes) ---

void __fastcall FUN_00964340(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00cacadc)[uVar1] == *(char *)(param_1 + 0xd0)) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x14);
  *(byte *)(param_1 + 0xd0) = -(uVar1 < 0x14) & (byte)uVar1;
  return;
}



// --- FUN_00964370 @ 00964370 (35 bytes) ---

void __fastcall FUN_00964370(int param_1)

{
  if (*(byte *)(param_1 + 0xd0) < 0x14) {
    *(undefined1 *)(param_1 + 0xd0) = (&DAT_00cacadc)[*(byte *)(param_1 + 0xd0)];
    return;
  }
  *(undefined1 *)(param_1 + 0xd0) = 0;
  return;
}



// --- FUN_009643a0 @ 009643a0 (149 bytes) ---

undefined4 __thiscall FUN_009643a0(int param_1,short param_2,short param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    cVar1 = FUN_00695210(*(undefined2 *)(param_1 + 0x130),*(undefined2 *)(param_1 + 0x132),0,0);
    if (cVar1 != '\0') {
      return 1;
    }
    if (((param_2 != param_3) && (cVar1 = FUN_00691bf0(0,0xa084,&local_c,&local_8), cVar1 != '\0'))
       && (cVar1 = FUN_00695210(local_c,local_8,0,0), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00964450 @ 00964450 (64 bytes) ---

undefined4 FUN_00964450(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0xbeaU < 2) {
    param_1 = 0;
    cVar2 = FUN_006e3de0(&param_1,iVar1,"..\\FaceChangeWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00964490 @ 00964490 (822 bytes) ---

void __fastcall FUN_00964490(int param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc1c);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FaceChangeWnd.cpp",0xc1c);
    }
    else {
      cVar3 = *(char *)(param_1 + 0xcd);
      if ((cVar3 < '2') || ('5' < cVar3)) {
        if ((cVar3 < '6') || ('9' < cVar3)) {
          if ((cVar3 < ':') || ('=' < cVar3)) {
            if ((cVar3 < '>') || ('A' < cVar3)) {
              iVar6 = ((int)cVar3 >> 2) + 1;
            }
            else {
              iVar6 = 0xe;
            }
          }
          else {
            iVar6 = 0xd;
          }
        }
        else {
          iVar6 = 0xc;
        }
      }
      else {
        iVar6 = 0xb;
      }
      iVar1 = *piVar5;
      uVar4 = FUN_004fea80("%d/%d",iVar6,0xe,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) == 0) goto LAB_00964647;
  uVar10 = 0;
  pTVar9 = &CText::RTTI_Type_Descriptor;
  pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar7 = 0;
  uVar4 = FUN_009c0700(0xc26);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
  if (piVar5 == (int *)0x0) {
    FUN_009bfc70("..\\FaceChangeWnd.cpp",0xc26);
    goto LAB_00964647;
  }
  bVar2 = *(byte *)(param_1 + 0xcd);
  if (*(char *)(param_1 + 0xcc) == '\x01') {
    if (((bVar2 == 0xc) || (bVar2 == 0x1c)) || (bVar2 == 0x20)) {
      uVar4 = 1;
    }
    else {
LAB_009645bc:
      if (((char)bVar2 < '2') || ('5' < (char)bVar2)) {
        if (((char)bVar2 < '6') || ('9' < (char)bVar2)) {
          if (((char)bVar2 < ':') || ('=' < (char)bVar2)) {
            if (('=' < (char)bVar2) && ((char)bVar2 < 'B')) {
              bVar2 = bVar2 - 0x3e;
            }
          }
          else {
            bVar2 = bVar2 - 0x3a;
          }
        }
        else {
          bVar2 = bVar2 - 0x36;
        }
      }
      else {
        bVar2 = bVar2 - 0x32;
      }
      uVar4 = 4;
    }
    cVar3 = (bVar2 & 3) + 1;
  }
  else {
    if (bVar2 != 0xc) goto LAB_009645bc;
    uVar4 = 1;
    cVar3 = '\x01';
  }
  iVar6 = *piVar5;
  uVar4 = FUN_004fea80("%d/%d",cVar3,uVar4,DAT_00d44290,1);
  (**(code **)(iVar6 + 0x48))(uVar4);
LAB_00964647:
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc30);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FaceChangeWnd.cpp",0xc30);
    }
    else {
      iVar6 = *piVar5;
      uVar4 = FUN_004fea80("%d/%d",*(ushort *)(param_1 + 0xce) + 1,0x12,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc3a);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FaceChangeWnd.cpp",0xc3a);
    }
    else {
      iVar6 = *piVar5;
      uVar4 = FUN_004fea80("%d/%d",*(byte *)(param_1 + 0xd0) + 1,0x14,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc44);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FaceChangeWnd.cpp",0xc44);
    }
    else {
      iVar6 = *piVar5;
      uVar4 = FUN_004fea80("%d/%d",*(char *)(param_1 + 0xd1) + 1,6,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar4);
    }
  }
  if (DAT_00d778ec != (int *)0x0) {
    (**(code **)(*DAT_00d778ec + 0xa4))();
  }
  DAT_00d778ec = (int *)0x0;
  return;
}



// --- FUN_009647d0 @ 009647d0 (216 bytes) ---

undefined4 __thiscall FUN_009647d0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 0x6b) {
    *(short *)(param_1 + 0x4c) = (short)param_2[1];
    *(short *)((int)param_1 + 0x132) = (short)param_2[2];
  }
  else {
    if (iVar1 == 0x3e9) {
      uVar2 = FUN_00604210();
      FUN_007fb870(uVar2);
      *(char *)(param_1 + 0x4d) = (char)param_1[0x33];
      *(undefined1 *)((int)param_1 + 0x135) = *(undefined1 *)((int)param_1 + 0xcd);
      *(undefined1 *)((int)param_1 + 0x139) = *(undefined1 *)((int)param_1 + 0xd1);
      *(undefined2 *)((int)param_1 + 0x136) = *(undefined2 *)((int)param_1 + 0xce);
      *(char *)(param_1 + 0x4e) = (char)param_1[0x34];
      uVar3 = 0;
      do {
        if ((&DAT_00cacadc)[uVar3] == (char)param_1[0x34]) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x14);
      *(byte *)(param_1 + 0x34) = -(uVar3 < 0x14) & (byte)uVar3;
      FUN_00964490();
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_009648b0 @ 009648b0 (124 bytes) ---

undefined4 FUN_009648b0(undefined1 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = param_2;
  if (param_2 - 0xbeaU < 2) {
    param_2 = 0;
    cVar1 = FUN_006e3de0(&param_2,iVar2,"..\\FaceChangeWnd.cpp");
    if (cVar1 != '\0') {
      *param_1 = 1;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27bd);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar2 + 4);
      }
      else {
        pcVar4 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar4;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
      return 1;
    }
  }
  return 0;
}



// --- FUN_00964930 @ 00964930 (298 bytes) ---

undefined4 * __fastcall FUN_00964930(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17b92;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CFaceChangeDecideWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x272e);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,1,0,0,0);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_009ce5a0(iVar4,iVar2,0);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00964a60 @ 00964a60 (507 bytes) ---

void __thiscall FUN_00964a60(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17bac;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    if (DAT_00d778ec != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d778ec + 0xa4))();
    }
    DAT_00d778ec = (int *)0x0;
    ExceptionList = local_10;
    return;
  }
  sVar1 = *(short *)(param_1 + 0xda);
  if (sVar1 == 0) {
    sVar1 = *(short *)(param_1 + 0xdc);
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xdc) = 0;
      goto LAB_00964af6;
    }
    sVar1 = *(short *)(param_1 + 0xde);
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xde) = 0;
      goto LAB_00964af6;
    }
    sVar1 = *(short *)(param_1 + 0xe0);
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xe0) = 0;
      goto LAB_00964af6;
    }
    sVar1 = *(short *)(param_1 + 0xe2);
    ExceptionList = &local_10;
    if (sVar1 != 0) {
      ExceptionList = &local_10;
      *(undefined2 *)(param_1 + 0xe2) = 0;
      goto LAB_00964af6;
    }
  }
  else {
    ExceptionList = &local_10;
    *(undefined2 *)(param_1 + 0xda) = 0;
LAB_00964af6:
    if (sVar1 != 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27be);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar1);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xa0) < 0x10) {
          iVar2 = iVar2 + 0x8c;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x8c);
        }
        FUN_004ff500(local_34,&DAT_00c4f13c,iVar2);
      }
      FUN_009cf090(local_34);
      goto joined_r0x00964b7a;
    }
  }
  uVar3 = FUN_004fea80("%d %d %d %d %d",(int)*(char *)(param_1 + 0xd4),
                       (int)*(char *)(param_1 + 0xd5),*(undefined2 *)(param_1 + 0xd6),
                       *(undefined1 *)(param_1 + 0xd8),(int)*(char *)(param_1 + 0xd9));
  FUN_00409840(uVar3);
  local_8 = 1;
  FUN_00639ab0(0,*(undefined2 *)(param_1 + 0xd0),*(undefined2 *)(param_1 + 0xd2),0,local_50,0,0,0);
  local_18 = 0x3ea;
  local_14 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x65,&local_18);
  local_30 = local_4c;
  local_1c = local_38;
joined_r0x00964b7a:
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00964c60 @ 00964c60 (184 bytes) ---

void FUN_00964c60(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
                 undefined2 param_5,undefined1 param_6,undefined1 param_7)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  piVar2 = (int *)FUN_00965700();
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)(piVar2 + 0x34) = param_1;
    *(undefined1 *)((int)piVar2 + 0xd5) = param_4;
    *(undefined1 *)((int)piVar2 + 0xd9) = param_7;
    *(undefined2 *)((int)piVar2 + 0xd2) = param_2;
    *(undefined1 *)(piVar2 + 0x35) = param_3;
    *(undefined2 *)((int)piVar2 + 0xd6) = param_5;
    *(undefined1 *)(piVar2 + 0x36) = param_6;
    if (piVar2[1] != 0) {
      iVar1 = *(int *)(piVar2[1] + 8);
      local_c = DAT_00d77b5c - (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2;
      local_8 = DAT_00d77b60 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2;
      (**(code **)(*piVar2 + 0x1c))(&local_c,0);
    }
    (**(code **)(*piVar2 + 0x28))();
  }
  return;
}



// --- FUN_00964d20 @ 00964d20 (34 bytes) ---

void FUN_00964d20(char param_1)

{
  int iVar1;
  
  iVar1 = FUN_00965700();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xd4) != param_1)) {
    *(undefined2 *)(iVar1 + 0xda) = 0xa084;
  }
  return;
}



// --- FUN_00964d50 @ 00964d50 (1737 bytes) ---

undefined4 __thiscall FUN_00964d50(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (5000 < iVar5) {
    if (iVar5 < 0x1771) {
      if (iVar5 == 6000) {
        local_3c = 0xd8;
        local_38 = 0x65;
        local_34 = 0x272d;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_3c);
        return 1;
      }
      if (iVar5 != 0x1389) {
        if (iVar5 != 0x138a) {
          return 1;
        }
        FUN_007f95c0();
        return 1;
      }
    }
    else if (iVar5 != 9000) {
      return 1;
    }
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x65,&local_18);
switchD_00964d8a_caseD_bba:
    return 1;
  }
  if (iVar5 == 5000) {
    cVar4 = FUN_009643a0((short)*(char *)(param_1 + 0x134),(short)*(char *)(param_1 + 0xcc));
    if (cVar4 != '\0') {
      return 1;
    }
    bVar2 = false;
    iVar5 = FUN_00604210();
    local_8 = *(int *)(iVar5 + 0x208);
    if (local_8 == 0) {
      return 1;
    }
    param_2 = 0;
    do {
      iVar5 = FUN_00694850(0,param_2 & 0xffff);
      if ((((iVar5 != 0) &&
           (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)), iVar5 != 0))
          && (*(int *)(iVar5 + 0xb8) != -1)) &&
         (*(int *)(iVar5 + 0xb8) != (int)*(char *)(param_1 + 0xcc))) {
        if (*(uint *)(iVar5 + 0xa0) < 0x10) {
          local_1c = iVar5 + 0x8c;
        }
        else {
          local_1c = *(int *)(iVar5 + 0x8c);
        }
        local_24 = 2;
        local_20 = 0x282e;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        bVar2 = true;
      }
      iVar5 = FUN_00694850(1,param_2 & 0xffff);
      if (((iVar5 != 0) &&
          (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)), iVar5 != 0))
         && ((*(int *)(iVar5 + 0xb8) != -1 &&
             (*(int *)(iVar5 + 0xb8) != (int)*(char *)(param_1 + 0xcc))))) {
        if (*(uint *)(iVar5 + 0xa0) < 0x10) {
          local_28 = iVar5 + 0x8c;
        }
        else {
          local_28 = *(int *)(iVar5 + 0x8c);
        }
        local_30 = 2;
        local_2c = 0x282e;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
        bVar2 = true;
      }
      param_2 = param_2 + 1;
    } while (param_2 < 0xb);
    if (bVar2) {
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x65,&local_10);
      return 1;
    }
    FUN_00964c60(*(undefined2 *)(param_1 + 0x130),*(undefined2 *)(param_1 + 0x132),
                 *(undefined1 *)(param_1 + 0xcc),*(undefined1 *)(param_1 + 0xcd),
                 *(undefined2 *)(param_1 + 0xce),(&DAT_00cacadc)[*(byte *)(param_1 + 0xd0)],
                 *(undefined1 *)(param_1 + 0xd1));
    cVar4 = *(char *)(param_1 + 0x134);
    iVar5 = FUN_00965700();
    if (iVar5 == 0) {
      return 1;
    }
    if (*(char *)(iVar5 + 0xd4) == cVar4) {
      return 1;
    }
    *(undefined2 *)(iVar5 + 0xda) = 0xa084;
    return 1;
  }
  switch(iVar5) {
  case 3000:
    if ('\x03' < *(char *)(param_1 + 0xcd)) {
      *(char *)(param_1 + 0xcd) = *(char *)(param_1 + 0xcd) + -4;
    }
    if (*(char *)(param_1 + 0xcc) == '\x01') {
      bVar1 = *(byte *)(param_1 + 0xcd);
      bVar3 = bVar1 & 0x3c;
      if (((bVar3 == 0xc) || (bVar3 == 0x1c)) || (bVar3 == 0x20)) {
        *(char *)(param_1 + 0xcd) =
             (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
      }
    }
    if ((*(char *)(param_1 + 0xcc) == '\0') &&
       (bVar1 = *(byte *)(param_1 + 0xcd), (bVar1 & 0x3c) == 0xc)) {
      *(char *)(param_1 + 0xcd) =
           (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
    }
    cVar4 = *(char *)(param_1 + 0xcd);
    if (('-' < cVar4) && (cVar4 < '2')) {
      *(char *)(param_1 + 0xcd) = cVar4 + -10;
    }
    FUN_007f9450((int)*(char *)(param_1 + 0xcd));
    FUN_00964490();
    return 1;
  case 0xbb9:
    if (*(char *)(param_1 + 0xcd) < '>') {
      *(char *)(param_1 + 0xcd) = *(char *)(param_1 + 0xcd) + '\x04';
    }
    if (*(char *)(param_1 + 0xcc) == '\x01') {
      bVar1 = *(byte *)(param_1 + 0xcd);
      bVar3 = bVar1 & 0x3c;
      if (((bVar3 == 0xc) || (bVar3 == 0x1c)) || (bVar3 == 0x20)) {
        *(char *)(param_1 + 0xcd) =
             (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
      }
    }
    if ((*(char *)(param_1 + 0xcc) == '\0') &&
       (bVar1 = *(byte *)(param_1 + 0xcd), (bVar1 & 0x3c) == 0xc)) {
      *(char *)(param_1 + 0xcd) =
           (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
    }
    if ((int)((int)*(char *)(param_1 + 0xcd) + ((int)*(char *)(param_1 + 0xcd) >> 0x1f & 3U)) >> 2
        == 10) {
      *(undefined1 *)(param_1 + 0xcd) = 0x32;
    }
    goto LAB_00964f51;
  default:
    goto switchD_00964d8a_caseD_bba;
  case 0xbc2:
    cVar4 = *(char *)(param_1 + 0xcd);
    iVar5 = (int)cVar4 - ((cVar4 < '2') - 1 & 0x32);
    if (((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) * 4 <= iVar5 + -1) {
      cVar4 = cVar4 + -1;
LAB_00964fa4:
      *(char *)(param_1 + 0xcd) = cVar4;
    }
    break;
  case 0xbc3:
    cVar4 = *(char *)(param_1 + 0xcd);
    iVar5 = (int)cVar4 - ((cVar4 < '2') - 1 & 0x32);
    if (iVar5 + 1 < ((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) * 4 + 4) {
      cVar4 = cVar4 + '\x01';
      goto LAB_00964fa4;
    }
    break;
  case 0xbcc:
    if (*(short *)(param_1 + 0xce) != 0) {
      *(short *)(param_1 + 0xce) = *(short *)(param_1 + 0xce) + -1;
    }
    FUN_007f94a0(*(undefined2 *)(param_1 + 0xce));
    FUN_00964490();
    return 1;
  case 0xbcd:
    if (*(ushort *)(param_1 + 0xce) < 0x11) {
      *(ushort *)(param_1 + 0xce) = *(ushort *)(param_1 + 0xce) + 1;
    }
    FUN_007f94a0(*(undefined2 *)(param_1 + 0xce));
    FUN_00964490();
    return 1;
  case 0xbd6:
    if (*(char *)(param_1 + 0xd0) != '\0') {
      *(char *)(param_1 + 0xd0) = *(char *)(param_1 + 0xd0) + -1;
    }
    FUN_007f9510((&DAT_00cacadc)[*(byte *)(param_1 + 0xd0)]);
    FUN_00964490();
    return 1;
  case 0xbd7:
    if (*(byte *)(param_1 + 0xd0) < 0x13) {
      *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) + 1;
    }
    FUN_007f9510((&DAT_00cacadc)[*(byte *)(param_1 + 0xd0)]);
    FUN_00964490();
    return 1;
  case 0xbe0:
    if (*(char *)(param_1 + 0xd1) != '\0') {
      *(char *)(param_1 + 0xd1) = *(char *)(param_1 + 0xd1) + -1;
    }
    FUN_007f9570((int)*(char *)(param_1 + 0xd1));
    FUN_00964490();
    return 1;
  case 0xbe1:
    if (*(char *)(param_1 + 0xd1) < '\x05') {
      *(char *)(param_1 + 0xd1) = *(char *)(param_1 + 0xd1) + '\x01';
    }
    FUN_007f9570((int)*(char *)(param_1 + 0xd1));
    FUN_00964490();
    return 1;
  case 0xbea:
    FUN_00964370();
    bVar1 = *(byte *)(param_1 + 0xcd);
    bVar3 = bVar1 & 0x3c;
    if (((bVar3 == 0xc) || (bVar3 == 0x1c)) || (bVar3 == 0x20)) {
      *(char *)(param_1 + 0xcd) =
           (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
    }
    uVar6 = 1;
    goto LAB_00964dc6;
  case 0xbeb:
    FUN_00964370();
    bVar1 = *(byte *)(param_1 + 0xcd);
    if ((bVar1 & 0x3c) == 0xc) {
      *(char *)(param_1 + 0xcd) =
           (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
    }
    uVar6 = 0;
LAB_00964dc6:
    FUN_007f9070(uVar6);
    FUN_00964340();
    FUN_00964490();
    return 1;
  }
  if (*(char *)(param_1 + 0xcc) == '\x01') {
    bVar1 = *(byte *)(param_1 + 0xcd);
    bVar3 = bVar1 & 0x3c;
    if (((bVar3 == 0xc) || (bVar3 == 0x1c)) || (bVar3 == 0x20)) {
      *(char *)(param_1 + 0xcd) =
           (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
    }
  }
  if ((*(char *)(param_1 + 0xcc) == '\0') &&
     (bVar1 = *(byte *)(param_1 + 0xcd), (bVar1 & 0x3c) == 0xc)) {
    *(char *)(param_1 + 0xcd) =
         (char)((int)((int)(char)bVar1 + ((int)(char)bVar1 >> 0x1f & 3U)) >> 2) * '\x04';
  }
LAB_00964f51:
  FUN_007f9450((int)*(char *)(param_1 + 0xcd));
  FUN_00964490();
  return 1;
}



// --- FUN_00965490 @ 00965490 (518 bytes) ---

undefined4 __thiscall FUN_00965490(int *param_1,undefined4 param_2)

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
  byte bVar13;
  byte bVar14;
  int *piVar15;
  int iVar16;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],2,0x2729,"..\\FaceChangeWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],3,0x272a,"..\\FaceChangeWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],4,0x272b,"..\\FaceChangeWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],5,0x272c,"..\\FaceChangeWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],6,0x290,"..\\FaceChangeWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],7,0x291,"..\\FaceChangeWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],8,0x292,"..\\FaceChangeWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],9,0x293,"..\\FaceChangeWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],10,0x294,"..\\FaceChangeWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],5000,0x127,"..\\FaceChangeWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x1389,0x24f,"..\\FaceChangeWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x138a,0x241,"..\\FaceChangeWnd.cpp");
  bVar14 = FUN_007f9a00();
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13 & bVar14) == 0) {
    return 0;
  }
  FUN_009c0290(0x65);
  piVar15 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar15 - piVar15[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar15[1] - piVar15[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x65,&param_2);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar16 = FUN_00603a70();
  if ((*(uint *)(*(int *)(iVar16 + 0x1c) + 0x40) >> 5 & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068ab50();
  }
  return 1;
}



// --- FUN_009656a0 @ 009656a0 (30 bytes) ---

undefined4 __thiscall FUN_009656a0(undefined4 param_1,byte param_2)

{
  FUN_009642d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009656d0 @ 009656d0 (36 bytes) ---

undefined4 * __thiscall FUN_009656d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CFaceChangeDecideWnd::vftable;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00965700 @ 00965700 (108 bytes) ---

void __fastcall FUN_00965700(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d778ec == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0xe8,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d778ec = FUN_00964930(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d778ec = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00965770 @ 00965770 (97 bytes) ---

undefined4 * __fastcall FUN_00965770(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17bc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyCommentWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  FUN_009c0290(0x60);
  ExceptionList = local_10;
  return param_1;
}



