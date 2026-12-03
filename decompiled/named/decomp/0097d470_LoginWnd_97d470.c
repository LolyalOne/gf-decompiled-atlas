// Address:   0x0097d470
// Name:      FUN_0097d470
// Size:      994 bytes
// Signature: undefined FUN_0097d470()
// Callers:   0x0097e2f0 (FUN_0097e2f0), 0x0097e7a0 (FUN_0097e7a0)


void FUN_0097d470(uint param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  bool bVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18609;
  local_10 = ExceptionList;
  bVar6 = false;
  local_18 = 0;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x24);
  if (cVar2 == '\0') {
    puVar10 = local_3c;
    FUN_005ebe00(puVar10);
    iVar3 = FUN_00617a90(puVar10);
    local_8 = 0;
    bVar6 = true;
    local_18 = 1;
    iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),&DAT_00c98fd8,4);
    if ((iVar3 == 0) || (cVar2 = FUN_0060e4b0(), cVar2 != '\0')) goto LAB_0097d4e4;
  }
  else {
LAB_0097d4e4:
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    cVar2 = FUN_005f41f0("192.168.1.68");
    local_11 = '\x01';
    if (cVar2 == '\0') goto LAB_0097d50e;
  }
  local_11 = '\0';
LAB_0097d50e:
  local_8 = 0xffffffff;
  if ((bVar6) && (0xf < local_24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  if (local_11 != '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  if (*(int *)(in_ECX + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(100);
    piVar5 = (int *)FUN_00a2e962(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",100);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(param_1);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(200);
    piVar5 = (int *)FUN_00a2e962(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",200);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(param_1);
    }
  }
  (**(code **)(**(int **)(in_ECX + 0xb4) + 0x38))(param_1);
  (**(code **)(**(int **)(in_ECX + 0xa4) + 0x38))(param_1);
  (**(code **)(**(int **)(in_ECX + 0xa8) + 0x38))(param_1);
  (**(code **)(**(int **)(in_ECX + 0xbc) + 0x38))(param_1);
  (**(code **)(**(int **)(in_ECX + 0xc0) + 0x38))(param_1);
  local_18 = local_18 & 0xffffff00;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x20);
  if (cVar2 == '\0') {
    local_18 = CONCAT31(local_18._1_3_,(char)param_1);
  }
  uVar1 = local_18;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(700);
    piVar5 = (int *)FUN_00a2e962(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",700);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(uVar1);
    }
  }
  (**(code **)(**(int **)(in_ECX + 0xc4) + 0x38))(uVar1);
  FUN_009c0f00(0);
  (**(code **)(**(int **)(in_ECX + 0xb8) + 0x38))(uVar1);
  local_20 = 0x3ea;
  local_1c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x72,&local_20);
  if (*(int *)(in_ECX + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x385);
    piVar5 = (int *)FUN_00a2e962(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",0x385);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(0);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x386);
    piVar5 = (int *)FUN_00a2e962(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",0x386);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(0);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    uVar11 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x387);
    piVar5 = (int *)FUN_00a2e962(uVar4,uVar7,pTVar8,pTVar9,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",0x387);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(0);
    }
  }
  *(char *)(in_ECX + 200) = (char)param_1;
  if ((char)param_1 == '\0') {
    FUN_009bb530(0);
    FUN_009bb460(0);
    ExceptionList = local_10;
    return;
  }
  SetFocus(DAT_00d71348);
  FUN_009bb500(*(undefined4 *)(in_ECX + 0xa4));
  FUN_009d2cd0(*(undefined4 *)(in_ECX + 0xa4));
  *(undefined4 *)(*(int *)(in_ECX + 4) + 0x28) = *(undefined4 *)(in_ECX + 0xa4);
  FUN_009bb460();
  ExceptionList = local_10;
  return;
}

