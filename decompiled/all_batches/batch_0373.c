// === GrandFantasia.exe FULL DECOMPILE batch_0373.c (funcs 14881..14920 / 52225) ===

// --- FUN_0079b190 @ 0079b190 (1274 bytes) ---

void __fastcall FUN_0079b190(int param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x3e9);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3e9);
    }
    else {
      uVar4 = 0xb;
      FUN_00604210(0xb);
      cVar3 = FUN_0067ef70(uVar4);
      if ((cVar3 == '\0') || (DAT_00d7ba0d < '\x06')) {
        uVar4 = 3;
      }
      else {
        uVar4 = 0;
      }
      FUN_009c0f00(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x3ea);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3ea);
    }
    else {
      iVar5 = FUN_00604210();
      FUN_009c0f00(-(*(char *)(iVar5 + 0x390) != '\x01') & 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x3ec);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3ec);
    }
    else {
      uVar4 = 0;
      FUN_00604210(0);
      cVar3 = FUN_0067ef70(uVar4);
      if (cVar3 == '\0') {
        FUN_009c0f00(3);
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x42);
        if (cVar3 != '\0') {
          local_10 = 0x3ea;
          local_c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_10);
          local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24fb);
          if (*(uint *)(local_c + 0x18) < 0x10) {
            local_c = local_c + 4;
          }
          else {
            local_c = *(int *)(local_c + 4);
          }
          local_10 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
        }
      }
      else {
        FUN_009c0f00(0);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x3ed);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3ed);
    }
    else {
      uVar4 = 2;
      FUN_00604210(2);
      cVar3 = FUN_0067ef70(uVar4);
      if (cVar3 == '\0') {
        uVar4 = 3;
      }
      else {
        uVar4 = 0;
      }
      FUN_009c0f00(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) == 0) goto LAB_0079b45a;
  uVar10 = 0;
  pTVar9 = &CButton::RTTI_Type_Descriptor;
  pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar7 = 0;
  uVar4 = FUN_009c0700(0x3ee);
  iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
  if (iVar5 == 0) {
    FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3ee);
    goto LAB_0079b45a;
  }
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x114))(*(undefined4 *)(param_1 + 0xd8));
  iVar5 = *(int *)(*(int *)(param_1 + 0xbc) + 0x1c);
  if (iVar5 == 0) {
    if ((iVar6 == 0) ||
       (sVar1 = *(short *)(iVar6 + 4), iVar5 = FUN_00604210(), *(short *)(iVar5 + 0x3a0) < sVar1))
    goto LAB_0079b451;
LAB_0079b59e:
    uVar4 = 0xc;
    FUN_00604210(0xc);
    cVar3 = FUN_0067ef70(uVar4);
    if ((cVar3 == '\0') ||
       ((iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x3ac) != 0 || (*(int *)(param_1 + 0xec) != 0))))
    goto LAB_0079b451;
    uVar4 = 0;
  }
  else {
    if (((iVar5 == 1) && (iVar6 != 0)) &&
       (cVar3 = FUN_0079ae00(*(undefined4 *)(param_1 + 0xd8)), cVar3 != '\0')) goto LAB_0079b59e;
LAB_0079b451:
    uVar4 = 3;
  }
  FUN_009c0f00(uVar4);
LAB_0079b45a:
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x3ef);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3ef);
    }
    else {
      bVar2 = true;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      iVar5 = FUN_00624400();
      if (iVar5 != 0) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        iVar5 = FUN_00624400();
        iVar5 = *(int *)(iVar5 + 0x20);
        if (((((iVar5 == 7) || (iVar5 == 8)) || (iVar5 == 5)) || ((iVar5 == 9 || (iVar5 == 0xd))))
           || (((iVar5 == 0xb || ((iVar5 == 0xc || (iVar5 == 0xe)))) || (iVar5 == 0x10)))) {
          bVar2 = false;
        }
      }
      FUN_00604210();
      if ((((bVar2) && (iVar5 = FUN_00604210(), param_1 = local_8, *(int *)(iVar5 + 0x3ac) != 0)) &&
          (*(int *)(local_8 + 0xc0) != 0)) &&
         ((iVar5 = *(int *)(*(int *)(local_8 + 0xc0) + 4), iVar6 = FUN_00604210(),
          *(int *)(iVar6 + 0x3ac) == iVar5 && (*(int *)(param_1 + 0xec) == 0)))) {
        FUN_009c0f00(0);
      }
      else {
        FUN_009c0f00(3);
        param_1 = local_8;
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x3f0);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3f0);
    }
    else {
      uVar4 = 0xc;
      FUN_00604210(0xc);
      cVar3 = FUN_0067ef70(uVar4);
      if (((cVar3 != '\0') && (iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x3ac) != 0)) &&
         ((NAN(*(float *)(param_1 + 0xe8)) != (*(float *)(param_1 + 0xe8) == 0.0) &&
          (*(int *)(param_1 + 0xec) == 0)))) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_0079b690 @ 0079b690 (391 bytes) ---

undefined4 __fastcall FUN_0079b690(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07686;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (*(int *)(param_1 + 0xd0) == 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3744);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
      pcVar5 = pcVar3;
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
      pcVar5 = pcVar3;
    }
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  else {
    if (*(int *)(param_1 + 0xd0) != 1) goto joined_r0x0079b7fc;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3745);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
      pcVar5 = pcVar3;
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
      pcVar5 = pcVar3;
    }
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_18 = 0;
  local_14 = 0;
  cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(iVar2,iVar4,0);
    FUN_009ce170();
    if (local_1c < 0x10) {
      ExceptionList = local_10;
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
joined_r0x0079b7fc:
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_0079b820 @ 0079b820 (290 bytes) ---

void __thiscall FUN_0079b820(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07698;
  local_10 = ExceptionList;
  if ((param_2 != *(int *)(param_1 + 0xd0)) || (param_3 != *(int *)(param_1 + 0xd4))) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    if (*(int *)(param_1 + 0xd0) == 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3744);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar2 + 4);
        pcVar4 = pcVar3;
      }
      else {
        pcVar3 = *(char **)(iVar2 + 4);
        pcVar4 = pcVar3;
      }
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    else {
      if (*(int *)(param_1 + 0xd0) != 1) {
        if (local_14 < 0x10) {
          ExceptionList = local_10;
          return;
        }
        goto LAB_0079b92b;
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3745);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar2 + 4);
        pcVar4 = pcVar3;
      }
      else {
        pcVar3 = *(char **)(iVar2 + 4);
        pcVar4 = pcVar3;
      }
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    *(int *)(param_1 + 0xd4) = param_3;
    FUN_009cf090(local_2c);
    FUN_009ce170();
    if (0xf < local_14) {
LAB_0079b92b:
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0079b950 @ 0079b950 (564 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0079b950(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0xc0) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0xc0) + 0xc) + 8))(_DAT_00d7136c);
    if (((*(undefined4 **)(param_1 + 0xcc) != (undefined4 *)0x0) && (*(int *)(param_1 + 0xd0) != 0))
       && (*(int *)(param_1 + 0xc4) != 0)) {
      (**(code **)**(undefined4 **)(param_1 + 0xcc))
                (*(int *)(param_1 + 0xd0),*(int *)(param_1 + 0xc4));
      FUN_0045b590(_DAT_00d7136c);
    }
  }
  if (((((*(char *)(param_1 + 0xdc) != '\0') &&
        (fVar1 = *(float *)(param_1 + 0xe0) + _DAT_00c4688c,
        fVar1 < _DAT_00d7136c != (NAN(fVar1) || NAN(_DAT_00d7136c)))) &&
       ((*(int *)(param_1 + 0xe4) != 0 && (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x3ac) != 0))))
      && ((*(int *)(param_1 + 0xd8) == 0 ||
          (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x3ac) == *(int *)(param_1 + 0xd8))))) &&
     (*(int *)(param_1 + 0xec) == 0)) {
    FUN_00605bf0();
    iVar3 = FUN_00621aa0();
    iVar3 = *(int *)(param_1 + 0xe4) - iVar3;
    if (0 < iVar3) {
      iVar5 = iVar3 / 0x3c;
      uVar8 = 0xc;
      uVar7 = 0x20;
      uVar6 = 300;
      iVar3 = iVar3 % 0x3c;
      uVar4 = FUN_005f96d0(0x3723);
      uVar4 = FUN_004fea80("%s %ld:%02ld",uVar4,iVar5,iVar3,uVar6,uVar7,uVar8);
      FUN_0079a770(uVar4,uVar6,uVar7,uVar8);
    }
    *(float *)(param_1 + 0xe0) = _DAT_00d7136c;
  }
  if ((NAN(*(float *)(param_1 + 0xe8)) == (*(float *)(param_1 + 0xe8) == 0.0)) &&
     (*(float *)(param_1 + 0xe8) < _DAT_00d7136c)) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    FUN_0079b190();
  }
  if ((*(int *)(param_1 + 0xec) != 0) &&
     (*(float *)(param_1 + 0xf0) + _DAT_00c4688c < _DAT_00d7136c)) {
    *(float *)(param_1 + 0xf0) = _DAT_00d7136c;
    local_8 = 0;
    cVar2 = FUN_006e3de0(&local_8,0x3ee,"..\\FamilyTreeWnd.cpp");
    if (cVar2 != '\0') {
      FUN_00605bf0();
      iVar3 = FUN_00621aa0();
      iVar3 = *(int *)(param_1 + 0xec) - iVar3;
      if (0 < iVar3) {
        uVar4 = FUN_004fea80("%ld:%02ld",iVar3 / 0x3c,iVar3 % 0x3c);
        FUN_009c15e0(uVar4);
        return;
      }
    }
  }
  return;
}



// --- FUN_0079bb90 @ 0079bb90 (446 bytes) ---

undefined4 __thiscall
FUN_0079bb90(int param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_3;
  if (((4000 < param_3) && (param_3 < 0xfad)) || (param_3 - 0x1005U < 2)) {
    param_3 = 0;
    if (((param_4 == 0xb) &&
        (cVar1 = FUN_006e3e40(&param_3,iVar3,"..\\FamilyTreeWnd.cpp"), iVar3 = param_3,
        cVar1 != '\0')) && (*(int *)(param_3 + 0x1c) != 0)) {
      iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_FAMILYTREE_TYPE::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar3 + 0x1c);
      *param_2 = 1;
      return 1;
    }
    return 0;
  }
  if ((param_4 == 4) && (param_3 == 0x8fc)) {
    param_4 = 0;
    cVar1 = FUN_006d6e80(&param_4,0x8fc,"..\\FamilyTreeWnd.cpp");
    if (cVar1 == '\0') {
      return 0;
    }
    if (*(int *)(param_4 + 0x1c) == 0) {
      return 0;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x114))(*(int *)(param_4 + 0x1c));
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ENCHANT::RTTI_Type_Descriptor,0);
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar3 + 0x80);
    *param_2 = 1;
    return 1;
  }
  if (param_3 == 0xbbb) {
    param_4 = 0;
    cVar1 = FUN_006d6dc0(&param_4,0xc1c,"..\\FamilyTreeWnd.cpp");
    if (cVar1 == '\0') {
      return 0;
    }
    uVar4 = FUN_009cd910();
    uVar4 = FUN_009cd970(uVar4);
    uVar4 = FUN_004fea80("%d/%d",uVar4);
    FUN_005000d0(uVar4);
    *param_2 = 1;
    return 1;
  }
  if (param_3 != 0x3f3) {
    return 0;
  }
  if (*(int *)(param_1 + 0xbc) == 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0xbc) + 0x1c);
  if (iVar3 == 0) {
    uVar4 = 0x43c0;
  }
  else {
    if (iVar3 != 1) goto LAB_0079bd3a;
    uVar4 = 0x43c1;
  }
  uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar4);
  FUN_00500040(uVar4);
LAB_0079bd3a:
  *param_2 = 1;
  return 1;
}



// --- FUN_0079bd50 @ 0079bd50 (223 bytes) ---

void __thiscall FUN_0079bd50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c076ad;
  local_10 = ExceptionList;
  if (DAT_00d76ff0 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_0079b820(param_2,*(undefined4 *)(param_1 + 0xd8));
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00401370(0xd8);
  local_8 = 0;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xd8);
    FUN_009ce420();
    *piVar3 = (int)CFamilyTreeDlg::vftable;
    piVar3[0x34] = param_2;
    piVar3[0x35] = iVar1;
    DAT_00d76ff0 = piVar3;
  }
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    cVar2 = FUN_0079b690();
    if (cVar2 != '\0') {
      DAT_00d76ff0 = piVar3;
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*piVar3 + 0x98))(1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0079be30 @ 0079be30 (2005 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0079be30(int param_1,float param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined **local_d4;
  undefined4 local_d0;
  undefined1 local_cc;
  int local_c4;
  undefined2 local_c0;
  undefined4 local_78;
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_50 [4];
  undefined4 ***local_4c [5];
  uint local_38;
  int local_34;
  undefined1 local_30 [4];
  int *local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07722;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x114))(param_2);
  if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) == '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  local_34 = iVar6;
  if (*(int *)(param_1 + 0xc0) != 0) {
    FUN_0079a8e0();
  }
  local_2c = (int *)0x0;
  cVar5 = FUN_006d6e20(&local_2c,0x835,"..\\FamilyTreeWnd.cpp");
  if (cVar5 != '\0') {
    if (*(uint *)(iVar6 + 0x2c) < 0x10) {
      iVar7 = iVar6 + 0x18;
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x18);
    }
    (**(code **)(*local_2c + 0x48))(iVar7,DAT_00d44290,1);
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xbc) + 0x1c);
  if (iVar7 == 0) {
    sVar1 = *(short *)(iVar6 + 4);
    iVar7 = FUN_00604210();
    if (sVar1 <= *(short *)(iVar7 + 0x3a0)) {
LAB_0079bfe5:
      iVar7 = FUN_00604210();
      if (((float)*(int *)(iVar7 + 0x3ac) != param_2) || (*(int *)(param_1 + 0xec) != 0)) {
        piVar10 = &local_28;
        FUN_00604210(piVar10);
        puVar8 = (undefined4 *)FUN_006b6920(piVar10);
        puVar11 = local_30;
        FUN_00604210(puVar11);
        puVar9 = (undefined4 *)FUN_0060d780(puVar11);
        FUN_0079e490(&local_18,*puVar9,puVar9[1],*puVar8,puVar8[1],&param_2);
        piVar10 = &local_28;
        FUN_00604210(piVar10);
        uVar12 = FUN_006b6920(piVar10);
        cVar5 = FUN_00629240(uVar12);
        uVar14 = 0x18;
        uVar13 = 0x20;
        uVar12 = 0x96;
        if (cVar5 == '\0') {
          puVar11 = (undefined1 *)FUN_005f96d0(0x3724);
        }
        else {
          puVar11 = (undefined1 *)FUN_005f96d0(0x3722);
        }
        goto LAB_0079bf0a;
      }
    }
  }
  else if ((iVar7 != 1) || (cVar5 = FUN_0079ae00(param_2), cVar5 != '\0')) goto LAB_0079bfe5;
  uVar14 = 0x18;
  uVar13 = 0x20;
  uVar12 = 0x96;
  puVar11 = &DAT_00c4f132;
LAB_0079bf0a:
  FUN_0079a770(puVar11,uVar12,uVar13,uVar14);
  local_14 = (int *)0x0;
  cVar5 = FUN_006d6e80(&local_14,0x8fc,"..\\FamilyTreeWnd.cpp");
  if (cVar5 != '\0') {
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar6 + 0x80));
    if (iVar6 == 0) {
      FUN_009ecf20(0xd);
      local_24 = FUN_00455150("Slot32.dds");
      local_8 = 2;
      iVar6 = FUN_009bbd10(&local_24,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_009ecf70(DAT_00d4499c);
    }
    else {
      FUN_009ecf20(0xf);
      FUN_006829f0(local_50,iVar6 + 4,&DAT_00c74dd8);
      local_8 = 0;
      if (local_38 < 0x10) {
        local_4c[0] = local_4c;
      }
      local_2c = (int *)FUN_00455150(local_4c[0]);
      local_8._0_1_ = 1;
      iVar6 = FUN_009bbd10(&local_2c,1);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      FUN_009ecf70(DAT_00d4499c);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    piVar10 = local_14;
    if (iVar6 != 0) {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 3;
      FUN_009c4920(iVar6);
      (**(code **)(*piVar10 + 0x34))(local_20);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
    piVar10[7] = (int)param_2;
  }
  FUN_005f33b0();
  iVar6 = *(int *)(*(int *)(param_1 + 0xd4) + 8);
  iVar6 = FUN_009f7a50(*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc),
                       *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10),0);
  *(int *)(param_1 + 0xd0) = iVar6;
  if ((*(int *)(param_1 + 200) == 0) && (iVar6 != 0)) {
    local_14 = (int *)FUN_00401370(0x6c);
    local_8 = 4;
    if (local_14 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_009d7f60(0xffffffff);
    }
    local_8 = 0xffffffff;
    if (iVar6 != 0) {
      iVar7 = *(int *)(*(int *)(param_1 + 0xd4) + 8);
      iVar2 = *(int *)(iVar7 + 0x18);
      iVar3 = *(int *)(iVar7 + 0x10);
      *(int *)(iVar6 + 0x14) =
           *(int *)(iVar6 + 0xc) + (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0xc));
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x10) + (iVar2 - iVar3);
      *(undefined4 *)(iVar6 + 4) = 2000;
      local_14 = (int *)FUN_00401370(0x3c);
      local_8 = 5;
      if (local_14 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)FUN_009c0d00(param_1);
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 200) = piVar10;
      if ((piVar10 != (int *)0x0) && (cVar5 = (**(code **)(*piVar10 + 0x30))(iVar6), cVar5 != '\0'))
      {
        FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
        local_14 = (int *)FUN_004d95b0(0x38);
        local_8 = 6;
        if (local_14 == (int *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_004608b0();
        }
        local_8 = 0xffffffff;
        if (iVar6 != 0) {
          FUN_0047b5a0(*(undefined4 *)(param_1 + 0xd0));
          FUN_0045c070(iVar6);
          FUN_0045b9f0();
          (**(code **)(**(int **)(param_1 + 200) + 0xc))
                    (*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0xc);
          FUN_009c0d50(*(undefined4 *)(param_1 + 200),1);
        }
      }
    }
  }
  uVar12 = FUN_009ecf20(4);
  puVar8 = (undefined4 *)(param_1 + 0xc4);
  uVar13 = FUN_009ecfc0("dressroom");
  uVar13 = FUN_009eab30(uVar13);
  FUN_0045c950(uVar13);
  FUN_009ecf70(uVar12);
  FUN_009f8230(*puVar8,"Camera01");
  iVar6 = *(int *)(*(int *)(param_1 + 0xd4) + 8);
  local_14 = (int *)(*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10));
  local_28 = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc);
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x20) != 0) {
    FUN_00481920((float)local_28 / (float)(int)local_14,1);
  }
  local_d0 = 0;
  local_cc = 0;
  local_d4 = lapis::CNE_CZ_ClientSeeMob::vftable;
  local_78 = 0;
  local_58 = 0xf;
  local_5c = 0;
  local_6c = local_6c & 0xffffff00;
  local_8 = 7;
  FUN_00791c60();
  iVar6 = (int)param_2;
  local_c4 = (int)param_2;
  local_c0 = 0xd6e2;
  param_2 = (float)FUN_00401370(0xf8);
  local_8._0_1_ = 8;
  if (param_2 == 0.0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_006b6cd0(iVar6);
  }
  local_8._0_1_ = 7;
  uVar4 = (undefined1)local_8;
  local_8._0_1_ = 7;
  *(int **)(param_1 + 0xc0) = piVar10;
  if (piVar10 != (int *)0x0) {
    cVar5 = (**(code **)(*piVar10 + 0xc))(&local_d4);
    if (cVar5 == '\0') {
      if (*(undefined4 **)(param_1 + 0xc0) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xc0))(1);
        *(undefined4 *)(param_1 + 0xc0) = 0;
      }
      FUN_00791bd0();
      ExceptionList = local_10;
      return 0;
    }
    FUN_009ecf20(8);
    param_2 = (float)FUN_00455150(&DAT_00c91650);
    local_8._0_1_ = 9;
    iVar6 = (**(code **)(*(int *)*puVar8 + 0x5c))(&param_2);
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_00401710();
    if ((iVar6 != 0) && (iVar7 = FUN_009e9af0("F90022.dds"), iVar7 != 0)) {
      FUN_009f3620(iVar6,iVar7);
    }
    param_2 = (float)FUN_00455150("floor");
    local_8._0_1_ = 10;
    iVar6 = (**(code **)(*(int *)*puVar8 + 0x5c))(&param_2);
    local_8._0_1_ = 7;
    FUN_00401710();
    if ((iVar6 != 0) && (iVar7 = FUN_009e9af0("F91019.dds"), iVar7 != 0)) {
      FUN_009f3620(iVar6,iVar7);
    }
    FUN_009ecf70(DAT_00d4499c);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x5c))(1,*(undefined4 *)(local_34 + 0x30),0);
    if (*(int *)(*(int *)(param_1 + 0xc0) + 0x20) != 0) {
      FUN_0062ed00();
    }
    FUN_006b6e80(0x3e9);
    piVar10 = *(int **)(*(int *)(param_1 + 0xc0) + 0xc);
    uVar4 = (undefined1)local_8;
    if (piVar10 != (int *)0x0) {
      param_2 = (float)piVar10[6];
      local_1c = 0;
      local_18 = 0;
      local_14 = *(int **)(local_34 + 0x34);
      FUN_005f9210(&local_1c);
      FUN_006337d0(3);
      FUN_00633a70(0);
      FUN_005f91e0(1.0 / param_2);
      (**(code **)(*piVar10 + 8))(0);
      FUN_009f3310(*puVar8,piVar10[2],1);
      uVar4 = (undefined1)local_8;
    }
  }
  local_8._0_1_ = uVar4;
  FUN_0045b550(0,1);
  (**(code **)(*(int *)*puVar8 + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  FUN_0079ab20();
  local_d4 = lapis::CNE_CZ_ClientSeeMob::vftable;
  if (local_58 < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_6c);
}



// --- FUN_0079c610 @ 0079c610 (727 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0079c610(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_44 [4];
  undefined4 *******local_40 [5];
  uint local_2c;
  undefined1 local_28 [8];
  undefined *local_20;
  int local_1c;
  uint local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07754;
  local_10 = ExceptionList;
  iVar5 = param_2 + 4000;
  local_18[1] = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(iVar5);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    uVar6 = param_2;
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",iVar5);
    }
    else {
      cVar1 = FUN_006d6e20(local_18 + 1,param_2 + 6000,"..\\FamilyTreeWnd.cpp");
      if (cVar1 != '\0') {
        if (*(int *)(*(int *)(param_1 + 0xbc) + 0x1c) == 1) {
          local_18[0] = uVar6 & 0xffff;
          FUN_008a7e30(&local_20,local_18);
          iVar5 = DAT_00d77030;
          if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00d7702c)) {
            FUN_004dd294();
          }
          if (local_1c != iVar5) {
            iVar5 = FUN_0087bd80();
            uVar6 = *(uint *)(iVar5 + 4);
            param_2 = uVar6;
          }
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x114))(uVar6);
        if (iVar5 != 0) {
          if (*(char *)(iVar5 + 0xc) != '\0') {
            FUN_009ecf20(0x10);
            FUN_006829f0(local_44,iVar5 + 0x38,&DAT_00c74dd8);
            local_8 = 0;
            if (local_2c < 0x10) {
              local_40[0] = local_40;
            }
            local_18[0] = FUN_00455150(local_40[0]);
            local_8._0_1_ = 1;
            iVar4 = FUN_009bbd10(local_18,1);
            local_8._0_1_ = 0;
            FUN_00401710();
            FUN_009ecf70(DAT_00d4499c);
            if (iVar4 != 0) {
              FUN_009c3c50(0,0,0);
              FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8._0_1_ = 2;
              FUN_009c4920(iVar4);
              (**(code **)(*piVar3 + 0x34))(local_28);
              local_8._0_1_ = 0;
              FUN_009d79a0();
            }
            piVar3[7] = param_2;
            FUN_006d5370(iVar5 + 0x54,DAT_00d44290,1);
            FUN_006703d0();
            ExceptionList = local_10;
            return;
          }
          FUN_009ecf20(0xd);
          param_2 = FUN_00455150("Slot32.dds");
          local_8 = 3;
          iVar4 = FUN_009bbd10(&param_2,1);
          local_8 = 0xffffffff;
          FUN_00401710();
          FUN_009ecf70(DAT_00d4499c);
          if (iVar4 != 0) {
            FUN_009c1f20();
            FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 4;
            FUN_009c4920(iVar4);
            (**(code **)(*piVar3 + 0x34))(local_28);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          piVar3[7] = 0;
          FUN_006d5370(iVar5 + 0x54,DAT_00d44290,1);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0079c8f0 @ 0079c8f0 (82 bytes) ---

void FUN_0079c8f0(char param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if (param_1 == '\0') {
      FUN_0079af90(uVar1);
    }
    else {
      FUN_0079c610(uVar1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xd);
  uVar1 = 0x65;
  do {
    if (param_1 == '\0') {
      FUN_0079af90(uVar1);
    }
    else {
      FUN_0079c610(uVar1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x67);
  return;
}



// --- FUN_0079c950 @ 0079c950 (592 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0079cae4) */

void __fastcall FUN_0079c950(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined *local_18;
  int *local_14;
  undefined *local_10;
  int *local_c;
  int local_8;
  
  local_8 = param_1;
  iVar5 = FUN_00604210();
  piVar1 = DAT_00d77030;
  if (*(int *)(iVar5 + 0x3ac) != 0) {
    iVar5 = FUN_00604210();
    FUN_0079be30(*(undefined4 *)(iVar5 + 0x3ac));
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x1c) == 0) {
    iVar5 = FUN_00604210();
    FUN_008a7e30(&local_18,iVar5 + 0x3a0);
    piVar1 = DAT_00d77024;
    if ((local_18 == (undefined *)0x0) || (local_18 != &DAT_00d77020)) {
      FUN_004dd294();
    }
    piVar2 = DAT_00d7c4e4;
    if (local_14 != piVar1) {
      if (local_18 == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (local_14 == *(int **)(local_18 + 4)) {
        FUN_004dd294();
      }
      iVar5 = (**(code **)(*piVar2 + 0x114))(local_14[4]);
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0xc) != '\0') {
          iVar5 = FUN_0087bd80();
          FUN_0079be30(*(undefined4 *)(iVar5 + 4));
          return;
        }
        local_18 = &DAT_00d77020;
        local_14 = DAT_00d77024;
        while( true ) {
          piVar1 = (int *)*DAT_00d77024;
          if ((local_18 == (undefined *)0x0) || (local_18 != &DAT_00d77020)) {
            FUN_004dd294();
          }
          if (local_14 == piVar1) break;
          iVar5 = *DAT_00d7c4e4;
          iVar6 = FUN_0079e4c0();
          iVar5 = (**(code **)(iVar5 + 0x114))(*(undefined4 *)(iVar6 + 4));
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) != '\0')) {
            iVar5 = FUN_0079e4c0();
            FUN_0079be30(*(undefined4 *)(iVar5 + 4));
            return;
          }
          FUN_00a98aa0();
        }
      }
    }
  }
  else {
    while (piVar2 = DAT_00d7c4e4, piVar1 != (int *)*DAT_00d77030) {
      local_10 = &DAT_00d7702c;
      local_c = piVar1;
      FUN_00a98aa0();
      if (local_10 == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (local_c == *(int **)(local_10 + 4)) {
        FUN_004dd294();
      }
      iVar5 = (**(code **)(*piVar2 + 0x114))(local_c[4]);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) != '\0')) {
        local_18 = &DAT_00d7702c;
        local_14 = piVar1;
        FUN_00a98aa0();
        puVar3 = local_18;
        if (local_18 == (undefined *)0x0) {
          FUN_004dd294();
        }
        piVar2 = local_14;
        if (local_14 == *(int **)(puVar3 + 4)) {
          FUN_004dd294();
        }
        cVar4 = FUN_0079ae00(piVar2[4]);
        if (cVar4 != '\0') {
          iVar5 = FUN_0079e4c0();
          FUN_0079be30(*(undefined4 *)(iVar5 + 4));
          return;
        }
      }
      FUN_00a98aa0();
    }
  }
  return;
}



// --- FUN_0079cbb0 @ 0079cbb0 (1132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0079cbb0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined *puVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [16];
  undefined *local_28;
  uint local_24;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07776;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(0xc1c);
    iVar6 = ___RTDynamicCast(uVar5,uVar11,pTVar12,pTVar13,uVar14);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0xc1c);
    }
    else {
      cVar4 = FUN_006d6e20(&local_14,0xbbb,"..\\FamilyTreeWnd.cpp");
      if (cVar4 != '\0') {
        iVar6 = FUN_00604210();
        local_1c = (uint)(ushort)(*(short *)(iVar6 + 0x3a0) + 1);
        FUN_006a22c0(&local_28,&local_1c);
        FUN_009cd840(0);
        puVar2 = local_28;
        local_1c = DAT_00d7700c;
        if ((local_28 == (undefined *)0x0) || (local_28 != &DAT_00d77008)) {
          FUN_004dd294();
        }
        if (local_24 == local_1c) {
          uVar5 = 0;
        }
        else {
          if (puVar2 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (local_24 == *(uint *)(puVar2 + 4)) {
            FUN_004dd294();
          }
          uVar5 = *(undefined4 *)(local_24 + 0x10);
        }
        FUN_009cd770(uVar5);
        iVar6 = FUN_00604210();
        FUN_009cdd40(*(undefined4 *)(iVar6 + 0x3a4));
        iVar6 = *local_14;
        iVar7 = FUN_00604210(DAT_00d44290,1);
        uVar5 = FUN_004fea80("Lv.%hd",(int)*(short *)(iVar7 + 0x3a0));
        (**(code **)(iVar6 + 0x48))(uVar5);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar5 = FUN_009c0700(0x898);
    iVar6 = ___RTDynamicCast(uVar5,uVar11,pTVar12,pTVar13,uVar14);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x898);
    }
    else {
      cVar4 = FUN_006d6e20(&local_14,0x839,"..\\FamilyTreeWnd.cpp");
      if (cVar4 != '\0') {
        uVar5 = 0;
        iVar6 = FUN_00604210();
        local_1c = (uint)(ushort)(short)*(char *)(iVar6 + 0x324);
        FUN_006a22c0(&local_28,&local_1c);
        local_1c = DAT_00d77018;
        if ((local_28 == (undefined *)0x0) || (local_28 != &DAT_00d77014)) {
          FUN_004dd294();
        }
        if (local_24 != local_1c) {
          if (local_28 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (local_24 == *(uint *)(local_28 + 4)) {
            FUN_004dd294();
          }
          uVar5 = *(undefined4 *)(local_24 + 0x10);
          FUN_009cd840(0);
          FUN_009cd770(uVar5);
          iVar6 = FUN_00604210();
          FUN_009cdd40(*(undefined4 *)(iVar6 + 0x3a8));
        }
        iVar6 = *local_14;
        iVar7 = FUN_00604210(uVar5,DAT_00d44290,1);
        uVar5 = FUN_004fea80("%ld/%ld",*(undefined4 *)(iVar7 + 0x3a8));
        (**(code **)(iVar6 + 0x48))(uVar5);
        param_1 = local_18;
      }
    }
  }
  if (*(int *)(param_1 + 0xbc) == 0) goto LAB_0079cfcd;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  iVar6 = *(int *)(*(int *)(param_1 + 0xbc) + 0x1c);
  local_8 = 0;
  if (iVar6 == 0) {
    FUN_004096a0("I02381.dds",10);
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar11 = 0x3729;
LAB_0079ceab:
    FUN_006d36d0(uVar5,0xbb9,uVar11,"..\\FamilyTreeWnd.cpp");
  }
  else if (iVar6 == 1) {
    FUN_004096a0("I02382.dds",10);
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar11 = 0x43bf;
    goto LAB_0079ceab;
  }
  FUN_009ecf20(0xe);
  ppppuVar8 = (undefined4 ****)local_50[0];
  if (local_3c < 0x10) {
    ppppuVar8 = local_50;
  }
  local_14 = (int *)FUN_00455150(ppppuVar8);
  local_8._0_1_ = 1;
  iVar6 = FUN_009bbd10(&local_14,1);
  piVar3 = local_14;
  local_8._0_1_ = 0;
  if (local_14 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_14 + -2);
    piVar9 = local_14 + -2;
    LOCK();
    iVar7 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(piVar3,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (iVar6 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    iVar7 = local_18;
    local_8._0_1_ = 2;
    FUN_009c4920(iVar6);
    (**(code **)(**(int **)(iVar7 + 0xbc) + 0x34))(local_38);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  if ((char)param_2 != '\0') {
    FUN_0079c8f0(param_2);
  }
  local_8 = 0xffffffff;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
LAB_0079cfcd:
  uVar10 = 1;
  do {
    FUN_0079af90(uVar10);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0xd);
  uVar10 = 0x65;
  do {
    FUN_0079af90(uVar10);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x67);
  FUN_0079c950();
  FUN_0079b190();
  FUN_0079ac20();
  ExceptionList = local_10;
  return;
}



// --- FUN_0079d020 @ 0079d020 (1684 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_0079d020(int *param_1,uint param_2)

{
  int iVar1;
  DWORD DVar2;
  char cVar3;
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
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 ****ppppuVar24;
  int *piVar25;
  DWORD DVar26;
  uint uVar27;
  undefined4 uVar28;
  TypeDescriptor *pTVar29;
  undefined1 *puVar30;
  TypeDescriptor *pTVar31;
  short *psVar32;
  undefined4 uVar33;
  undefined4 ***local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [12];
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  int local_38;
  short local_34 [2];
  int local_30;
  short local_2c [2];
  int local_28;
  DWORD local_24;
  int local_20;
  undefined2 local_1c [2];
  uint local_18;
  DWORD local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c077a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar4 = FUN_006e3de0(param_1 + 0x2b,0x65,"..\\FamilyTreeWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2c,0x66,"..\\FamilyTreeWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2d,0x67,"..\\FamilyTreeWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x2e,0x68,"..\\FamilyTreeWnd.cpp");
  bVar8 = FUN_006d6e80(param_1 + 0x35,2000,"..\\FamilyTreeWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x834,0x1ac,"..\\FamilyTreeWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0xbb9,0x3729,"..\\FamilyTreeWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x838,0x3728,"..\\FamilyTreeWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0xbba,0x372a,"..\\FamilyTreeWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x3e9,0x2dbe,"..\\FamilyTreeWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x3e9,0x2dbe,"..\\FamilyTreeWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x3ea,0x26a8,"..\\FamilyTreeWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x3eb,0x26a7,"..\\FamilyTreeWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x3ec,0x1ad,"..\\FamilyTreeWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x3ed,0x1af,"..\\FamilyTreeWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x3ee,0x3725,"..\\FamilyTreeWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],0x3ef,0x3726,"..\\FamilyTreeWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],0x3f0,0x3727,"..\\FamilyTreeWnd.cpp");
  iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ac);
  if (*(uint *)(iVar22 + 0x18) < 0x10) {
    iVar22 = iVar22 + 4;
  }
  else {
    iVar22 = *(int *)(iVar22 + 4);
  }
  FUN_009c15e0(iVar22);
  iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b9);
  if (*(uint *)(iVar22 + 0x18) < 0x10) {
    iVar22 = iVar22 + 4;
  }
  else {
    iVar22 = *(int *)(iVar22 + 4);
  }
  FUN_009c15e0(iVar22);
  iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26aa);
  if (*(uint *)(iVar22 + 0x18) < 0x10) {
    iVar22 = iVar22 + 4;
  }
  else {
    iVar22 = *(int *)(iVar22 + 4);
  }
  FUN_009c15e0(iVar22);
  iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3720);
  if (*(uint *)(iVar22 + 0x18) < 0x10) {
    iVar22 = iVar22 + 4;
  }
  else {
    iVar22 = *(int *)(iVar22 + 4);
  }
  FUN_009c15e0(iVar22);
  param_2 = FUN_00401370(0x24);
  local_8 = 0;
  if (param_2 == 0) {
    iVar22 = 0;
  }
  else {
    iVar22 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  param_1[0x33] = iVar22;
  local_14 = FUN_00b243b0();
  if (DAT_00d77010 == 0) {
    local_20 = **(int **)(local_14 + 4);
    local_24 = local_14;
    while( true ) {
      iVar22 = local_20;
      local_38 = *(int *)(local_14 + 4);
      if ((local_24 == 0) || (local_24 != local_14)) {
        FUN_004dd294();
      }
      if (iVar22 == local_38) break;
      if (local_24 == 0) {
        FUN_004dd294();
      }
      if (iVar22 == *(int *)(local_24 + 4)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)(iVar22 + 0x10) + 4) != 0) {
        if (iVar22 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        param_2 = *(uint *)(*(int *)(iVar22 + 0x10) + 0x10);
        if (iVar22 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        local_1c[0] = *(undefined2 *)(*(int *)(iVar22 + 0x10) + 4);
        local_18 = param_2;
        FUN_006a3a70(local_50,local_1c);
        if (iVar22 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(iVar22 + 0x10) + 8) == 3) {
          if (iVar22 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          param_2 = **(int **)(iVar22 + 0x10);
          if (iVar22 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          local_2c[0] = *(short *)(*(int *)(iVar22 + 0x10) + 4);
          psVar32 = local_2c;
          puVar30 = local_5c;
          local_28 = param_2;
        }
        else {
          if (iVar22 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          param_2 = **(int **)(iVar22 + 0x10);
          if (iVar22 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          local_34[0] = *(short *)(*(int *)(iVar22 + 0x10) + 4);
          psVar32 = local_34;
          puVar30 = local_68;
          local_30 = param_2;
        }
        FUN_006a3a70(puVar30,psVar32);
      }
      FUN_00b36cd0();
    }
  }
  if (DAT_00d7701c == 0) {
    iVar22 = 0x19f;
    do {
      (**(code **)(*DAT_00d7c4e4 + 100))(iVar22);
      local_30 = FUN_004dcc30();
      local_34[0] = (short)iVar22 + -0x19e;
      FUN_006a3a70(local_68,local_34);
      iVar22 = iVar22 + 1;
    } while (iVar22 < 0x1a9);
  }
  if (param_1[1] != 0) {
    uVar33 = 0;
    pTVar31 = &CButton::RTTI_Type_Descriptor;
    pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar28 = 0;
    uVar23 = FUN_009c0700(0x3f3);
    iVar22 = ___RTDynamicCast(uVar23,uVar28,pTVar29,pTVar31,uVar33);
    param_1[0x2f] = iVar22;
    if (iVar22 == 0) {
      FUN_009bfc70("..\\FamilyTreeWnd.cpp",0x3f3);
    }
    if (param_1[0x2f] != 0) {
      *(undefined4 *)(param_1[0x2f] + 0x1c) = 0;
      FUN_009ecf20(0xe);
      local_6c = 0xf;
      local_70 = 0;
      local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
      FUN_004096a0("I02381.dds",10);
      local_8 = 1;
      ppppuVar24 = (undefined4 ****)local_80[0];
      if (local_6c < 0x10) {
        ppppuVar24 = local_80;
      }
      param_2 = FUN_00455150(ppppuVar24);
      local_8._0_1_ = 2;
      iVar22 = FUN_009bbd10(&param_2,1);
      local_8._0_1_ = 1;
      local_20 = param_2;
      if (param_2 != 0) {
        local_18 = (uint)*(ushort *)(param_2 + -2);
        piVar25 = (int *)(param_2 + -8);
        LOCK();
        iVar1 = *piVar25;
        *piVar25 = *piVar25 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          local_14 = GetCurrentThreadId();
          do {
            DVar26 = 0;
            LOCK();
            DVar2 = local_14;
            if (DAT_00d5a270 != 0) {
              DVar26 = DAT_00d5a270;
              DVar2 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar2;
            UNLOCK();
          } while (DVar26 != 0);
          FUN_00455030(local_20,local_18);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      if (iVar22 != 0) {
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 3;
        FUN_009c4920(iVar22);
        (**(code **)(*(int *)param_1[0x2f] + 0x34))(local_44);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_009d79a0();
      }
      local_8 = 0xffffffff;
      if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80[0]);
      }
      local_6c = 0xf;
      local_70 = 0;
      local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
    }
  }
  uVar27 = 1;
  do {
    FUN_0079c610(uVar27);
    uVar27 = uVar27 + 1;
  } while (uVar27 < 0xd);
  uVar27 = 0x65;
  do {
    FUN_0079c610(uVar27);
    uVar27 = uVar27 + 1;
  } while (uVar27 < 0x67);
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return bVar4 & 1 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
         bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21;
}



// --- FUN_0079d6c0 @ 0079d6c0 (1154 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0079d6c0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 local_6c [4];
  undefined4 *******local_68 [5];
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *******local_28;
  undefined *local_24;
  uint local_20 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c077b5;
  local_10 = ExceptionList;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar3 < 0x3ea) {
    if (iVar3 == 0x3e9) {
      ExceptionList = &local_10;
      FUN_00637cf0();
      ExceptionList = local_10;
      return 1;
    }
    switch(iVar3 + -0x65) {
    case 0:
      ExceptionList = &local_10;
      FUN_00995e80(0xf,param_1[0x2b]);
      ExceptionList = local_10;
      return 1;
    case 1:
      ExceptionList = &local_10;
      FUN_00995e80(0x23,param_1[0x2c]);
      ExceptionList = local_10;
      return 1;
    case 2:
      ExceptionList = &local_10;
      FUN_00995e80(100,param_1[0x2d]);
      ExceptionList = local_10;
      return 1;
    case 3:
      ExceptionList = &local_10;
      FUN_009c0f00(1);
      FUN_009c0fe0();
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    switch(iVar3 + -0x3ea) {
    case 0:
      local_20[3] = 0x102;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,local_20 + 3);
      ExceptionList = local_10;
      return 1;
    case 1:
      local_20[2] = 0x103;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,local_20 + 2);
      ExceptionList = local_10;
      return 1;
    case 2:
      ExceptionList = &local_10;
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x42);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      puVar5 = local_6c;
      FUN_00604210(puVar5);
      FUN_0079e500(puVar5);
      local_8 = 0;
      if (local_54 < 0x10) {
        local_68[0] = local_68;
      }
      local_2c = 0x50;
      local_28 = local_68[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_2c);
      local_30 = (**(code **)(*param_1 + 0x20))();
      local_34 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_34);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 3:
      local_20[1] = 0xff;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,local_20 + 1);
      ExceptionList = local_10;
      return 1;
    case 4:
      ExceptionList = &local_10;
      FUN_0079bd50(0);
      ExceptionList = local_10;
      return 1;
    case 5:
      ExceptionList = &local_10;
      FUN_0079bd50(1);
      ExceptionList = local_10;
      return 1;
    case 6:
      ExceptionList = &local_10;
      FUN_00635ea0(2,0);
      param_1[0x3a] = (int)(_DAT_00d7136c + _DAT_00c8ba50);
      FUN_0079b190();
      ExceptionList = local_10;
      return 1;
    case 7:
      local_50 = 0xd8;
      local_4c = 0xe7;
      local_48 = 0x3735;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
      ExceptionList = local_10;
      return 1;
    case 8:
      local_3c = 0x3ea;
      local_38 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe7,&local_3c);
      ExceptionList = local_10;
      return 1;
    case 9:
      ExceptionList = &local_10;
      *(uint *)(param_1[0x2f] + 0x1c) = (uint)(*(int *)(param_1[0x2f] + 0x1c) == 0);
      FUN_0079a640();
      FUN_0079cbb0(1);
      ExceptionList = local_10;
      return 1;
    }
  }
  if (((4000 < iVar3) && (iVar3 < 0xfad)) || (iVar3 - 0x1005U < 2)) {
    param_2 = 0;
    uVar4 = iVar3 - 4000;
    ExceptionList = &local_10;
    if ((*(int *)(param_1[0x2f] + 0x1c) == 1) && (ExceptionList = &local_10, iVar3 < 0x1005)) {
      local_20[0] = uVar4 & 0xffff;
      ExceptionList = &local_10;
      FUN_008a7e30(local_44,local_20);
      local_20[0] = DAT_00d77030;
      local_24 = &DAT_00d7702c;
      cVar1 = FUN_006237b0(&local_24);
      if (cVar1 != '\0') {
        iVar2 = FUN_0087bd80();
        uVar4 = *(uint *)(iVar2 + 4);
      }
    }
    cVar1 = FUN_0079be30(uVar4);
    if ((cVar1 != '\0') &&
       (cVar1 = FUN_006e3e40(&param_2,iVar3,"..\\FamilyTreeWnd.cpp"), cVar1 != '\0')) {
      FUN_009c3970(1,1);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x114))(param_1[0x36]);
      if ((iVar3 != 0) &&
         ((param_1[0x36] != 0 &&
          (cVar1 = FUN_006e3e40(&param_2,*(short *)(iVar3 + 4) + 4000,"..\\FamilyTreeWnd.cpp"),
          cVar1 != '\0')))) {
        FUN_009c3970(0,0xffffffff);
      }
      param_1[0x36] = uVar4;
      FUN_0079b190();
      FUN_0079ab20();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0079db80 @ 0079db80 (616 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0079db80(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (0x3e9 < iVar1) {
    if (iVar1 == 0x3ea) {
      FUN_0079a8e0();
      FUN_0079a640();
      (**(code **)(*param_1 + 0x5c))(0);
      local_30 = 0x3ea;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_30);
      puVar5 = &local_8;
      local_8 = 0xa9;
      uVar4 = 0xf;
    }
    else {
      if (iVar1 == 0x3ec) {
        FUN_0079cbb0(0);
        FUN_0079ac20();
        return 1;
      }
      if (iVar1 != 0x3ed) {
        return 1;
      }
      cVar2 = FUN_009bf150();
      if ((((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xf), cVar2 == '\0')) &&
          (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x23), cVar2 == '\0')) &&
         (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(100), cVar2 == '\0')) {
        puVar5 = &param_2;
        param_2 = (int *)0x3e9;
        uVar4 = 0xe7;
      }
      else {
        local_10 = 0x3ea;
        local_c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_10);
        local_18 = 0x3ea;
        local_14 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_18);
        local_20 = 0x3ea;
        local_1c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_20);
        puVar5 = &local_28;
        local_28 = 0x3ea;
        local_24 = 1;
        uVar4 = 0xe7;
      }
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar5);
    return 1;
  }
  if (iVar1 == 0x3e9) {
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_0079cbb0(0);
    return 1;
  }
  if (iVar1 == 0x48) {
    FUN_00995ef0(param_2[1]);
    return 1;
  }
  if (iVar1 == 0x18d) {
    *(short *)(param_1 + 0x3d) = (short)param_2[1];
    FUN_0079ab20();
    return 1;
  }
  if (iVar1 != 0x18e) {
    return 1;
  }
  iVar1 = param_2[1];
  FUN_00605bf0();
  iVar3 = FUN_00621aa0();
  if ((0 < iVar1) && (iVar1 != iVar3 && -1 < iVar1 - iVar3)) {
    param_1[0x3b] = iVar1;
    param_1[0x3c] = _DAT_00d7136c;
    FUN_0079b190();
    return 1;
  }
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  FUN_006d36d0(param_1[1],0x3ee,0x3725,"..\\FamilyTreeWnd.cpp");
  FUN_0079b190();
  return 1;
}



// --- FUN_0079ddf0 @ 0079ddf0 (741 bytes) ---

void __fastcall FUN_0079ddf0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_2c;
  int local_28;
  undefined4 local_20;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c077c7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x114))(*(undefined4 *)(param_1 + 0xa4));
  iVar5 = 0;
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_0079e590(iVar3 + 0x84);
  local_8 = 0;
  local_20 = 0;
  local_1c = (int *)0x0;
  cVar2 = FUN_0070b400(&local_20,22000,"..\\FamilyTreeWnd.cpp");
  if (cVar2 == '\0') goto LAB_0079e0bf;
  local_18 = (undefined4 *)FUN_009d4110();
  if (local_2c != 0) {
    iVar5 = local_28 - local_2c >> 3;
  }
  iVar3 = 4;
  if (iVar5 < 1) {
    iVar5 = 1;
LAB_0079de9c:
    iVar3 = iVar5;
    iVar5 = iVar3;
  }
  else if (iVar5 < 4) goto LAB_0079de9c;
  if (iVar5 - iVar3 < (int)local_18) {
    local_18 = (undefined4 *)(iVar5 - iVar3);
  }
  FUN_009d3f30(iVar5);
  FUN_009d3f70(0);
  FUN_009d4070(iVar3);
  FUN_009d3fb0(local_18);
  FUN_009d42e0();
  cVar2 = FUN_006e3de0(&local_1c,0x5209,"..\\FamilyTreeWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009c0f00((-(uint)(local_18 != (undefined4 *)0x0) & 0xfffffffd) + 3);
  }
  cVar2 = FUN_006e3de0(&local_1c,0x520a,"..\\FamilyTreeWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009c0f00((iVar3 < iVar5 - (int)local_18) - 1U & 3);
  }
  iVar5 = 0x84d1;
  do {
    uVar4 = 0;
    iVar3 = FUN_009d4110();
    uVar1 = iVar3 + -0x84d1 + iVar5;
    if ((local_2c != 0) && (uVar1 < (uint)(local_28 - local_2c >> 3))) {
      uVar4 = *(undefined4 *)(local_2c + uVar1 * 8);
    }
    local_18 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(uVar4);
    local_1c = (int *)0x0;
    if (local_18 == (undefined4 *)0x0) {
      cVar2 = FUN_006e3e40(&local_1c,iVar5 + -1000,"..\\FamilyTreeWnd.cpp");
      if (cVar2 != '\0') {
        FUN_006d1940(local_1c);
        FUN_009c39f0(0,0xffffff,0);
      }
      local_1c = (int *)0x0;
      cVar2 = FUN_0070b390(&local_1c,iVar5,"..\\FamilyTreeWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c5940();
      }
      local_1c = (int *)0x0;
      cVar2 = FUN_006d6e80(&local_1c,iVar5 + -0x8085,"..\\FamilyTreeWnd.cpp");
      if (cVar2 != '\0') {
        uVar4 = 0;
        goto LAB_0079e09d;
      }
    }
    else {
      cVar2 = FUN_006e3e40(&local_1c,iVar5 + -1000,"..\\FamilyTreeWnd.cpp");
      if (cVar2 != '\0') {
        FUN_006d40c0(local_1c,*local_18);
        if ((local_2c == 0) || ((uint)(local_28 - local_2c >> 3) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_009c39f0(*(undefined2 *)(local_2c + 4 + uVar1 * 8),0xffffff,0);
      }
      local_1c = (int *)0x0;
      cVar2 = FUN_0070b390(&local_1c,iVar5,"..\\FamilyTreeWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c98d0(local_18 + 0x22);
      }
      local_1c = (int *)0x0;
      cVar2 = FUN_006d6e80(&local_1c,iVar5 + -0x8085,"..\\FamilyTreeWnd.cpp");
      if (cVar2 != '\0') {
        uVar4 = 1;
LAB_0079e09d:
        (**(code **)(*local_1c + 0x38))(uVar4);
      }
    }
    uVar1 = iVar5 - 34000;
    iVar5 = iVar5 + 1;
  } while (uVar1 < 4);
LAB_0079e0bf:
  if (local_2c == 0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_0079e0e0 @ 0079e0e0 (160 bytes) ---

undefined4 __thiscall FUN_0079e0e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  uVar7 = 0;
  pTVar6 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_009c0700(22000);
  iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  if (iVar2 != 0) {
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 - param_2;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    iVar3 = FUN_009d40b0();
    if (iVar3 < iVar2) {
      iVar2 = FUN_009d40b0();
    }
    FUN_009d3fb0(iVar2);
    FUN_0079ddf0();
    return 1;
  }
  FUN_009bfc70("..\\FamilyTreeWnd.cpp",22000);
  return 1;
}



// --- FUN_0079e180 @ 0079e180 (29 bytes) ---

undefined4 FUN_0079e180(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 22000) {
    FUN_0079ddf0();
  }
  return 1;
}



// --- FUN_0079e1a0 @ 0079e1a0 (251 bytes) ---

undefined4 FUN_0079e1a0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x520b) {
    if (uVar1 == 0x520a) {
      param_1 = 0;
      cVar2 = FUN_0070b400(&param_1,22000,"..\\FamilyTreeWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      FUN_009d3fb0(iVar3 + 1);
      FUN_0079ddf0();
      return 1;
    }
    if (uVar1 != 0x2711) {
      if (uVar1 != 0x5209) {
        return 1;
      }
      param_1 = 0;
      cVar2 = FUN_0070b400(&param_1,22000,"..\\FamilyTreeWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = FUN_009d4110();
      FUN_009d3fb0(iVar3 + -1);
      FUN_0079ddf0();
      return 1;
    }
  }
  else if (uVar1 != 0x520b) {
    return 1;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe8,&local_c);
  return 1;
}



// --- FUN_0079e2a0 @ 0079e2a0 (70 bytes) ---

undefined4 __thiscall FUN_0079e2a0(int *param_1,int *param_2)

{
  if (*param_2 == 0x48) {
    (**(code **)(*param_1 + 0x1c))(param_2[1],1);
    FUN_0079ddf0();
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_0079e2f0 @ 0079e2f0 (29 bytes) ---

void __thiscall FUN_0079e2f0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xa4) != param_2) {
    *(int *)(param_1 + 0xa4) = param_2;
    FUN_0079ddf0();
  }
  return;
}



// --- FUN_0079e310 @ 0079e310 (197 bytes) ---

undefined4 FUN_0079e310(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (((4000 < iVar1) && (iVar1 < 0xfad)) || (iVar1 - 0x1005U < 2)) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\FamilyTreeWnd.cpp");
    iVar1 = param_1;
    if (cVar2 != '\0') {
      if (*(int *)(param_1 + 0x1c) != 0) {
        if ((DAT_00d76ff8 == 0) && ((**(code **)(*DAT_00d76b9c + 8))(0xe8), DAT_00d76ff8 == 0)) {
          return 1;
        }
        FUN_0079e2f0(*(undefined4 *)(iVar1 + 0x1c));
        iVar1 = *(int *)(iVar1 + 8);
        local_8 = *(undefined4 *)(iVar1 + 0x10);
        local_c = *(undefined4 *)(iVar1 + 0x14);
        local_10 = &local_c;
        local_14 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xe8,&local_14);
      }
      return 1;
    }
  }
  return 1;
}



// --- FUN_0079e3e0 @ 0079e3e0 (46 bytes) ---

undefined4 * __thiscall FUN_0079e3e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CFamilyTreeDlg::vftable;
  DAT_00d76ff0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0079e420 @ 0079e420 (46 bytes) ---

undefined4 * __thiscall FUN_0079e420(undefined4 *param_1,byte param_2)

{
  DAT_00d76ff8 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0079e460 @ 0079e460 (30 bytes) ---

undefined4 __thiscall FUN_0079e460(undefined4 param_1,byte param_2)

{
  FUN_0079a4c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0079e490 @ 0079e490 (42 bytes) ---

void FUN_0079e490(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 int *param_5,int *param_6)

{
  if (param_3 != param_5) {
    do {
      if (*param_3 == *param_6) break;
      param_3 = param_3 + 1;
    } while (param_3 != param_5);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- FUN_0079e4c0 @ 0079e4c0 (62 bytes) ---

int __fastcall FUN_0079e4c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  FUN_00a98aa0();
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (iVar2 == *(int *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  return iVar2 + 0xc;
}



// --- FUN_0079e500 @ 0079e500 (52 bytes) ---

int __thiscall FUN_0079e500(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x334,0,0xffffffff);
  return param_2;
}



// --- FUN_0079e540 @ 0079e540 (76 bytes) ---

undefined4 __thiscall FUN_0079e540(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x1fffffff < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_00b1fdc0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = iVar2 + param_2 * 8;
  *(int *)(param_1 + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// --- FUN_0079e590 @ 0079e590 (200 bytes) ---

int __thiscall FUN_0079e590(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c077e0;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0x1fffffff < uVar4) {
      FUN_00538270();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_00b1fdc0(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = iVar2 + uVar4 * 8;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_009ef4c0(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@0079e658 @ 0079e658 (18 bytes) ---

void Catch_All_0079e658(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0079e670 @ 0079e670 (127 bytes) ---

undefined4 * __fastcall FUN_0079e670(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c077f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CDailyAwardsWnd::vftable;
  FUN_009c0290(0xe2);
  FUN_009bf5a0();
  if (DAT_00d77038 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CDailyAwardsWnd!","UI.log",
                 "..\\DailyAwardsWnd.cpp",0x35);
  }
  DAT_00d77038 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0079e710 @ 0079e710 (5 bytes) ---

undefined1 FUN_0079e710(void)

{
  return 1;
}



// --- FUN_0079e720 @ 0079e720 (71 bytes) ---

uint __thiscall FUN_0079e720(int param_1,uint param_2,undefined4 *param_3)

{
  if (param_2 - 40000 < 0x1c) {
    param_2 = FUN_006e3e40((uint *)(param_1 + 0xc4),param_2,"..\\DailyAwardsWnd.cpp");
    if (((char)param_2 != '\0') &&
       (param_2 = *(uint *)(param_1 + 0xc4), *(int *)(param_2 + 0x1c) != 0)) {
      *param_3 = 2;
      return CONCAT31((int3)(param_2 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0079e770 @ 0079e770 (69 bytes) ---

uint __thiscall
FUN_0079e770(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  if (param_3 - 40000 < 0x1c) {
    param_3 = FUN_006e3e40((int *)(param_1 + 0xc4),param_3,"..\\DailyAwardsWnd.cpp");
    if (((char)param_3 != '\0') &&
       (param_3 = *(uint *)(*(int *)(param_1 + 0xc4) + 0x1c), param_3 != 0)) {
      *(uint *)(param_5 + 0x40) = param_3;
      return CONCAT31((int3)(param_3 >> 8),1);
    }
  }
  return param_3 & 0xffffff00;
}



// --- FUN_0079e7c0 @ 0079e7c0 (192 bytes) ---

void __fastcall FUN_0079e7c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar2 = *(int *)(iVar1 + 0x50);
  if (iVar3 < *(int *)(iVar1 + 0x50)) {
    iVar2 = iVar3;
  }
  local_8 = *(int *)(iVar1 + 0x58);
  if (iVar3 - iVar2 < *(int *)(iVar1 + 0x58)) {
    local_8 = iVar3 - iVar2;
  }
  FUN_009d3f30(iVar3);
  FUN_009d3f70(0);
  FUN_009d4070(iVar2);
  FUN_009d3fb0(local_8);
  FUN_009d42e0();
  FUN_009c0f00((-(uint)(local_8 != 0) & 0xfffffffd) + 3);
  FUN_009c0f00((iVar2 < iVar3 - local_8) - 1U & 3);
  return;
}



// --- FUN_0079e880 @ 0079e880 (77 bytes) ---

undefined4 __thiscall FUN_0079e880(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    return 0;
  }
  if (0 < param_2) {
    FUN_009c77b0(param_2);
    FUN_0079e7c0();
    return 1;
  }
  FUN_009c7b70(-param_2);
  FUN_0079e7c0();
  return 1;
}



// --- FUN_0079e8d0 @ 0079e8d0 (123 bytes) ---

undefined1 __thiscall FUN_0079e8d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x1b59) {
    iVar1 = *(int *)(param_1 + 0xbc);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar3 = iVar3 - *(int *)(iVar1 + 0x50);
    if (iVar3 < param_3) {
      param_3 = iVar3;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_0079e7c0();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_0079e7c0();
  }
  return 1;
}



// --- FUN_0079e950 @ 0079e950 (1273 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0079e950(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  
  uVar4 = FUN_00604210();
  iVar11 = (int)*(short *)(uVar4 + 0x1534);
  bVar10 = (byte)*(short *)(uVar4 + 0x1534);
  uVar5 = 1 << (bVar10 & 0x1f);
  if (*(int *)(param_1 + 4) == 0) goto LAB_0079ebb2;
  uVar15 = 0;
  pTVar14 = &CSlot::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar12 = 0;
  uVar6 = FUN_009c0700(iVar11 + 40000);
  iVar7 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
  *(int *)(param_1 + 0xc4) = iVar7;
  if (iVar7 == 0) {
    FUN_009bfc70("..\\DailyAwardsWnd.cpp",iVar11 + 40000);
  }
  if (*(int *)(param_1 + 0xc4) == 0) goto LAB_0079ebb2;
  if (iVar11 % 7 == 6) {
    uVar8 = 0x3f << (bVar10 - 6 & 0x1f);
    if ((*(uint *)(uVar4 + 0x1538) & uVar8) == uVar8) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x100))(iVar11 + 1);
      if (iVar7 != 0) {
        FUN_00605bf0();
        uVar8 = FUN_00621aa0();
        if (uVar8 < *(uint *)(uVar4 + 0x1540)) {
          FUN_009c2280(0,0);
          FUN_00605bf0();
          iVar9 = FUN_00621aa0();
          iVar9 = *(int *)(uVar4 + 0x1540) - iVar9;
          fVar2 = (float)iVar9;
          if (iVar9 < 0) {
            fVar2 = fVar2 + (float)_DAT_00c45500;
          }
          fVar2 = 1.0 - (1.0 / (float)(*(int *)(iVar7 + 0xc) * 0x3c)) * fVar2;
          if (fVar2 < (float)_DAT_00c9bba0) {
            fVar2 = _DAT_00c9bb98;
          }
          goto LAB_0079eba3;
        }
      }
      goto LAB_0079eb73;
    }
    uVar8 = 1;
LAB_0079eb92:
    FUN_009c2280(uVar8,0);
    fVar2 = _DAT_00c468a0;
  }
  else {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x100))(iVar11 + 1);
    if (iVar7 == 0) {
LAB_0079eb73:
      if (((*(uint *)(uVar4 + 0x1538) & uVar5) == 0) || ((*(uint *)(uVar4 + 0x153c) & uVar5) != 0))
      {
        uVar8 = 1;
      }
      else {
        uVar8 = uVar5 & 0xffffff00;
      }
      goto LAB_0079eb92;
    }
    FUN_00605bf0();
    uVar8 = FUN_00621aa0();
    if (*(uint *)(uVar4 + 0x1540) <= uVar8) goto LAB_0079eb73;
    FUN_009c2280(0,0);
    FUN_00605bf0();
    iVar9 = FUN_00621aa0();
    iVar9 = *(int *)(uVar4 + 0x1540) - iVar9;
    fVar2 = (float)iVar9;
    if (iVar9 < 0) {
      fVar2 = fVar2 + (float)_DAT_00c45500;
    }
    fVar2 = 1.0 - (1.0 / (float)(*(int *)(iVar7 + 0xc) * 0x3c)) * fVar2;
    if (fVar2 < (float)_DAT_00c9bba0) {
      fVar2 = _DAT_00c9bb98;
    }
  }
LAB_0079eba3:
  FUN_009c35b0(fVar2);
LAB_0079ebb2:
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar6 = FUN_009c0700(iVar11 + 22000);
    iVar7 = ___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar15);
    *(int *)(param_1 + 0xa4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",iVar11 + 22000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      if ((iVar11 % 7 == 6) &&
         (uVar8 = 0x3f << (bVar10 - 6 & 0x1f), (*(uint *)(uVar4 + 0x1538) & uVar8) != uVar8)) {
        iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368d);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          iVar11 = iVar11 + 4;
        }
        else {
          iVar11 = *(int *)(iVar11 + 4);
        }
        FUN_009c15e0(iVar11);
        FUN_009c0f00(3);
        return;
      }
      if ((*(uint *)(uVar4 + 0x1538) & uVar5) == 0) {
        FUN_00605bf0();
        uVar8 = FUN_00621aa0();
        if (uVar8 < *(uint *)(uVar4 + 0x1540)) {
          FUN_00605bf0();
          iVar7 = FUN_00621aa0();
          iVar7 = *(int *)(uVar4 + 0x1540) - iVar7;
          if (iVar7 < 0xe10) {
            iVar7 = FUN_004fea80("%02d:%02d",iVar7 / 0x3c,iVar7 % 0x3c);
          }
          else {
            iVar7 = FUN_004fea80("%02d:%02d",iVar7 / 0xe10,iVar7 / 0x3c);
          }
        }
        else {
          *(uint *)(uVar4 + 0x1538) = *(uint *)(uVar4 + 0x1538) | uVar5;
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368d);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
        }
        FUN_009c15e0(iVar7);
        FUN_009c0f00(3);
      }
      else {
        if ((*(uint *)(uVar4 + 0x153c) & uVar5) == 0) {
          if (*(int *)(*(int *)(param_1 + 0xa4) + 0x3c) == 3) {
            FUN_009c0f00(0);
          }
          uVar6 = 0x368d;
        }
        else {
          FUN_009c0f00(3);
          uVar6 = 0x368c;
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar6);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          FUN_009c15e0(iVar7 + 4);
        }
        else {
          FUN_009c15e0(*(undefined4 *)(iVar7 + 4));
        }
      }
      FUN_009c0fe0();
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0xac);
  cVar3 = FUN_006d6e80(puVar1,iVar11 + 19000,"..\\DailyAwardsWnd.cpp");
  if (cVar3 != '\0') {
    if (((*(uint *)(uVar4 + 0x1538) & uVar5) != 0) && (uVar4 = iVar11 / 7, iVar11 % 7 != 6)) {
      (**(code **)(*(int *)*puVar1 + 0x38))(CONCAT31((int3)(uVar4 >> 8),1));
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x38))(uVar4 & 0xffffff00);
  }
  return;
}



// --- FUN_0079ee50 @ 0079ee50 (1587 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0079ee50(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_8 = FUN_00604210();
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(21000);
    iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",21000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(0x5209);
    iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",0x5209);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(0x520a);
    iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(0x520b);
    iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\DailyAwardsWnd.cpp",0x520b);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  local_10 = 0;
  local_18 = FUN_00b24390();
  local_14 = **(int **)(local_18 + 4);
  while( true ) {
    iVar2 = local_14;
    iVar6 = local_18;
    iVar5 = FUN_00b24390();
    iVar4 = *(int *)(iVar5 + 4);
    if ((iVar6 == 0) || (iVar6 != iVar5)) {
      FUN_004dd294();
    }
    uVar9 = local_10;
    if (iVar2 == iVar4) break;
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    piVar8 = *(int **)(iVar2 + 0x10);
    iVar4 = *piVar8 + 39999;
    local_10 = iVar4;
    local_c = piVar8;
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar3 = FUN_009c0700(iVar4);
      iVar6 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
      *(int *)(param_1 + 0xc4) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\DailyAwardsWnd.cpp",iVar4);
      }
      if (*(int *)(param_1 + 0xc4) != 0) {
        FUN_006d40c0(*(undefined4 *)(param_1 + 0xc4),piVar8[1]);
        FUN_009c39f0((short)piVar8[2],0xffffff,0);
        FUN_009c35b0(_DAT_00c468a0);
        cVar1 = (char)*piVar8;
        uVar9 = 1 << (cVar1 - 1U & 0x1f);
        if ((*piVar8 - 1U) % 7 == 6) {
          uVar7 = 0x3f << (cVar1 - 7U & 0x1f);
          if ((((*(uint *)(local_8 + 0x1538) & uVar7) == uVar7) &&
              ((*(uint *)(local_8 + 0x153c) & uVar9) == 0)) &&
             ((uVar9 & *(uint *)(local_8 + 0x1538)) != 0)) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
          }
        }
        else if (((*(uint *)(local_8 + 0x1538) & uVar9) == 0) ||
                ((*(uint *)(local_8 + 0x153c) & uVar9) != 0)) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
        FUN_009c2280(uVar3,0);
        piVar8 = local_c;
      }
    }
    uVar9 = local_10;
    if (*(short *)((int)piVar8 + 10) != 0) break;
    FUN_00b36cd0();
  }
  while (uVar9 = uVar9 + 1, (int)uVar9 < 0x560c) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar3 = FUN_009c0700(uVar9);
      iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
      *(int *)(param_1 + 0xc4) = iVar4;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\DailyAwardsWnd.cpp",uVar9);
      }
      if (*(int *)(param_1 + 0xc4) != 0) {
        FUN_006d1940(*(undefined4 *)(param_1 + 0xc4));
        FUN_009c35b0(_DAT_00c468a0);
        FUN_009c2280(1,0);
      }
    }
  }
  uVar9 = 0;
  do {
    local_10 = 1 << ((byte)uVar9 & 0x1f);
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CButton::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar3 = FUN_009c0700(uVar9 + 22000);
      iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
      *(int *)(param_1 + 0xa4) = iVar4;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\DailyAwardsWnd.cpp",uVar9 + 22000);
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        if ((local_10 & *(uint *)(local_8 + 0x1538)) == 0) {
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368d);
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
LAB_0079f386:
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
LAB_0079f389:
          FUN_009c15e0(iVar4);
          FUN_009c0f00(3);
        }
        else {
          if ((*(uint *)(local_8 + 0x153c) & local_10) != 0) {
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368c);
            if (*(uint *)(iVar4 + 0x18) < 0x10) goto LAB_0079f386;
            iVar4 = *(int *)(iVar4 + 4);
            goto LAB_0079f389;
          }
          if ((uVar9 % 7 == 6) &&
             (uVar7 = 0x3f << ((byte)uVar9 - 6 & 0x1f),
             (*(uint *)(local_8 + 0x1538) & uVar7) != uVar7)) {
            uVar3 = 3;
          }
          else {
            uVar3 = 0;
          }
          FUN_009c0f00(uVar3);
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x368d);
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            FUN_009c15e0(iVar4 + 4);
          }
          else {
            FUN_009c15e0(*(undefined4 *)(iVar4 + 4));
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CPicture::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(uVar9 + 19000);
          iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          *(int *)(param_1 + 0xac) = iVar4;
          if (iVar4 == 0) {
            FUN_009bfc70("..\\DailyAwardsWnd.cpp",uVar9 + 19000);
          }
          if (*(int *)(param_1 + 0xac) != 0) {
            iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
            local_18 = *(int *)(iVar4 + 0xc);
            local_14 = *(int *)(iVar4 + 0x10) + -0x19;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_18);
            uVar7 = local_10;
            if (((*(uint *)(local_8 + 0x1538) & local_10) == 0) || (uVar7 = uVar9 % 7, uVar7 == 6))
            {
              uVar7 = uVar7 & 0xffffff00;
            }
            else {
              uVar7 = 1;
            }
            (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(uVar7);
          }
        }
        FUN_009c0fe0();
      }
    }
    uVar9 = uVar9 + 1;
    if (0x1b < (int)uVar9) {
      return;
    }
  } while( true );
}



// --- FUN_0079f490 @ 0079f490 (365 bytes) ---

undefined4 FUN_0079f490(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_1);
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&local_18);
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,&local_20);
      return 1;
    }
    if (uVar1 != 20000) {
LAB_0079f555:
      if (0x1b < uVar1 - 22000) {
        return 1;
      }
      FUN_00638780(2,uVar1 - 22000);
      return 1;
    }
    puVar3 = &local_10;
    local_10 = 0x3ea;
    local_c = 1;
    uVar2 = 0xe2;
  }
  else {
    if (uVar1 != 0x5209) {
      if (uVar1 != 0x520a) {
        if (uVar1 != 0x520b) goto LAB_0079f555;
        FUN_00638900();
      }
      FUN_0079ee50();
      return 1;
    }
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_8);
    local_28 = 0x3ea;
    local_24 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&local_28);
    puVar3 = &local_30;
    local_30 = 0x3ea;
    local_2c = 1;
    uVar2 = 0xe5;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,puVar3);
  return 1;
}



