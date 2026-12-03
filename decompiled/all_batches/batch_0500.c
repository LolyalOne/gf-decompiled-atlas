// === GrandFantasia.exe FULL DECOMPILE batch_0500.c (funcs 19961..20000 / 52225) ===

// --- FUN_00972f40 @ 00972f40 (609 bytes) ---

void __fastcall FUN_00972f40(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(7000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",7000);
    }
    else {
      local_c = (*(int *)(piVar2[2] + 0xc) - *(int *)(piVar2[2] + 0x14)) + -5 + DAT_00d71354;
      local_8 = *(int *)(piVar2[2] + 0x10);
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(1000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",1000);
    }
    else {
      local_c = (*(int *)(piVar2[2] + 0xc) - *(int *)(piVar2[2] + 0x14)) + -5 + DAT_00d71354;
      local_8 = DAT_00d71358 + -8 + (*(int *)(piVar2[2] + 0x10) - *(int *)(piVar2[2] + 0x18)) * 2;
      (**(code **)(*piVar2 + 0x10))(&local_c);
      local_8 = *(int *)(piVar2[2] + 0x18);
    }
  }
  local_8 = local_8 + 4;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x44c);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",0x44c);
    }
    else {
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  local_8 = local_8 + -4;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(2000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",2000);
    }
    else {
      local_c = (DAT_00d71354 / 2 - *(int *)(piVar2[2] + 0x14)) + -4 + *(int *)(piVar2[2] + 0xc);
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x834);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",0x834);
    }
    else {
      local_c = DAT_00d71354 / 2 + 4;
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  return;
}



// --- FUN_009731b0 @ 009731b0 (415 bytes) ---

void __thiscall FUN_009731b0(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  switch((int)param_2) {
  case 1:
    *(undefined2 *)(param_1 + 0xe6) = 0;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0xe6) = 4;
    *(undefined2 *)(param_1 + 0xe8) = 4;
    goto switchD_009731c7_default;
  case 3:
    *(undefined2 *)(param_1 + 0xe6) = 8;
    break;
  case 4:
    *(undefined2 *)(param_1 + 0xe6) = 0xc;
    *(undefined2 *)(param_1 + 0xe8) = 1;
    goto switchD_009731c7_default;
  case 5:
    *(undefined2 *)(param_1 + 0xe6) = 0x10;
    break;
  case 6:
    *(undefined2 *)(param_1 + 0xe6) = 0x14;
    break;
  case 7:
    *(undefined2 *)(param_1 + 0xe6) = 0x18;
    break;
  case 8:
    *(undefined2 *)(param_1 + 0xe6) = 0x1c;
    *(ushort *)(param_1 + 0xe8) = (-(ushort)(*(char *)(param_1 + 0xe4) != '\0') & 0xfffd) + 4;
    goto switchD_009731c7_default;
  case 9:
    *(undefined2 *)(param_1 + 0xe6) = 0x20;
    *(ushort *)(param_1 + 0xe8) = (-(ushort)(*(char *)(param_1 + 0xe4) != '\0') & 0xfffd) + 4;
    goto switchD_009731c7_default;
  case 10:
    *(undefined2 *)(param_1 + 0xe6) = 0x24;
    break;
  case 0xb:
    *(undefined2 *)(param_1 + 0xe6) = 0x32;
    break;
  case 0xc:
    *(undefined2 *)(param_1 + 0xe6) = 0x36;
    break;
  case 0xd:
    *(undefined2 *)(param_1 + 0xe6) = 0x3a;
    break;
  case 0xe:
    *(undefined2 *)(param_1 + 0xe6) = 0x3e;
    break;
  default:
    goto switchD_009731c7_default;
  }
  *(undefined2 *)(param_1 + 0xe8) = 4;
switchD_009731c7_default:
  *(undefined2 *)(param_1 + 0xea) = 1;
  iVar1 = **(int **)(param_1 + 0xb0);
  uVar2 = FUN_004fea80("%d/%d",(int)param_2,0xe,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  iVar1 = **(int **)(param_1 + 0xb4);
  uVar2 = FUN_004fea80("%d/%d",(int)*(short *)(param_1 + 0xea),(int)*(short *)(param_1 + 0xe8),
                       DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x68))(*(undefined2 *)(param_1 + 0xe6));
  return;
}



// --- FUN_00973390 @ 00973390 (103 bytes) ---

void __thiscall FUN_00973390(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xb4);
  uVar2 = FUN_004fea80("%d/%d",(int)param_2,(int)*(short *)(param_1 + 0xe8),DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x68))(*(short *)(param_1 + 0xe6) + param_2 + -1);
  return;
}



// --- FUN_00973400 @ 00973400 (86 bytes) ---

void __thiscall FUN_00973400(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xb8);
  uVar2 = FUN_004fea80("%d/%d",(int)(short)param_2,0x12,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x6c))(param_2 + -1);
  return;
}



// --- FUN_00973460 @ 00973460 (86 bytes) ---

void __thiscall FUN_00973460(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xbc);
  uVar2 = FUN_004fea80("%d/%d",(int)(short)param_2,8,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x70))(param_2 + -1);
  return;
}



// --- FUN_009734c0 @ 009734c0 (86 bytes) ---

void __thiscall FUN_009734c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xc0);
  uVar2 = FUN_004fea80("%d/%d",(int)(short)param_2,6,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x7c))(param_2 + -1);
  return;
}



// --- FUN_00973520 @ 00973520 (95 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00973520(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 2000) {
    (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(1,0,_DAT_00c46894);
  }
  else if (iVar1 == 0x834) {
    (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(0xffffffff,0,_DAT_00c46894);
    return 1;
  }
  return 1;
}



// --- FUN_00973580 @ 00973580 (142 bytes) ---

void __thiscall FUN_00973580(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xcc);
  uVar2 = FUN_004fea80("%d/%d",(int)(short)param_2,8,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x84))(param_2 + -1);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x88))(*(undefined2 *)(param_1 + 0xf8));
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x8c))(*(undefined2 *)(param_1 + 0xfa));
  return;
}



// --- FUN_00973610 @ 00973610 (86 bytes) ---

void __thiscall FUN_00973610(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xd0);
  uVar2 = FUN_004fea80("%d/%d",(int)(short)param_2,6,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x88))(param_2);
  return;
}



// --- FUN_00973670 @ 00973670 (86 bytes) ---

void __thiscall FUN_00973670(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(param_1 + 0xd4);
  uVar2 = FUN_004fea80("%d/%d",(int)(short)param_2,5,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x8c))(param_2);
  return;
}



// --- FUN_009736d0 @ 009736d0 (362 bytes) ---

undefined4 __fastcall FUN_009736d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  local_8 = DAT_00d77b60;
  local_c = DAT_00d77b5c;
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(&local_c);
  if ((cVar1 != '\0') ||
     ((((iVar4 = *(int *)(*(int *)(param_1 + 4) + 8), *(int *)(iVar4 + 0xc) <= DAT_00d77b5c &&
        (DAT_00d77b5c <= *(int *)(iVar4 + 0x14))) && (*(int *)(iVar4 + 0x10) <= DAT_00d77b60)) &&
      (DAT_00d77b60 <= *(int *)(iVar4 + 0x18))))) {
    return 1;
  }
  iVar4 = 1000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar4);
      }
      else {
        iVar3 = *(int *)(iVar3 + 8);
        if (((*(int *)(iVar3 + 0xc) <= DAT_00d77b5c) && (DAT_00d77b5c <= *(int *)(iVar3 + 0x14))) &&
           ((*(int *)(iVar3 + 0x10) <= DAT_00d77b60 && (DAT_00d77b60 <= *(int *)(iVar3 + 0x18))))) {
          return 1;
        }
      }
    }
    iVar4 = iVar4 + 100;
  } while (iVar4 < 0x44d);
  iVar4 = 2000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar4);
      }
      else {
        iVar3 = *(int *)(iVar3 + 8);
        if (((*(int *)(iVar3 + 0xc) <= DAT_00d77b5c) && (DAT_00d77b5c <= *(int *)(iVar3 + 0x14))) &&
           ((*(int *)(iVar3 + 0x10) <= DAT_00d77b60 && (DAT_00d77b60 <= *(int *)(iVar3 + 0x18))))) {
          return 1;
        }
      }
    }
    iVar4 = iVar4 + 100;
    if (0x834 < iVar4) {
      return 0;
    }
  } while( true );
}



// --- FUN_00973840 @ 00973840 (305 bytes) ---

void __thiscall FUN_00973840(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x32;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_2);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x44);
  iVar3 = 1000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_2);
      }
    }
    iVar3 = iVar3 + 1000;
  } while (iVar3 < 0xfa1);
  iVar3 = 0x44c;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_2);
      }
    }
    iVar3 = iVar3 + 1000;
  } while (iVar3 < 0xc1d);
  return;
}



// --- FUN_00973980 @ 00973980 (166 bytes) ---

void __fastcall FUN_00973980(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = _rand();
  iVar1 = iVar1 % 0xe + 1;
  *(short *)(param_1 + 0xec) = (short)iVar1;
  FUN_009731b0(iVar1);
  iVar1 = _rand();
  iVar1 = iVar1 % (int)*(short *)(param_1 + 0xe8) + 1;
  *(short *)(param_1 + 0xea) = (short)iVar1;
  FUN_00973390(iVar1);
  iVar1 = _rand();
  iVar1 = iVar1 % 0x12 + 1;
  *(short *)(param_1 + 0xee) = (short)iVar1;
  FUN_00973400(iVar1);
  uVar2 = _rand();
  uVar2 = uVar2 & 0x80000007;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
  }
  *(short *)(param_1 + 0xf0) = (short)(uVar2 + 1);
  FUN_00973460(uVar2 + 1);
  iVar1 = _rand();
  iVar1 = iVar1 % 6 + 1;
  *(short *)(param_1 + 0xf2) = (short)iVar1;
  FUN_009734c0(iVar1);
  return;
}



// --- FUN_00973a30 @ 00973a30 (120 bytes) ---

void __thiscall FUN_00973a30(int param_1,undefined4 param_2)

{
  if ((char)param_2 != *(char *)(param_1 + 0xe4)) {
    *(char *)(param_1 + 0xe4) = (char)param_2;
    (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 100))(param_2);
    FUN_009731b0(*(undefined2 *)(param_1 + 0xec));
    FUN_00973390(*(undefined2 *)(param_1 + 0xea));
    FUN_00973400(*(undefined2 *)(param_1 + 0xee));
    FUN_00973460(*(undefined2 *)(param_1 + 0xf0));
    FUN_009734c0(*(undefined2 *)(param_1 + 0xf2));
  }
  return;
}



// --- FUN_00973ab0 @ 00973ab0 (226 bytes) ---

int FUN_00973ab0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_1) {
  case 1:
    uVar1 = 0x2ca;
    break;
  case 2:
    uVar1 = 0x2cb;
    break;
  case 3:
    uVar1 = 0x2cc;
    break;
  case 4:
    uVar1 = 0x2cd;
    break;
  case 5:
    uVar1 = 0x2ce;
    break;
  case 6:
    uVar1 = 0x2cf;
    break;
  case 7:
    uVar1 = 0x2d0;
    break;
  case 8:
    uVar1 = 0x2d1;
    break;
  case 9:
    uVar1 = 0x2d2;
    break;
  case 10:
    uVar1 = 0x2d3;
    break;
  case 0xb:
    uVar1 = 0x2d4;
    break;
  case 0xc:
    uVar1 = 0x2d5;
    break;
  case 0xd:
    uVar1 = 0x2d6;
    break;
  case 0xe:
    uVar1 = 0x2d7;
    break;
  case 0xf:
    uVar1 = 0x2d8;
    break;
  case 0x10:
    uVar1 = 0x2d9;
    break;
  case 0x11:
    uVar1 = 0x364a;
    break;
  case 0x12:
    uVar1 = 0x364b;
    break;
  case 0x13:
    uVar1 = 0x364c;
    break;
  case 0x14:
    uVar1 = 0x3c9c;
    break;
  case 0x15:
    uVar1 = 0x3c9d;
    break;
  case 0x16:
    uVar1 = 0x3c9e;
    break;
  default:
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    return iVar2 + 4;
  }
  return *(int *)(iVar2 + 4);
}



// --- FUN_00973bf0 @ 00973bf0 (403 bytes) ---

void __fastcall FUN_00973bf0(int param_1)

{
  char cVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  undefined4 uVar4;
  undefined1 local_50 [4];
  undefined4 **local_4c [4];
  int local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c6840(local_50,0);
  local_8 = 0;
  FUN_009c6840(local_34,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00973840(3);
  if (local_3c == 0) {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2476);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
  }
  else {
    if ((local_20 == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2495);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 0xa7;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
      goto LAB_00973d45;
    }
    cVar1 = FUN_006d2b00(local_50);
    if (cVar1 == '\0') {
      uVar4 = 0x2471;
    }
    else {
      cVar1 = FUN_006d2b00(local_34);
      if (cVar1 != '\0') {
        pppuVar3 = (undefined4 ***)local_30[0];
        if (local_1c < 0x10) {
          pppuVar3 = local_30;
        }
        pppuVar2 = (undefined4 ***)local_4c[0];
        if (local_38 < 0x10) {
          pppuVar2 = local_4c;
        }
        (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x1c))(pppuVar2,pppuVar3,0xffffffff);
        goto LAB_00973d45;
      }
      uVar4 = 0x24b2;
    }
    local_14 = FUN_005f96d0(uVar4);
  }
  local_18 = 0xa7;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
LAB_00973d45:
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00973d90 @ 00973d90 (768 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00973d90(int param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1816a;
  local_10 = ExceptionList;
  piVar9 = (int *)(int)(short)param_2;
  ExceptionList = &local_10;
  local_18 = param_1;
  local_14 = piVar9;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(piVar9);
  if (iVar3 == 0) {
    uVar4 = FUN_004fea80("CreateChar-ElfData[%hd] can\'t find to Set Elf last name!",piVar9,"UI.log"
                         ,"..\\CreateCharacterWnd.cpp",0x2c0);
    FUN_004fe8f0(0,uVar4);
    ExceptionList = local_10;
    return;
  }
  if (*(uint *)(iVar3 + 0x44) < 0x10) {
    iVar8 = iVar3 + 0x30;
  }
  else {
    iVar8 = *(int *)(iVar3 + 0x30);
  }
  (**(code **)(**(int **)(param_1 + 200) + 0x48))(iVar8,DAT_00d44290,1);
  if (*(uint *)(iVar3 + 0x44) < 0x10) {
    pcVar10 = (char *)(iVar3 + 0x30);
  }
  else {
    pcVar10 = *(char **)(iVar3 + 0x30);
  }
  pcVar5 = pcVar10;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar10,(int)pcVar5 - (int)(pcVar10 + 1));
  *(short *)(param_1 + 0xfc) = (short)param_2;
  uVar11 = 0;
  if ((*(int *)(iVar3 + 100) == 0) ||
     (iVar8 = *(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100), iVar3 = iVar8 >> 0x1f,
     iVar8 / 0x24 + iVar3 == iVar3)) {
    uVar4 = FUN_004fea80("CreateChar-ElfData[%hd] Skill data is empty",local_14,"UI.log",
                         "..\\CreateCharacterWnd.cpp",0x2c8);
    FUN_004fe8f0(0,uVar4);
    ExceptionList = local_10;
    return;
  }
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8 = 0;
  local_14 = (int *)0x0;
  iVar3 = FUN_006aca10();
  if (iVar3 != 0) {
    do {
      if (2 < uVar11) goto LAB_0097406e;
      cVar2 = FUN_006e3e40(&local_14,uVar11 + 700,"..\\CreateCharacterWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009ecf20(0xf);
        iVar3 = FUN_006aca30(uVar11);
        if (*(uint *)(iVar3 + 0x20) < 0x10) {
          iVar3 = iVar3 + 0xc;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0xc);
        }
        param_2 = FUN_00455150(iVar3);
        local_8._0_1_ = 1;
        local_20 = FUN_009bbd10(&param_2,1);
        local_8 = (uint)local_8._1_3_ << 8;
        local_1c = param_2;
        if (param_2 != 0) {
          uVar1 = *(undefined2 *)(param_2 + -2);
          piVar9 = (int *)(param_2 + -8);
          LOCK();
          iVar3 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar3 == 2) {
            FUN_00401000();
            FUN_00455030(local_1c,uVar1);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        piVar9 = local_14;
        if (local_20 != 0) {
          FUN_009c4920(local_20);
          (**(code **)(*piVar9 + 0x34))(local_30);
        }
        FUN_009ecf70(DAT_00d4499c);
        piVar6 = (int *)FUN_006aca30(uVar11);
        piVar9[7] = *piVar6;
        (**(code **)(*piVar9 + 0x38))(1);
      }
      uVar11 = uVar11 + 1;
      uVar7 = FUN_006aca10();
    } while (uVar11 < uVar7);
    if (2 < uVar11) goto LAB_0097406e;
  }
  uVar11 = uVar11 + 700;
  do {
    if (*(int *)(local_18 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CSlot::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar4 = FUN_009c0700(uVar11);
      piVar9 = (int *)___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar15);
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\CreateCharacterWnd.cpp",uVar11);
      }
      else {
        (**(code **)(*piVar9 + 0x38))(0);
      }
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 0x2bf);
LAB_0097406e:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00974090 @ 00974090 (657 bytes) ---

void __thiscall FUN_00974090(int param_1,short param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar4 = DAT_00d44290;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18194;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x120);
  if (iVar2 != 0) {
    iVar2 = (*(int *)(param_1 + 0x124) - iVar2) / 0x1c;
  }
  local_14 = (int)param_2;
  ExceptionList = &local_10;
  if (local_14 < iVar2) {
    ExceptionList = &local_10;
    iVar2 = FUN_004fb4e0(local_14);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x48))(iVar2,uVar4,1);
  }
  if ((ushort)(param_2 - 9U) < 2) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_14 + 0x3624);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
  }
  else {
    if (param_2 == 0xb) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c80);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar2 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar2 + 4);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      pcVar3 = pcVar5;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
      local_8 = 1;
      FUN_009c98d0(local_30);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      goto LAB_009741d9;
    }
    if (param_2 != 0xc) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_14 + 0x26cd);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 3;
      FUN_009c98d0(local_4c);
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      goto LAB_009741d9;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c7f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 2;
  }
  FUN_009c98d0(local_30);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
LAB_009741d9:
  local_8 = 0xffffffff;
  *(short *)(param_1 + 300) = param_2;
  bVar6 = false;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0x46);
    iVar2 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",0x46);
    }
    else {
      bVar6 = *(int *)(iVar2 + 0x3c) == 1;
    }
  }
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f6870(local_14,bVar6,param_3);
  ExceptionList = local_10;
  return;
}



// --- FUN_00974330 @ 00974330 (107 bytes) ---

undefined4 FUN_00974330(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_2;
  if (((param_2 - 700U < 3) && (param_3 == 1)) && (*(int *)(param_4 + 4) == 1)) {
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,iVar2,"..\\CreateCharacterWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_00973ab0(*(undefined4 *)(param_2 + 0x1c));
      if (iVar2 != 0) {
        FUN_005000d0(iVar2);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_009743a0 @ 009743a0 (1238 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009743a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 0x1b59U < 0xd) {
    FUN_00974090(iVar1 + -0x1b59,1);
    return 1;
  }
  if (iVar1 < 0x3e9) {
    if (iVar1 == 1000) {
      FUN_00973bf0();
      return 1;
    }
    switch(iVar1 + -0x32) {
    case 0:
      iVar1 = (short)param_1[0x3b] + -1;
      if (iVar1 < 1) {
        iVar1 = 0xe;
      }
      *(short *)(param_1 + 0x3b) = (short)iVar1;
      FUN_009731b0(iVar1);
      return 1;
    case 1:
      iVar1 = (short)param_1[0x3b] + 1;
      if (0xe < iVar1) {
        iVar1 = 1;
      }
      *(short *)(param_1 + 0x3b) = (short)iVar1;
      FUN_009731b0(iVar1);
      return 1;
    case 2:
      iVar1 = *(short *)((int)param_1 + 0xea) + -1;
      if (iVar1 < 1) {
        iVar1 = (int)(short)param_1[0x3a];
      }
      *(short *)((int)param_1 + 0xea) = (short)iVar1;
      FUN_00973390(iVar1);
      return 1;
    case 3:
      iVar1 = *(short *)((int)param_1 + 0xea) + 1;
      if ((short)param_1[0x3a] < iVar1) {
        iVar1 = 1;
      }
      *(short *)((int)param_1 + 0xea) = (short)iVar1;
      FUN_00973390(iVar1);
      return 1;
    case 4:
      iVar1 = *(short *)((int)param_1 + 0xee) + -1;
      if (iVar1 < 1) {
        iVar1 = 0x12;
      }
      *(short *)((int)param_1 + 0xee) = (short)iVar1;
      FUN_00973400(iVar1);
      FUN_00974090((short)param_1[0x4b],0);
      return 1;
    case 5:
      iVar1 = *(short *)((int)param_1 + 0xee) + 1;
      if (0x12 < iVar1) {
        iVar1 = 1;
      }
      *(short *)((int)param_1 + 0xee) = (short)iVar1;
      FUN_00973400(iVar1);
      FUN_00974090((short)param_1[0x4b],0);
      return 1;
    case 6:
      iVar1 = (short)param_1[0x3c] + -1;
      if (iVar1 < 1) {
        iVar1 = 8;
      }
      *(short *)(param_1 + 0x3c) = (short)iVar1;
      FUN_00973460(iVar1);
      return 1;
    case 7:
      iVar1 = (short)param_1[0x3c] + 1;
      if (8 < iVar1) {
        iVar1 = 1;
      }
      *(short *)(param_1 + 0x3c) = (short)iVar1;
      FUN_00973460(iVar1);
      return 1;
    case 8:
      iVar1 = *(short *)((int)param_1 + 0xf2) + -1;
      if (iVar1 < 1) {
        iVar1 = 6;
      }
      *(short *)((int)param_1 + 0xf2) = (short)iVar1;
      FUN_009734c0(iVar1);
      return 1;
    case 9:
      iVar1 = *(short *)((int)param_1 + 0xf2) + 1;
      if (6 < iVar1) {
        iVar1 = 1;
      }
      *(short *)((int)param_1 + 0xf2) = (short)iVar1;
      FUN_009734c0(iVar1);
      return 1;
    case 10:
      iVar1 = (short)param_1[0x3d] + -1;
      if (iVar1 < 1) {
        iVar1 = 0x12;
      }
      *(short *)(param_1 + 0x3d) = (short)iVar1;
      FUN_00973d90(iVar1);
      return 1;
    case 0xb:
      iVar1 = (short)param_1[0x3d] + 1;
      if (0x12 < iVar1) {
        iVar1 = 1;
      }
      *(short *)(param_1 + 0x3d) = (short)iVar1;
      FUN_00973d90(iVar1);
      return 1;
    case 0xc:
      iVar1 = *(short *)((int)param_1 + 0xf6) + -1;
      if (iVar1 < 1) {
        iVar1 = 8;
      }
      *(short *)((int)param_1 + 0xf6) = (short)iVar1;
      FUN_00973580(iVar1);
      return 1;
    case 0xd:
      iVar1 = *(short *)((int)param_1 + 0xf6) + 1;
      if (8 < iVar1) {
        iVar1 = 1;
      }
      *(short *)((int)param_1 + 0xf6) = (short)iVar1;
      FUN_00973580(iVar1);
      return 1;
    case 0xe:
      iVar1 = (short)param_1[0x3e] + -1;
      if (iVar1 < 1) {
        iVar1 = 6;
      }
      *(short *)(param_1 + 0x3e) = (short)iVar1;
      FUN_00973610(iVar1);
      return 1;
    case 0xf:
      iVar1 = (short)param_1[0x3e] + 1;
      if (6 < iVar1) {
        iVar1 = 1;
      }
      *(short *)(param_1 + 0x3e) = (short)iVar1;
      FUN_00973610(iVar1);
      return 1;
    case 0x10:
      iVar1 = *(short *)((int)param_1 + 0xfa) + -1;
      if (iVar1 < 1) {
        iVar1 = 5;
      }
      *(short *)((int)param_1 + 0xfa) = (short)iVar1;
      FUN_00973670(iVar1);
      return 1;
    case 0x11:
      iVar1 = *(short *)((int)param_1 + 0xfa) + 1;
      if (5 < iVar1) {
        iVar1 = 1;
      }
      *(short *)((int)param_1 + 0xfa) = (short)iVar1;
      FUN_00973670(iVar1);
      return 1;
    case 0x14:
      FUN_00974090((short)param_1[0x4b],0);
      return 1;
    }
  }
  else {
    if (iVar1 < 0xbb9) {
      if (iVar1 != 3000) {
        if (iVar1 == 0x44c) {
          param_2 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&param_2);
          (**(code **)(*param_1 + 0x5c))(0);
          return 1;
        }
        if (iVar1 != 2000) {
          if (iVar1 != 0x834) {
            return 1;
          }
          (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(0xffffffff,0,_DAT_00c46894);
          return 1;
        }
        (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(1,0,_DAT_00c46894);
        return 1;
      }
      uVar2 = 1;
    }
    else {
      if (iVar1 != 0xc1c) {
        if (iVar1 == 4000) {
          FUN_00973980();
          return 1;
        }
        if (iVar1 != 9000) {
          return 1;
        }
        local_10 = 0xd8;
        local_c = 0x3d;
        local_8 = 0x20d1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
        return 1;
      }
      uVar2 = 0;
    }
    FUN_00973a30(uVar2);
    FUN_00974090(8,1);
  }
  return 1;
}



// --- FUN_009748d0 @ 009748d0 (206 bytes) ---

void __fastcall FUN_009748d0(int param_1)

{
  FUN_009c5940();
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x80))();
  FUN_00973a30(1);
  FUN_009731b0(1);
  FUN_00973400(1);
  FUN_00973460(1);
  FUN_009734c0(1);
  FUN_009c5940();
  FUN_00973d90(1);
  FUN_00973580(1);
  FUN_00973610(1);
  FUN_00973670(1);
  *(undefined2 *)(param_1 + 0xea) = 1;
  *(undefined2 *)(param_1 + 0xec) = 1;
  *(undefined2 *)(param_1 + 0xee) = 1;
  *(undefined2 *)(param_1 + 0xf0) = 1;
  *(undefined2 *)(param_1 + 0xf2) = 1;
  *(undefined2 *)(param_1 + 0xf4) = 1;
  *(undefined2 *)(param_1 + 0xf6) = 1;
  *(undefined2 *)(param_1 + 0xf8) = 1;
  *(undefined2 *)(param_1 + 0xfa) = 1;
  *(undefined2 *)(param_1 + 300) = 8;
  FUN_00974090(8,1);
  return;
}



// --- FUN_009749a0 @ 009749a0 (530 bytes) ---

void __fastcall FUN_009749a0(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c181b1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d75734 == 0) {
    ExceptionList = &local_10;
    FUN_005ef100();
  }
  *(undefined1 *)(DAT_00d75734 + 0x5f) = 1;
  puVar2 = (undefined2 *)FUN_00401370(0x38);
  local_8 = 0;
  local_14 = puVar2;
  if (puVar2 == (undefined2 *)0x0) {
    puVar2 = (undefined2 *)0x0;
  }
  else {
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[8] = 0;
    *(undefined4 *)(puVar2 + 0x16) = 0xf;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    puVar2[0x18] = 0;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
  }
  local_8 = 0xffffffff;
  if (puVar2 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *puVar2 = 1;
    puVar2[4] = puVar2[4] ^
                ((*(short *)(param_1 + 0xea) + *(short *)(param_1 + 0xe6) + -1) * 8 ^ puVar2[4]) &
                0x3f8U;
    puVar2[4] = (char)(*(byte *)(param_1 + 0xe4) & 1) * 4 | puVar2[4] & 0xfffb;
    puVar2[5] = *(short *)(param_1 + 0xee) + -1;
    *(char *)(puVar2 + 6) = *(char *)(param_1 + 0xf0) + -1;
    puVar2[4] = (*(short *)(param_1 + 0xf2) + -1) * 0x400 | puVar2[4] & 0x3ff;
    puVar2[8] = *(undefined2 *)(param_1 + 0xfc);
    iVar3 = FUN_009c6840(local_30,0);
    local_8 = 1;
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
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    puVar2[0x18] = 1;
    puVar2[0x19] = *(undefined2 *)(param_1 + 0xf8);
    puVar2[0x1a] = *(short *)(param_1 + 0xf6) + -1;
    puVar2[0x1b] = *(undefined2 *)(param_1 + 0xfa);
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x20))(puVar2);
    if (0xf < *(uint *)(puVar2 + 0x16)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(puVar2 + 0xc));
    }
    *(undefined4 *)(puVar2 + 0x16) = 0xf;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00974bc0 @ 00974bc0 (256 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00974bc0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (iVar1 < 0xb5) {
    if (iVar1 == 0xb4) {
      FUN_009749a0();
      return 1;
    }
    if (iVar1 == 0xa4) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 == 0xa5) {
      FUN_00973840(param_2[1]);
      return 1;
    }
    if ((iVar1 == 0xab) && (cVar3 = FUN_009736d0(), cVar3 == '\0')) {
      (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))((short)piVar2[1],0,_DAT_00c9216c);
      return 1;
    }
  }
  else {
    if (iVar1 != 0xb5) {
      if (iVar1 == 0xb6) {
        (**(code **)(*(int *)param_1[0x2b] + 0x48))(param_2[1],DAT_00d44290,1);
        return 1;
      }
      if (iVar1 != 0x3e9) {
        return 1;
      }
      param_2 = (int *)0xa9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_2);
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00973840(0);
    }
    FUN_009748d0();
  }
  return 1;
}



// --- FUN_00974cc0 @ 00974cc0 (308 bytes) ---

undefined4 * __fastcall FUN_00974cc0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c181df;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CCreateCharacterWnd::vftable;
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
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined2 *)((int)param_1 + 0xe6) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 1;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 1;
  *(undefined2 *)(param_1 + 0x3c) = 1;
  *(undefined2 *)((int)param_1 + 0xf2) = 1;
  *(undefined2 *)(param_1 + 0x3d) = 1;
  *(undefined2 *)((int)param_1 + 0xf6) = 1;
  *(undefined2 *)(param_1 + 0x3e) = 1;
  *(undefined2 *)((int)param_1 + 0xfa) = 1;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  param_1[0x46] = 0xf;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  local_8 = 2;
  FUN_009c0290(0x3d);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00974e00 @ 00974e00 (126 bytes) ---

void __fastcall FUN_00974e00(undefined4 *param_1)

{
  *param_1 = CCreateCharacterWnd::vftable;
  if (param_1[0x48] != 0) {
    FUN_004fd590(param_1[0x48],param_1[0x49],param_1 + 0x47,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x48]);
  }
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  if (0xf < (uint)param_1[0x46]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x46] = 0xf;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00974e90 @ 00974e90 (1806 bytes) ---

void __fastcall FUN_00974e90(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18219;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),4,0x28e,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),5,0x28f,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x290,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x291,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),8,0x292,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),9,0x293,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),10,0x294,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xb,0x295,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc,0x299,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xd,0x29a,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xe,0x295,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xf,0x290,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x10,0x294,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x11,0x29e,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x12,0x26cc,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),4000,0x296,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),1000,0x127,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x44c,0x24f,"..\\CreateCharacterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x48,0x3757,"..\\CreateCharacterWnd.cpp");
  local_18 = 0;
  local_14 = 0x119;
  local_1c = 0x1b59;
  do {
    iVar4 = local_1c;
    if (*(int *)(param_1 + 4) == 0) break;
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(local_1c);
    iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",iVar4);
      break;
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_14);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    local_8 = 0;
    ppppuVar6 = (undefined4 ****)local_34[0];
    if (local_20 < 0x10) {
      ppppuVar6 = local_34;
    }
    FUN_009c15e0(ppppuVar6);
    if (local_18 == 1) {
      local_14 = local_14 + 3;
      local_18 = 0;
    }
    else {
      local_18 = local_18 + 1;
      local_14 = local_14 + local_18;
    }
    FUN_00500860(local_38);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    local_1c = local_1c + 1;
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  } while (local_1c < 0x1b61);
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1b61,0x116,"..\\CreateCharacterWnd.cpp");
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x116);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  local_14 = param_1 + 0x11c;
  local_8 = 1;
  FUN_00500860(local_54);
  local_8 = 0xffffffff;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0x1b62);
    iVar4 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",0x1b62);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3631);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar4 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar4 + 4);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      local_8 = 2;
      ppppuVar6 = (undefined4 ****)local_50[0];
      if (local_3c < 0x10) {
        ppppuVar6 = local_50;
      }
      FUN_009c15e0(ppppuVar6);
      FUN_00500860(local_54);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(&DAT_00001b63);
    iVar4 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",&DAT_00001b63);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3632);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar4 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar4 + 4);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      local_8 = 3;
      ppppuVar6 = (undefined4 ****)local_50[0];
      if (local_3c < 0x10) {
        ppppuVar6 = local_50;
      }
      FUN_009c15e0(ppppuVar6);
      FUN_00500860(local_54);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(&DAT_00001b64);
    iVar4 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",&DAT_00001b64);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c84);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar4 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar4 + 4);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      local_8 = 4;
      ppppuVar6 = (undefined4 ****)local_50[0];
      if (local_3c < 0x10) {
        ppppuVar6 = local_50;
      }
      FUN_009c15e0(ppppuVar6);
      FUN_00500860(local_54);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0x1b65);
    iVar4 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\CreateCharacterWnd.cpp",0x1b65);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c83);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar4 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar4 + 4);
      }
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      local_8 = 5;
      ppppuVar6 = (undefined4 ****)local_6c[0];
      if (local_58 < 0x10) {
        ppppuVar6 = local_6c;
      }
      FUN_009c15e0(ppppuVar6);
      FUN_00500860(local_70);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009755c0 @ 009755c0 (621 bytes) ---

undefined1 __thiscall FUN_009755c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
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
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar3 = FUN_006e3de0(param_1 + 0x29,1000,"..\\CreateCharacterWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2a,0x44c,"..\\CreateCharacterWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x2b,5000,"..\\CreateCharacterWnd.cpp");
  bVar6 = FUN_006d6e20(param_1 + 0x2c,100,"..\\CreateCharacterWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x2d,200,"..\\CreateCharacterWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x2e,300,"..\\CreateCharacterWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2f,400,"..\\CreateCharacterWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x30,500,"..\\CreateCharacterWnd.cpp");
  bVar11 = FUN_0070b390(param_1 + 0x31,6000,"..\\CreateCharacterWnd.cpp");
  bVar12 = FUN_006d6e20(param_1 + 0x32,0x262,"..\\CreateCharacterWnd.cpp");
  bVar13 = FUN_006d6e20(param_1 + 0x33,0x26c,"..\\CreateCharacterWnd.cpp");
  bVar14 = FUN_006d6e20(param_1 + 0x34,0x276,"..\\CreateCharacterWnd.cpp");
  bVar15 = FUN_006d6e20(param_1 + 0x35,0x280,"..\\CreateCharacterWnd.cpp");
  bVar16 = FUN_0070b390(param_1 + 0x36,600,"..\\CreateCharacterWnd.cpp");
  bVar17 = FUN_006d6e20(param_1 + 0x37,0x13,"..\\CreateCharacterWnd.cpp");
  piVar1 = param_1 + 0x38;
  bVar18 = FUN_0070b390(piVar1,0x14,"..\\CreateCharacterWnd.cpp");
  if ((bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13
       & bVar14 & bVar15 & bVar16 & bVar17 & bVar18) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1[0x31] + 0xa0) = 0xc;
  *(undefined4 *)(param_1[0x36] + 0xa0) = 0xc;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x800);
  if (cVar2 != '\0') {
    *(undefined1 *)(param_1[0x31] + 0xd9) = 1;
    *(undefined1 *)(param_1[0x36] + 0xd9) = 1;
  }
  *(undefined4 *)(*piVar1 + 0xa0) = 0x37;
  *(undefined4 *)(*piVar1 + 0xa4) = 5;
  FUN_009c4d30(0,0,0);
  FUN_00974e90();
  FUN_00972f40();
  FUN_009bf470(0,0);
  FUN_009bf470(1,0);
  (**(code **)(*param_1 + 0x5c))(0);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  return 1;
}



// --- FUN_00975830 @ 00975830 (30 bytes) ---

undefined4 __thiscall FUN_00975830(undefined4 param_1,byte param_2)

{
  FUN_00974e00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00975860 @ 00975860 (39 bytes) ---

undefined4 * __thiscall FUN_00975860(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CDeleteCharDlg::vftable;
  DAT_00d77920 = param_1;
  return param_1;
}



// --- FUN_009758b0 @ 009758b0 (13 bytes) ---

void __fastcall FUN_009758b0(int *param_1)

{
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_009758c0 @ 009758c0 (39 bytes) ---

undefined4 * __thiscall FUN_009758c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CSelectCharDlg::vftable;
  DAT_00d77924 = param_1;
  return param_1;
}



// --- FUN_00975910 @ 00975910 (39 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00975910(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CRenameDlg::vftable;
  _DAT_00d77928 = param_1;
  return param_1;
}



// --- FUN_00975970 @ 00975970 (663 bytes) ---

void __fastcall FUN_00975970(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  piVar2 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(400);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",400);
    }
    else {
      local_c = (*(int *)(piVar2[2] + 0xc) - *(int *)(piVar2[2] + 0x14)) + -0xf + DAT_00d71354;
      local_8 = DAT_00d71358 + -0x15 + (*(int *)(piVar2[2] + 0x10) - *(int *)(piVar2[2] + 0x18)) * 4
      ;
      (**(code **)(*piVar2 + 0x10))(&local_c);
      local_8 = *(int *)(piVar2[2] + 0x18) + 4;
    }
  }
  iVar3 = 500;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x10))(&local_c);
        if (iVar3 != 700) {
          local_8 = *(int *)(piVar2[2] + 0x18) + 4;
        }
      }
    }
    iVar3 = iVar3 + 100;
  } while (iVar3 < 0x2bd);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(800);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",800);
    }
    else {
      local_c = local_c + -0xf + (*(int *)(piVar2[2] + 0xc) - *(int *)(piVar2[2] + 0x14));
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  local_c = ((*(int *)(piVar2[2] + 0xc) - *(int *)(piVar2[2] + 0x14)) + DAT_00d71354) / 2;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(&local_c);
  local_8 = local_8 + -0x28;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(4000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",4000);
    }
    else {
      local_c = (DAT_00d71354 / 2 - *(int *)(piVar2[2] + 0x14)) + -4 + *(int *)(piVar2[2] + 0xc);
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1004);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x1004);
    }
    else {
      local_c = DAT_00d71354 / 2 + 4;
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  return;
}



// --- FUN_00975c10 @ 00975c10 (476 bytes) ---

void __fastcall FUN_00975c10(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  piVar3 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x19a);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x19a);
    }
    else {
      local_c = 0xf;
      local_8 = 0x15;
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_c = *(int *)(piVar3[2] + 0x14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x19b);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x19b);
    }
    else {
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_c = *(int *)(piVar3[2] + 0x14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x19c);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x19c);
    }
    else {
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_c = *(int *)(piVar3[2] + 0x14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x132);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x132);
    }
    else {
      local_c = ((*(int *)(piVar2[2] + 0xc) - *(int *)(piVar2[2] + 0x14)) + -0xf + local_c) / 2 +
                0xf;
      local_8 = (((*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10)) -
                 *(int *)(piVar2[2] + 0x18)) + *(int *)(piVar2[2] + 0x10)) / 2 + 0x15;
      (**(code **)(*piVar2 + 0x10))(&local_c);
    }
  }
  return;
}



// --- FUN_00975df0 @ 00975df0 (390 bytes) ---

void __thiscall FUN_00975df0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  *(bool *)(param_1 + 0x120) = param_2 == 3;
  iVar3 = 1000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_2);
      }
    }
    iVar3 = iVar3 + 1000;
  } while (iVar3 < 0xbb9);
  iVar3 = 400;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_2);
      }
    }
    iVar3 = iVar3 + 100;
  } while (iVar3 < 0x385);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1068);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x1068);
    }
    else {
      FUN_009c0f00(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x10cc);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x10cc);
    }
    else {
      FUN_009c0f00(param_2);
    }
  }
  return;
}



// --- FUN_00975f80 @ 00975f80 (394 bytes) ---

undefined4 __fastcall FUN_00975f80(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  local_8 = DAT_00d77b60;
  local_c = DAT_00d77b5c;
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(&local_c);
  if ((cVar1 == '\0') &&
     ((((iVar4 = *(int *)(*(int *)(param_1 + 4) + 8), DAT_00d77b5c < *(int *)(iVar4 + 0xc) ||
        (*(int *)(iVar4 + 0x14) < DAT_00d77b5c)) || (DAT_00d77b60 < *(int *)(iVar4 + 0x10))) ||
      (*(int *)(iVar4 + 0x18) < DAT_00d77b60)))) {
    iVar4 = 400;
    do {
      FUN_005ec360();
      cVar1 = FUN_005ec040(4);
      if (((cVar1 == '\0') || (iVar4 != 900)) && (*(int *)(param_1 + 4) != 0)) {
        uVar8 = 0;
        pTVar7 = &CButton::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_009c0700(iVar4);
        iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar4);
        }
        else {
          iVar3 = *(int *)(iVar3 + 8);
          if (((*(int *)(iVar3 + 0xc) <= DAT_00d77b5c) && (DAT_00d77b5c <= *(int *)(iVar3 + 0x14)))
             && ((*(int *)(iVar3 + 0x10) <= DAT_00d77b60 && (DAT_00d77b60 <= *(int *)(iVar3 + 0x18))
                 ))) {
            return 1;
          }
        }
      }
      iVar4 = iVar4 + 100;
      if (900 < iVar4) {
        iVar4 = 4000;
        do {
          if (*(int *)(param_1 + 4) != 0) {
            uVar8 = 0;
            pTVar7 = &CButton::RTTI_Type_Descriptor;
            pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar5 = 0;
            uVar2 = FUN_009c0700(iVar4);
            iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
            if (iVar3 == 0) {
              FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar4);
            }
            else {
              iVar3 = *(int *)(iVar3 + 8);
              if ((((*(int *)(iVar3 + 0xc) <= DAT_00d77b5c) &&
                   (DAT_00d77b5c <= *(int *)(iVar3 + 0x14))) &&
                  (*(int *)(iVar3 + 0x10) <= DAT_00d77b60)) &&
                 (DAT_00d77b60 <= *(int *)(iVar3 + 0x18))) {
                return 1;
              }
            }
          }
          iVar4 = iVar4 + 100;
          if (0x1004 < iVar4) {
            return 0;
          }
        } while( true );
      }
    } while( true );
  }
  return 1;
}



// --- FUN_00976110 @ 00976110 (87 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00976110(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 4000) {
    uVar3 = *(undefined4 *)(param_1 + 0xd8);
    uVar2 = 1;
  }
  else {
    if (iVar1 != 0x1004) {
      return 1;
    }
    uVar3 = *(undefined4 *)(param_1 + 0xd8);
    uVar2 = 0xffffffff;
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(uVar2,uVar3,_DAT_00c46894);
  return 1;
}



// --- FUN_00976170 @ 00976170 (303 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00976170(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_c;
  
  bVar1 = false;
  iVar4 = 20000;
  local_c = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar4);
      }
      else {
        if ((*(int *)(iVar3 + 0x1c) == 0) || (iVar3 = *(int *)(param_1 + 0xcc), iVar3 == 0)) {
          uVar2 = 3;
        }
        else {
          if ((*(int *)(iVar3 + 0xe8) == 0) ||
             ((uint)(*(int *)(iVar3 + 0xec) - *(int *)(iVar3 + 0xe8) >> 1) <= iVar4 - 20000U)) {
            FUN_004dd294();
          }
          if (*(short *)(local_c + *(int *)(iVar3 + 0xe8)) != 0) {
            if (_DAT_00d7136c <= *(float *)(param_1 + 0x124)) {
              if (*(float *)(param_1 + 0x124) < _DAT_00d7136c + _DAT_00c468a4) {
                uVar2 = 0;
                goto LAB_00976263;
              }
            }
            else {
              FUN_009c0f00(1);
              bVar1 = true;
            }
            goto LAB_0097626a;
          }
          uVar2 = 0;
        }
LAB_00976263:
        FUN_009c0f00(uVar2);
      }
    }
LAB_0097626a:
    local_c = local_c + 2;
    iVar4 = iVar4 + 1;
    if (0x4e22 < iVar4) {
      if (bVar1) {
        *(float *)(param_1 + 0x124) = _DAT_00d7136c + _DAT_00c4688c;
      }
      return;
    }
  } while( true );
}



// --- FUN_009762a0 @ 009762a0 (132 bytes) ---

void FUN_009762a0(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (((param_2 == 0 || (param_2 == 1)) || (param_2 == 2)))) &&
     (iVar1 = FUN_0045b650(8), iVar1 != 0)) {
    FUN_0047b5a0(param_1);
    FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
    FUN_0045b9f0();
  }
  return;
}



// --- FUN_00976330 @ 00976330 (370 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00976330(int param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18240;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",param_2);
    }
    else {
      piVar3 = (int *)FUN_0045b650(8);
      if (piVar3 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
            (puVar4 != (undefined4 *)0x0 && (puVar4 != &DAT_00d6f9bc));
            puVar4 = (undefined4 *)puVar4[1]) {
        }
      }
      FUN_0047b5a0(*(undefined4 *)(param_1 + 0xd0));
      if (param_3 == '\0') {
        uVar1 = FUN_009d7950(_DAT_00cadeb4,_DAT_00c93dcc,_DAT_00cadeb8,_DAT_00cadebc);
        local_8 = 1;
        (**(code **)(*piVar2 + 0x34))(uVar1);
      }
      else {
        uVar1 = FUN_009d7950(_DAT_00cadec0,_DAT_00c93d5c,_DAT_00cadec4,_DAT_00cadec8);
        local_8 = 0;
        (**(code **)(*piVar2 + 0x34))(uVar1);
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
      FUN_0045b9f0();
    }
  }
  ExceptionList = local_10;
  return;
}



