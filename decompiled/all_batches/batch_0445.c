// === GrandFantasia.exe FULL DECOMPILE batch_0445.c (funcs 17761..17800 / 52225) ===

// --- FUN_008a7fe0 @ 008a7fe0 (297 bytes) ---

undefined4 __thiscall FUN_008a7fe0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\LotteryGoSpecialWnd.cpp",0x97);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if ((3000 < uVar1) && (uVar1 < 0xbbb)) {
    local_c = 0x3ea;
    local_8 = (undefined4 *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x106,&local_c);
  }
  if ((undefined1 *)(uVar1 - 0xfa1) < &DAT_00000006) {
    param_2 = 0;
    cVar3 = FUN_006e3e40(&param_2,uVar1,"..\\LotteryGoSpecialWnd.cpp");
    iVar2 = param_2;
    if (cVar3 != '\0') {
      local_8 = *(undefined4 **)(param_2 + 0x1c);
      local_c = 0x101;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
      iVar4 = (**(code **)(*param_1 + 0x20))();
      local_10 = *(undefined4 *)(iVar4 + 4);
      local_14 = *(undefined4 *)(iVar4 + 8);
      local_8 = &local_14;
      local_c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
      puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x1c));
      if ((puVar5 != (undefined4 *)0x0) && ((puVar5[0x29] == 0x1d || (puVar5[0x29] == 0x3f)))) {
        FUN_006364d0(*puVar5);
      }
    }
  }
  return 1;
}



// --- FUN_008a8110 @ 008a8110 (71 bytes) ---

uint FUN_008a8110(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2;
  if (param_2 - 0xfa1 < 6) {
    param_2 = 0;
    uVar2 = FUN_006e3e40(&param_2,uVar2,"..\\LotteryGoSpecialWnd.cpp");
    if ((char)uVar2 != '\0') {
      iVar1 = *(int *)(param_2 + 0x1c);
      if (iVar1 != 0) {
        *(int *)(param_4 + 0x40) = iVar1;
      }
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_008a8160 @ 008a8160 (111 bytes) ---

undefined4 * __fastcall FUN_008a8160(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11bb6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CLotteryGoSpecialWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  local_8 = 1;
  FUN_009c0290(0x106);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a81d0 @ 008a81d0 (34 bytes) ---

void __fastcall FUN_008a81d0(undefined4 *param_1)

{
  *param_1 = CLotteryGoSpecialWnd::vftable;
  FUN_005f3210();
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_008a8200 @ 008a8200 (655 bytes) ---

void __fastcall FUN_008a8200(int param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_14;
  uint local_10;
  
  local_14._0_2_ = 0;
  uVar4 = FUN_006bc060(0xbd,0,&CFrameWnd::RTTI_Type_Descriptor,&CLotteryGoWnd::RTTI_Type_Descriptor,
                       0);
  iVar5 = ___RTDynamicCast(uVar4);
  if (iVar5 != 0) {
    cVar1 = *(char *)(iVar5 + 0x135);
    if (cVar1 == '\0') {
      local_14._0_2_ = 3;
    }
    local_10 = 0;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CSlot::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(local_10 + 0xfa4);
        iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\LotteryGoSpecialWnd.cpp",local_10 + 0xfa4);
        }
        else {
          sVar3 = (short)local_14 + (short)local_10;
          if (sVar3 < *(short *)(param_1 + 0xb4)) {
            iVar7 = (int)sVar3;
            piVar6 = (int *)FUN_00745a90(iVar7);
            if (*piVar6 != 0) {
              piVar6 = (int *)FUN_00745a90(iVar7);
              iVar2 = *piVar6;
              piVar6 = (int *)FUN_00745a90(iVar7);
              iVar7 = *piVar6;
              FUN_006d40c0(iVar5,iVar2 % 100000);
              FUN_009c39f0((int)(short)(((short)(iVar7 / 100000) + (short)(iVar7 >> 0x1f)) -
                                       (short)((longlong)iVar7 * 0x14f8b589 >> 0x3f)) % 1000,
                           0xffffff,0);
              *(int *)(iVar5 + 0x1c) = iVar2 % 100000;
              goto LAB_008a8358;
            }
          }
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          FUN_006d1940(iVar5);
        }
      }
LAB_008a8358:
      local_10 = local_10 + 1;
    } while (local_10 < 3);
    local_14 = 0xfa1;
    local_10 = 3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CSlot::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(local_14);
        iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\LotteryGoSpecialWnd.cpp",local_14);
        }
        else {
          sVar3 = 7 - (ushort)(cVar1 != '\0');
          if (sVar3 < *(short *)(param_1 + 0xb4)) {
            iVar7 = (int)sVar3;
            piVar6 = (int *)FUN_00745a90(iVar7);
            if (*piVar6 != 0) {
              piVar6 = (int *)FUN_00745a90(iVar7);
              iVar2 = *piVar6;
              piVar6 = (int *)FUN_00745a90(iVar7);
              iVar7 = *piVar6;
              FUN_006d40c0(iVar5,iVar2 % 100000);
              FUN_009c39f0((int)(short)(((short)(iVar7 / 100000) + (short)(iVar7 >> 0x1f)) -
                                       (short)((longlong)iVar7 * 0x14f8b589 >> 0x3f)) % 1000,
                           0xffffff,0);
              *(int *)(iVar5 + 0x1c) = iVar2 % 100000;
              goto LAB_008a8475;
            }
          }
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          FUN_006d1940(iVar5);
        }
      }
LAB_008a8475:
      local_14 = local_14 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}



// --- FUN_008a8490 @ 008a8490 (91 bytes) ---

undefined4 FUN_008a8490(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_00604210();
  FUN_005f3210();
  iVar3 = *(int *)(iVar1 + 0x208);
  uVar4 = 0;
  if (*(int *)(iVar3 + 800) != 0) {
    do {
      uVar2 = FUN_00745a90(uVar4);
      FUN_008093a0(uVar2);
      iVar3 = *(int *)(iVar1 + 0x208);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar3 + 800));
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



// --- FUN_008a84f0 @ 008a84f0 (168 bytes) ---

undefined4 __thiscall FUN_008a84f0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_009bca80(param_1,0);
        return 1;
      }
    }
    else {
      if (iVar1 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
      if (iVar1 == 0x3e9) {
        FUN_008a8490();
        FUN_008a8200();
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_008a8490();
    FUN_008a8200();
  }
  return 1;
}



// --- FUN_008a85a0 @ 008a85a0 (55 bytes) ---

undefined4 * __thiscall FUN_008a85a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CLotteryGoSpecialWnd::vftable;
  FUN_005f3210();
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008a85e0 @ 008a85e0 (3 bytes) ---

void FUN_008a85e0(void)

{
  return;
}



// --- FUN_008a85f0 @ 008a85f0 (73 bytes) ---

undefined4 __thiscall FUN_008a85f0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xf0) != 0) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_009c5320();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_008a8640 @ 008a8640 (270 bytes) ---

void __thiscall FUN_008a8640(int param_1,undefined4 param_2)

{
  switch(*(undefined2 *)(param_1 + 0xdc)) {
  case 0x4c:
    if (DAT_00d76c38 != 0) {
      FUN_006de890(0x233f,param_2,3,0);
    }
    if (DAT_00d76e24 != 0) {
      FUN_00730b50(0x233f,param_2,3,0);
      return;
    }
    break;
  case 0x4d:
    if (DAT_00d76c38 != 0) {
      FUN_006de890(0x2341,param_2,0xffffffff,0xffffffff);
    }
    if (DAT_00d76e24 != 0) {
      FUN_00730b50(0x2341,param_2,0xffffffff,0xffffffff);
      return;
    }
    break;
  case 0x4e:
    if (DAT_00d76c38 != 0) {
      FUN_006de890(0x2342,param_2,0xffffffff,0xffffffff);
    }
    if (DAT_00d76e24 != 0) {
      FUN_00730b50(0x2342,param_2,0xffffffff,0xffffffff);
      return;
    }
    break;
  case 0x4f:
    if (DAT_00d76c38 != 0) {
      FUN_006de890(0x233f,param_2,3,1);
    }
    if (DAT_00d76e24 != 0) {
      FUN_00730b50(0x233f,param_2,3,1);
    }
  }
  return;
}



// --- FUN_008a8760 @ 008a8760 (108 bytes) ---

undefined4 FUN_008a8760(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    return param_1;
  case 0x16:
    return 0x25;
  case 0x18:
    return 0x24;
  case 0x36:
    return 0x1f;
  case 0x37:
    return 0x20;
  case 0x38:
    return 0x21;
  case 0x3b:
    return 0x22;
  case 0x3c:
    return 0x23;
  case 0x3e:
    uVar1 = 0x26;
  }
  return uVar1;
}



// --- FUN_008a8840 @ 008a8840 (551 bytes) ---

byte __thiscall FUN_008a8840(int *param_1,undefined4 param_2)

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
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006e3e40(param_1 + 0x2a,0x7d1,"..\\StarComboWnd.cpp");
    bVar3 = FUN_006e3e40(param_1 + 0x29,0x7d2,"..\\StarComboWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xfa2,0x315,"..\\StarComboWnd.cpp");
    bVar5 = FUN_006d6e20(param_1 + 0x33,4000,"..\\StarComboWnd.cpp");
    bVar6 = FUN_006d6e20(param_1 + 0x36,0xfa1,"..\\StarComboWnd.cpp");
    bVar7 = FUN_0070b390(param_1 + 0x35,0xbbc,"..\\StarComboWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xfa3,0x442f,"..\\StarComboWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0x1389,0x4430,"..\\StarComboWnd.cpp");
    bVar10 = FUN_0070b390(param_1 + 0x3c,0xbbd,"..\\StarComboWnd.cpp");
    bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
    if (bVar10 != 0) {
      local_8 = 0;
      param_2 = 0;
      local_c = 0;
      cVar1 = FUN_0070b400(&local_c,0x1771,"..\\StarComboWnd.cpp");
      if (((cVar1 == '\0') ||
          (cVar1 = FUN_006e3de0(&local_8,6000,"..\\StarComboWnd.cpp"), cVar1 == '\0')) ||
         (cVar1 = FUN_006e3de0(&param_2,0x1772,"..\\StarComboWnd.cpp"), iVar12 = local_c,
         uVar13 = local_8, uVar14 = param_2, cVar1 == '\0')) {
        iVar12 = 0;
        uVar13 = 0;
        uVar14 = 0;
      }
      FUN_009c4d30(iVar12,uVar13,uVar14);
      FUN_009c5320();
    }
    bVar2 = FUN_006e3de0(param_1 + 0x32,5000,"..\\StarComboWnd.cpp");
    bVar10 = bVar10 & bVar2;
    if (bVar10 != 0) {
      FUN_009c0f00(3);
      piVar11 = (int *)(**(code **)(*param_1 + 0x20))();
      local_10 = ((*piVar11 - piVar11[2]) * 4) / 5 + DAT_00d71354 / 2;
      local_c = ((piVar11[1] - piVar11[3]) * 4) / 5 + DAT_00d71358 / 2;
      (**(code **)(*param_1 + 0x1c))(&local_10,0);
    }
    return bVar10;
  }
  return 0;
}



// --- FUN_008a8a70 @ 008a8a70 (83 bytes) ---

undefined4 __thiscall FUN_008a8a70(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0xc4) == '\0') {
    if (param_2 == 0) {
      FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\StarComboWnd.cpp",0x159);
    }
    else if ((*(int *)(*(int *)(param_2 + 8) + 4) - 0x7d1U < 2) && (*(int *)(param_2 + 0x1c) != 0))
    {
      return 1;
    }
  }
  return 0;
}



// --- FUN_008a8ad0 @ 008a8ad0 (78 bytes) ---

undefined4 __thiscall FUN_008a8ad0(int param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_1 + 0xf0) != 0) {
    param_3 = param_3 - *(int *)(*(int *)(param_1 + 0xf0) + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_009c5320();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_008a8b20 @ 008a8b20 (105 bytes) ---

undefined4 __thiscall FUN_008a8b20(int param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 - 0x7d1U < 2) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\StarComboWnd.cpp");
    if (cVar2 != '\0') {
      *param_3 = (*(int *)(param_2 + 0x1c) != 0) + 1;
      return 1;
    }
  }
  else if ((param_2 == 0xbbd) && (*(int *)(param_1 + 0xf0) != 0)) {
    *param_3 = 0xc;
    return 0xb01;
  }
  return 0;
}



// --- FUN_008a8b90 @ 008a8b90 (118 bytes) ---

void __thiscall FUN_008a8b90(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(5000);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 200) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\StarComboWnd.cpp",5000);
    }
    if (*(int *)(param_1 + 200) != 0) {
      FUN_009c0f00((-(uint)(param_2 != '\0') & 0xfffffffd) + 3);
    }
  }
  return;
}



// --- FUN_008a8c10 @ 008a8c10 (133 bytes) ---

void __fastcall FUN_008a8c10(int param_1)

{
  if ((((*(short *)(param_1 + 0xac) != -1) && (*(short *)(param_1 + 0xae) != -1)) &&
      (*(short *)(param_1 + 0xb0) != -1)) &&
     (((*(int *)(param_1 + 0xb4) != 0 && (*(short *)(param_1 + 0xb8) != -1)) &&
      (*(short *)(param_1 + 0xba) != -1)))) {
    FUN_006343a0(*(undefined2 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xc0),
                 *(short *)(param_1 + 0xac),*(short *)(param_1 + 0xae),0,0,
                 *(short *)(param_1 + 0xb8),*(short *)(param_1 + 0xba),*(short *)(param_1 + 0xb0));
    *(undefined1 *)(param_1 + 0xc4) = 1;
    FUN_008a8b90(0);
  }
  return;
}



// --- FUN_008a8ca0 @ 008a8ca0 (491 bytes) ---

void __thiscall FUN_008a8ca0(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_8;
  
  uVar5 = param_4 / 10000;
  uVar4 = (param_4 % 10000) / 100;
  local_8 = 0xffffff;
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 < param_4)))) {
    local_8 = 0xff;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbb9);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\StarComboWnd.cpp",0xbb9);
    }
    else if (uVar5 != 0) {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar5,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbba);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\StarComboWnd.cpp",0xbba);
    }
    else if ((uVar5 != 0) || (uVar4 != 0)) {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbbb);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\StarComboWnd.cpp",0xbbb);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,param_4 % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260(local_8);
    }
  }
  return;
}



// --- FUN_008a8e90 @ 008a8e90 (439 bytes) ---

undefined4 __thiscall FUN_008a8e90(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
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
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\StarComboWnd.cpp",0xa3);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1773) {
    if (uVar1 == 0x1772) {
      if (*(int *)(param_1 + 0xf0) == 0) {
        return 1;
      }
      FUN_009c7b70(1);
      FUN_009c5320();
      return 1;
    }
    if (uVar1 == 5000) {
      FUN_008a8c10(1);
      return 1;
    }
    if (uVar1 != 0x1389) {
      if (uVar1 != 6000) {
        return 1;
      }
      goto switchD_008a8f56_default;
    }
LAB_008a9019:
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_c);
    return 1;
  }
  if (uVar1 == 9000) goto LAB_008a9019;
  if (uVar1 != 0x2329) {
    return 1;
  }
  switch(*(short *)(param_1 + 0xdc) + -0x4c) {
  case 0:
    local_18 = 0xd8;
    local_14 = 0x105;
    local_10 = 0x3efb;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    break;
  case 1:
    local_24 = 0xd8;
    local_20 = 0x105;
    local_1c = 0x40ab;
    puVar2 = &local_24;
    goto LAB_008a8fe3;
  case 2:
    local_30 = 0xd8;
    local_2c = 0x105;
    local_28 = 0x41cf;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
    break;
  case 3:
    local_3c = 0xd8;
    local_38 = 0x105;
    local_34 = 0x41d8;
    puVar2 = &local_3c;
LAB_008a8fe3:
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,puVar2);
  }
switchD_008a8f56_default:
  if (*(int *)(param_1 + 0xf0) == 0) {
    return 1;
  }
  FUN_009c77b0(1);
  FUN_009c5320();
  return 1;
}



// --- FUN_008a9060 @ 008a9060 (171 bytes) ---

undefined4 __thiscall FUN_008a9060(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*(short *)(param_1 + 0xdc) + -0x4c) {
  default:
    return 0;
  case 1:
    break;
  }
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  cVar1 = FUN_00692230(0,param_3,&local_8,&local_c);
  if (((cVar1 != '\0') && ((short)local_8 != -1)) && ((short)local_c != -1)) {
    uVar2 = local_8;
    uVar3 = local_c;
    FUN_005ef690(local_8,local_c);
    FUN_00603a70();
    cVar1 = FUN_00623e90(uVar2,uVar3);
    if (cVar1 == '\0') {
      return 0;
    }
    local_18 = 2;
    local_14 = 0x40ae;
    local_10 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  }
  return 1;
}



// --- FUN_008a9120 @ 008a9120 (481 bytes) ---

undefined4 __fastcall FUN_008a9120(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  iVar4 = FUN_00604210();
  iVar5 = FUN_00697b80(0,*(undefined2 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xba));
  if ((iVar5 == 0) ||
     (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0xb4)), iVar6 == 0)) {
    return 0xffffffff;
  }
  iVar7 = FUN_00b241f0();
  iVar6 = **(int **)(iVar7 + 4);
  do {
    iVar8 = *(int *)(iVar7 + 4);
    if (iVar7 == 0) {
      FUN_004dd294();
    }
    if (iVar6 == iVar8) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      return 0xffffffff;
    }
    if (iVar7 == 0) {
      FUN_004dd294();
    }
    if (iVar6 == *(int *)(iVar7 + 4)) {
      FUN_004dd294();
    }
    puVar1 = *(undefined4 **)(iVar6 + 0x10);
    switch(*(undefined2 *)(param_1 + 0xdc)) {
    case 0x4c:
      bVar10 = puVar1[2] == 6;
      break;
    case 0x4d:
      bVar10 = puVar1[2] == 7;
      break;
    case 0x4e:
      bVar10 = puVar1[2] == 8;
      break;
    case 0x4f:
      bVar10 = puVar1[2] == 9;
      break;
    default:
      goto switchD_008a91d0_default;
    }
    if (bVar10) {
switchD_008a91d0_default:
      uVar9 = 0;
      iVar8 = 0;
      while( true ) {
        if (iVar6 == *(int *)(iVar7 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar6 + 0x10) + 0x44);
        if ((iVar2 == 0) ||
           ((uint)((*(int *)(*(int *)(iVar6 + 0x10) + 0x48) - iVar2) / 0x24) <= uVar9)) break;
        if ((puVar1[0x11] == 0) || ((uint)((int)(puVar1[0x12] - puVar1[0x11]) / 0x24) <= uVar9)) {
          FUN_004dd294();
        }
        iVar2 = puVar1[0x11];
        if (*(int *)(iVar5 + 0x5c) == *(int *)(iVar8 + iVar2)) {
          if ((iVar2 == 0) || ((uint)((puVar1[0x12] - iVar2) / 0x24) <= uVar9)) {
            FUN_004dd294();
          }
          if (*(int *)(iVar8 + puVar1[0x11]) != 0) {
            uVar3 = puVar1[7];
            *(undefined4 *)(param_1 + 0xbc) = uVar3;
            *(undefined4 *)(param_1 + 0xc0) = *puVar1;
            FUN_008a8ca0(*(undefined4 *)(iVar4 + 0xf8),*(undefined4 *)(iVar4 + 0xfc),uVar3);
            return uVar3;
          }
        }
        uVar9 = uVar9 + 1;
        iVar8 = iVar8 + 0x24;
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_008a9320 @ 008a9320 (480 bytes) ---

undefined4 __thiscall
FUN_008a9320(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = param_3;
  if (1 < param_3 - 0x7d1U) {
    if (((param_3 == 0xbbd) && (iVar2 = *(int *)(param_1 + 0xf0), iVar2 != 0)) &&
       (uVar4 = *(uint *)(iVar2 + 0x58),
       uVar4 < (uint)(*(int *)(iVar2 + 0x58) + *(int *)(iVar2 + 0x50)))) {
      do {
        FUN_009c5230(&local_14,uVar4 - *(int *)(*(int *)(param_1 + 0xf0) + 0x58));
        if (((((*(int *)(param_1 + 0xe4) != 0) &&
              (uVar4 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2))) &&
             ((local_14 <= DAT_00d77b5c && ((DAT_00d77b5c <= local_c && (local_10 <= DAT_00d77b60)))
              ))) && (DAT_00d77b60 <= local_8)) && (param_5 != 0)) {
          puVar3 = (undefined4 *)FUN_009d5630(uVar4);
          *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)*puVar3;
          *param_2 = 1;
          return 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(*(int *)(param_1 + 0xf0) + 0x58) +
                             *(int *)(*(int *)(param_1 + 0xf0) + 0x50)));
    }
    return 0;
  }
  param_3 = 0;
  cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\StarComboWnd.cpp");
  if (cVar1 == '\0') {
    return 0;
  }
  *param_2 = 1;
  if (*(int *)(param_3 + 0x1c) != 0) {
    FUN_00604210();
    if (iVar2 == 0x7d1) {
      iVar2 = FUN_00697b80((int)*(short *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xac),
                           *(undefined2 *)(param_1 + 0xae));
    }
    else {
      if (iVar2 != 0x7d2) {
        return 0;
      }
      iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xba));
    }
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x5c) == 0) {
      return 0;
    }
    if (param_5 != 0) {
      *(int *)(param_5 + 0x48) = iVar2;
    }
    return 1;
  }
  if (iVar2 == 0x7d1) {
    switch(*(short *)(param_1 + 0xdc) + -0x4c) {
    case 0:
      uVar5 = 0x3ef4;
      break;
    case 1:
      uVar5 = 0x40aa;
      break;
    case 2:
      uVar5 = 0x41ce;
      break;
    case 3:
      uVar5 = 0x41d6;
      break;
    default:
      goto switchD_008a9394_default;
    }
  }
  else {
    if (iVar2 != 0x7d2) {
      return 0;
    }
    uVar5 = 0x30b;
  }
  uVar5 = FUN_005f96d0(uVar5);
  FUN_005000d0(uVar5);
switchD_008a9394_default:
  return 1;
}



// --- FUN_008a9510 @ 008a9510 (1075 bytes) ---

void __thiscall FUN_008a9510(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_80 [4];
  undefined4 local_7c;
  uint local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11be0;
  local_10 = ExceptionList;
  switch(param_2) {
  case 0x4c:
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ef8);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ef9);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x48))(iVar2,DAT_00d44290,1);
    piVar1 = *(int **)(*(int *)(param_1 + 200) + 0x40);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3efa);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(*piVar1 + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3eef);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    FUN_009c98d0(local_2c);
    local_7c = local_28;
    local_68 = local_14;
    break;
  case 0x4d:
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x40a6);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x40a7);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x48))(iVar2,DAT_00d44290,1);
    piVar1 = *(int **)(*(int *)(param_1 + 200) + 0x40);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3efa);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(*piVar1 + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3eef);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 1;
    FUN_009c98d0(local_48);
    local_7c = local_44;
    local_68 = local_30;
    break;
  case 0x4e:
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x41cc);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x41cd);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x48))(iVar2,DAT_00d44290,1);
    piVar1 = *(int **)(*(int *)(param_1 + 200) + 0x40);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3efa);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(*piVar1 + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3eef);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 2;
    FUN_009c98d0(local_64);
    local_7c = local_60;
    local_68 = local_4c;
    break;
  case 0x4f:
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x41d5);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e19);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x48))(iVar2,DAT_00d44290,1);
    piVar1 = *(int **)(*(int *)(param_1 + 200) + 0x40);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3efa);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(*piVar1 + 0x48))(iVar2,DAT_00d44290,1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3eef);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 3;
    FUN_009c98d0(local_80);
    break;
  default:
    goto switchD_008a9540_default;
  }
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
switchD_008a9540_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_008a9960 @ 008a9960 (439 bytes) ---

undefined4 FUN_008a9960(uint param_1,uint param_2,short param_3)

{
  int iVar1;
  undefined1 local_38 [4];
  undefined4 *****local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11bf2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_3 == 0) {
    iVar1 = FUN_00694510(param_1,param_2);
  }
  else {
    if (param_3 != 8) {
      ExceptionList = local_10;
      return 1;
    }
    iVar1 = FUN_00694560(param_1,param_2);
  }
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x91) & 0x60) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    iVar1 = FUN_006c3f30();
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
    local_14 = local_34[0];
    if (local_20 < 0x10) {
      local_14 = local_34;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_18 = param_1 & 0xffff;
    local_14 = (undefined4 *****)(param_2 & 0xffff);
    local_1c = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    local_14 = (undefined4 *****)(int)param_3;
    local_18 = 0xf5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    local_18 = 0x10b;
    local_14 = (undefined4 *****)0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008a9b20 @ 008a9b20 (936 bytes) ---

void __fastcall FUN_008a9b20(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11c04;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = param_1;
  FUN_009c5940();
  uVar10 = *(uint *)(param_1 + 0xe8);
  if (uVar10 < *(uint *)(param_1 + 0xe4)) {
    FUN_004dd294();
  }
  local_20 = *(uint *)(param_1 + 0xe4);
  if (*(uint *)(param_1 + 0xe8) < local_20) {
    FUN_004dd294();
  }
  FUN_00754a00(local_30,param_1 + 0xe0,local_20,param_1 + 0xe0,uVar10);
  iVar2 = FUN_00604210();
  if (((*(int *)(iVar2 + 0x208) != 0) &&
      (iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xba)),
      iVar2 != 0)) &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c)), iVar2 != 0)) {
    local_28 = iVar2;
    if (*(short *)(param_1 + 0xb0) == 0) {
      iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
      local_18 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    }
    else {
      if (*(short *)(param_1 + 0xb0) != 8) {
        ExceptionList = local_10;
        return;
      }
      iVar3 = FUN_00694560(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
      local_18 = FUN_006a1fd0();
    }
    uVar10 = 0;
    if ((local_18 != 0) &&
       (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar2 + 0x184)), iVar2 != 0)) {
      local_20 = 0;
      local_1c = 0;
      iVar3 = FUN_009d2a70();
      if (iVar3 != 0) {
        uVar9 = 0;
        do {
          if ((*(int *)(iVar2 + 0x70) == 0) ||
             ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar10)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(iVar2 + 0x70);
          if (*(int *)(iVar3 + uVar10 * 4) == 0) break;
          if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x74) - iVar3 >> 2) <= uVar10)) {
            FUN_004dd294();
          }
          if (**(int **)(*(int *)(iVar2 + 0x70) + uVar10 * 4) == *(int *)(local_28 + 0xa4)) {
            FUN_0060f2f0(uVar10);
            local_20 = FUN_004dcc30();
            local_20 = local_20 & 0xffff;
            FUN_0060f2f0(uVar10);
            local_1c = FUN_004dcc30();
            local_1c = local_1c & 0xffff;
            piVar4 = (int *)FUN_0060f2f0(uVar10);
            local_2c = (uint)ROUND(*(float *)(*piVar4 + 0xc));
            uVar9 = local_2c & 0xffff;
          }
          uVar10 = uVar10 + 1;
          uVar5 = FUN_009d2a70();
        } while (uVar10 < uVar5);
        iVar2 = local_18;
        if (((short)local_20 != 0) && ((short)local_1c != 0)) {
          if ((short)uVar9 == 0) {
            uVar9 = 3;
          }
          uVar6 = FUN_008a8760(*(undefined4 *)(local_18 + 0xa4));
          iVar3 = local_24;
          local_2c = CONCAT31(local_2c._1_3_,*(undefined1 *)(iVar2 + 0xbc));
          (**(code **)(*DAT_00d7c4e4 + 0x28))
                    ((int)*(short *)(local_24 + 0xdc),local_20,local_1c,uVar9,local_2c,uVar6,
                     local_24 + 0xe0);
          if (*(int *)(iVar3 + 0xf0) != 0) {
            if (*(int *)(iVar3 + 0xe4) == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(iVar3 + 0xe8) - *(int *)(iVar3 + 0xe4) >> 2;
            }
            FUN_009c4d60(iVar2);
            for (uVar10 = 0;
                (iVar2 = *(int *)(iVar3 + 0xe4), iVar2 != 0 &&
                (uVar10 < (uint)(*(int *)(iVar3 + 0xe8) - iVar2 >> 2))); uVar10 = uVar10 + 1) {
              if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0xe8) - iVar2 >> 2) <= uVar10)) {
                FUN_004dd294();
              }
              iVar2 = *(int *)(*(int *)(iVar3 + 0xe4) + uVar10 * 4);
              if (*(uint *)(iVar2 + 0x38) < 0x10) {
                pcVar8 = (char *)(iVar2 + 0x24);
              }
              else {
                pcVar8 = *(char **)(iVar2 + 0x24);
              }
              local_34 = 0xf;
              local_38 = 0;
              local_48 = local_48 & 0xffffff00;
              pcVar7 = pcVar8;
              do {
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              FUN_004096a0(pcVar8,(int)pcVar7 - (int)(pcVar8 + 1));
              local_8 = 0;
              FUN_009c9580(local_4c,0xff00,0,0);
              local_8 = 0xffffffff;
              if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_48);
              }
              local_34 = 0xf;
              local_38 = 0;
              local_48 = local_48 & 0xffffff00;
            }
            FUN_009c5320();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a9ed0 @ 008a9ed0 (808 bytes) ---

void __fastcall FUN_008a9ed0(int param_1)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11c16;
  local_10 = ExceptionList;
  if (((*(short *)(param_1 + 0xac) == -1) || (*(short *)(param_1 + 0xae) == -1)) ||
     (*(short *)(param_1 + 0xb0) == -1)) {
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar7 = FUN_009c0700(5000);
    iVar2 = ___RTDynamicCast(uVar7,uVar6,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 200) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\StarComboWnd.cpp",5000);
    }
    if (*(int *)(param_1 + 200) == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_009c0f00(3);
    ExceptionList = local_10;
    return;
  }
  sVar4 = 0;
  if (((*(int *)(param_1 + 0xb4) == 0) || (*(short *)(param_1 + 0xb8) == -1)) ||
     (*(short *)(param_1 + 0xba) == -1)) {
    ExceptionList = &local_10;
    FUN_008a8b90(0);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  local_18 = FUN_00604210();
  local_14 = *(undefined4 *)(local_18 + 0x208);
  if (*(short *)(param_1 + 0xb0) == 0) {
    iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
  }
  else {
    if (*(short *)(param_1 + 0xb0) != 8) goto LAB_008aa02c;
    iVar2 = FUN_00694560(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
  }
  if ((iVar2 == 0) ||
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c)), iVar2 == 0)) {
LAB_008aa02c:
    FUN_008a8b90(0);
    ExceptionList = local_10;
    return;
  }
  switch(*(undefined2 *)(param_1 + 0xdc)) {
  case 0x4c:
    if (*(int *)(iVar2 + 0xa4) != 0x18) {
      FUN_008a8b90(0);
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x4d:
    if (*(int *)(iVar2 + 0xb0) != 0x8000) {
      FUN_008a8b90(0);
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x4e:
    if ((*(int *)(iVar2 + 0xa4) != 0x3e) || (*(int *)(iVar2 + 0xb0) != 0x10000)) goto LAB_008aa02c;
    break;
  case 0x4f:
    if (*(int *)(iVar2 + 0xb0) != 0x20000) goto LAB_008aa02c;
  }
  if (((((*(byte *)(iVar2 + 0xac) & 4) != 0) && (*(int *)(iVar2 + 0xb0) != 0x20000)) ||
      (iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xba)),
      iVar2 == 0)) ||
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c)), iVar2 == 0))
  goto LAB_008aa02c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  if ((*(int *)(iVar2 + 0xa4) == 0x233f) &&
     (cVar1 = FUN_0069a5e0(*(undefined4 *)(iVar2 + 0x184),0x233f,local_28), cVar1 != '\0')) {
    psVar3 = (short *)FUN_00629ac0(3);
    sVar4 = *psVar3;
  }
  switch(*(undefined2 *)(param_1 + 0xdc)) {
  case 0x4c:
    if (*(int *)(iVar2 + 0xa4) == 0x233f) {
      bVar5 = sVar4 == 0;
      goto LAB_008aa116;
    }
    goto LAB_008aa118;
  case 0x4d:
    bVar5 = *(int *)(iVar2 + 0xa4) == 0x2341;
    goto LAB_008aa116;
  case 0x4e:
    bVar5 = *(int *)(iVar2 + 0xa4) == 0x2342;
LAB_008aa116:
    if (bVar5) break;
    goto LAB_008aa118;
  case 0x4f:
    if ((*(int *)(iVar2 + 0xa4) != 0x233f) || (sVar4 != 1)) goto LAB_008aa118;
  }
  iVar2 = (int)*(uint *)(param_1 + 0xbc) >> 0x1f;
  if ((iVar2 < *(int *)(local_18 + 0xfc)) ||
     ((iVar2 <= *(int *)(local_18 + 0xfc) &&
      (*(uint *)(param_1 + 0xbc) <= *(uint *)(local_18 + 0xf8))))) {
    uVar7 = 1;
  }
  else {
LAB_008aa118:
    uVar7 = 0;
  }
  FUN_008a8b90(uVar7);
  FUN_006b4ab0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008aa220 @ 008aa220 (204 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_008aa220(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11c36;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CStarComboWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xae) = 0xffff;
  *(undefined2 *)(param_1 + 0x2c) = 0xffff;
  param_1[0x2d] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xba) = 0xffff;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8 = 1;
  FUN_009c0290(0x105);
  FUN_009bf5a0();
  _DAT_00d77554 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008aa2f0 @ 008aa2f0 (410 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008aa2f0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != (int *)0x0) || (_DAT_0000001c != 0)) {
    if (*(int *)(param_2[2] + 4) == 0x7d1) {
      iVar2 = *(int *)(param_1 + 0xa8);
      if (iVar2 == 0) {
        return;
      }
      FUN_009c2230(0);
      if (*(short *)(param_1 + 0xb0) == 0) {
        if (DAT_00d76c38 != 0) {
          FUN_006deaf0(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae),0);
        }
      }
      else if ((*(short *)(param_1 + 0xb0) == 8) && (DAT_00d76e24 != 0)) {
        FUN_00730b00(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae),0);
      }
      *(undefined2 *)(param_1 + 0xb0) = 0xffff;
      *(undefined2 *)(param_1 + 0xac) = 0xffff;
      *(undefined2 *)(param_1 + 0xae) = 0xffff;
    }
    else {
      if (*(int *)(param_2[2] + 4) != 0x7d2) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0xa4);
      if (iVar2 == 0) {
        return;
      }
      FUN_009c2230(0);
      FUN_008a8640(0);
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined2 *)(param_1 + 0xb8) = 0xffff;
      *(undefined2 *)(param_1 + 0xba) = 0xffff;
      param_2 = (int *)0x0;
      cVar1 = FUN_006d6e20(&param_2,0xbb9,"..\\StarComboWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x4c))();
      }
      cVar1 = FUN_006d6e20(&param_2,0xbba,"..\\StarComboWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x4c))();
      }
      cVar1 = FUN_006d6e20(&param_2,0xbbb,"..\\StarComboWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x4c))();
      }
    }
    FUN_006d1940(iVar2);
    FUN_009c39f0(0xffffffff,0xffffff,0);
    FUN_008a9b20();
    FUN_008a9ed0();
  }
  return;
}



// --- FUN_008aa490 @ 008aa490 (362 bytes) ---

void __thiscall FUN_008aa490(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) != 0) {
    if ((short)param_2 == 0) {
      param_2 = FUN_00694510(param_4,param_3);
    }
    if ((((param_2 != 0) &&
         (cVar1 = FUN_006916a0(0,*(undefined4 *)(param_2 + 0x5c),param_1 + 0xb8,param_1 + 0xba),
         cVar1 != '\0')) &&
        (puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c))
        , puVar5 != (undefined4 *)0x0)) && (iVar4 = *(int *)(param_1 + 0xa4), iVar4 != 0)) {
      *(undefined4 *)(param_1 + 0xb4) = *puVar5;
      sVar2 = FUN_006912d0(0,*puVar5,0,1);
      sVar3 = FUN_006912d0(8,*puVar5,0,1);
      iVar7 = (int)sVar2 + (int)sVar3;
      iVar6 = FUN_008a9120();
      if (iVar6 < 0) {
        local_8 = FUN_005f96d0(0x312);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        return;
      }
      FUN_008a8640(1);
      if (iVar4 != 0) {
        FUN_006d40c0(iVar4,*puVar5);
        if (0 < iVar7) {
          if (0x7fff < iVar7) {
            iVar7 = 0x7fff;
          }
          FUN_009c39f0(iVar7,0xffffff,1);
        }
        FUN_008a9ed0();
      }
    }
  }
  return;
}



// --- FUN_008aa600 @ 008aa600 (181 bytes) ---

void __fastcall FUN_008aa600(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     (cVar1 = FUN_006916a0(0,*(int *)(param_1 + 0xb4),param_1 + 0xb8,param_1 + 0xba), cVar1 == '\0')
     ) {
    FUN_008aa2f0(*(undefined4 *)(param_1 + 0xa4));
    return;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  sVar2 = FUN_006912d0(0,*(undefined4 *)(param_1 + 0xb4),0,1);
  sVar3 = FUN_006912d0(8,*(undefined4 *)(param_1 + 0xb4),0,1);
  if ((int)sVar2 + (int)sVar3 < 0x8000) {
    FUN_009c39f0((int)sVar2 + (int)sVar3,0xffffff,1);
    return;
  }
  FUN_009c39f0(0x7fff,0xffffff,1);
  return;
}



// --- FUN_008aa6c0 @ 008aa6c0 (451 bytes) ---

void __thiscall FUN_008aa6c0(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00604210();
  iVar2 = *(short *)(param_1 + 0xdc) + -0x4c;
  if (param_2 != 1) {
    switch(iVar2) {
    case 0:
      local_20 = FUN_005f96d0(0x3ef7);
      local_24 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      break;
    case 1:
      local_18 = FUN_005f96d0(0x40ad);
      local_1c = 3;
      puVar3 = &local_1c;
      goto LAB_008aa829;
    case 2:
      local_10 = FUN_005f96d0(0x41d1);
      local_14 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
      break;
    case 3:
      local_8 = FUN_005f96d0(0x41d9);
      local_c = 3;
      puVar3 = &local_c;
      goto LAB_008aa829;
    }
    goto switchD_008aa6f1_default;
  }
  switch(iVar2) {
  case 0:
    local_8 = FUN_005f96d0(0x3ef6);
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    break;
  case 1:
    local_10 = FUN_005f96d0(0x40ac);
    local_14 = 3;
    puVar3 = &local_14;
    goto LAB_008aa829;
  case 2:
    local_18 = FUN_005f96d0(0x41d0);
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    break;
  case 3:
    local_20 = FUN_005f96d0(0x41da);
    local_24 = 3;
    puVar3 = &local_24;
LAB_008aa829:
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar3);
  }
switchD_008aa6f1_default:
  *(undefined1 *)(param_1 + 0xc4) = 0;
  if ((*(int *)(param_1 + 0xa4) != 0) && (sVar1 = FUN_009c1940(), sVar1 == 0)) {
    FUN_009c1940();
    FUN_008aa2f0(*(undefined4 *)(param_1 + 0xa4));
  }
  FUN_008aa600();
  FUN_008a9ed0();
  return;
}



// --- FUN_008aa8b0 @ 008aa8b0 (200 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008aa8b0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11c56;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CStarComboWnd::vftable;
  _DAT_00d77554 = 0;
  local_8 = 1;
  FUN_008aa2f0(param_1[0x2a]);
  FUN_008aa2f0(param_1[0x29]);
  switch(*(undefined2 *)(param_1 + 0x37)) {
  case 0x4c:
    uVar1 = 0x4c;
    break;
  case 0x4d:
    uVar1 = 0x4d;
    break;
  case 0x4e:
    uVar1 = 0x4e;
    break;
  case 0x4f:
    uVar1 = 0x4f;
    break;
  default:
    goto switchD_008aa90e_default;
  }
  FUN_00634420(uVar1);
switchD_008aa90e_default:
  *(undefined2 *)(param_1 + 0x37) = 0;
  if (param_1[0x39] == 0) {
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    local_8 = 0xffffffff;
    *param_1 = CCursorFrameWnd::vftable;
    FUN_009c01e0();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x39]);
}



// --- FUN_008aa990 @ 008aa990 (125 bytes) ---

undefined4 __thiscall FUN_008aa990(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\StarComboWnd.cpp",0xe1);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (((2000 < uVar1) && (uVar1 < 0x7d3)) && (*(char *)(param_1 + 0xc4) == '\0')) {
    param_2 = 0;
    cVar3 = FUN_006e3e40(&param_2,uVar1,"..\\StarComboWnd.cpp");
    if ((cVar3 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      FUN_008aa2f0(param_2);
    }
  }
  return 1;
}



// --- FUN_008aaa10 @ 008aaa10 (382 bytes) ---

undefined4 __thiscall FUN_008aaa10(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *param_2;
  if (iVar3 < 0x1a7) {
    if (iVar3 == 0x1a6) {
      iVar3 = param_2[1];
      sVar1 = *(short *)(iVar3 + 0x16);
      if ((((sVar1 == 0x4c) || (sVar1 == 0x4d)) || (sVar1 == 0x4e)) || (sVar1 == 0x4f)) {
        *(undefined2 *)(param_1 + 0x37) = *(undefined2 *)(iVar3 + 0x16);
        FUN_00634480(*(undefined2 *)(iVar3 + 0x16));
        FUN_008a9510(*(undefined2 *)(iVar3 + 0x16));
        FUN_008aa490(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
                     *(undefined2 *)(iVar3 + 0x14));
        FUN_008a9b20();
        return 1;
      }
    }
    else {
      if (iVar3 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
      if (iVar3 == 0xd5) {
        FUN_008aa600();
        FUN_008aa6c0((short)param_2[1]);
        return 1;
      }
      if (iVar3 == 0xd6) {
        *(undefined1 *)(param_1 + 0x31) = 0;
        FUN_008aa600();
        FUN_008a9ed0();
        return 1;
      }
    }
  }
  else if (iVar3 == 0x3e9) {
    FUN_008aa2f0(param_1[0x2a]);
    FUN_008aa2f0(param_1[0x29]);
  }
  else {
    if (iVar3 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar3 == 0x3ec) {
      FUN_008aa600();
      iVar3 = param_1[0x2f];
      iVar2 = FUN_00604210(iVar3);
      FUN_008a8ca0(*(undefined4 *)(iVar2 + 0xf8),*(undefined4 *)(iVar2 + 0xfc),iVar3);
      FUN_008a9ed0();
      return 1;
    }
  }
  return 1;
}



// --- FUN_008aab90 @ 008aab90 (90 bytes) ---

uint __thiscall FUN_008aab90(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_008aa2f0(in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_008aabf0 @ 008aabf0 (1747 bytes) ---

undefined4 __fastcall FUN_008aabf0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 local_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11c68;
  local_10 = ExceptionList;
  if ((*(char *)(param_1 + 0xc4) != '\0') || (DAT_00d779dc == DAT_00d779d4)) {
    return 0;
  }
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar5 = *(int *)(DAT_00d76c00 + 8);
  if (iVar5 == 0) {
    FUN_004fe8f0(0,"ERROR : CAwakeWnd::DropItem() null drag source!","UI.log","..\\StarComboWnd.cpp"
                 ,0x180);
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = FUN_00604210();
  local_14 = *(int *)(iVar4 + 0x208);
  if (local_14 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
  iVar5 = ___RTDynamicCast(iVar5,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar5 = *(int *)(iVar5 + 0x24);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = *(int *)(iVar5 + 0x10);
  if (iVar4 == 4) {
    ___RTDynamicCast(iVar5,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0,
                     uVar10);
    uVar6 = FUN_006d7760(uVar10);
    uVar6 = uVar6 & 0xffff;
    if (uVar6 == 0xffffffff) {
      ExceptionList = local_10;
      return 0;
    }
    iVar5 = FUN_006945b0(uVar6);
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    cVar1 = FUN_008a9060(local_14,uVar6);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 0;
    }
    local_28 = 0;
  }
  else {
    if (iVar4 == 5) {
      ___RTDynamicCast(iVar5,0,&CFrameWnd::RTTI_Type_Descriptor,&CEquipmentUI::RTTI_Type_Descriptor,
                       0,uVar10);
      uVar2 = FUN_00718140(uVar10);
      iVar5 = FUN_00694850(1,uVar2);
      if (iVar5 != 0) {
        local_20 = FUN_005f96d0(0x41d2);
        local_24 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
      }
      ExceptionList = local_10;
      return 0;
    }
    if (iVar4 != 0xc5) {
      ExceptionList = local_10;
      return 0;
    }
    ___RTDynamicCast(iVar5,0,&CFrameWnd::RTTI_Type_Descriptor,
                     &CElfInventoryWnd::RTTI_Type_Descriptor,0,uVar10);
    uVar6 = FUN_0072d310(uVar10);
    uVar6 = uVar6 & 0xffff;
    if (uVar6 == 0xffffffff) {
      ExceptionList = local_10;
      return 0;
    }
    iVar5 = FUN_00694610(uVar6);
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    cVar1 = FUN_008a9060(local_14,uVar6);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 0;
    }
    local_28 = 8;
  }
  puVar7 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
  if (puVar7 == (uint *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = 0xffffffff;
  local_1c = 0xffffffff;
  cVar1 = FUN_00692230(local_28,uVar6,&local_18,&local_1c);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  sVar3 = 0;
  local_20 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_8 = 0;
  if ((puVar7[0x29] == 0x233f) &&
     (cVar1 = FUN_0069a5e0(puVar7[0x61],0x233f,local_68), cVar1 != '\0')) {
    puVar8 = (ushort *)FUN_00629ac0(3);
    local_20 = (uint)*puVar8;
  }
  switch(*(undefined2 *)(param_1 + 0xdc)) {
  case 0x4c:
    cVar1 = FUN_008a9960(local_18,local_1c,0);
    if (cVar1 != '\0') goto LAB_008ab1db;
    if (puVar7[0x29] == 0x18) {
      sVar3 = 0x7d1;
      if (*puVar7 < 0x9c41) {
        if ((puVar7[0x2b] & 4) != 0) {
          local_34 = FUN_005f96d0(0x3ef0);
          local_38 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          goto LAB_008ab2a8;
        }
        break;
      }
      local_2c = FUN_005f96d0(0x3ef5);
      local_30 = 3;
      puVar9 = &local_30;
    }
    else {
      if ((puVar7[0x29] == 0x233f) && ((short)local_20 == 0)) {
LAB_008ab0f2:
        sVar3 = 0x7d2;
        break;
      }
      local_3c = FUN_005f96d0(0x3ef5);
      local_40 = 3;
      puVar9 = &local_40;
    }
LAB_008aaf11:
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar9);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    goto LAB_008ab2a8;
  case 0x4d:
    cVar1 = FUN_008a9960(local_18,local_1c,0);
    if (cVar1 != '\0') goto LAB_008ab1db;
    if ((puVar7[0x2c] != 0x8000) || ((puVar7[0x2b] & 2) == 0)) {
      if (puVar7[0x29] == 0x2341) goto LAB_008ab0f2;
      local_44 = FUN_005f96d0(0x3ef5);
      local_48 = 3;
      puVar9 = &local_48;
      goto LAB_008aaf11;
    }
    sVar3 = 0x7d1;
    break;
  case 0x4e:
    cVar1 = FUN_008a9960(local_18,local_1c,0);
    if (cVar1 != '\0') goto LAB_008ab1db;
    if ((puVar7[0x2c] != 0x10000) || ((puVar7[0x29] & 0x3e) == 0)) {
      if (puVar7[0x29] == 0x2342) goto LAB_008ab0f2;
      local_4c = FUN_005f96d0(0x3ef5);
      local_50 = 3;
      puVar9 = &local_50;
      goto LAB_008aaf11;
    }
    sVar3 = 0x7d1;
    break;
  case 0x4f:
    cVar1 = FUN_008a9960(local_18,local_1c,0);
    if (cVar1 != '\0') goto LAB_008ab1db;
    if (puVar7[0x2c] != 0x20000) {
      if ((puVar7[0x29] == 0x233f) && ((short)local_20 == 1)) goto LAB_008ab0f2;
      local_54 = FUN_005f96d0(0x3ef5);
      local_58 = 3;
      puVar9 = &local_58;
      goto LAB_008aaf11;
    }
    sVar3 = 0x7d1;
  }
  if (sVar3 == 0x7d1) {
    iVar5 = *(int *)(param_1 + 0xa8);
    if (iVar5 == 0) goto LAB_008ab1db;
    FUN_008aa2f0(iVar5);
    local_20 = 0;
    *(short *)(param_1 + 0xac) = (short)local_18;
    *(short *)(param_1 + 0xae) = (short)local_1c;
    *(short *)(param_1 + 0xb0) = (short)local_28;
    if (local_28 == 0) {
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(local_18,local_1c,1);
      }
    }
    else if ((local_28 == 8) && (DAT_00d76e24 != 0)) {
      FUN_00730b00(local_18,local_1c,1);
    }
  }
  else {
    if ((sVar3 != 0x7d2) || (iVar5 = *(int *)(param_1 + 0xa4), iVar5 == 0)) goto LAB_008ab1db;
    FUN_008aa2f0(iVar5);
    cVar1 = FUN_006916a0(0,*puVar7,&local_18,&local_1c);
    if (cVar1 == '\0') goto LAB_008ab1db;
    uVar6 = *puVar7;
    *(undefined2 *)(param_1 + 0xb8) = (undefined2)local_18;
    *(uint *)(param_1 + 0xb4) = uVar6;
    *(undefined2 *)(param_1 + 0xba) = (undefined2)local_1c;
    local_28 = FUN_006912d0(0,*puVar7,0,1);
    local_28 = local_28 & 0xffff;
    sVar3 = FUN_006912d0(8,*puVar7,0,1);
    local_20 = (uint)(ushort)(sVar3 + (short)local_28);
    iVar4 = FUN_008a9120();
    if (iVar4 < 0) {
      local_54 = FUN_005f96d0(0x312);
      local_58 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      goto LAB_008ab1db;
    }
    FUN_008a8640(1);
  }
  if (iVar5 != 0) {
    FUN_006d40c0(iVar5,*puVar7);
    if (0 < (short)local_20) {
      FUN_009c39f0(local_20,0xffffff,1);
    }
    FUN_008a9b20();
    FUN_008a9ed0();
LAB_008ab2a8:
    FUN_006b4ab0();
    ExceptionList = local_10;
    return 1;
  }
LAB_008ab1db:
  FUN_006b4ab0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008ab2e0 @ 008ab2e0 (30 bytes) ---

undefined4 __thiscall FUN_008ab2e0(undefined4 param_1,byte param_2)

{
  FUN_008aa8b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008ab310 @ 008ab310 (149 bytes) ---

undefined4 * __fastcall FUN_008ab310(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11c88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CAutoAwakeWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x30) = 1;
  FUN_009c0290(0x104);
  FUN_009bf5a0();
  DAT_00d77558 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008ab3d0 @ 008ab3d0 (357 bytes) ---

undefined4 __thiscall FUN_008ab3d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined4 uVar12;
  
  uVar12 = FUN_009c0090(param_2);
  if ((char)uVar12 == '\0') {
    return uVar12;
  }
  bVar3 = FUN_0070b390((int *)(param_1 + 0xa8),4000,"..\\AutoAwakeWnd.cpp");
  bVar4 = FUN_0070b390((int *)(param_1 + 0xa4),0xfa1,"..\\AutoAwakeWnd.cpp");
  piVar1 = (int *)(param_1 + 0xb8);
  bVar5 = FUN_006d6e80(piVar1,0xfa2,"..\\AutoAwakeWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x3e2f,"..\\AutoAwakeWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d1,0x3e30,"..\\AutoAwakeWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d3,0x3e55,"..\\AutoAwakeWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x3e59,"..\\AutoAwakeWnd.cpp");
  bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbb9,0x24f,"..\\AutoAwakeWnd.cpp");
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 0x38))(*(undefined1 *)(param_1 + 0xc0));
  }
  bVar11 = FUN_006e3de0(param_1 + 0xbc,3000,"..\\AutoAwakeWnd.cpp");
  bVar11 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    FUN_009c0f00(3);
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xa0) = 5;
  }
  iVar2 = *(int *)(param_1 + 0xa8);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xa0) = 5;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),bVar11);
}



