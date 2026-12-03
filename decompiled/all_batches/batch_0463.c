// === GrandFantasia.exe FULL DECOMPILE batch_0463.c (funcs 18481..18520 / 52225) ===

// --- FUN_008e58f0 @ 008e58f0 (67 bytes) ---

undefined4 FUN_008e58f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 50000) {
    iVar1 = FUN_008e57e0();
    if (iVar1 != 0) {
      iVar2 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(int *)(iVar2 + 0x48) = iVar1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008e5940 @ 008e5940 (1018 bytes) ---

byte FUN_008e5940(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x147);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x148);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x149);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x14a);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  cVar1 = FUN_007cf9a0(iVar2,param_1);
  if (cVar1 != '\0') {
    return 4;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x14b);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 5;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3029);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 6;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x302a);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 7;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x14c);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 8;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x14d);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 9;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x14e);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 10;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x153);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0xb;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3028);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0xc;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x14f);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0xd;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x150);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0xe;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x151);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0xf;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x152);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0x10;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3042);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0x11;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3043);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0x12;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3b22);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0x13;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3b23);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0x14;
  }
  iVar2 = param_1;
  uVar4 = FUN_005f96d0(0x3b24);
  cVar1 = FUN_007cf9a0(uVar4,iVar2);
  if (cVar1 != '\0') {
    return 0x15;
  }
  uVar4 = FUN_005f96d0(0x3b25);
  cVar1 = FUN_007cf9a0(uVar4,param_1);
  return -(cVar1 != '\0') & 0x16;
}



// --- FUN_008e5d40 @ 008e5d40 (120 bytes) ---

void __thiscall FUN_008e5d40(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_006bc060(0xd1,0,&CFrameWnd::RTTI_Type_Descriptor,&CRideTrainWnd::RTTI_Type_Descriptor,
                       0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    return;
  }
  if (*(short *)(param_1 + 0xc4) == 0) {
    piVar3 = *(int **)(iVar2 + 0xb4);
    if (0xf < *(uint *)(param_2 + 0x18)) {
      param_2 = *(int *)(param_2 + 4);
      goto LAB_008e5da0;
    }
  }
  else {
    piVar3 = *(int **)(iVar2 + 0xb8);
    if (0xf < *(uint *)(param_2 + 0x18)) {
      param_2 = *(int *)(param_2 + 4);
      goto LAB_008e5da0;
    }
  }
  param_2 = param_2 + 4;
LAB_008e5da0:
  (**(code **)(*piVar3 + 0x48))(param_2,DAT_00d44290,1);
  return;
}



// --- FUN_008e5dc0 @ 008e5dc0 (123 bytes) ---

void __fastcall FUN_008e5dc0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c139fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRideTrainWnd::CTypeListWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0xd1,0,&CFrameWnd::RTTI_Type_Descriptor,&CRideTrainWnd::RTTI_Type_Descriptor,
                       0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xcc) = 0;
  }
  local_8 = 0xffffffff;
  FUN_00991ad0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008e5e40 @ 008e5e40 (123 bytes) ---

void __fastcall FUN_008e5e40(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13a0e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRideTrainWnd::CCheckWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0xd1,0,&CFrameWnd::RTTI_Type_Descriptor,&CRideTrainWnd::RTTI_Type_Descriptor,
                       0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xd0) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_008e5ec0 @ 008e5ec0 (276 bytes) ---

int FUN_008e5ec0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13a31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_8 = 0;
  switch(param_2) {
  case 1:
    uVar1 = 0x147;
    break;
  case 2:
    uVar1 = 0x148;
    break;
  case 3:
    uVar1 = 0x149;
    break;
  case 4:
    uVar1 = 0x14a;
    break;
  case 5:
    uVar1 = 0x14b;
    break;
  case 6:
    uVar1 = 0x3029;
    break;
  case 7:
    uVar1 = 0x302a;
    break;
  case 8:
    uVar1 = 0x14c;
    break;
  case 9:
    uVar1 = 0x14d;
    break;
  case 10:
    uVar1 = 0x14e;
    break;
  case 0xb:
    uVar1 = 0x153;
    break;
  case 0xc:
    uVar1 = 0x3028;
    break;
  case 0xd:
    uVar1 = 0x14f;
    break;
  case 0xe:
    uVar1 = 0x150;
    break;
  case 0xf:
    uVar1 = 0x151;
    break;
  case 0x10:
    uVar1 = 0x152;
    break;
  case 0x11:
    uVar1 = 0x3042;
    break;
  case 0x12:
    uVar1 = 0x3043;
    break;
  case 0x13:
    uVar1 = 0x3b22;
    break;
  case 0x14:
    uVar1 = 0x3b23;
    break;
  case 0x15:
    uVar1 = 0x3b24;
    break;
  case 0x16:
    uVar1 = 0x3b25;
    break;
  default:
    goto switchD_008e5f08_default;
  }
  uVar1 = FUN_005f96d0(uVar1);
  FUN_005000d0(uVar1);
switchD_008e5f08_default:
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e6030 @ 008e6030 (215 bytes) ---

undefined4 __thiscall
FUN_008e6030(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13a43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (local_11 != '\0') {
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008e6110 @ 008e6110 (632 bytes) ---

void __fastcall FUN_008e6110(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13a60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_008e5940(*(int *)(param_1 + 0xb4) + 0x58);
  local_18 = iVar2;
  local_14 = FUN_008e5940(*(int *)(param_1 + 0xb8) + 0x58);
  if (((iVar2 == 0) || (local_14 == 0)) || (iVar2 == local_14)) {
    local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3326);
    if (*(uint *)(local_1c + 0x18) < 0x10) {
      local_1c = local_1c + 4;
    }
    else {
      local_1c = *(int *)(local_1c + 4);
    }
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3323);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    iVar2 = *(int *)(param_1 + 0xb8);
    local_8 = 0;
    if (*(uint *)(iVar2 + 0x70) < 0x10) {
      iVar2 = iVar2 + 0x5c;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x5c);
    }
    iVar3 = *(int *)(param_1 + 0xb4);
    if (*(uint *)(iVar3 + 0x70) < 0x10) {
      iVar3 = iVar3 + 0x5c;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x5c);
    }
    FUN_004ff500(local_44,"%s,%s",iVar3,iVar2);
    iVar2 = FUN_008e57e0();
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0xd0) == 0) {
        local_28 = 0;
        local_24 = 0;
        local_1c = FUN_00401370(0xe0);
        local_8._0_1_ = 1;
        if (local_1c == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_008e55b0();
        }
        local_8 = (uint)local_8._1_3_ << 8;
        *(int *)(param_1 + 0xd0) = iVar3;
        if (iVar3 != 0) {
          cVar1 = FUN_009d02a0(local_44,&local_28,3,0,8,0,0,0);
          if (cVar1 == '\0') {
            if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xd0) + 0x98))(1);
              *(undefined4 *)(param_1 + 0xd0) = 0;
            }
          }
          else {
            uVar6 = 0;
            uVar4 = FUN_005f96d0(0x128);
            uVar5 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar5,uVar4,uVar6);
            FUN_009ce170();
          }
        }
      }
      if (*(int *)(param_1 + 0xd0) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xd0) = 1;
        *(undefined2 *)(*(int *)(param_1 + 0xd0) + 0xd4) = *(undefined2 *)(param_1 + 0xd6);
        *(undefined2 *)(*(int *)(param_1 + 0xd0) + 0xd6) = *(undefined2 *)(param_1 + 0xd8);
        *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xd8) = *(undefined4 *)(iVar2 + 0x5c);
        *(int *)(*(int *)(param_1 + 0xd0) + 0xdc) =
             1 << ((char)local_14 - 1U & 0x1f) | 1 << ((char)local_18 - 1U & 0x1f);
        FUN_009cf090(local_44);
      }
    }
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008e63a0 @ 008e63a0 (2350 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e63a0(int param_1)

{
  ushort uVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  byte bVar10;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined1 local_70 [28];
  undefined1 local_54 [28];
  undefined8 local_38;
  undefined8 local_30;
  int local_28 [4];
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13a82;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00604210();
  if ((*(int *)(param_1 + 0xdc) != 0) && (*(int *)(iVar5 + 0x208) != 0)) {
    iVar5 = FUN_00694510(*(undefined2 *)(param_1 + 0xd6),*(undefined2 *)(param_1 + 0xd8));
    if (*(int *)(iVar5 + 0x5c) != *(int *)(param_1 + 0xdc)) {
      cVar4 = FUN_006925c0(0,*(int *)(param_1 + 0xdc),param_1 + 0xd6,(undefined2 *)(param_1 + 0xd8))
      ;
      if (cVar4 == '\0') goto LAB_008e6485;
      iVar5 = FUN_00694510(*(undefined2 *)(param_1 + 0xd6),*(undefined2 *)(param_1 + 0xd8));
    }
    if (((iVar5 != 0) &&
        (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)), iVar6 != 0)) &&
       ((iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)),
        *(int *)(iVar6 + 0xa8) == 0x28 ||
        (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)),
        *(int *)(iVar6 + 0xa8) == 0x29)))) goto LAB_008e64a2;
  }
LAB_008e6485:
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0xffff;
  *(undefined2 *)(param_1 + 0xd6) = 0xffff;
  iVar5 = 0;
LAB_008e64a2:
  local_18 = (double)(ulonglong)(uint)local_18;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[3] = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CSlot::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(50000);
    iVar6 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RideTrainWnd.cpp",50000);
    }
    else {
      cVar4 = FUN_006d6dc0((int)&local_18 + 4,40000,"..\\RideTrainWnd.cpp");
      if ((((cVar4 != '\0') &&
           (cVar4 = FUN_006e3de0(local_28 + 2,32000,"..\\RideTrainWnd.cpp"), cVar4 != '\0')) &&
          (cVar4 = FUN_006e3de0(local_28 + 1,0x7d01,"..\\RideTrainWnd.cpp"), cVar4 != '\0')) &&
         (cVar4 = FUN_006e3de0(local_28 + 3,31000,"..\\RideTrainWnd.cpp"), cVar4 != '\0')) {
        if (iVar5 != 0) {
          puVar8 = (undefined4 *)FUN_006a1fd0();
          FUN_006d40c0(iVar6,*puVar8);
          iVar6 = FUN_006c3f30();
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 4);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar6,DAT_00d44290,1);
          iVar6 = FUN_00604210();
          local_38._4_4_ = *(undefined4 *)(iVar6 + 0x1c);
          uVar1 = *(ushort *)(iVar5 + 0xb4);
          bVar10 = (byte)(uVar1 >> 8);
          local_30 = (double)((ulonglong)CONCAT24(uVar1,(undefined4)local_30) & 0xffffffffff);
          local_28[0] = (uVar1 & 0xff) + 1 + (uint)bVar10;
          uVar7 = FUN_005f96d0(0x3024);
          FUN_00409840(uVar7);
          local_8 = 0;
          FUN_004ff500(local_54,"%ld,%ld",(int)(short)local_28[0],local_38._4_4_);
          FUN_006d5370(local_54,DAT_00d44290,1);
          (**(code **)(**(int **)(param_1 + 0xb0) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          if (*(int *)(iVar5 + 0xb0) == 0) {
            local_38._4_4_ = **(int **)(param_1 + 0xb0);
            uVar17 = 1;
            uVar14 = 0xff;
            uVar7 = FUN_005f96d0(0x3021);
            (**(code **)(local_38._4_4_ + 0x48))(uVar7,uVar14,uVar17);
          }
          else {
            FUN_005ef690();
            iVar6 = FUN_00603a70();
            uVar7 = 1;
            if (*(short *)(iVar6 + 0x352) == 1) {
              local_38._4_4_ = **(int **)(param_1 + 0xb0);
              uVar7 = DAT_00d44290;
              uVar14 = FUN_005f96d0(0x3325);
              (**(code **)(local_38._4_4_ + 0x48))(uVar14,uVar7);
              FUN_009cc260(0xff00);
            }
            else {
              local_38._4_4_ = **(int **)(param_1 + 0xb0);
              uVar17 = 0xff;
              uVar14 = FUN_005f96d0(0x3324);
              (**(code **)(local_38._4_4_ + 0x48))(uVar14,uVar17,uVar7);
            }
          }
          FUN_009cd840(0);
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 8))(local_28[0]);
          FUN_009cd770(*(undefined4 *)(iVar6 + 0x70));
          FUN_009cdd40(*(undefined4 *)(iVar5 + 0xb8));
          FUN_009cdba0();
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 8))(local_28[0]);
          dVar2 = (double)*(int *)(iVar5 + 0xb8);
          local_28[0] = *(int *)(iVar6 + 0x70);
          local_38 = (double)CONCAT44(**(undefined4 **)(param_1 + 0xa4),(undefined4)local_38);
          if (*(int *)(iVar5 + 0xb8) < 0) {
            dVar2 = dVar2 + _DAT_00c45500;
          }
          dVar3 = (double)local_28[0];
          if (local_28[0] < 0) {
            dVar3 = dVar3 + _DAT_00c45500;
          }
          uVar7 = FUN_004fea80("%0.2f %%",(dVar2 / dVar3) * _PTR_00c9c618,DAT_00d44290,1);
          (**(code **)(local_38._4_4_ + 0x48))();
          if (*(int *)(iVar5 + 0xb0) == 0) {
            (**(code **)(**(int **)(param_1 + 0xb4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            (**(code **)(**(int **)(param_1 + 0xbc) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            uVar17 = 1;
            puVar12 = &DAT_00c4f132;
            uVar14 = DAT_00d44290;
            (**(code **)(**(int **)(param_1 + 0xc0) + 0x48))();
            uVar13 = CONCAT44(puVar12,1);
            puVar12 = &DAT_00c4f132;
            uVar7 = DAT_00d44290;
            (**(code **)(**(int **)(param_1 + 0xc4) + 0x48))();
            (**(code **)(**(int **)(param_1 + 200) + 0x48))
                      (&DAT_00c4f132,DAT_00d44290,1,puVar12,uVar7,uVar13,uVar14,uVar17);
            FUN_009c0f00(0);
            FUN_009c0f00(0);
          }
          else {
            iVar6 = FUN_006a1fd0();
            if (*(int *)(iVar6 + 0xa8) == 0x29) {
              uVar13 = CONCAT44(uVar7,0x132);
            }
            else {
              uVar13 = CONCAT44(uVar7,0x131);
            }
            fVar11 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(uVar13);
            local_18 = (double)fVar11;
            FUN_008e5870(*(undefined4 *)(iVar5 + 0xb0),(int)&local_38 + 4,local_28);
            iVar5 = local_38._4_4_;
            uVar7 = FUN_008e5ec0(local_70,local_38._4_4_);
            local_8._0_1_ = 1;
            FUN_006d5370(uVar7,DAT_00d44290,1);
            local_8._0_1_ = 0;
            FUN_006703d0();
            uVar7 = FUN_008e5ec0(local_70,local_28[0]);
            local_8._0_1_ = 2;
            FUN_006d5370(uVar7,DAT_00d44290,1);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_006703d0();
            local_38._4_4_ = **(int **)(param_1 + 0xbc);
            uVar7 = FUN_004fea80(&DAT_00c9746c,local_30._4_2_ + 1,DAT_00d44290,1);
            (**(code **)(local_38._4_4_ + 0x48))(uVar7);
            local_38._4_4_ = **(int **)(param_1 + 0xc0);
            uVar7 = FUN_004fea80(&DAT_00c9746c,(short)(ushort)bVar10 + 1,DAT_00d44290,1);
            (**(code **)(local_38._4_4_ + 0x48))(uVar7);
            uVar9 = (uint)(byte)((char)((ulonglong)local_30 >> 0x20) + 1);
            (**(code **)(*DAT_00d7c4e4 + 0xe0))(uVar9,iVar5);
            iVar6 = FUN_008e7ca0(uVar9);
            local_38 = (double)CONCAT44(iVar6,(undefined4)local_38);
            local_30 = (double)iVar6;
            if (iVar6 < 0) {
              local_30 = local_30 + _DAT_00c45500;
            }
            local_30 = local_30 * local_18;
            uVar9 = (uint)(byte)(bVar10 + 1);
            (**(code **)(*DAT_00d7c4e4 + 0xe0))(uVar9,local_28[0]);
            iVar6 = FUN_008e7ca0(uVar9);
            local_38 = (double)iVar6;
            if (iVar6 < 0) {
              local_38 = local_38 + _DAT_00c45500;
            }
            local_38 = local_38 * local_18;
            if (((iVar5 == 0xf) || (iVar5 == 0x10)) ||
               ((((iVar5 == 0x11 || ((iVar5 == 0x12 || (iVar5 == 0x13)))) || (iVar5 == 0x14)) ||
                ((iVar5 == 0x15 || (iVar5 == 0x16)))))) {
              iVar5 = **(int **)(param_1 + 0xc4);
              FUN_004fea80("%0.2f%%",local_30 * _DAT_00c8d2d0,DAT_00d44290,1);
            }
            else {
              iVar5 = **(int **)(param_1 + 0xc4);
              uVar7 = FUN_004dcc30(DAT_00d44290,1);
              FUN_004fea80(&DAT_00c48228,uVar7);
            }
            (**(code **)(iVar5 + 0x48))();
            if ((((local_28[0] == 0xf) || (local_28[0] == 0x10)) || (local_28[0] == 0x11)) ||
               (((local_28[0] == 0x12 || (local_28[0] == 0x13)) ||
                ((local_28[0] == 0x14 || ((local_28[0] == 0x15 || (local_28[0] == 0x16)))))))) {
              iVar5 = **(int **)(param_1 + 200);
              FUN_004fea80("%0.2f%%",local_38 * _DAT_00c8d2d0,DAT_00d44290,1);
            }
            else {
              iVar5 = **(int **)(param_1 + 200);
              uVar7 = FUN_004dcc30(DAT_00d44290,1);
              FUN_004fea80(&DAT_00c48228,uVar7);
            }
            (**(code **)(iVar5 + 0x48))();
            FUN_009c0f00(3);
            FUN_009c0f00(3);
          }
          FUN_009c0f00();
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        FUN_006d1940(iVar6);
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xbc) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 200) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        FUN_009cdd40(0);
        FUN_009cdba0();
        iVar5 = **(int **)(param_1 + 0xb0);
        uVar17 = 1;
        uVar14 = 0xffffff;
        uVar7 = FUN_005f96d0(0x3321);
        (**(code **)(iVar5 + 0x48))(uVar7,uVar14,uVar17);
        FUN_009c0f00(3);
        FUN_009c0f00(3);
        FUN_009c0f00(3);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008e6cd0 @ 008e6cd0 (116 bytes) ---

void __thiscall FUN_008e6cd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00604210();
  iVar1 = FUN_00694510(param_2,param_3);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar1 + 0x5c);
    *(short *)(param_1 + 0xd6) = (short)param_2;
    *(short *)(param_1 + 0xd8) = (short)param_3;
    FUN_008e63a0();
    return;
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0xd6) = 0xffff;
  *(undefined2 *)(param_1 + 0xd8) = 0xffff;
  FUN_008e63a0();
  return;
}



// --- FUN_008e6d50 @ 008e6d50 (626 bytes) ---

byte __thiscall FUN_008e6d50(int param_1,undefined4 param_2)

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
  int iVar21;
  uint uVar22;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x331e,"..\\RideTrainWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x331f,"..\\RideTrainWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x3320,"..\\RideTrainWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x127,"..\\RideTrainWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\RideTrainWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x56b8,0x301f,"..\\RideTrainWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x56b9,0x301f,"..\\RideTrainWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x571c,0x3020,"..\\RideTrainWnd.cpp");
  bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x571d,0x3020,"..\\RideTrainWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0xa4,24000,"..\\RideTrainWnd.cpp");
  bVar12 = FUN_006d6e20(param_1 + 0xa8,23000,"..\\RideTrainWnd.cpp");
  bVar13 = FUN_006d6e20(param_1 + 0xac,0x59d9,"..\\RideTrainWnd.cpp");
  bVar14 = FUN_006d6e20(param_1 + 0xb0,0x59da,"..\\RideTrainWnd.cpp");
  bVar15 = FUN_006d6e20(param_1 + 0xb4,21000,"..\\RideTrainWnd.cpp");
  bVar16 = FUN_006d6e20(param_1 + 0xb8,0x5209,"..\\RideTrainWnd.cpp");
  bVar17 = FUN_006d6e20(param_1 + 0xbc,22000,"..\\RideTrainWnd.cpp");
  bVar18 = FUN_006d6e20(param_1 + 0xc0,0x55f1,"..\\RideTrainWnd.cpp");
  bVar19 = FUN_006d6e20(param_1 + 0xc4,0x5654,"..\\RideTrainWnd.cpp");
  bVar20 = FUN_006d6e20(param_1 + 200,0x5655,"..\\RideTrainWnd.cpp");
  bVar20 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20;
  if (bVar20 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar21 = FUN_00603a70();
    uVar22 = (uint)*(ushort *)(iVar21 + 0x34e);
    iVar21 = FUN_00603a70(uVar22);
    FUN_008e6cd0(*(undefined2 *)(iVar21 + 0x350),uVar22);
    FUN_009bfcb0();
  }
  return bVar20;
}



// --- FUN_008e6fd0 @ 008e6fd0 (482 bytes) ---

undefined4 __thiscall FUN_008e6fd0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13a9f;
  local_10 = ExceptionList;
  if ((*(int *)(*(int *)(param_2 + 8) + 4) == 50000) &&
     (ExceptionList = &local_10, iVar2 = FUN_008e57e0(), iVar2 != 0)) {
    if (*(char *)(param_1 + 0xd4) == '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3327);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      if (*(int *)(param_1 + 0xd0) == 0) {
        local_18 = 0;
        local_14 = 0;
        iVar2 = FUN_00401370(0xe0);
        local_8._0_1_ = 1;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_008e55b0();
        }
        local_8 = (uint)local_8._1_3_ << 8;
        *(int *)(param_1 + 0xd0) = iVar2;
        if (iVar2 != 0) {
          cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
          if (cVar1 == '\0') {
            if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xd0) + 0x98))(1);
              *(undefined4 *)(param_1 + 0xd0) = 0;
            }
          }
          else {
            uVar6 = 0;
            uVar3 = FUN_005f96d0(0x128);
            uVar4 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar4,uVar3,uVar6);
            FUN_009ce170();
          }
        }
        if (*(int *)(param_1 + 0xd0) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xd0) = 2;
          *(undefined2 *)(*(int *)(param_1 + 0xd0) + 0xd4) = 0;
          *(undefined2 *)(*(int *)(param_1 + 0xd0) + 0xd6) = 0;
          FUN_009cf090(local_34);
        }
      }
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xd4) = 0;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      uVar5 = (uint)*(ushort *)(iVar2 + 0x34e);
      iVar2 = FUN_00603a70(uVar5);
      FUN_008e6cd0(*(undefined2 *)(iVar2 + 0x350),uVar5);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e71c0 @ 008e71c0 (770 bytes) ---

undefined4 __thiscall FUN_008e71c0(int *param_1,int *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  iVar3 = *param_2;
  if (0x176 < iVar3) {
    if (iVar3 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar3 != 0x3ec) {
      return 1;
    }
    if ((char)param_1[0x35] != '\0') {
      *(undefined1 *)(param_1 + 0x35) = 0;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      uVar5 = (uint)*(ushort *)(iVar3 + 0x34e);
      iVar3 = FUN_00603a70(uVar5);
      FUN_008e6cd0(*(undefined2 *)(iVar3 + 0x350),uVar5);
    }
    FUN_008e63a0();
    return 1;
  }
  if (iVar3 == 0x176) {
    *(undefined1 *)(param_1 + 0x35) = 0;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    uVar5 = (uint)*(ushort *)(iVar3 + 0x34e);
    iVar3 = FUN_00603a70(uVar5);
    FUN_008e6cd0(*(undefined2 *)(iVar3 + 0x350),uVar5);
    FUN_008e63a0();
    return 1;
  }
  if (iVar3 == 0x48) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
    piVar2 = (int *)param_2[1];
    local_8 = (DAT_00d71358 - piVar2[1]) / 2;
    local_10 = &local_c;
    local_c = (((*piVar4 - piVar4[2]) - *piVar2) + DAT_00d71354) / 2;
    local_14 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_14);
    local_18 = ((DAT_00d71358 - piVar2[1]) / 2 - piVar4[3]) + piVar4[1] + piVar2[1];
    local_1c = (((*piVar4 - piVar4[2]) - *piVar2) + DAT_00d71354) / 2 + *piVar2;
    (**(code **)(*param_1 + 0x1c))(&local_1c,0);
    return 1;
  }
  if (iVar3 != 0x120) {
    return 1;
  }
  if ((char)param_1[0x35] == '\0') {
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    uVar5 = (uint)*(ushort *)(iVar3 + 0x34e);
    FUN_005ef690(uVar5);
    iVar3 = FUN_00603a70();
    uVar1 = *(undefined2 *)(iVar3 + 0x350);
  }
  else if ((((short)param_2[1] == 0) && ((short)param_2[2] == *(short *)((int)param_1 + 0xd6))) &&
          (*(short *)((int)param_2 + 6) == (short)param_1[0x36])) {
    uVar5 = (uint)*(ushort *)(param_2 + 3);
    uVar1 = *(undefined2 *)((int)param_2 + 0xe);
  }
  else {
    if (((*(short *)((int)param_2 + 10) != 0) ||
        (*(short *)((int)param_2 + 0xe) != *(short *)((int)param_1 + 0xd6))) ||
       ((short)param_2[3] != (short)param_1[0x36])) goto LAB_008e7286;
    uVar5 = (uint)*(ushort *)((int)param_2 + 6);
    uVar1 = (undefined2)param_2[2];
  }
  FUN_008e6cd0(uVar1,uVar5);
LAB_008e7286:
  iVar3 = param_1[0x34];
  if (iVar3 != 0) {
    if ((((short)param_2[1] == 0) && ((short)param_2[2] == *(short *)(iVar3 + 0xd4))) &&
       (*(short *)((int)param_2 + 6) == *(short *)(iVar3 + 0xd6))) {
      *(undefined2 *)(iVar3 + 0xd4) = *(undefined2 *)((int)param_2 + 0xe);
      *(short *)(param_1[0x34] + 0xd6) = (short)param_2[3];
      return 1;
    }
    if (((*(short *)((int)param_2 + 10) == 0) &&
        (*(short *)((int)param_2 + 0xe) == *(short *)(iVar3 + 0xd4))) &&
       ((short)param_2[3] == *(short *)(iVar3 + 0xd6))) {
      *(short *)(iVar3 + 0xd4) = (short)param_2[2];
      *(undefined2 *)(param_1[0x34] + 0xd6) = *(undefined2 *)((int)param_2 + 6);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008e74d0 @ 008e74d0 (1047 bytes) ---

undefined4 __fastcall FUN_008e74d0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_44 [28];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13abc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar3 = *(int *)(DAT_00d76c00 + 8);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
  iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if (*(int *)(iVar3 + 0x24) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(*(int *)(iVar3 + 0x24) + 0x10) != 4) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(*(int *)(iVar3 + 8) + 4) != 50000) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = 0;
  local_18 = 0;
  uVar2 = FUN_006d7760(local_1c);
  cVar1 = FUN_00692230(0,uVar2,&local_18,&local_14);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = FUN_00694510(local_18,local_14);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = FUN_006a1fd0();
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = FUN_006a1fd0();
  if ((*(int *)(iVar4 + 0xa8) != 0x29) && (iVar4 = FUN_006a1fd0(), *(int *)(iVar4 + 0xa8) != 0x28))
  {
    ExceptionList = local_10;
    return 0;
  }
  if (((*(byte *)(iVar3 + 0x91) & 8) == 0) &&
     (iVar4 = FUN_006a1fd0(), (*(byte *)(iVar4 + 0xac) & 4) == 0)) {
    local_1c = FUN_005f96d0(0x317c);
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(iVar3 + 0xb0) != 0) {
    uVar5 = local_18;
    uVar6 = local_14;
    FUN_005ef690(local_18,local_14);
    FUN_00603a70();
    cVar1 = FUN_00623de0(uVar5,uVar6);
    if (cVar1 == '\0') {
      uVar5 = FUN_005f96d0(0x3328);
      FUN_00409840(uVar5);
      local_8 = 0;
      iVar4 = FUN_006c3f30();
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_004ff500(local_44,iVar4);
      if (*(int *)(param_1 + 0xd0) == 0) {
        local_28 = 0;
        local_24 = 0;
        local_1c = FUN_00401370(0xe0);
        local_8._0_1_ = 1;
        if (local_1c == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_008e55b0();
        }
        local_8 = (uint)local_8._1_3_ << 8;
        *(int *)(param_1 + 0xd0) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xd0) = 0;
          *(short *)(*(int *)(param_1 + 0xd0) + 0xd4) = (short)local_18;
          *(short *)(*(int *)(param_1 + 0xd0) + 0xd6) = (short)local_14;
          *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xdc) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xd8) = *(undefined4 *)(iVar3 + 0x5c);
          cVar1 = FUN_009d02a0(local_44,&local_28,3,0,1,0,0,0);
          if (cVar1 != '\0') {
            uVar7 = 0;
            uVar5 = FUN_005f96d0(0x128);
            uVar6 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar6,uVar5,uVar7);
            FUN_009cf090(local_44);
            FUN_009ce170();
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
          if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0xd0) + 0x98))(1);
            *(undefined4 *)(param_1 + 0xd0) = 0;
          }
        }
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xd0) = 0;
      *(short *)(*(int *)(param_1 + 0xd0) + 0xd4) = (short)local_18;
      *(short *)(*(int *)(param_1 + 0xd0) + 0xd6) = (short)local_14;
      *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xdc) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xd8) = *(undefined4 *)(iVar3 + 0x5c);
      FUN_009cf090(local_44);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  FUN_005ef690();
  iVar3 = FUN_00603a70();
  if (*(short *)(iVar3 + 0x350) == (short)local_18) {
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    if (*(short *)(iVar3 + 0x34e) == (short)local_14) goto LAB_008e78ab;
  }
  *(undefined1 *)(param_1 + 0xd4) = 1;
LAB_008e78ab:
  FUN_008e6cd0(local_18,local_14);
  if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 0xa4))();
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e78f0 @ 008e78f0 (93 bytes) ---

uint __thiscall FUN_008e78f0(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_008e6cd0(0xffffffff,0xffffffff);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_008e7950 @ 008e7950 (188 bytes) ---

void FUN_008e7950(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13ace;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_008e57e0();
  if (iVar1 != 0) {
    (**(code **)(*DAT_00d7c4e4 + 0xe4))(0x12);
    iVar1 = 1;
    do {
      puVar2 = (undefined2 *)(**(code **)(*DAT_00d7c4e4 + 0xe4))(iVar1);
      if ((puVar2 != (undefined2 *)0x0) && (*(char *)(puVar2 + 0x19) != '\0')) {
        uVar3 = FUN_008e5ec0(local_2c,*puVar2);
        local_8 = 0;
        FUN_00500860(uVar3);
        local_8 = 0xffffffff;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x17);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008e7a20 @ 008e7a20 (584 bytes) ---

undefined4 __thiscall FUN_008e7a20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13af3;
  local_10 = ExceptionList;
  uVar4 = *(uint *)(*(int *)(param_2 + 8) + 4);
  local_14 = uVar4;
  if (uVar4 < 0x7919) {
    if (uVar4 == 31000) {
      ExceptionList = &local_10;
      FUN_008e6110();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar4 == 30000) {
LAB_008e7c30:
      local_1c = 0x3ea;
      local_18 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd1,&local_1c);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar4 == 0x7531) {
      local_28 = 0xd8;
      local_24 = 0xd1;
      local_20 = 0x3322;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_28);
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (uVar4 == 0x7919) goto LAB_008e7c30;
    if (((31999 < uVar4) && (uVar4 < 0x7d02)) && (*(int *)(param_1 + 0xcc) == 0)) {
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_8 = 1;
      ExceptionList = &local_10;
      FUN_008e7950(local_38);
      if (uVar4 == 32000) {
        param_2 = *(int *)(param_1 + 0xb8);
      }
      else {
        param_2 = *(int *)(param_1 + 0xb4);
      }
      for (uVar4 = 0; (local_34 != 0 && (uVar4 < (uint)((local_30 - local_34) / 0x1c)));
          uVar4 = uVar4 + 1) {
        iVar2 = param_2 + 0x58;
        uVar3 = FUN_004fb4e0(uVar4);
        cVar1 = FUN_008458f0(uVar3,iVar2);
        if (cVar1 != '\0') {
          uVar3 = FUN_004fb4e0(uVar4);
          FUN_00500860(uVar3);
        }
      }
      iVar2 = FUN_00401370(200);
      local_8._0_1_ = 2;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_008e5580(local_14 - 32000);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      *(int *)(param_1 + 0xcc) = iVar2;
      if (iVar2 != 0) {
        if (local_14 == 32000) {
          iVar2 = *(int *)(param_1 + 0xb4);
        }
        else {
          iVar2 = *(int *)(param_1 + 0xb8);
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
        iVar2 = *(int *)(*(int *)(iVar2 + 8) + 0x10);
        FUN_00991e70(0x4b);
        (**(code **)(**(int **)(param_1 + 0xcc) + 0xb8))(uVar3,iVar2 + 0x16,local_48);
      }
      FUN_004fdc20();
      FUN_004fdc20();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008e7c70 @ 008e7c70 (30 bytes) ---

undefined4 __thiscall FUN_008e7c70(undefined4 param_1,byte param_2)

{
  FUN_008e5760();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e7ca0 @ 008e7ca0 (86 bytes) ---

undefined4 __thiscall FUN_008e7ca0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xac) - iVar1 >> 2;
  }
  if (iVar2 <= (int)param_2) {
    return 0;
  }
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xac) - iVar1 >> 2) <= param_2)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xa8) + param_2 * 4);
}



// --- FUN_008e7d00 @ 008e7d00 (30 bytes) ---

undefined4 __thiscall FUN_008e7d00(undefined4 param_1,byte param_2)

{
  FUN_008e5dc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e7d30 @ 008e7d30 (30 bytes) ---

undefined4 __thiscall FUN_008e7d30(undefined4 param_1,byte param_2)

{
  FUN_008e5e40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008e7d60 @ 008e7d60 (63 bytes) ---

int __thiscall FUN_008e7d60(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x28) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x28;
}



// --- FUN_008e7da0 @ 008e7da0 (70 bytes) ---

void __fastcall FUN_008e7da0(int *param_1)

{
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  (**(code **)(*param_1 + 0x20))();
  local_c[0] = DAT_00d71354 + -0xf0;
  local_c[1] = 0xb4;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  return;
}



// --- FUN_008e7df0 @ 008e7df0 (225 bytes) ---

void __thiscall FUN_008e7df0(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined *local_8;
  
  local_8 = param_2;
  if (*(char *)(param_1 + 0xd) != '\0') {
    local_8 = &DAT_00d770cc;
  }
  iVar3 = 0x65;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CPicture::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\DynamicEventWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x20))(local_8);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x6e);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x6e);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x6e);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(local_8);
    }
  }
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(param_2);
  return;
}



// --- FUN_008e7ee0 @ 008e7ee0 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e7ee0(int param_1)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xa4)) != (*(float *)(param_1 + 0xa4) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c <= *(float *)(param_1 + 0xa4) + 1.0) {
    local_14 = 1.0 - (_DAT_00d7136c - *(float *)(param_1 + 0xa4));
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    FUN_008e7df0(&local_14);
    return;
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  FUN_008e7df0(&DAT_00d770cc);
  return;
}



// --- FUN_008e7f60 @ 008e7f60 (977 bytes) ---

void __thiscall FUN_008e7f60(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  local_8 = param_3;
  local_c = param_2;
  (**(code **)(*(int *)param_1[0x2b] + 0x18))(&local_c,0);
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x68);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x68);
    }
    else {
      local_8 = *(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10);
      local_c = param_2;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
    }
  }
  iVar5 = param_2;
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6b);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x6b);
    }
    else {
      local_c = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x14);
      local_8 = *(undefined4 *)(piVar3[2] + 0x10);
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_8 = *(int *)(((int *)param_1[0x2c])[2] + 0x10);
      local_c = *(int *)(piVar3[2] + 0xc) + -7;
      (**(code **)(*(int *)param_1[0x2c] + 0x10))(&local_c);
      iVar5 = (*(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc)) + param_2;
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x66);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x66);
    }
    else {
      local_c = *(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc);
      local_8 = param_3;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
      iVar5 = iVar5 + (*(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc));
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x6c);
    }
    else {
      local_c = *(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc);
      local_8 = param_3;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
      local_c = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x14);
      local_8 = *(int *)(piVar3[2] + 0x10);
      (**(code **)(*piVar3 + 0x10))(&local_c);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x67);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x67);
    }
    else {
      local_8 = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18);
      local_c = *(int *)(piVar3[2] + 0xc);
      (**(code **)(*piVar3 + 0x10))(&local_c);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6a);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x6a);
    }
    else {
      local_8 = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x18);
      local_c = *(int *)(piVar3[2] + 0xc);
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_8 = *(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10);
      local_c = param_2;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6d);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\DynamicEventWnd.cpp",0x6d);
    }
    else {
      local_8 = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x18);
      local_c = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x14);
      (**(code **)(*piVar3 + 0x10))(&local_c);
      iVar1 = DAT_00d71354;
      if (DAT_00d71354 <= *(int *)(piVar3[2] + 0x14)) {
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_8 = *(undefined4 *)(iVar4 + 4);
        local_c = iVar1 - iVar5;
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
      }
    }
  }
  return;
}



// --- FUN_008e8340 @ 008e8340 (429 bytes) ---

byte __thiscall FUN_008e8340(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int *piVar6;
  int local_c;
  undefined4 local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2a,2,"..\\DynamicEventWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x2b,0x69,"..\\DynamicEventWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2c,3,"..\\DynamicEventWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x6e,0x31b0,"..\\DynamicEventWnd.cpp");
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  local_8 = 0;
  param_2 = 0;
  cVar1 = FUN_006d6e80(&local_8,50000,"..\\DynamicEventWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0a70(local_8);
  }
  cVar1 = FUN_006e3de0(&param_2,0xc351,"..\\DynamicEventWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0a70(param_2);
  }
  cVar1 = FUN_006e3de0(&param_2,0xc352,"..\\DynamicEventWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c0a70(param_2);
  }
  if (bVar5 != 0) {
    FUN_008e7df0(&DAT_00d770cc);
    (**(code **)(*param_1 + 0x5c))(0);
    local_c = DAT_00d71354 + -0xf0;
    local_8 = 0x87;
    (**(code **)(*param_1 + 0x1c))(&local_c,0);
    FUN_009bfa80("QUESTTRACE",0);
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
    if ((*piVar6 == ((*piVar6 - piVar6[2]) + DAT_00d71354) / 2) &&
       (piVar6[1] == ((piVar6[1] - piVar6[3]) + DAT_00d71358) / 2)) {
      local_c = DAT_00d71354 + -0xf0;
      local_8 = 0x87;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
    }
  }
  return bVar5;
}



// --- FUN_008e84f0 @ 008e84f0 (84 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_008e84f0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  if (*(char *)(param_1 + 0xd) != '\0') {
    *(undefined4 *)(param_1 + 0xa4) = _DAT_00d7136c;
    FUN_008e7ee0();
    return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 4) == 3;
  }
  return true;
}



// --- FUN_008e8550 @ 008e8550 (199 bytes) ---

int FUN_008e8550(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xec))(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  param_1 = 1;
  uVar5 = 0x30;
  while( true ) {
    if ((*(int *)(iVar3 + 0xa0) == 0) ||
       ((uint)((*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa0)) / 0x30) <= param_1)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(uVar5 + 0x24 + *(int *)(iVar3 + 0xa0));
    iVar1 = uVar5 + 0x20 + *(int *)(iVar3 + 0xa0);
    if ((iVar4 == 0) ||
       (iVar4 = *(int *)(iVar1 + 8) - iVar4, iVar2 = iVar4 >> 0x1f, iVar4 / 0x1c + iVar2 == iVar2))
    {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0) break;
    param_1 = param_1 + 1;
    uVar5 = uVar5 + 0x30;
    if (0xef < uVar5) {
      return 4;
    }
  }
  return param_1 - 1;
}



// --- FUN_008e8620 @ 008e8620 (345 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008e8620(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13b1e;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  iVar1 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0xc);
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0xa8);
  iVar6 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    iVar6 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar6 + 8) = 0x10000001;
  FUN_004096a0("Slot32.dds",10);
  uVar3 = _DAT_00c8b61c;
  *(int *)(iVar6 + 0xc) = iVar4;
  *(int *)(iVar6 + 0x10) = iVar1;
  *(undefined4 *)(iVar6 + 4) = param_2;
  *(int *)(iVar6 + 0x14) = iVar4 + param_3;
  *(int *)(iVar6 + 0x18) = iVar1 + param_4;
  uVar3 = FUN_009d7950(0,0,uVar3,uVar3);
  local_8 = 1;
  FUN_009d79b0(uVar3);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar4 = FUN_00401370(0x40);
  local_8 = 2;
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x30))(iVar6);
    (**(code **)(*piVar5 + 0x38))(0);
    FUN_009c0d50(piVar5,0);
    ExceptionList = local_10;
    return piVar5;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_008e8780 @ 008e8780 (640 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008e8780(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13b5e;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  iVar1 = *(int *)(iVar7 + 0xc);
  iVar7 = *(int *)(iVar7 + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar8 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar8 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar8 + 0xc) = iVar1;
    *(int *)(iVar8 + 0x10) = iVar7;
    *(int *)(iVar8 + 0x14) = iVar1 + 10;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar8 + 0x18) = iVar7 + 10;
    *(int **)(iVar8 + 4) = param_2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar8 + 0x90) = 1;
    *(undefined4 *)(iVar8 + 0x8c) = 0xffffff;
    uVar2 = _DAT_00c9b838;
    *(undefined4 *)(iVar8 + 0x68) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 4);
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
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x30))(iVar8);
      FUN_009c0d50(param_2,0);
      ExceptionList = local_10;
      return param_2;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_008e8a00 @ 008e8a00 (445 bytes) ---

int * __thiscall
FUN_008e8a00(int param_1,int param_2,undefined2 param_3,int param_4,int param_5,int param_6,
            undefined2 param_7,int param_8)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13b86;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
  iVar1 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0xc);
  ExceptionList = &local_10;
  local_14 = param_1;
  uVar3 = FUN_009f6dc0(1,"                                ");
  uVar7 = FUN_009f32a0(uVar3);
  local_20 = (int)uVar7 + iVar4;
  local_1c = (int)((ulonglong)uVar7 >> 0x20) + iVar1;
  local_18 = FUN_00401370(0x9c);
  piVar5 = (int *)0x0;
  local_8 = 0;
  if (local_18 != 0) {
    piVar5 = (int *)FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  piVar5[3] = iVar4;
  piVar5[4] = iVar1;
  piVar5[5] = local_20;
  piVar5[6] = local_1c;
  piVar5[2] = 0x2000001;
  piVar5[1] = param_2;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  FUN_004095b0(local_44,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  local_2c = 0xf;
  piVar5[0x23] = param_6;
  *(undefined2 *)(piVar5 + 0x22) = param_7;
  piVar6 = (int *)0x0;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  *(undefined2 *)((int)piVar5 + 0x8a) = param_3;
  piVar5[0x25] = param_8;
  piVar5[0x24] = param_4;
  iVar4 = FUN_00401370(0x8c);
  local_8 = 2;
  if (iVar4 != 0) {
    piVar6 = (int *)FUN_009ccc10(local_14);
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar6 + 0x30))(piVar5);
    if (cVar2 == '\0') {
      (**(code **)(*piVar5 + 8))(1);
      ExceptionList = local_10;
      return (int *)0x0;
    }
    piVar6[7] = param_5;
  }
  FUN_009c0d50(piVar6,0);
  (**(code **)(*piVar6 + 0x38))(0);
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_008e8bc0 @ 008e8bc0 (251 bytes) ---

int FUN_008e8bc0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13bb1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_14 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar2 = param_2 + 4;
  }
  else {
    iVar2 = *(int *)(param_2 + 4);
  }
  FUN_00b44480(iVar2,10,local_24);
  if (local_20 != 0) {
    uVar1 = (local_1c - local_20) / 0x1c;
    if (uVar1 != 0) {
      if (uVar1 <= uVar1 - 1) {
        FUN_004dd294();
      }
      FUN_004095b0(local_20 + (uVar1 - 1) * 0x1c,0,0xffffffff);
      goto LAB_008e8c84;
    }
  }
  FUN_004095b0(param_2,0,0xffffffff);
LAB_008e8c84:
  if (local_20 != 0) {
    FUN_004fd590(local_20,local_1c,local_24,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008e8cc0 @ 008e8cc0 (1231 bytes) ---

int FUN_008e8cc0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 local_7c [4];
  undefined4 local_78;
  uint local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13c0b;
  local_10 = ExceptionList;
  local_18 = 0;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  FUN_00b44480(param_2,0x20,local_28);
  if (local_24 == 0) goto LAB_008e9134;
  iVar3 = local_20 - local_24 >> 0x1f;
  iVar8 = (local_20 - local_24) / 0x1c + iVar3;
  if (iVar8 == iVar3) goto LAB_008e9134;
  if (iVar8 == iVar3) {
    FUN_004dd294();
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(local_24 + 0x14),"KillMonster",0xb);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31b4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar5;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
    piVar1 = DAT_00d7c4e4;
    iVar3 = FUN_004fb4e0(1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    iVar3 = *piVar1;
    lVar6 = _atol(pcVar5);
    iVar3 = (**(code **)(iVar3 + 0x10))(lVar6);
    if (*(uint *)(iVar3 + 0x20) < 0x10) {
      iVar3 = iVar3 + 0xc;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    FUN_00409840(iVar3);
    local_8._0_1_ = 2;
    iVar3 = FUN_008e8bc0(local_60,local_7c);
    local_8._0_1_ = 3;
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_004ff500(local_44,&DAT_00c4f13c,iVar3);
    if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78);
    }
    goto LAB_008e9134;
  }
  iVar3 = FUN_004fb4e0(0);
  iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"UserDefined",0xb);
  if (iVar3 == 0) {
    iVar3 = FUN_004fb4e0(1);
    piVar1 = DAT_00d7c4e4;
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    lVar6 = _atol(pcVar5);
    iVar3 = (**(code **)(*piVar1 + 0x38))(lVar6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar5;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
    goto LAB_008e9134;
  }
  pcVar5 = "SenMessage";
  uVar7 = FUN_004fb4e0(0);
  cVar2 = FUN_005ebf40(uVar7,pcVar5);
  if (cVar2 == '\0') {
    pcVar5 = "ProtectionGoals";
    uVar7 = FUN_004fb4e0(0);
    cVar2 = FUN_005ebf40(uVar7,pcVar5);
    if (cVar2 == '\0') {
      pcVar5 = "TargetDeath";
      uVar7 = FUN_004fb4e0(0);
      cVar2 = FUN_005ebf40(uVar7,pcVar5);
      if (cVar2 == '\0') goto LAB_008e9134;
      uVar7 = FUN_005f96d0(0x31b8);
      FUN_005000d0(uVar7);
      piVar1 = DAT_00d7c4e4;
      iVar3 = FUN_004fb4e0(1);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar3 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar3 + 4);
      }
      iVar3 = *piVar1;
      lVar6 = _atol(pcVar5);
      iVar3 = (**(code **)(iVar3 + 0x10))(lVar6);
      if (*(uint *)(iVar3 + 0x20) < 0x10) {
        iVar3 = iVar3 + 0xc;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      FUN_00409840(iVar3);
      local_8._0_1_ = 8;
      iVar3 = FUN_008e8bc0(local_60,local_7c);
      local_8._0_1_ = 9;
      if (*(uint *)(iVar3 + 0x18) < 0x10) goto LAB_008e9102;
      iVar3 = *(int *)(iVar3 + 4);
    }
    else {
      uVar7 = FUN_005f96d0(0x31b6);
      FUN_005000d0(uVar7);
      piVar1 = DAT_00d7c4e4;
      iVar3 = FUN_004fb4e0(1);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar3 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar3 + 4);
      }
      iVar3 = *piVar1;
      lVar6 = _atol(pcVar5);
      iVar3 = (**(code **)(iVar3 + 0x10))(lVar6);
      if (*(uint *)(iVar3 + 0x20) < 0x10) {
        iVar3 = iVar3 + 0xc;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      FUN_00409840(iVar3);
      local_8._0_1_ = 6;
      iVar3 = FUN_008e8bc0(local_60,local_7c);
      local_8._0_1_ = 7;
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
    }
  }
  else {
    uVar7 = FUN_005f96d0(0x31b5);
    FUN_005000d0(uVar7);
    piVar1 = DAT_00d7c4e4;
    iVar3 = FUN_004fb4e0(1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar3 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar3 + 4);
    }
    iVar3 = *piVar1;
    lVar6 = _atol(pcVar5);
    iVar3 = (**(code **)(iVar3 + 0x48))(lVar6);
    if (*(uint *)(iVar3 + 0x20) < 0x10) {
      iVar3 = iVar3 + 0xc;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    FUN_00409840(iVar3);
    local_8._0_1_ = 4;
    iVar3 = FUN_008e8bc0(local_60,local_7c);
    local_8._0_1_ = 5;
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
LAB_008e9102:
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  FUN_004ff500(local_44,&DAT_00c4f13c,iVar3);
  FUN_006703d0();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006703d0();
LAB_008e9134:
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(local_44,0,0xffffffff);
  if (local_24 != 0) {
    FUN_004fd590(local_24,local_20,local_28,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  if (local_2c < 0x10) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_008e91a0 @ 008e91a0 (565 bytes) ---

int FUN_008e91a0(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13c25;
  local_10 = ExceptionList;
  local_14 = 0;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  FUN_00b44480(param_2,0x20,local_24);
  if ((local_20 == 0) ||
     (iVar2 = local_1c - local_20 >> 0x1f, (local_1c - local_20) / 0x1c + iVar2 == iVar2)) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_40,0,0xffffffff);
    if (local_20 != 0) {
      FUN_004fd590(local_20,local_1c,local_24,param_1);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
    goto joined_r0x008e9282;
  }
  if ((int)param_3 < 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x16d);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  }
  else {
    iVar2 = FUN_004fb4e0(0);
    iVar2 = FUN_00535f10(0,*(undefined4 *)(iVar2 + 0x14),"KillMonster",0xb);
    if (iVar2 != 0) {
      pcVar6 = "UserDefined";
      uVar4 = FUN_004fb4e0(0);
      cVar1 = FUN_005ebf40(uVar4,pcVar6);
      if (cVar1 == '\0') goto LAB_008e936c;
    }
    puVar7 = &DAT_00c600c4;
    uVar4 = FUN_004fb4e0(2);
    cVar1 = FUN_00617a50(uVar4,puVar7);
    if (cVar1 != '\0') {
      iVar2 = FUN_004fb4e0(2);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
      }
      lVar5 = _atol(pcVar6);
      uVar4 = FUN_004fea80("%ld/%d",param_3 & 0x7fffffff,lVar5);
      FUN_005000d0(uVar4);
    }
  }
LAB_008e936c:
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(local_40,0,0xffffffff);
  if (local_20 != 0) {
    FUN_004fd590(local_20,local_1c,local_24,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
joined_r0x008e9282:
  if (local_28 < 0x10) {
    ExceptionList = local_10;
    return param_1;
  }
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c);
}



// --- FUN_008e93e0 @ 008e93e0 (5556 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008e93e0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 *local_c8;
  uint local_c4;
  undefined4 ***local_bc [4];
  int local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined4 *local_58;
  undefined4 ***local_50 [4];
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  undefined4 *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13d5d;
  local_10 = ExceptionList;
  local_18 = 0;
  local_14 = 2;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  local_a8 = 0xf;
  local_ac = 0;
  local_bc[0] = (undefined4 ***)((uint)local_bc[0] & 0xffffff00);
  local_8 = 1;
  if (*(int *)(param_1 + 0xc0) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28;
  }
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0xb4) < uVar2) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28;
    }
    ExceptionList = &local_10;
    *(int *)(param_1 + 0xb4) = iVar3;
  }
  local_20 = 0;
  if (*(int *)(param_1 + 0xb4) != 0) {
    do {
      uVar11 = local_20;
      piVar4 = DAT_00d7c4e4;
      uVar2 = *(uint *)(param_1 + 0xc0);
      if (uVar2 != 0) {
        uVar2 = (int)(*(int *)(param_1 + 0xc4) - uVar2) / 0x28;
      }
      local_1c = CONCAT31(local_1c._1_3_,local_20 < uVar2);
      if (local_20 < uVar2) {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
          FUN_004dd294();
        }
        local_34 = (**(code **)(*piVar4 + 0xec))
                             (*(undefined4 *)(*(int *)(param_1 + 0xc0) + uVar11 * 0x28));
      }
      else {
        local_34 = 0;
      }
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        local_1c = local_1c & 0xffffff00;
      }
      iVar3 = (uVar11 + 10) * 1000;
      local_28 = (undefined4 *)iVar3;
      piVar4 = (int *)FUN_009c0700(iVar3);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_008e8620(iVar3,0x20,0x20);
      }
      if ((byte)local_1c != '\0') {
        FUN_009ecf20(0x10);
        if (*(uint *)(local_34 + 0x38) < 0x10) {
          iVar3 = local_34 + 0x24;
        }
        else {
          iVar3 = *(int *)(local_34 + 0x24);
        }
        uVar5 = FUN_004fea80("%s.dds",iVar3);
        local_9c = FUN_00455150(uVar5);
        local_8._0_1_ = 2;
        uVar5 = FUN_009bbd10(&local_9c,1);
        local_8._0_1_ = 1;
        local_38 = local_9c;
        if (local_9c != 0) {
          local_2c = (uint)*(ushort *)(local_9c + -2);
          piVar6 = (int *)(local_9c + -8);
          LOCK();
          iVar3 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar3 == 2) {
            local_30 = (undefined4 *)GetCurrentThreadId();
            do {
              puVar7 = (undefined4 *)0x0;
              LOCK();
              puVar8 = local_30;
              if (DAT_00d5a270 != (undefined4 *)0x0) {
                puVar7 = DAT_00d5a270;
                puVar8 = DAT_00d5a270;
              }
              DAT_00d5a270 = puVar8;
              UNLOCK();
            } while (puVar7 != (undefined4 *)0x0);
            FUN_00455030(local_38,local_2c);
            LOCK();
            DAT_00d5a270 = (undefined4 *)0x0;
            UNLOCK();
          }
        }
        FUN_009c4920(uVar5);
        uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 3;
        (**(code **)(*piVar4 + 0x34))(uVar5);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_009d79a0();
        iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        local_ec = *(int *)(iVar3 + 0x10) + local_14;
        local_f0 = *(int *)(iVar3 + 0xc) + 3;
        (**(code **)(*piVar4 + 0x10))(&local_f0);
        FUN_009ecf70(DAT_00d4499c);
      }
      (**(code **)(*piVar4 + 0x38))(local_1c);
      iVar3 = (int)local_28 + 1;
      piVar4 = (int *)FUN_009c0700(iVar3);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_008e8a00(iVar3,0x10,0,0,0xffff,7,0);
      }
      if ((byte)local_1c != '\0') {
        *(undefined1 *)((int)piVar4 + 0x53) = 1;
        if (*(uint *)(local_34 + 0x1c) < 0x10) {
          iVar3 = local_34 + 8;
        }
        else {
          iVar3 = *(int *)(local_34 + 8);
        }
        (**(code **)(*piVar4 + 0x48))(iVar3,0xffff,7);
        iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        local_fc = *(int *)(iVar3 + 0x10) + 10 + local_14;
        local_100 = *(int *)(iVar3 + 0xc) + 0x28;
        (**(code **)(*piVar4 + 0x10))(&local_100);
      }
      (**(code **)(*piVar4 + 0x38))(local_1c);
      iVar3 = (int)local_28 + 2;
      piVar4 = (int *)FUN_009c0700(iVar3);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_008e8780(iVar3);
      }
      uVar2 = local_20;
      if ((byte)local_1c != '\0') {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
          FUN_004dd294();
        }
        FUN_009c0f00(-(*(char *)(*(int *)(param_1 + 0xc0) + 4 + uVar2 * 0x28) != '\0') & 3);
        iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        local_10c = *(int *)(iVar3 + 0x10) + 10 + local_14;
        local_110 = *(int *)(iVar3 + 0xc) + 0xb9;
        (**(code **)(*piVar4 + 0x10))(&local_110);
      }
      (**(code **)(*piVar4 + 0x38))(local_1c);
      if ((byte)local_1c != '\0') {
        local_14 = local_14 + 0x26;
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar2)) {
          FUN_004dd294();
        }
        local_1c = CONCAT31(local_1c._1_3_,
                            (byte)local_1c & *(byte *)(*(int *)(param_1 + 0xc0) + 4 + uVar2 * 0x28))
        ;
      }
      iVar3 = (int)local_28 + 100;
      local_28 = (undefined4 *)iVar3;
      piVar4 = (int *)FUN_009c0700(iVar3);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_008e8a00(iVar3,0xc,0,0,0xfe00,4,0);
      }
      cVar1 = (byte)local_1c;
      if ((byte)local_1c != '\0') {
        *(undefined1 *)((int)piVar4 + 0x53) = 1;
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31b3);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        (**(code **)(*piVar4 + 0x48))(iVar3,0xfe00,4);
        iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        local_11c = *(int *)(iVar3 + 0x10) + local_14;
        local_120 = *(int *)(iVar3 + 0xc) + 5;
        (**(code **)(*piVar4 + 0x10))(&local_120);
      }
      (**(code **)(*piVar4 + 0x38))(local_1c);
      if (cVar1 != '\0') {
        local_14 = local_14 + 0x11;
      }
      local_24 = 0;
      do {
        uVar2 = local_20;
        if (cVar1 == '\0') {
          local_5c = 0xf;
          local_60 = 0;
          local_70 = local_70 & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_18 = local_18 | 1;
          puVar9 = local_74;
          local_8 = CONCAT31(local_8._1_3_,4);
        }
        else {
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar3 = local_34;
          uVar2 = *(uint *)(*(int *)(param_1 + 0xc0) + 8 + uVar2 * 0x28);
          if ((*(int *)(local_34 + 0xa0) == 0) ||
             ((uint)((*(int *)(local_34 + 0xa4) - *(int *)(local_34 + 0xa0)) / 0x30) <= uVar2)) {
            FUN_004dd294();
          }
          uVar11 = local_24;
          iVar3 = uVar2 * 0x30 + *(int *)(iVar3 + 0xa0);
          if ((*(int *)(iVar3 + 0x24) == 0) ||
             ((uint)((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24)) / 0x1c) <= local_24)) {
            FUN_004dd294();
          }
          puVar9 = (undefined1 *)FUN_008e8cc0(local_94,*(int *)(iVar3 + 0x24) + uVar11 * 0x1c);
          local_18 = local_18 | 2;
          local_8 = 5;
        }
        FUN_004095b0(puVar9,0,0xffffffff);
        if ((local_18 & 2) != 0) {
          local_18 = local_18 & 0xfffffffd;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
        }
        local_8 = 1;
        if (((local_18 & 1) != 0) && (local_18 = local_18 & 0xfffffffe, 0xf < local_5c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        iVar3 = (int)local_28 + 10;
        local_28 = (undefined4 *)iVar3;
        piVar4 = (int *)FUN_009c0700(iVar3);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_008e8620(iVar3,0x12,0x12);
        }
        if (((byte)local_1c == '\0') || (local_40 == 0)) {
LAB_008e9be2:
          uVar5 = 0;
        }
        else {
          FUN_009ecf20(0xd);
          local_a0 = FUN_00455150("uiobj09.dds");
          local_8._0_1_ = 6;
          uVar5 = FUN_009bbd10(&local_a0,1);
          local_8._0_1_ = 1;
          local_38 = local_a0;
          if (local_a0 != 0) {
            local_2c = (uint)*(ushort *)(local_a0 + -2);
            piVar6 = (int *)(local_a0 + -8);
            LOCK();
            iVar3 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar3 == 2) {
              local_30 = (undefined4 *)GetCurrentThreadId();
              do {
                puVar7 = (undefined4 *)0x0;
                LOCK();
                puVar8 = local_30;
                if (DAT_00d5a270 != (undefined4 *)0x0) {
                  puVar7 = DAT_00d5a270;
                  puVar8 = DAT_00d5a270;
                }
                DAT_00d5a270 = puVar8;
                UNLOCK();
              } while (puVar7 != (undefined4 *)0x0);
              FUN_00455030(local_38,local_2c);
              LOCK();
              DAT_00d5a270 = (undefined4 *)0x0;
              UNLOCK();
            }
          }
          FUN_009c4920(uVar5);
          uVar5 = FUN_009d7950(_DAT_00ca7d14,_DAT_00ca7d18,_DAT_00ca7d1c,_DAT_00ca7d20);
          local_8._0_1_ = 7;
          (**(code **)(*piVar4 + 0x34))(uVar5);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_009d79a0();
          iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          local_114 = *(int *)(iVar3 + 0x10) + local_14;
          local_118 = *(int *)(iVar3 + 0xc) + 3;
          (**(code **)(*piVar4 + 0x10))(&local_118);
          FUN_009ecf70(DAT_00d4499c);
          if (local_40 == 0) goto LAB_008e9be2;
          uVar5 = 1;
        }
        (**(code **)(*piVar4 + 0x38))(uVar5);
        iVar3 = (int)local_28 + 1;
        piVar4 = (int *)FUN_009c0700(iVar3);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_008e8a00(iVar3,9,0,0,0xffffff,1,0);
        }
        if (((byte)local_1c == '\0') || (local_40 == 0)) {
LAB_008e9d00:
          uVar5 = 0;
        }
        else {
          *(undefined1 *)((int)piVar4 + 0x53) = 1;
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0xc0) + local_20 * 0x28;
          if ((*(int *)(iVar3 + 0x14) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= local_24)) {
            FUN_004dd294();
          }
          ppppuVar10 = (undefined4 ****)local_50[0];
          if (local_3c < 0x10) {
            ppppuVar10 = local_50;
          }
          (**(code **)(*piVar4 + 0x48))
                    (ppppuVar10,
                     (-(uint)((*(uint *)(*(int *)(iVar3 + 0x14) + local_24 * 4) & 0x80000000) != 0)
                     & 0xff646465) + 0xffffff,1);
          iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          local_cc = *(int *)(iVar3 + 0x10) + 2 + local_14;
          local_d0 = *(int *)(iVar3 + 0xc) + 0x18;
          (**(code **)(*piVar4 + 0x10))(&local_d0);
          if (local_40 == 0) goto LAB_008e9d00;
          uVar5 = 1;
        }
        (**(code **)(*piVar4 + 0x38))(uVar5);
        if (local_40 == 0) {
          local_5c = 0xf;
          local_60 = 0;
          local_70 = local_70 & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_18 = local_18 | 4;
          puVar9 = local_74;
          local_8 = CONCAT31(local_8._1_3_,8);
        }
        else {
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar13 = local_20 * 0x28;
          iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + 0x14 + iVar13);
          iVar12 = *(int *)(param_1 + 0xc0) + iVar13;
          if ((iVar3 == 0) || ((uint)(*(int *)(iVar12 + 0x18) - iVar3 >> 2) <= local_24)) {
            FUN_004dd294();
          }
          local_30 = (undefined4 *)(*(int *)(iVar12 + 0x14) + local_24 * 4);
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar3 = local_34;
          uVar2 = *(uint *)(*(int *)(param_1 + 0xc0) + 8 + iVar13);
          if ((*(int *)(local_34 + 0xa0) == 0) ||
             ((uint)((*(int *)(local_34 + 0xa4) - *(int *)(local_34 + 0xa0)) / 0x30) <= uVar2)) {
            FUN_004dd294();
          }
          uVar11 = local_24;
          iVar3 = uVar2 * 0x30 + *(int *)(iVar3 + 0xa0);
          if ((*(int *)(iVar3 + 0x24) == 0) ||
             ((uint)((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24)) / 0x1c) <= local_24)) {
            FUN_004dd294();
          }
          puVar9 = (undefined1 *)
                   FUN_008e91a0(local_94,*(int *)(iVar3 + 0x24) + uVar11 * 0x1c,*local_30);
          local_18 = local_18 | 8;
          local_8 = 9;
        }
        FUN_004095b0(puVar9,0,0xffffffff);
        if ((local_18 & 8) != 0) {
          local_18 = local_18 & 0xfffffff7;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
        }
        local_8 = 1;
        if (((local_18 & 4) != 0) && (local_18 = local_18 & 0xfffffffb, 0xf < local_5c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        iVar3 = (int)local_28 + 2;
        piVar4 = (int *)FUN_009c0700(iVar3);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_008e8a00(iVar3,9,0,0,0xffffff,1,0);
        }
        if (((byte)local_1c == '\0') || (local_ac == 0)) {
LAB_008ea007:
          uVar5 = 0;
        }
        else {
          *(undefined1 *)((int)piVar4 + 0x53) = 1;
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0xc0) + local_20 * 0x28;
          if ((*(int *)(iVar3 + 0x14) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= local_24)) {
            FUN_004dd294();
          }
          ppppuVar10 = (undefined4 ****)local_bc[0];
          if (local_a8 < 0x10) {
            ppppuVar10 = local_bc;
          }
          (**(code **)(*piVar4 + 0x48))
                    (ppppuVar10,
                     (-(uint)((*(uint *)(*(int *)(iVar3 + 0x14) + local_24 * 4) & 0x80000000) != 0)
                     & 0xff646465) + 0xffffff,1);
          iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          local_e4 = *(int *)(iVar3 + 0x10) + 2 + local_14;
          local_e8 = *(int *)(iVar3 + 0xc) + 0xaa;
          (**(code **)(*piVar4 + 0x10))(&local_e8);
          if (local_ac == 0) goto LAB_008ea007;
          uVar5 = 1;
        }
        (**(code **)(*piVar4 + 0x38))(uVar5);
        uVar2 = local_20;
        if (((byte)local_1c != '\0') && (local_40 != 0)) {
          local_14 = local_14 + 0x14;
        }
        local_24 = local_24 + 1;
        cVar1 = (byte)local_1c;
      } while ((int)local_24 < 4);
      if ((byte)local_1c == '\0') {
        local_5c = 0xf;
        local_60 = 0;
        local_70 = local_70 & 0xffffff00;
        FUN_004096a0(&DAT_00c4f132,0);
        local_18 = local_18 | 0x10;
        puVar9 = local_74;
        local_8 = CONCAT31(local_8._1_3_,10);
      }
      else {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
          FUN_004dd294();
        }
        iVar3 = local_34;
        uVar2 = *(uint *)(*(int *)(param_1 + 0xc0) + 8 + uVar2 * 0x28);
        if ((*(int *)(local_34 + 0xa0) == 0) ||
           ((uint)((*(int *)(local_34 + 0xa4) - *(int *)(local_34 + 0xa0)) / 0x30) <= uVar2)) {
          FUN_004dd294();
        }
        iVar3 = uVar2 * 0x30 + *(int *)(iVar3 + 0xa0);
        if ((*(int *)(iVar3 + 0x24) == 0) ||
           ((uint)((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24)) / 0x1c) < 5)) {
          FUN_004dd294();
        }
        puVar9 = (undefined1 *)FUN_008e8cc0(local_94,*(int *)(iVar3 + 0x24) + 0x70);
        local_18 = local_18 | 0x20;
        local_8 = 0xb;
      }
      FUN_004095b0(puVar9,0,0xffffffff);
      if ((local_18 & 0x20) != 0) {
        local_18 = local_18 & 0xffffffdf;
        if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_90);
        }
        local_7c = 0xf;
        local_80 = 0;
        local_90 = local_90 & 0xffffff00;
      }
      local_8 = 1;
      if (((local_18 & 0x10) != 0) && (local_18 = local_18 & 0xffffffef, 0xf < local_5c)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
      if (((byte)local_1c != '\0') && (local_40 != 0)) {
        local_14 = local_14 + 3;
      }
      puVar8 = (undefined4 *)(local_20 * 1000);
      puVar7 = puVar8 + 0x9f6;
      local_58 = puVar8;
      local_28 = puVar7;
      piVar4 = (int *)FUN_009c0700(puVar7);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_008e8a00(puVar7,0xc,0,0,0xff,4,0);
      }
      if (((byte)local_1c == '\0') || (local_40 == 0)) {
LAB_008ea268:
        uVar5 = 0;
      }
      else {
        *(undefined1 *)((int)piVar4 + 0x53) = 1;
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31b7);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        (**(code **)(*piVar4 + 0x48))(iVar3,0xff,4);
        iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        local_104 = *(int *)(iVar3 + 0x10) + local_14;
        local_108 = *(int *)(iVar3 + 0xc) + 5;
        (**(code **)(*piVar4 + 0x10))(&local_108);
        if (local_40 == 0) goto LAB_008ea268;
        uVar5 = 1;
      }
      (**(code **)(*piVar4 + 0x38))(uVar5);
      if (((byte)local_1c != '\0') && (local_40 != 0)) {
        local_14 = local_14 + 0x11;
      }
      local_78 = (int)puVar8 + 0x27d9;
      local_24 = 4;
      local_2c = 0x10;
      local_38 = 0x70;
      local_30 = (undefined4 *)&DAT_00000004;
      do {
        if ((byte)local_1c == '\0') {
          local_5c = 0xf;
          local_60 = 0;
          local_70 = local_70 & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_18 = local_18 | 0x40;
          puVar9 = local_74;
          local_8 = CONCAT31(local_8._1_3_,0xc);
        }
        else {
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar3 = local_34;
          uVar2 = *(uint *)(*(int *)(param_1 + 0xc0) + 8 + local_20 * 0x28);
          if ((*(int *)(local_34 + 0xa0) == 0) ||
             ((uint)((*(int *)(local_34 + 0xa4) - *(int *)(local_34 + 0xa0)) / 0x30) <= uVar2)) {
            FUN_004dd294();
          }
          iVar3 = uVar2 * 0x30 + *(int *)(iVar3 + 0xa0);
          if ((*(int *)(iVar3 + 0x24) == 0) ||
             ((uint)((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24)) / 0x1c) <= local_24)) {
            FUN_004dd294();
          }
          puVar9 = (undefined1 *)FUN_008e8cc0(local_94,*(int *)(iVar3 + 0x24) + local_38);
          local_18 = local_18 | 0x80;
          local_8 = 0xd;
        }
        FUN_004095b0(puVar9,0,0xffffffff);
        if ((char)local_18 < '\0') {
          local_18 = local_18 & 0xffffff7f;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
        }
        local_8 = 1;
        if (((local_18 & 0x40) != 0) && (local_18 = local_18 & 0xffffffbf, 0xf < local_5c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        local_78 = local_78 + 10;
        puVar7 = (undefined4 *)((int)local_28 + 10);
        local_28 = puVar7;
        piVar4 = (int *)FUN_009c0700(puVar7);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_008e8620(puVar7,0x12,0x12);
        }
        if (((byte)local_1c == '\0') || (local_40 == 0)) {
LAB_008ea599:
          uVar5 = 0;
        }
        else {
          FUN_009ecf20(0xd);
          local_98 = FUN_00455150("uiobj09.dds");
          local_8._0_1_ = 0xe;
          uVar5 = FUN_009bbd10(&local_98,1);
          local_8._0_1_ = 1;
          local_a4 = local_98;
          if (local_98 != 0) {
            local_c4 = (uint)*(ushort *)(local_98 + -2);
            piVar6 = (int *)(local_98 + -8);
            LOCK();
            iVar3 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar3 == 2) {
              local_c8 = (undefined4 *)GetCurrentThreadId();
              do {
                puVar7 = (undefined4 *)0x0;
                LOCK();
                puVar8 = local_c8;
                if (DAT_00d5a270 != (undefined4 *)0x0) {
                  puVar7 = DAT_00d5a270;
                  puVar8 = DAT_00d5a270;
                }
                DAT_00d5a270 = puVar8;
                UNLOCK();
              } while (puVar7 != (undefined4 *)0x0);
              FUN_00455030(local_a4,local_c4);
              LOCK();
              DAT_00d5a270 = (undefined4 *)0x0;
              UNLOCK();
            }
          }
          FUN_009c4920(uVar5);
          uVar5 = FUN_009d7950(_DAT_00ca7d14,_DAT_00ca7d18,_DAT_00ca7d1c,_DAT_00ca7d20);
          local_8._0_1_ = 0xf;
          (**(code **)(*piVar4 + 0x34))(uVar5);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_009d79a0();
          iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          local_f4 = *(int *)(iVar3 + 0x10) + local_14;
          local_f8 = *(int *)(iVar3 + 0xc) + 3;
          (**(code **)(*piVar4 + 0x10))(&local_f8);
          FUN_009ecf70(DAT_00d4499c);
          if (local_40 == 0) goto LAB_008ea599;
          uVar5 = 1;
        }
        (**(code **)(*piVar4 + 0x38))(uVar5);
        iVar3 = local_78;
        piVar4 = (int *)FUN_009c0700(local_78);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_008e8a00(iVar3,9,0,0,0xffffff,1,0);
        }
        if (((byte)local_1c == '\0') || (local_40 == 0)) {
LAB_008ea6b5:
          uVar5 = 0;
        }
        else {
          *(undefined1 *)((int)piVar4 + 0x53) = 1;
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0xc0) + 0x10 + local_20 * 0x28;
          if ((*(int *)(iVar3 + 4) == 0) ||
             ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) <= local_24)) {
            FUN_004dd294();
          }
          ppppuVar10 = (undefined4 ****)local_50[0];
          if (local_3c < 0x10) {
            ppppuVar10 = local_50;
          }
          (**(code **)(*piVar4 + 0x48))
                    (ppppuVar10,
                     (-(uint)((*(uint *)(local_2c + *(int *)(iVar3 + 4)) & 0x80000000) != 0) &
                     0xff646465) + 0xffffff,1);
          iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          local_d4 = *(int *)(iVar3 + 0x10) + 2 + local_14;
          local_d8 = *(int *)(iVar3 + 0xc) + 0x18;
          (**(code **)(*piVar4 + 0x10))(&local_d8);
          if (local_40 == 0) goto LAB_008ea6b5;
          uVar5 = 1;
        }
        (**(code **)(*piVar4 + 0x38))(uVar5);
        uVar2 = local_20;
        if (((byte)local_1c != '\0') && (local_40 != 0)) {
          local_14 = local_14 + 0x14;
        }
        local_38 = local_38 + 0x1c;
        local_2c = local_2c + 4;
        local_24 = local_24 + 1;
        local_30 = (undefined4 *)((int)local_30 + -1);
      } while (local_30 != (undefined4 *)0x0);
      if ((byte)local_1c != '\0') {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0xc0) + 0x20 + uVar2 * 0x28) != 0) {
          local_14 = local_14 + 3;
        }
      }
      puVar7 = local_58 + 0xa0f;
      piVar4 = (int *)FUN_009c0700(puVar7);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_008e8a00(puVar7,0xc,0,0,0xe6f405,4,0);
      }
      uVar2 = local_20;
      piVar6 = piVar4;
      if ((byte)local_1c == '\0') {
LAB_008ea8e8:
        uVar11 = (uint)piVar6 & 0xffffff00;
      }
      else {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= local_20)) {
          FUN_004dd294();
        }
        local_2c = uVar2 * 0x28;
        if (*(int *)(*(int *)(param_1 + 0xc0) + 0x20 + local_2c) != 0) {
          *(undefined1 *)((int)piVar4 + 0x53) = 1;
          if ((*(int *)(param_1 + 0xc0) == 0) ||
             ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar2)) {
            FUN_004dd294();
          }
          iVar13 = *(int *)(param_1 + 0xc0) + local_2c;
          FUN_00605bf0();
          iVar3 = FUN_00621aa0();
          iVar3 = *(int *)(iVar13 + 0x20) - iVar3;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
          iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31b9);
          if (*(uint *)(iVar13 + 0x18) < 0x10) {
            iVar13 = iVar13 + 4;
          }
          else {
            iVar13 = *(int *)(iVar13 + 4);
          }
          local_58 = (undefined4 *)(*piVar4 + 0x48);
          uVar5 = FUN_004fea80("%s %ld:%02d",iVar13,iVar3 / 0x3c,iVar3 % 0x3c,0xe6f405,4);
          (*(code *)*local_58)(uVar5);
          iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          local_dc = *(int *)(iVar3 + 0x10) + local_14;
          local_e0 = *(int *)(iVar3 + 0xc) + 5;
          (**(code **)(*piVar4 + 0x10))(&local_e0);
          uVar2 = local_20;
        }
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar2)) {
          FUN_004dd294();
        }
        piVar6 = *(int **)(param_1 + 0xc0);
        if (*(int *)(local_2c + 0x20 + (int)piVar6) == 0) goto LAB_008ea8e8;
        uVar11 = CONCAT31((int3)((uint)piVar6 >> 8),1);
      }
      (**(code **)(*piVar4 + 0x38))(uVar11);
      if ((byte)local_1c != '\0') {
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar2)) {
          FUN_004dd294();
        }
        local_14 = local_14 +
                   (-(uint)(*(int *)(*(int *)(param_1 + 0xc0) + 0x20 + uVar2 * 0x28) != 0) & 0x12) +
                   0x12;
      }
      local_20 = uVar2 + 1;
    } while (local_20 < *(uint *)(param_1 + 0xb4));
  }
  FUN_008e7f60(200,local_14);
  if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_bc[0]);
  }
  local_a8 = 0xf;
  local_ac = 0;
  local_bc[0] = (undefined4 ***)((uint)local_bc[0] & 0xffffff00);
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50[0]);
}



// --- FUN_008ea9c0 @ 008ea9c0 (153 bytes) ---

undefined4 * __fastcall FUN_008ea9c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13d7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x29] = 0;
  *param_1 = CDynamicEventWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8 = 1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0xffffffff;
  FUN_009c0290(0xcd);
  FUN_009bf5a0();
  DAT_00d776f4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008eaa60 @ 008eaa60 (150 bytes) ---

void __fastcall FUN_008eaa60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13d9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CDynamicEventWnd::vftable;
  local_8 = 1;
  DAT_00d776f4 = 0;
  FUN_009bfbd0("QUESTTRACE");
  if (param_1[0x30] != 0) {
    FUN_008ebd70(param_1[0x30],param_1[0x31],param_1 + 0x2f,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008eab00 @ 008eab00 (615 bytes) ---

undefined4 __thiscall FUN_008eab00(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13daf;
  local_10 = ExceptionList;
  uVar9 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if ((uVar9 < 0x2711) || (uVar9 % 1000 != 2)) {
    if (uVar9 == 3) {
      *(bool *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) == '\0';
    }
    else if ((((10000 < uVar9) && (uVar9 == (uVar9 / 10) * 10)) && (0x6d < uVar9 % 1000)) &&
            (uVar9 % 1000 < 0x8d)) {
      uVar4 = (uVar9 - 10000) / 1000;
      iVar10 = (int)((((ulonglong)(uVar9 - 10000) % 1000) % 100) / 10) + -1;
      ExceptionList = &local_10;
      iVar3 = iVar10;
      FUN_008e7d60(uVar4);
      puVar5 = (uint *)FUN_0060f2f0(iVar3);
      if ((*puVar5 & 0x80000000) == 0) {
        local_14 = *DAT_00d7c4e4;
        puVar6 = (undefined4 *)FUN_008e7d60(uVar4);
        iVar3 = (**(code **)(local_14 + 0xec))(*puVar6);
        if (iVar3 != 0) {
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_8 = 0;
          iVar3 = FUN_008e7d60(uVar4);
          FUN_008ebcf0(*(undefined4 *)(iVar3 + 8));
          iVar3 = FUN_0060f2a0(iVar10);
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            iVar3 = iVar3 + 4;
          }
          else {
            iVar3 = *(int *)(iVar3 + 4);
          }
          FUN_00b44480(iVar3,0x20,local_2c);
          cVar2 = FUN_0067ccc0();
          if (cVar2 == '\0') {
            pcVar11 = "KillMonster";
            uVar7 = FUN_004fb4e0(0);
            cVar2 = FUN_005ebf40(uVar7,pcVar11);
            piVar1 = DAT_00d7c4e4;
            if (cVar2 != '\0') {
              iVar3 = FUN_004fb4e0(1);
              if (*(uint *)(iVar3 + 0x18) < 0x10) {
                pcVar11 = (char *)(iVar3 + 4);
              }
              else {
                pcVar11 = *(char **)(iVar3 + 4);
              }
              iVar3 = *piVar1;
              lVar8 = _atol(pcVar11);
              puVar6 = (undefined4 *)(**(code **)(iVar3 + 0x10))(lVar8);
              if ((puVar6 != (undefined4 *)0x0) && ((puVar6[0x11] == 1 || (puVar6[0x11] == 2)))) {
                local_18 = *puVar6;
                local_1c = 0xdb;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_1c);
              }
            }
          }
          FUN_004fdc20();
        }
      }
    }
  }
  else {
    uVar9 = (uVar9 - 10000) / 1000;
    ExceptionList = &local_10;
    iVar3 = FUN_008e7d60(uVar9);
    cVar2 = *(char *)(iVar3 + 4);
    iVar3 = FUN_008e7d60(uVar9);
    *(bool *)(iVar3 + 4) = cVar2 == '\0';
    FUN_008e93e0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008ead70 @ 008ead70 (1105 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008eaf61) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008ead70(int *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  DWORD DVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  cVar3 = FUN_009bf140();
  if (cVar3 != '\0') {
    param_1[0x29] = _DAT_00d7136c;
  }
  FUN_008e7ee0();
  local_c = 0;
  local_8 = 0x283c;
  piVar11 = param_1;
  for (uVar9 = 0;
      (local_14 = uVar9, param_1[0x30] != 0 &&
      (uVar9 < (uint)((param_1[0x31] - param_1[0x30]) / 0x28))); uVar9 = uVar9 + 1) {
    if (piVar11[1] != 0) {
      uVar15 = 0;
      pTVar14 = &CText::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(local_8);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      local_18 = piVar6;
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\DynamicEventWnd.cpp",local_8);
        piVar11 = local_10;
      }
      else {
        piVar11 = local_10;
        if ((char)piVar6[8] != '\0') {
          if ((param_1[0x30] == 0) || ((uint)((param_1[0x31] - param_1[0x30]) / 0x28) <= uVar9)) {
            FUN_004dd294();
          }
          sVar4 = *(short *)(param_1[0x30] + local_c + 0xc);
          piVar11 = local_10;
          if (((sVar4 != -1) && (sVar4 != 100)) && (sVar4 != 0x65)) {
            if ((param_1[0x30] == 0) || ((uint)((param_1[0x31] - param_1[0x30]) / 0x28) <= uVar9)) {
              FUN_004dd294();
            }
            iVar10 = param_1[0x30] + local_c;
            FUN_00605bf0();
            iVar7 = FUN_00621aa0();
            iVar7 = *(int *)(iVar10 + 0x20) - iVar7;
            if (iVar7 < 0) {
              iVar7 = 0;
            }
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31b9);
            if (*(uint *)(iVar10 + 0x18) < 0x10) {
              iVar10 = iVar10 + 4;
            }
            else {
              iVar10 = *(int *)(iVar10 + 4);
            }
            iVar1 = *piVar6;
            uVar5 = FUN_004fea80(&DAT_00ca7dd4,iVar10,iVar7 / 0x3c,iVar7 % 0x3c,0xe6f405,4);
            (**(code **)(iVar1 + 0x48))(uVar5);
            uVar9 = local_14;
            piVar11 = local_10;
          }
        }
      }
    }
    local_8 = local_8 + 1000;
    local_c = local_c + 0x28;
  }
  uVar9 = param_1[0x30];
  if ((uint)param_1[0x31] < uVar9) {
    FUN_004dd294();
  }
  do {
    uVar2 = param_1[0x31];
    if (uVar2 < (uint)param_1[0x30]) {
      FUN_004dd294();
    }
    if (uVar9 == uVar2) goto LAB_008eb011;
    if ((uint)param_1[0x31] <= uVar9) {
      FUN_004dd294();
    }
    sVar4 = *(short *)(uVar9 + 0xc);
    if (((sVar4 == -1) || (sVar4 == 100)) || (sVar4 == 0x65)) {
      if ((uint)param_1[0x31] <= uVar9) {
        FUN_004dd294();
      }
      DVar8 = GetTickCount();
      if (*(uint *)(uVar9 + 0x24) <= DVar8) {
        local_18 = (int *)((uint)local_18 & 0xffffff00);
        local_14 = local_14 & 0xffffff00;
        FUN_008ebdd0(uVar9 + 0x28,param_1[0x31],uVar9,local_18,local_14,local_18);
        local_18 = (int *)param_1[0x31];
        piVar11 = local_18 + -10;
        if (piVar11 != local_18) {
          piVar6 = local_18 + -5;
          do {
            if (*piVar6 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(*piVar6);
            }
            *piVar6 = 0;
            piVar6[1] = 0;
            piVar6[2] = 0;
            piVar11 = piVar11 + 10;
            piVar6 = piVar6 + 10;
          } while (piVar11 != local_18);
        }
        param_1[0x31] = param_1[0x31] + -0x28;
LAB_008eb011:
        piVar11 = local_10;
        if ((param_1[0x30] != 0) &&
           (iVar10 = param_1[0x31] - param_1[0x30], iVar7 = iVar10 >> 0x1f,
           iVar10 / 0x28 + iVar7 != iVar7)) {
          FUN_008e93e0();
          return;
        }
        if (-1 < local_10[0x2e]) {
          local_10[0x2e] = -1;
          if (DAT_00d75748 == 0) {
            FUN_005ef200();
          }
          *(undefined1 *)(DAT_00d75748 + 0x6c) = 0;
          piVar6 = DAT_00d7c4e4;
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar7 = FUN_00603a70();
          if (*(int *)(iVar7 + 8) == 0) {
            sVar4 = 0;
          }
          else {
            sVar4 = *(short *)(*(int *)(iVar7 + 8) + 0x200);
          }
          iVar7 = (**(code **)(*piVar6 + 0x60))((int)sVar4);
          if (iVar7 != 0) {
            FUN_00605bf0();
            cVar3 = FUN_00621780();
            if (cVar3 == '\0') {
              if (*(uint *)(iVar7 + 0xb8) < 0x10) {
                iVar10 = iVar7 + 0xa4;
              }
              else {
                iVar10 = *(int *)(iVar7 + 0xa4);
              }
              if (*(uint *)(iVar7 + 0xf0) < 0x10) {
                iVar7 = iVar7 + 0xdc;
              }
              else {
                iVar7 = *(int *)(iVar7 + 0xdc);
              }
            }
            else {
              if (*(uint *)(iVar7 + 0x9c) < 0x10) {
                iVar10 = iVar7 + 0x88;
              }
              else {
                iVar10 = *(int *)(iVar7 + 0x88);
              }
              if (*(uint *)(iVar7 + 0xd4) < 0x10) {
                iVar7 = iVar7 + 0xc0;
              }
              else {
                iVar7 = *(int *)(iVar7 + 0xc0);
              }
            }
            if (DAT_00d75738 == 0) {
              FUN_005ef280();
            }
            FUN_006c83c0(iVar7,0);
            if (DAT_00d75738 == 0) {
              FUN_005ef280();
            }
            FUN_006c8540(iVar10,0);
          }
        }
        (**(code **)(*piVar11 + 0x5c))(0);
        local_1c = 0x3ea;
        local_18 = (int *)0x1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_1c);
        iVar7 = FUN_0060aa80();
        local_18 = (int *)(uint)*(byte *)(iVar7 + 0x17a);
        local_1c = 0x45;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_1c);
        return;
      }
    }
    if ((uint)param_1[0x31] <= uVar9) {
      FUN_004dd294();
    }
    uVar9 = uVar9 + 0x28;
  } while( true );
}



