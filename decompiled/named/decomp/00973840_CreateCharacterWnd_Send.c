// Address:   0x00973840
// Name:      FUN_00973840
// Size:      305 bytes
// Signature: undefined FUN_00973840()
// Callers:   0x00973bf0 (FUN_00973bf0), 0x00974bc0 (FUN_00974bc0)


void FUN_00973840(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x32;
  do {
    if (*(int *)(in_ECX + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = FUN_00a2e962(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_1);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x44);
  iVar3 = 1000;
  do {
    if (*(int *)(in_ECX + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = FUN_00a2e962(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_1);
      }
    }
    iVar3 = iVar3 + 1000;
  } while (iVar3 < 0xfa1);
  iVar3 = 0x44c;
  do {
    if (*(int *)(in_ECX + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = FUN_00a2e962(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_1);
      }
    }
    iVar3 = iVar3 + 1000;
  } while (iVar3 < 0xc1d);
  return;
}

