// === GrandFantasia.exe FULL DECOMPILE batch_0323.c (funcs 12881..12920 / 52225) ===

// --- FUN_006d81d0 @ 006d81d0 (110 bytes) ---

void __thiscall FUN_006d81d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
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



// --- FUN_006d8240 @ 006d8240 (33 bytes) ---

void __thiscall FUN_006d8240(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  *param_2 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
  param_2[1] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  return;
}



// --- FUN_006d8270 @ 006d8270 (402 bytes) ---

void __fastcall FUN_006d8270(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  uVar4 = FUN_006cfe10(0);
  uVar5 = FUN_006cfe10(1);
  uVar6 = FUN_006cfe10(2);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0xfa1);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\InventoryUI.cpp",0xfa1);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c4653c,uVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0xfa2);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\InventoryUI.cpp",0xfa2);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c4653c,uVar5,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0xfa3);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\InventoryUI.cpp",0xfa3);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c4653c,uVar6,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_006d8410 @ 006d8410 (218 bytes) ---

undefined4 __thiscall FUN_006d8410(int param_1,uint param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(param_2 & 0xffff);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\InventoryUI.cpp",param_2 & 0xffff);
    }
    else if (*(char *)(iVar3 + 0x6e) == '\0') {
      iVar3 = FUN_00604210();
      if (((*(int *)(iVar3 + 0x208) != 0) && (iVar4 = FUN_006945b0(param_2 - 0x7d1), iVar4 != 0)) &&
         (*(int *)(iVar4 + 0x5c) != 0)) {
        cVar1 = FUN_00697a60(*(undefined2 *)(iVar3 + 0x200),iVar4);
        if (cVar1 == '\0') {
          *(bool *)(iVar4 + 0xa4) = param_3 != '\0';
          return 1;
        }
        FUN_009c2280(1,1);
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_006d84f0 @ 006d84f0 (177 bytes) ---

bool __thiscall FUN_006d84f0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    return false;
  }
  cVar1 = FUN_009bf150();
  iVar3 = param_2;
  if (cVar1 != '\0') {
    sVar2 = FUN_00691f90(0,param_2,param_3);
    if (sVar2 == -1) {
      return false;
    }
    param_2 = 0;
    if (((uint)(int)(short)(sVar2 + 0x7d1) <= *(uint *)(param_1 + 0xb0)) &&
       (cVar1 = FUN_006e3e40(&param_2,(int)(short)(sVar2 + 0x7d1),"..\\InventoryUI.cpp"),
       cVar1 != '\0')) {
      return *(char *)(param_2 + 0x6d) == '\0';
    }
  }
  iVar3 = FUN_00694510(iVar3,param_3);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    return *(char *)(iVar3 + 0xa4) != '\0';
  }
  return false;
}



// --- FUN_006d85b0 @ 006d85b0 (91 bytes) ---

undefined1 __thiscall FUN_006d85b0(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      return *(undefined1 *)(iVar2 + 0x6d);
    }
    FUN_009bfc70("..\\InventoryUI.cpp",param_2);
  }
  return 0;
}



// --- FUN_006d8610 @ 006d8610 (95 bytes) ---

uint __thiscall FUN_006d8610(int param_1,undefined2 param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    iVar3 = iVar2;
    if (iVar2 == 0) {
      iVar3 = FUN_009bfc70("..\\InventoryUI.cpp",param_2);
    }
    in_EAX = CONCAT31((int3)((uint)iVar3 >> 8),iVar2 != 0);
    if (iVar2 != 0) {
      uVar4 = FUN_009c1990();
      return uVar4;
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_006d8670 @ 006d8670 (490 bytes) ---

undefined4 __thiscall FUN_006d8670(int param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_8;
  
  iVar5 = FUN_00604210();
  uVar1 = param_4;
  if (*(int *)(iVar5 + 0x208) == 0) {
    return 0;
  }
  cVar2 = FUN_006d85b0(param_4);
  if (cVar2 == '\0') {
    if (((ushort)uVar1 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (uVar1 & 0xffff))) {
      return 1;
    }
    local_8 = 0;
    param_4 = 0;
    cVar2 = FUN_00692230(0,uVar1 - 0x7d1,&param_4,&local_8);
    if (cVar2 != '\0') {
      sVar3 = FUN_0071c780();
      iVar5 = FUN_006948f0(param_2,param_3 - sVar3);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
        iVar6 = FUN_00694510(param_4,local_8);
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0x5c) != 0)) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
          if (iVar6 == 0) {
            return 0;
          }
          if (*(int *)(iVar6 + 0xa4) != 0x1f) {
            return 0;
          }
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xa4) != 0x1f)) {
            return 0;
          }
        }
        uVar4 = FUN_0071c780();
        if (param_3 < uVar4) {
          return 1;
        }
        uVar4 = FUN_0071c790();
        if (uVar4 < param_3) {
          return 1;
        }
        sVar3 = FUN_0071c780();
        sVar3 = param_3 - sVar3;
        iVar5 = (int)(short)param_2 % 3;
        cVar2 = '\0';
        if ((iVar5 == 0) && (DAT_00d76df0 != 0)) {
          cVar2 = FUN_00721830(6,param_2,sVar3,0,param_4,local_8);
        }
        if ((iVar5 == 1) && (DAT_00d76df4 != 0)) {
          cVar2 = FUN_00721830(6,param_2,sVar3,0,param_4,local_8);
        }
        if ((iVar5 == 2) && (DAT_00d76df8 != 0)) {
          cVar2 = FUN_00721830(6,param_2,sVar3,0,param_4,local_8);
        }
        if (cVar2 != '\0') {
          return 1;
        }
        FUN_00698920(6,sVar3,param_2,0,local_8,param_4);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_006d8860 @ 006d8860 (511 bytes) ---

undefined4 __thiscall FUN_006d8860(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_8;
  
  iVar5 = FUN_00604210();
  uVar2 = param_4;
  if (*(int *)(iVar5 + 0x208) == 0) {
    return 0;
  }
  cVar3 = FUN_006d85b0(param_4);
  if (cVar3 == '\0') {
    if (((ushort)uVar2 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (uVar2 & 0xffff))) {
      return 1;
    }
    local_8 = 0;
    param_4 = 0;
    cVar3 = FUN_00692230(0,uVar2 - 0x7d1,&param_4,&local_8);
    if ((((cVar3 != '\0') && (sVar4 = FUN_00728a30(param_3), sVar4 != -1)) &&
        (iVar5 = FUN_006948f0(param_2,sVar4), iVar5 != 0)) && (*(int *)(iVar5 + 0x5c) != 0)) {
      iVar6 = FUN_00694510(param_4,local_8);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x5c) != 0)) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
        if (iVar7 == 0) {
          return 0;
        }
        cVar3 = FUN_00694300(*(undefined4 *)(iVar6 + 0x5c),1,1);
        if (cVar3 == '\0') {
          return 0;
        }
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar7 + 0xa4);
          iVar1 = *(int *)(iVar5 + 0xa4);
          if (iVar6 != iVar1) {
            iVar5 = *(int *)(iVar5 + 0xa8);
            if (((iVar5 != 7) && (iVar5 != 9)) && (iVar5 != 10)) {
              return 0;
            }
            iVar5 = *(int *)(iVar7 + 0xa8);
            if (((iVar5 != 7) && (iVar5 != 9)) && (iVar5 != 10)) {
              return 0;
            }
            if (((iVar1 == 0x24) || (iVar1 == 0x25)) ||
               ((iVar1 == 0x26 || ((iVar1 == 0x27 || (iVar1 == 0x28)))))) {
              if ((iVar6 != 0x24) &&
                 ((((iVar6 != 0x25 && (iVar6 != 0x26)) && (iVar6 != 0x27)) && (iVar6 != 0x28)))) {
                return 0;
              }
            }
            else {
              if (iVar6 == 0x24) {
                return 0;
              }
              if (iVar6 == 0x25) {
                return 0;
              }
              if (iVar6 == 0x26) {
                return 0;
              }
              if (iVar6 == 0x27) {
                return 0;
              }
              if (iVar6 == 0x28) {
                return 0;
              }
            }
          }
        }
      }
      cVar3 = FUN_0072b520(6,0,sVar4,0,param_4,local_8);
      if (cVar3 != '\0') {
        return 1;
      }
      FUN_00698920(6,sVar4,param_2,0,local_8,param_4);
      return 1;
    }
  }
  return 0;
}



// --- FUN_006d8a60 @ 006d8a60 (105 bytes) ---

void __fastcall FUN_006d8a60(int param_1)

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
          FUN_009c1790();
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb0));
  }
  return;
}



// --- FUN_006d8ad0 @ 006d8ad0 (88 bytes) ---

uint __thiscall
FUN_006d8ad0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((2000 < param_3) && (param_3 <= *(int *)(param_1 + 0xb0))) {
    uVar1 = FUN_006d7850(0,param_2,param_3,param_4,param_5);
  }
  if (param_3 - 3000U < 7) {
    uVar1 = FUN_006d7850(1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}



// --- FUN_006d8ba0 @ 006d8ba0 (268 bytes) ---

void __fastcall FUN_006d8ba0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  cVar1 = FUN_009bf150();
  if (((cVar1 != '\0') && (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) &&
     (uVar4 = 0x7d1, 2000 < *(uint *)(param_1 + 0xb0))) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CSlot::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar3 = FUN_009c0700(uVar4);
        iVar2 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\InventoryUI.cpp",uVar4);
          param_1 = local_8;
        }
        else {
          cVar1 = FUN_00692230(0,*(int *)(*(int *)(iVar2 + 8) + 4) + -0x7d1,&local_10,&local_c);
          param_1 = local_8;
          if ((((cVar1 != '\0') &&
               (iVar2 = FUN_00694510(local_10,local_c), param_1 = local_8, iVar2 != 0)) &&
              ((*(int *)(iVar2 + 0x5c) != 0 &&
               ((*(char *)(iVar2 + 0xa4) != '\0' &&
                (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)),
                param_1 = local_8, iVar2 != 0)))))) && ((*(byte *)(iVar2 + 0xac) & 1) != 0)) {
            FUN_009c2110(3,0);
            param_1 = local_8;
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 <= *(uint *)(param_1 + 0xb0));
  }
  return;
}



// --- FUN_006d8cb0 @ 006d8cb0 (483 bytes) ---

void __fastcall FUN_006d8cb0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0xa4))();
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int **)(param_1 + 200) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 200) + 0xa4))();
    *(undefined4 *)(param_1 + 200) = 0;
  }
  if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xcc) + 0xa4))();
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  if (*(int **)(param_1 + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xd4) + 0xa4))();
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  if (*(int **)(param_1 + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0xa4))();
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  if (*(int **)(param_1 + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0xa4))();
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (DAT_00d76c10 != (int *)0x0) {
    (**(code **)(*DAT_00d76c10 + 0xa4))();
    DAT_00d76c10 = (int *)0x0;
  }
  if (DAT_00d76e1c != (int *)0x0) {
    (**(code **)(*DAT_00d76e1c + 0xa4))();
    DAT_00d76e1c = (int *)0x0;
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (DAT_00d76c2c != (int *)0x0) {
    (**(code **)(*DAT_00d76c2c + 0xa4))();
  }
  if (DAT_00d76c40 != (int *)0x0) {
    (**(code **)(*DAT_00d76c40 + 0xa4))();
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x65,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x85,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x76,&local_c);
  return;
}



// --- FUN_006d8ea0 @ 006d8ea0 (225 bytes) ---

uint __fastcall FUN_006d8ea0(int param_1)

{
  char extraout_AL;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined3 uVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  uint local_8;
  
  uVar1 = 0x7d1;
  local_8 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      uVar1 = local_8 & 0xffff;
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(uVar1);
        iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        iVar4 = iVar3;
        if (iVar3 == 0) {
          iVar4 = FUN_009bfc70("..\\InventoryUI.cpp",uVar1);
        }
        uVar5 = (undefined3)((uint)iVar4 >> 8);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x6d) != '\0')) {
          if (*(int *)(param_1 + 4) == 0) {
LAB_006d8f78:
            return CONCAT31(uVar5,1);
          }
          uVar9 = 0;
          pTVar8 = &CSlot::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar2 = FUN_009c0700(uVar1);
          iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
          iVar4 = iVar3;
          if (iVar3 == 0) {
            iVar4 = FUN_009bfc70("..\\InventoryUI.cpp",uVar1);
          }
          uVar5 = (undefined3)((uint)iVar4 >> 8);
          if ((iVar3 == 0) || (FUN_009c1990(), uVar5 = extraout_var, extraout_AL == '\0'))
          goto LAB_006d8f78;
        }
      }
      uVar1 = local_8 + 1;
      local_8 = uVar1;
    } while (uVar1 <= *(uint *)(param_1 + 0xb0));
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_006d8f90 @ 006d8f90 (60 bytes) ---

void __fastcall FUN_006d8f90(int param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0x108) = (float)extraout_ST0;
    FUN_006d7fb0();
    return;
  }
  return;
}



// --- FUN_006d8fd0 @ 006d8fd0 (852 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006d8fd0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00ae6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    local_14 = 0x7d1;
    local_18 = 0;
    do {
      iVar3 = FUN_00691ef0(local_18 & 0xffff);
      if (iVar3 != 0) {
        if (*(uint *)(param_1 + 0xb0) < local_14) {
          ExceptionList = local_10;
          return;
        }
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        uVar8 = 0;
        local_8 = 0;
        while ((*(int *)(iVar3 + 8) != 0 &&
               (uVar8 < (uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2)))) {
          if (*(int *)(param_1 + 4) == 0) {
LAB_006d92ce:
            local_14 = local_14 + 1;
            uVar8 = uVar8 + 1;
          }
          else {
            uVar14 = 0;
            pTVar13 = &CSlot::RTTI_Type_Descriptor;
            pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar4 = FUN_009c0700(local_14);
            iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar12,pTVar13,uVar14);
            if (iVar5 == 0) {
              FUN_009bfc70("..\\InventoryUI.cpp",local_14);
              goto LAB_006d92ce;
            }
            FUN_009c3970(0,0xffffffff);
            if ((*(int *)(iVar3 + 8) == 0) ||
               ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= uVar8)) {
              FUN_004dd294();
            }
            iVar1 = *(int *)(*(int *)(iVar3 + 8) + uVar8 * 4);
            if (iVar1 == 0) goto LAB_006d92ce;
            if (*(int *)(iVar1 + 0x5c) == 0) {
              FUN_006d1940(iVar5);
              FUN_009c2280(0,1);
              goto LAB_006d92ce;
            }
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar9 = uVar8 & 0xffff;
            uVar6 = local_18 & 0xffff;
            uVar4 = 0;
            uVar7 = uVar9;
            FUN_00603a70(0,uVar6,uVar9);
            cVar2 = FUN_00623d80(uVar4,uVar6,uVar7);
            if (cVar2 != '\0') {
              FUN_009c3970(1,1);
            }
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar6 = local_18 & 0xffff;
            uVar7 = uVar9;
            FUN_00603a70(uVar6,uVar9);
            cVar2 = FUN_00623de0(uVar6,uVar7);
            if (cVar2 != '\0') {
              FUN_009c3970(1,2);
            }
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar6 = local_18 & 0xffff;
            uVar7 = uVar9;
            FUN_00603a70(uVar6,uVar9);
            cVar2 = FUN_00623e10(uVar6,uVar7);
            if (cVar2 != '\0') {
              FUN_009c3970(1,3);
            }
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar6 = local_18 & 0xffff;
            uVar7 = uVar9;
            FUN_00603a70(uVar6,uVar9);
            cVar2 = FUN_00623e50(uVar6,uVar7);
            if (cVar2 != '\0') {
              FUN_009c3970(1,3);
            }
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar7 = local_18 & 0xffff;
            FUN_00603a70(uVar7,uVar9);
            cVar2 = FUN_00623e90(uVar7,uVar9);
            if (cVar2 != '\0') {
              FUN_009c3970(1,3);
            }
            FUN_006d40c0(iVar5,*(undefined4 *)(iVar1 + 0x5c));
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c));
            if (iVar5 == 0) {
              local_14 = local_14 + 1;
              uVar8 = uVar8 + 1;
            }
            else {
              if (*(ushort *)(iVar5 + 0x19e) < 2) {
                uVar11 = 0;
              }
              else {
                uVar11 = *(undefined2 *)(iVar1 + 0x6c);
              }
              FUN_009c39f0(uVar11,0xffffff,0);
              if (*(char *)(iVar1 + 0xa4) == '\0') {
                FUN_009c2280(1,1);
                local_14 = local_14 + 1;
                uVar8 = uVar8 + 1;
              }
              else {
                FUN_009c2280(0,1);
                local_14 = local_14 + 1;
                uVar8 = uVar8 + 1;
              }
            }
          }
        }
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      local_18 = local_18 + 1;
    } while ((int)local_18 < 7);
    if (*(int *)(param_1 + 0xb8) == 0xb) {
      FUN_006d8100(0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d9330 @ 006d9330 (53 bytes) ---

void __thiscall FUN_006d9330(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_2 == *(int *)(param_1 + 0xc0))) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    FUN_009be850(1,param_4);
  }
  return;
}



// --- FUN_006d9370 @ 006d9370 (109 bytes) ---

void __fastcall FUN_006d9370(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 3000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\InventoryUI.cpp",iVar3);
      }
      else {
        FUN_009c1790();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xbbf);
  FUN_006d8a60();
  return;
}



// --- FUN_006d93e0 @ 006d93e0 (330 bytes) ---

void __fastcall FUN_006d93e0(undefined4 *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00b06;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CInventoryUI::vftable;
  local_8 = 1;
  FUN_009bfbd0("INVENTORY");
  if (param_1[0x3e] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x3e]);
    param_1[0x3e] = 0;
  }
  DAT_00d76c38 = 0;
  if (((int *)param_1[0x2f] != (int *)0x0) && (DAT_00d76c14 != 0)) {
    (**(code **)(*(int *)param_1[0x2f] + 0xa4))();
  }
  if (((int *)param_1[0x30] != (int *)0x0) && (DAT_00d76c18 != 0)) {
    (**(code **)(*(int *)param_1[0x30] + 0xa4))();
  }
  if (((int *)param_1[0x31] != (int *)0x0) && (DAT_00d76c1c != 0)) {
    (**(code **)(*(int *)param_1[0x31] + 0xa4))();
  }
  if (((int *)param_1[0x32] != (int *)0x0) && (DAT_00d76c20 != 0)) {
    (**(code **)(*(int *)param_1[0x32] + 0xa4))();
  }
  if (DAT_00d76c10 != (int *)0x0) {
    (**(code **)(*DAT_00d76c10 + 0xa4))();
    DAT_00d76c10 = (int *)0x0;
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (param_1[0x3b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3b]);
  }
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006d9530 @ 006d9530 (17 bytes) ---

undefined1 __fastcall FUN_006d9530(int param_1)

{
  *(undefined1 *)(param_1 + 0xac) = 0;
  FUN_006d9370();
  return 0;
}



// --- FUN_006d9550 @ 006d9550 (101 bytes) ---

uint __fastcall FUN_006d9550(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xec);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xf0) - iVar1 >> 1 != 0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2501);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_006d95c0 @ 006d95c0 (317 bytes) ---

void __thiscall FUN_006d95c0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  uint local_8;
  
  iVar2 = FUN_00604210();
  iVar2 = *(int *)(iVar2 + 0x208);
  if (iVar2 != 0) {
    iVar1 = **(int **)(iVar2 + 4);
    local_8 = 0x7d1;
    while( true ) {
      iVar5 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) break;
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar1 + 0x10);
      if (*(uint *)(param_1 + 0xb0) < local_8) {
        return;
      }
      if (iVar1 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      if (*(short *)(iVar1 + 0xc) == param_2) {
        for (uVar6 = 0;
            (*(int *)(iVar5 + 8) != 0 &&
            (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2))); uVar6 = uVar6 + 1)
        {
          if (*(int *)(param_1 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CSlot::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar3 = FUN_009c0700(local_8);
            iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
            if (iVar4 == 0) {
              FUN_009bfc70("..\\InventoryUI.cpp",local_8);
            }
            else {
              FUN_009c2810();
              FUN_009c1780();
            }
          }
          local_8 = local_8 + 1;
        }
      }
      else {
        if (*(int *)(iVar5 + 8) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        }
        local_8 = local_8 + iVar5;
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_006d9700 @ 006d9700 (318 bytes) ---

undefined4 FUN_006d9700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  else if (param_1 == 4) {
    iVar2 = FUN_006946f0(param_2,param_3);
  }
  else {
    if (param_1 != 5) {
      return 0;
    }
    iVar2 = FUN_006948a0(param_2,param_3);
    if ((short)param_2 == 4) {
      cVar1 = FUN_006920f0(4,param_3);
      if (cVar1 != '\0') {
        return 1;
      }
      local_10 = 1;
      local_c = FUN_005f96d0(0x2379);
      local_8 = 0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 0;
    }
  }
  if ((iVar2 != 0) && (cVar1 = FUN_00690bb0(*(undefined4 *)(iVar2 + 0x5c)), cVar1 != '\0')) {
    cVar1 = FUN_006976b0(*(undefined2 *)(iVar2 + 0x6c),0,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
    local_10 = 1;
    local_c = FUN_005f96d0(0x2378);
    local_8 = 0xc;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
  }
  return 0;
}



// --- FUN_006d9840 @ 006d9840 (252 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006d9873) */

void __thiscall FUN_006d9840(int param_1,uint param_2)

{
  short *psVar1;
  rsize_t _DstSize;
  undefined4 uVar2;
  int iVar3;
  short *_Dst;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  _Dst = *(short **)(param_1 + 0xec);
  if (*(short **)(param_1 + 0xf0) < _Dst) {
    FUN_004dd294();
  }
  while( true ) {
    psVar1 = *(short **)(param_1 + 0xf0);
    if (psVar1 < *(short **)(param_1 + 0xec)) {
      FUN_004dd294();
    }
    if (_Dst == psVar1) break;
    if (*(short **)(param_1 + 0xf0) <= _Dst) {
      FUN_004dd294();
    }
    if (*_Dst == (short)param_2) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar2 = FUN_009c0700(param_2 & 0xffff);
        iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\InventoryUI.cpp",param_2 & 0xffff);
        }
        else {
          FUN_009c2280(0,1);
          FUN_006d8410(param_2,1);
        }
      }
      iVar3 = *(int *)(param_1 + 0xf0) - (int)(_Dst + 1) >> 1;
      if (0 < iVar3) {
        _DstSize = iVar3 * 2;
        _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
      }
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -2;
    }
    else {
      if (*(short **)(param_1 + 0xf0) <= _Dst) {
        FUN_004dd294();
      }
      _Dst = _Dst + 1;
    }
  }
  return;
}



// --- FUN_006d9940 @ 006d9940 (32 bytes) ---

void __fastcall FUN_006d9940(int param_1)

{
  if (-1 < *(short *)(param_1 + 0x112)) {
    FUN_006d9840(*(short *)(param_1 + 0x112));
    *(undefined2 *)(param_1 + 0x112) = 0xffff;
  }
  return;
}



// --- FUN_006d9960 @ 006d9960 (75 bytes) ---

void __fastcall FUN_006d9960(undefined4 *param_1)

{
  *param_1 = CCheckToUseBindDlg::vftable;
  DAT_00d76c10 = 0;
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_006d99b0 @ 006d99b0 (53 bytes) ---

void __fastcall FUN_006d99b0(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xbc) = 0;
    FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d99f0 @ 006d99f0 (78 bytes) ---

void __fastcall FUN_006d99f0(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xc0) = 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be870();
  if (DAT_00d76c38 != 0) {
    FUN_006d9840(*(undefined2 *)(param_1 + 0xd0));
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9a40 @ 006d9a40 (49 bytes) ---

void __fastcall FUN_006d9a40(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xc0) = 0;
    FUN_006d9840(*(undefined2 *)(param_1 + 0xd0));
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9a80 @ 006d9a80 (109 bytes) ---

void __fastcall FUN_006d9a80(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xc4) = 0;
    if (*(int *)(param_1 + 0xd8) == 0) {
      FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
      FUN_009ce1f0();
      return;
    }
    if ((*(int *)(param_1 + 0xd8) == 1) && (*(int *)(param_1 + 0xdc) == 0)) {
      FUN_006d9840(*(short *)(param_1 + 0xd2) + 0x7d1);
    }
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9af0 @ 006d9af0 (85 bytes) ---

void __fastcall FUN_006d9af0(undefined4 *param_1)

{
  *param_1 = CUseItemToItemWnd::vftable;
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 200) = 0;
  }
  DAT_00d76c20 = 0;
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xf;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_006d9b50 @ 006d9b50 (53 bytes) ---

void __fastcall FUN_006d9b50(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xcc) = 0;
    FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9b90 @ 006d9b90 (53 bytes) ---

void __fastcall FUN_006d9b90(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xd0) = 0;
    FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9bd0 @ 006d9bd0 (75 bytes) ---

void __fastcall FUN_006d9bd0(undefined4 *param_1)

{
  *param_1 = CRentItemWnd::vftable;
  DAT_00d76c30 = 0;
  if (0xf < (uint)param_1[0x3d]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x38]);
  }
  param_1[0x3d] = 0xf;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_006d9c20 @ 006d9c20 (53 bytes) ---

void __fastcall FUN_006d9c20(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xdc) = 0;
    FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9c60 @ 006d9c60 (43 bytes) ---

void __fastcall FUN_006d9c60(int param_1)

{
  if (DAT_00d76c38 != 0) {
    FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009bca80(param_1,1);
  return;
}



// --- FUN_006d9c90 @ 006d9c90 (53 bytes) ---

void __fastcall FUN_006d9c90(int param_1)

{
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xe0) = 0;
    FUN_006d9840(*(short *)(param_1 + 0xd0) + 0x7d1);
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_006d9cd0 @ 006d9cd0 (71 bytes) ---

void __thiscall FUN_006d9cd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  ushort uVar2;
  
  FUN_00604210();
  sVar1 = FUN_00691f90(0,param_2,param_3);
  uVar2 = sVar1 + 0x7d1;
  if ((2000 < uVar2) && ((uint)uVar2 <= *(uint *)(param_1 + 0xb0))) {
    FUN_006d9840(uVar2);
  }
  return;
}



// --- FUN_006d9d20 @ 006d9d20 (333 bytes) ---

void __fastcall FUN_006d9d20(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  uVar4 = 0;
  if (*(int *)(iVar2 + 0x208) != 0) {
    local_8 = 0;
    while ((iVar2 = *(int *)(param_1 + 0xec), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(param_1 + 0xf0) - iVar2 >> 1)))) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xf0) - iVar2 >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = uVar4 * 2;
      iVar3 = FUN_006945b0(*(short *)(*(int *)(param_1 + 0xec) + iVar2) + -0x7d1);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) {
        if ((*(int *)(param_1 + 0xec) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        FUN_006d9840(*(undefined2 *)(*(int *)(param_1 + 0xec) + iVar2));
LAB_006d9e66:
        uVar4 = uVar4 + 1;
      }
      else {
        if ((*(int *)(param_1 + 0xec) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        cVar1 = FUN_006e3e40(&local_8,*(undefined2 *)(*(int *)(param_1 + 0xec) + iVar2),
                             "..\\InventoryUI.cpp");
        if (cVar1 == '\0') goto LAB_006d9e66;
        FUN_009c2280(1,0);
        if ((*(int *)(param_1 + 0xec) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 1) <= uVar4)) {
          FUN_004dd294();
        }
        FUN_006d8410(*(undefined2 *)(*(int *)(param_1 + 0xec) + iVar2),0);
        uVar4 = uVar4 + 1;
      }
    }
  }
  return;
}



// --- FUN_006d9e80 @ 006d9e80 (110 bytes) ---

void FUN_006d9e80(uint param_1)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  FUN_006d9370();
  uVar2 = param_1;
  sVar1 = (short)param_1;
  if ((ushort)(sVar1 - 3000U) < 7) {
    uVar4 = param_1 & 0xffff;
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,uVar4,"..\\InventoryUI.cpp");
    if ((cVar3 != '\0') && ((*(int *)(param_1 + 0x1c) != 0 || (sVar1 == 3000)))) {
      FUN_009c2810();
      FUN_009c1780();
      FUN_006d95c0(uVar2 - 3000);
    }
  }
  return;
}



