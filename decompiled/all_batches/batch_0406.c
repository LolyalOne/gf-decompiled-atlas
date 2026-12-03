// === GrandFantasia.exe FULL DECOMPILE batch_0406.c (funcs 16201..16240 / 52225) ===

// --- FUN_0081cf10 @ 0081cf10 (69 bytes) ---

void FUN_0081cf10(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  if (param_1 == 0) {
    FUN_006e3de0(&local_8,0xbc0,"..\\ElfTrainWnd.cpp");
    FUN_006e3de0(&local_c,0xbc1,"..\\ElfTrainWnd.cpp");
  }
  return;
}



// --- FUN_0081cf60 @ 0081cf60 (661 bytes) ---

void __fastcall FUN_0081cf60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0xfa1);
    }
    else {
      FUN_006d1940(iVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d8);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d8);
    }
    else {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d9);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d9);
    }
    else {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d5);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d5);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d6);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d6);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d7);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7dd);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7dd);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7de);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0081d1f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x4c))();
      return;
    }
    FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7de);
  }
  return;
}



// --- FUN_0081d200 @ 0081d200 (632 bytes) ---

char __thiscall FUN_0081d200(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_00604210();
  uVar4 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    uVar4 = FUN_006d16e0(*(undefined4 *)(*(int *)(param_1 + 0xec) + 0x240),
                         *(undefined4 *)(iVar1 + 0x1c),
                         *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x24c),param_2);
  }
  param_2._3_1_ = '\x01';
  if ((*(int *)(iVar1 + 0xfc) <= (int)uVar4 >> 0x1f) &&
     ((*(int *)(iVar1 + 0xfc) < (int)uVar4 >> 0x1f || (*(uint *)(iVar1 + 0xf8) < uVar4)))) {
    param_2._3_1_ = '\0';
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d5);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d5);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 / 10000,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        uVar2 = 0xff;
      }
      else {
        uVar2 = 0xffffff;
      }
      FUN_009cc260(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d6);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d6);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,((int)uVar4 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        FUN_009cc260(0xff);
      }
      else {
        FUN_009cc260(0xffffff);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0x7d7);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      if (param_2._3_1_ == '\0') {
        FUN_009cc260(0xff);
        return '\0';
      }
      FUN_009cc260(0xffffff);
    }
  }
  return param_2._3_1_;
}



// --- FUN_0081d480 @ 0081d480 (145 bytes) ---

int FUN_0081d480(undefined4 param_1,int param_2,char param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00604210();
  if (param_3 != '\0') {
    sVar1 = FUN_006912d0(0,param_1,0,1);
    sVar2 = FUN_006912d0(8,param_1,0,1);
    return ((int)sVar1 + (int)sVar2) / param_2;
  }
  sVar1 = FUN_006912d0(0,param_1,0,0);
  sVar2 = FUN_006912d0(8,param_1,0,0);
  return ((int)sVar1 + (int)sVar2) / param_2;
}



// --- FUN_0081d520 @ 0081d520 (102 bytes) ---

void __fastcall FUN_0081d520(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00636890(*(undefined2 *)(param_1 + 0xe8),3,*(undefined4 *)(param_1 + 0xe4),0,0,1,0);
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xec) + 0x19c) = 0;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_c);
  return;
}



// --- FUN_0081d590 @ 0081d590 (516 bytes) ---

void __fastcall FUN_0081d590(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  FUN_0081cc20();
  local_14 = 0;
  iVar5 = 0;
  do {
    uVar6 = local_14;
    iVar4 = *(int *)(param_1 + 0xf8);
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar4 >> 2) <= local_14)) {
      *(short *)(param_1 + 0xd2) = (short)iVar5;
      FUN_0081ce60();
      return;
    }
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar4 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xf8) + uVar6 * 4);
    local_20 = 0;
    local_1c = iVar5;
    local_8 = iVar4;
    if (*(int *)(iVar4 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))(&local_20);
    }
    (**(code **)(**(int **)(iVar4 + 0x28) + 0xc))(&local_20);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x28) + 8);
    local_c = iVar5 + (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10));
    for (uVar6 = 0;
        (iVar5 = *(int *)(iVar4 + 0x30), local_18 = uVar6, iVar5 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar4 + 0x34) - iVar5 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar4 + 0x34) - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(*(int *)(iVar4 + 0x30) + uVar6 * 4);
      if (*(char *)(iVar4 + 0x20) != '\0') {
        local_1c = local_c;
        local_20 = 0;
        (**(code **)(**(int **)(iVar5 + 0x20) + 0xc))(&local_20);
        if (*(int *)(iVar5 + 0x24) != 0) {
          (**(code **)(**(int **)(iVar5 + 0x24) + 0xc))(&local_20);
        }
        piVar2 = *(int **)(iVar5 + 0x20);
        if (*(char *)(iVar5 + 0x29) == '\0') {
          if (piVar2 != (int *)0x0) {
            iVar1 = *(int *)(*(int *)(local_10 + 0xb0) + 8);
            if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10) + -3) ||
               (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
              (**(code **)(*piVar2 + 0x38))(0);
            }
            else {
              (**(code **)(*piVar2 + 0x38))(1);
            }
          }
        }
        else {
          piVar3 = *(int **)(iVar5 + 0x24);
          if (piVar2 != (int *)0x0) {
            iVar4 = *(int *)(*(int *)(local_10 + 0xb0) + 8);
            if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar4 + 0x10) + -3) ||
               (*(int *)(iVar4 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
              (**(code **)(*piVar2 + 0x38))(0);
              iVar4 = local_8;
              if (piVar3 != (int *)0x0) {
                iVar4 = *piVar3;
                uVar7 = 0;
                goto LAB_0081d6f4;
              }
            }
            else {
              (**(code **)(*piVar2 + 0x38))(1);
              iVar4 = local_8;
              if (piVar3 != (int *)0x0) {
                iVar4 = *piVar3;
                uVar7 = 1;
LAB_0081d6f4:
                (**(code **)(iVar4 + 0x38))(uVar7);
                iVar4 = local_8;
              }
            }
          }
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x20) + 8);
        local_c = local_c + (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10));
        uVar6 = local_18;
      }
      param_1 = local_10;
    }
    local_14 = local_14 + 1;
    iVar5 = local_c;
  } while( true );
}



// --- FUN_0081d7a0 @ 0081d7a0 (123 bytes) ---

void __fastcall FUN_0081d7a0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0081cd70(300,*(short *)(param_1 + 0xca) + 300,0);
  FUN_0081cd70(400,*(short *)(param_1 + 0xcc) + 400,0);
  local_8 = 0;
  local_c = 0;
  FUN_006e3de0(&local_8,0xbc0,"..\\ElfTrainWnd.cpp");
  FUN_006e3de0(&local_c,0xbc1,"..\\ElfTrainWnd.cpp");
  return;
}



// --- FUN_0081d820 @ 0081d820 (305 bytes) ---

void __thiscall FUN_0081d820(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_c;
  int local_8;
  
  if ((399 < param_2) && (param_2 <= *(short *)(param_1 + 0xcc) + 400)) {
    param_2 = param_2 + -100;
  }
  if ((param_2 < 300) || (*(short *)(param_1 + 0xca) + 300 < param_2)) {
    return;
  }
  uVar2 = 0;
  do {
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xf8);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar2)) {
        FUN_0081d590();
        if ((int)*(short *)(param_1 + 0xd2) / 0xf < (int)*(short *)(param_1 + 0xd4)) {
          local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
                    *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
          local_c = 0;
          (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
          FUN_0081d590();
          *(undefined2 *)(param_1 + 0xd6) = 0;
        }
        FUN_0081d7a0();
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x1c) == param_2) && (*(int *)(iVar1 + 0x24) != 0)) break;
LAB_0081d8d7:
      uVar2 = uVar2 + 1;
    }
    bVar3 = *(char *)(iVar1 + 0x20) == '\0';
    *(bool *)(iVar1 + 0x20) = bVar3;
    if (!bVar3) {
      FUN_009c0f00(0);
      goto LAB_0081d8d7;
    }
    FUN_009c0f00(3);
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_0081d960 @ 0081d960 (366 bytes) ---

void __thiscall FUN_0081d960(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = 500;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  do {
    uVar3 = local_c;
    uVar4 = 0;
    iVar1 = *(int *)(param_1 + 0xf8);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_c)) {
      iVar1 = local_10 + 2 + local_14;
      if (0xe < iVar1) {
        *(short *)(param_1 + 0xd6) = (short)iVar1 + -0xe;
      }
      FUN_0081d590();
      if ((int)*(short *)(param_1 + 0xd2) / 0xf < (int)*(short *)(param_1 + 0xd4)) {
        local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
                   *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_1c);
        FUN_0081d590();
        *(undefined2 *)(param_1 + 0xd6) = 0;
      }
      FUN_0081d7a0();
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
    if ((*(int *)(iVar1 + 0x30) != 0) && (*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2 != 0)
       ) {
      *(undefined1 *)(iVar1 + 0x20) = 0;
      FUN_009c0f00(0);
    }
    while( true ) {
      iVar2 = *(int *)(iVar1 + 0x30);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) goto LAB_0081da34;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      if (param_2 == local_8) break;
      local_8 = local_8 + 1;
      uVar4 = uVar4 + 1;
    }
    *(undefined1 *)(iVar1 + 0x20) = 1;
    local_10 = local_c;
    local_14 = uVar4;
    FUN_009c0f00(3);
    local_8 = local_8 + 1;
LAB_0081da34:
    local_c = local_c + 1;
  } while( true );
}



// --- FUN_0081dad0 @ 0081dad0 (337 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0081dad0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c070;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(0xfa2);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0xfa2);
    }
    else {
      FUN_009ecf20(8);
      local_14 = FUN_00455150("F96001.dds");
      local_8 = 0;
      iVar5 = FUN_009bbd10(&local_14,1);
      local_8 = 0xffffffff;
      local_18 = local_14;
      if (local_14 != 0) {
        piVar6 = (int *)(local_14 + -8);
        uVar2 = *(undefined2 *)(local_14 + -2);
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_18,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar5 != 0) {
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 1;
        FUN_009c4920(iVar5);
        (**(code **)(*piVar4 + 0x34))(local_28);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0081dc30 @ 0081dc30 (140 bytes) ---

int FUN_0081dc30(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(param_1);
  if (iVar4 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar4 + 0x20);
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar4 + 0x40);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar1);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_00604210();
    sVar2 = FUN_006912d0(0,iVar1,0,0);
    sVar3 = FUN_006912d0(8,iVar1,0,0);
    iVar5 = ((int)sVar3 + (int)sVar2) / iVar5;
  }
  return iVar5;
}



// --- FUN_0081dcc0 @ 0081dcc0 (124 bytes) ---

void __fastcall FUN_0081dcc0(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_0081d590();
  if ((int)*(short *)(param_1 + 0xd2) / 0xf < (int)*(short *)(param_1 + 0xd4)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    FUN_0081d590();
    *(undefined2 *)(param_1 + 0xd6) = 0;
  }
  FUN_0081d7a0();
  return;
}



// --- FUN_0081dd40 @ 0081dd40 (534 bytes) ---

void __fastcall FUN_0081dd40(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  pvVar2 = *(void **)(param_1 + 0xf8);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xfc) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xfc);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0xf8);
    if (*(void **)(param_1 + 0xfc) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xfc) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xfc) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xfc) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0xf8);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x20));
    if (*(int *)(iVar5 + 0x24) != 0) {
      FUN_009c0a70(*(int *)(iVar5 + 0x24));
    }
    if (0xf < *(uint *)(iVar5 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar5 + 8));
    }
    *(undefined4 *)(iVar5 + 0x1c) = 0xf;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  if (*(int *)(iVar5 + 0x24) != 0) {
    FUN_009c0a70(*(int *)(iVar5 + 0x24));
  }
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)(rVar1 + (int)pvVar3);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_0081df80 @ 0081df80 (24 bytes) ---

void __fastcall FUN_0081df80(int param_1)

{
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  FUN_0081dd40();
  return;
}



// --- FUN_0081dfa0 @ 0081dfa0 (160 bytes) ---

void __fastcall FUN_0081dfa0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c090;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfTrainWnd::vftable;
  local_8 = 1;
  FUN_0081dd40();
  if (param_1[0x29] == 0x31) {
    DAT_00d77264 = 0;
  }
  else if (param_1[0x29] == 0x32) {
    DAT_00d77268 = 0;
  }
  else {
    DAT_00d7726c = 0;
  }
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0081e050 @ 0081e050 (627 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0081e050(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c0d0;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1;
    uVar3 = _DAT_00c9b83c;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 10;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0x138a;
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
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
    }
    ExceptionList = local_10;
    return piVar8;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0081e2d0 @ 0081e2d0 (463 bytes) ---

undefined4 __fastcall FUN_0081e2d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_40 [4];
  undefined4 ***local_3c [5];
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 ***local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c0e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(*(undefined4 *)(param_1 + 0xe4));
  if (iVar2 != 0) {
    iVar3 = FUN_00604210();
    local_1c = *(undefined4 ****)(iVar3 + 0x208);
    if (local_1c != (undefined4 ***)0x0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x20));
      if (iVar3 != 0) {
        iVar4 = FUN_0081d480(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x40),1);
        if (iVar4 < 1) {
          local_14 = 0;
          local_18 = 0;
          cVar1 = FUN_00691bf0(0,*(undefined4 *)(iVar2 + 0x20),&local_18,&local_14);
          if (cVar1 != '\0') {
            uVar5 = FUN_005f96d0(0x28ad);
            FUN_00409840(uVar5);
            local_8 = 0;
            if (*(uint *)(iVar3 + 0xa0) < 0x10) {
              iVar3 = iVar3 + 0x8c;
            }
            else {
              iVar3 = *(int *)(iVar3 + 0x8c);
            }
            FUN_004ff500(local_40,&DAT_00c4f13c,iVar3);
            if (local_28 < 0x10) {
              local_3c[0] = local_3c;
            }
            local_20 = 3;
            local_1c = local_3c[0];
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            (**(code **)(*DAT_00d76b9c + 8))(0x71);
            local_20 = local_18 & 0xffff;
            local_1c = (undefined4 ***)(local_14 & 0xffff);
            local_24 = 0x12;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
            local_20 = 0xf5;
            local_1c = (undefined4 ***)0x0;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
            local_20 = 0x10b;
            local_1c = (undefined4 ***)0xb;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0081e4a0 @ 0081e4a0 (298 bytes) ---

int * __thiscall
FUN_0081e4a0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,short param_6,int param_7,undefined4 param_8,undefined2 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c102;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_3[1];
    *(undefined4 *)(iVar2 + 0x14) = param_3[2];
    *(undefined4 *)(iVar2 + 0x18) = param_3[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_6;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_8;
    *(undefined2 *)(iVar2 + 0x88) = param_9;
    *(undefined4 *)(iVar2 + 0x94) = param_10;
    *(undefined4 *)(iVar2 + 0x90) = param_5;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_7;
    }
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_009c0d50(piVar3,0);
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_0081e5d0 @ 0081e5d0 (896 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0081e5d0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_64 [4];
  undefined4 ***local_60 [5];
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [20];
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar8 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c12c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar5 != 0) {
    param_1 = (int *)0x0;
    cVar2 = FUN_0070b390(&param_1,0x7d9,"..\\ElfTrainWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c98d0(iVar5 + 0x88);
    }
    local_14 = (int *)0x0;
    cVar2 = FUN_006e3e40(&local_14,0xfa1,"..\\ElfTrainWnd.cpp");
    piVar1 = local_14;
    if (cVar2 != '\0') {
      FUN_009c3c50(iVar8,0,0);
      FUN_006829f0(local_64,iVar5 + 4,&DAT_00c74dd8);
      local_8 = 0;
      FUN_009ecf20(0xe);
      ppppuVar7 = (undefined4 ****)local_60[0];
      if (local_4c < 0x10) {
        ppppuVar7 = local_60;
      }
      param_1 = (int *)FUN_00455150(ppppuVar7);
      local_8._0_1_ = 1;
      iVar5 = FUN_009bbd10(&param_1,1);
      local_8._0_1_ = 0;
      FUN_00401710();
      if (iVar5 != 0) {
        FUN_009c4920(iVar5);
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 2;
        (**(code **)(*piVar1 + 0x34))(local_2c);
        local_8._0_1_ = 0;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      FUN_00604210();
      sVar3 = FUN_006912d0(0,iVar8,0,0);
      local_18 = (int)sVar3;
      sVar3 = FUN_006912d0(0,iVar8,0,1);
      sVar4 = FUN_006912d0(8,iVar8,0,0);
      local_18 = local_18 + sVar4;
      sVar4 = FUN_006912d0(8,iVar8,0,1);
      iVar5 = (int)sVar3 + (int)sVar4;
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = CONCAT31(local_8._1_3_,3);
      pcVar6 = (char *)FUN_004fea80("%hd/%hd",iVar5,param_2);
      pcVar10 = pcVar6;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
      local_14[7] = iVar8;
      param_1 = (int *)0x0;
      cVar2 = FUN_006d6e20(&param_1,0x7dd,"..\\ElfTrainWnd.cpp");
      if (cVar2 != '\0') {
        ppppuVar7 = (undefined4 ****)local_44[0];
        if (local_30 < 0x10) {
          ppppuVar7 = local_44;
        }
        (**(code **)(*param_1 + 0x48))(ppppuVar7,0xffffff,1);
      }
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28d6);
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        pcVar10 = (char *)(iVar8 + 4);
      }
      else {
        pcVar10 = *(char **)(iVar8 + 4);
      }
      pcVar6 = pcVar10;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
      iVar8 = local_18;
      uVar9 = FUN_004fea80(&DAT_00c89c54,local_18 - iVar5);
      FUN_004ff500(local_48,&DAT_00c4f13c,uVar9);
      cVar2 = FUN_006d6e20(&param_1,0x7de,"..\\ElfTrainWnd.cpp");
      if ((cVar2 != '\0') && (iVar8 != iVar5)) {
        FUN_006d5370(local_48,0x134af3,1);
      }
      if (param_2 <= iVar8) {
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44[0]);
        }
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60[0]);
        }
        ExceptionList = local_10;
        return 1;
      }
      (**(code **)(*local_14 + 0x24))(0x646464);
      FUN_009c1f60(0x646464);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60[0]);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0081e960 @ 0081e960 (358 bytes) ---

void __fastcall FUN_0081e960(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0081cf60();
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(*(undefined4 *)(param_1 + 0xe4));
  if (iVar3 == 0) {
    return;
  }
  local_8 = 0;
  cVar1 = FUN_0070b390(&local_8,0x7d8,"..\\ElfTrainWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c98d0(iVar3 + 0x6c);
  }
  cVar1 = FUN_0081d200(*(undefined4 *)(iVar3 + 0x1c));
  if (((*(int *)(iVar3 + 0x20) == 0) ||
      (cVar2 = FUN_0081e5d0(*(int *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x40)), cVar2 != '\0'))
     && (cVar1 != '\0')) {
    local_8 = 0;
    cVar1 = FUN_006e3de0(&local_8,0xbbd,"..\\ElfTrainWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0xbc7,"..\\ElfTrainWnd.cpp");
    if (cVar1 == '\0') goto LAB_0081ea79;
    uVar4 = 0;
  }
  else {
    local_8 = 0;
    cVar1 = FUN_006e3de0(&local_8,0xbbd,"..\\ElfTrainWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0xbc7,"..\\ElfTrainWnd.cpp");
    if (cVar1 == '\0') goto LAB_0081ea79;
    uVar4 = 3;
  }
  FUN_009c0f00(uVar4);
LAB_0081ea79:
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xcc);
  if (cVar1 != '\0') {
    local_10 = (uint)*(ushort *)(param_1 + 0xe8);
    local_c = *(undefined4 *)(param_1 + 0xe4);
    local_14 = 0xf8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xcc,&local_14);
  }
  return;
}



// --- FUN_0081ead0 @ 0081ead0 (503 bytes) ---

undefined4 __thiscall
FUN_0081ead0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_5;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c13e;
  local_10 = ExceptionList;
  if (param_3 != 0xfa1) {
    if ((param_3 < 400) || (*(short *)(param_1 + 0xcc) + 400 < param_3)) {
      if (param_3 - 0x7dbU < 2) {
        ExceptionList = &local_10;
        ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                         &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
        if (param_3 == 0x7db) {
          uVar3 = 0x255e;
        }
        else {
          uVar3 = 0x255f;
        }
        uVar3 = FUN_005f96d0(uVar3);
        FUN_005000d0(uVar3);
        ExceptionList = local_10;
        return 1;
      }
    }
    else if ((*(int *)(param_1 + 0xf8) != 0) &&
            (param_3 - 400U < (uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2))) {
      ExceptionList = &local_10;
      piVar2 = (int *)FUN_009cd680(param_3 - 400U);
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                         &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
        uVar3 = FUN_005f96d0(0x2db);
        FUN_00409840(uVar3);
        local_8 = 0;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_004ff500(local_2c,&DAT_00c4f13c,iVar4);
        FUN_004095b0(local_2c,0,0xffffffff);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  if ((param_4 == 2) && (*(int *)(param_5 + 4) == 2)) {
    ExceptionList = &local_10;
    *param_2 = 1;
    param_5 = 0;
    cVar1 = FUN_006e3e40(&param_5,0xfa1,"..\\ElfTrainWnd.cpp");
    if ((cVar1 == '\0') || (*(int *)(param_5 + 0x1c) == 0)) {
      ExceptionList = local_10;
      return 0;
    }
    *(int *)(iVar4 + 0x40) = *(int *)(param_5 + 0x1c);
    *(undefined1 *)(iVar4 + 0x4c) = 0;
    *(undefined1 *)(iVar4 + 0x4d) = 0;
    *(undefined1 *)(iVar4 + 0x4f) = 0;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0081ecd0 @ 0081ecd0 (448 bytes) ---

undefined4 * __thiscall FUN_0081ecd0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c15e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfTrainWnd::vftable;
  param_1[0x29] = param_2;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = 1;
  if ((param_2 < 0x31) || (0x33 < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfTrainWnd!","UI.log","..\\ElfTrainWnd.cpp",0x71);
  }
  puVar2 = DAT_00d77268;
  puVar3 = DAT_00d7726c;
  if (param_2 == 0x31) {
    puVar1 = param_1;
    if (DAT_00d77264 != (undefined4 *)0x0) {
      FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfTrainWnd!","UI.log","..\\ElfTrainWnd.cpp",0x74);
      puVar1 = param_1;
      puVar2 = DAT_00d77268;
      puVar3 = DAT_00d7726c;
    }
  }
  else {
    puVar1 = DAT_00d77264;
    if (param_2 == 0x32) {
      puVar2 = param_1;
      if (DAT_00d77268 != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfTrainWnd!","UI.log","..\\ElfTrainWnd.cpp",0x78
                    );
        puVar1 = DAT_00d77264;
        puVar2 = param_1;
        puVar3 = DAT_00d7726c;
      }
    }
    else {
      puVar3 = param_1;
      if (DAT_00d7726c != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfTrainWnd!","UI.log","..\\ElfTrainWnd.cpp",0x7c
                    );
        puVar1 = DAT_00d77264;
        puVar2 = DAT_00d77268;
        puVar3 = param_1;
      }
    }
  }
  DAT_00d7726c = puVar3;
  DAT_00d77268 = puVar2;
  DAT_00d77264 = puVar1;
  *(undefined2 *)(param_1 + 0x3a) = 0xffff;
  FUN_009c0290(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0081ee90 @ 0081ee90 (1072 bytes) ---

void __thiscall FUN_0081ee90(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_c;
  int local_8;
  
  if (((short)param_2 < 500) || (*(short *)(param_1 + 0xce) + 500 < (int)(short)param_2)) {
    if ((*(int **)(param_1 + 0xb8))[7] < 1) {
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
      *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
      FUN_0081cf60();
      goto LAB_0081f227;
    }
    uVar6 = 0;
    iVar3 = 500;
    while( true ) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x30);
      if ((iVar4 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 0xa8) + 0x34) - iVar4 >> 2) <= uVar6))
      break;
      iVar4 = FUN_009c0700(iVar3);
      if ((iVar4 != 0) &&
         (iVar4 = FUN_009c0700(iVar3),
         *(int *)(iVar4 + 0x1c) == *(int *)(*(int *)(param_1 + 0xb8) + 0x1c))) {
        local_8 = 0;
        local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
        iVar4 = uVar6 + 500;
        iVar3 = FUN_009c0700(iVar4);
        local_8 = *(int *)(*(int *)(iVar3 + 8) + 0x10) + -2;
        iVar3 = FUN_009c0700(iVar4);
        *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
        iVar3 = FUN_009c0700(iVar4);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(*(char *)(iVar3 + 0x20) != '\0');
        iVar3 = FUN_009c0700(iVar4);
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0x1c);
        FUN_0081e960();
        *(short *)(param_1 + 0xda) = (short)param_2;
        goto LAB_0081f14b;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
    FUN_0081cf60();
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbbd);
      iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfTrainWnd.cpp",0xbbd);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbc7);
      iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfTrainWnd.cpp",0xbc7);
      }
      else {
        FUN_009c0f00(3);
      }
    }
LAB_0081f14b:
    if ((*(int *)(param_1 + 0xec) == 0) || (*(int *)(*(int *)(param_1 + 0xec) + 0x390) == 0))
    goto LAB_0081f26d;
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0xbbd);
      iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfTrainWnd.cpp",0xbbd);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    if (*(int *)(param_1 + 4) == 0) goto LAB_0081f26d;
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0xbc7);
    iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0xbc7);
      goto LAB_0081f26d;
    }
  }
  else {
    iVar3 = FUN_009c0700((int)(short)param_2);
    if (iVar3 == 0) {
      return;
    }
    local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
    local_8 = *(int *)(*(int *)(iVar3 + 8) + 0x10) + -2;
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(1);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0x1c);
    FUN_0081e960();
    *(short *)(param_1 + 0xda) = (short)param_2;
    if (*(int *)(param_1 + 0xec) != 0) {
      *(short *)(*(int *)(param_1 + 0xec) + 0x212) = (short)param_2;
    }
    if ((*(int *)(param_1 + 0xec) == 0) || (*(int *)(*(int *)(param_1 + 0xec) + 0x390) == 0))
    goto LAB_0081f26d;
LAB_0081f227:
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0xbbd,"..\\ElfTrainWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(3);
    }
    cVar2 = FUN_006e3de0(&param_2,0xbc7,"..\\ElfTrainWnd.cpp");
    if (cVar2 == '\0') goto LAB_0081f26d;
  }
  FUN_009c0f00(3);
LAB_0081f26d:
  piVar1 = *(int **)(param_1 + 0xb8);
  if ((piVar1 != (int *)0x0) && ((char)piVar1[8] != '\0')) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if ((*(int *)(iVar3 + 0x10) + -3 <= *(int *)(piVar1[2] + 0x10)) &&
       (*(int *)(piVar1[2] + 0x18) <= *(int *)(iVar3 + 0x18))) {
      (**(code **)(*piVar1 + 0x38))(1);
      return;
    }
    (**(code **)(*piVar1 + 0x38))(0);
  }
  return;
}



// --- FUN_0081f2d0 @ 0081f2d0 (227 bytes) ---

void __thiscall FUN_0081f2d0(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  if ((int)*(short *)(param_1 + 0xd4) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xd4) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xa8))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0xf;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_c);
  *(short *)(param_1 + 0xd6) = param_2;
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0081ee90(*(undefined2 *)(param_1 + 0xda));
  }
  FUN_0081d590();
  FUN_0081d7a0();
  return;
}



// --- FUN_0081f3c0 @ 0081f3c0 (267 bytes) ---

void __thiscall FUN_0081f3c0(int param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if (((int)*(short *)(param_1 + 0xd2) -
        (int)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10))) + 0xf <
        ((int)*(short *)(param_1 + 0xd6) + (int)param_3) * 0xf) {
      return;
    }
    *(short *)(param_1 + 0xd6) = *(short *)(param_1 + 0xd6) + param_3;
  }
  else {
    sVar1 = *(short *)(param_1 + 0xd6);
    if ((int)sVar1 - (int)param_3 < 0) {
      param_2 = sVar1 * 0xf;
      *(undefined2 *)(param_1 + 0xd6) = 0;
    }
    else {
      *(short *)(param_1 + 0xd6) = sVar1 - param_3;
    }
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_009d3fb0((int)*(short *)(param_1 + 0xd6));
    FUN_009d42e0();
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
  }
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), 0 < iVar2)) {
    FUN_0081ee90(iVar2);
  }
  FUN_0081d590();
  FUN_0081d7a0();
  return;
}



// --- FUN_0081f4d0 @ 0081f4d0 (446 bytes) ---

int __thiscall FUN_0081f4d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c183;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_14 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0xca) + 300;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    uVar3 = FUN_0081e050(*(short *)(param_1 + 0xca) + 300);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(0);
    *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
  }
  piVar5 = (int *)(param_2 + 4);
  piVar4 = piVar5;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar4 = (int *)*piVar5;
  }
  uVar3 = FUN_009f6dc0(1,piVar4);
  FUN_009f32a0(uVar3);
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc) + 10;
  local_20 = *(int *)(iVar1 + 0x10);
  local_1c = *(undefined4 *)(iVar1 + 0x14);
  local_18 = local_20 + 0xf;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar5 = (int *)*piVar5;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  piVar4 = piVar5;
  do {
    iVar1 = *piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
  } while ((char)iVar1 != '\0');
  FUN_004096a0(piVar5,(int)piVar4 - ((int)piVar5 + 1));
  local_8 = 2;
  uVar3 = FUN_0081e4a0(0,&local_24,local_40,1,*(short *)(param_1 + 0xcc) + 400,param_3,0xffffff,1,0)
  ;
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  *(short *)(param_1 + 0xcc) = *(short *)(param_1 + 0xcc) + 1;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  FUN_0084c690(&local_14);
  ExceptionList = local_10;
  return *(ushort *)(param_1 + 0xcc) + 400;
}



// --- FUN_0081f6a0 @ 0081f6a0 (159 bytes) ---

undefined4 __thiscall FUN_0081f6a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (((iVar1 == 200) || (iVar1 == 0x138a)) ||
     ((299 < iVar1 && (iVar1 <= *(short *)(param_1 + 0xce) + 500)))) {
    if (param_2 < 0) {
      iVar1 = (int)((ulonglong)((longlong)param_2 * 0x55555555) >> 0x20) - param_2;
      FUN_0081f3c0((param_2 / 3) * 0xf,(iVar1 >> 1) - (iVar1 >> 0x1f));
      return 1;
    }
    FUN_0081f3c0((param_2 / 3) * 0xf,param_2 / 3);
  }
  return 1;
}



// --- FUN_0081f740 @ 0081f740 (33 bytes) ---

undefined4 FUN_0081f740(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 200) {
    FUN_0081f2d0(param_2);
  }
  return 1;
}



// --- FUN_0081f770 @ 0081f770 (3006 bytes) ---

void __fastcall FUN_0081f770(int param_1)

{
  rsize_t _DstSize;
  char cVar1;
  byte bVar2;
  void *pvVar3;
  void *_Dst;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *****pppppcVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piStack_128;
  uint *local_124;
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  undefined1 local_fc [12];
  int local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined1 local_cc [8];
  char ****local_c4 [4];
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  char *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  uint local_58;
  uint local_54;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 *local_24;
  void *local_20;
  uint local_1c;
  uint local_18;
  char local_11;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c1d3;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_20 = (void *)param_1;
  local_30 = (undefined4 *)FUN_00bb6da0();
  *(undefined1 *)((int)local_30 + 0x2d) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_8 = 0;
  for (uVar13 = 0;
      (iVar8 = *(int *)(param_1 + 0xf8), local_18 = uVar13, iVar8 != 0 &&
      (uVar13 < (uint)(*(int *)(param_1 + 0xfc) - iVar8 >> 2))); uVar13 = uVar13 + 1) {
    if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar8 >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    iVar8 = *(int *)(*(int *)(param_1 + 0xf8) + uVar13 * 4);
    if (iVar8 != 0) {
      if ((*(int *)(iVar8 + 0x30) != 0) &&
         (*(int *)(iVar8 + 0x34) - *(int *)(iVar8 + 0x30) >> 2 != 0)) {
        for (uVar13 = 0;
            (iVar7 = *(int *)(iVar8 + 0x30), iVar7 != 0 &&
            (uVar13 < (uint)(*(int *)(iVar8 + 0x34) - iVar7 >> 2))); uVar13 = uVar13 + 1) {
          if ((iVar7 == 0) || ((uint)(*(int *)(iVar8 + 0x34) - iVar7 >> 2) <= uVar13)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(iVar8 + 0x30);
          if (*(int *)(iVar7 + uVar13 * 4) != 0) {
            if ((iVar7 == 0) || ((uint)(*(int *)(iVar8 + 0x34) - iVar7 >> 2) <= uVar13)) {
              FUN_004dd294();
            }
            iVar7 = *(int *)(iVar8 + 0x30);
            if (*(int *)(iVar7 + uVar13 * 4) != 0) {
              if ((iVar7 == 0) || ((uint)(*(int *)(iVar8 + 0x34) - iVar7 >> 2) <= uVar13)) {
                FUN_004dd294();
              }
              iVar7 = *(int *)(*(int *)(iVar8 + 0x30) + uVar13 * 4);
              if (iVar7 != 0) {
                if (*(uint *)(iVar7 + 0x1c) < 0x10) {
                  *(undefined4 *)(iVar7 + 0x1c) = 0xf;
                  *(undefined4 *)(iVar7 + 0x18) = 0;
                  *(undefined1 *)(iVar7 + 8) = 0;
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
              if ((*(int *)(iVar8 + 0x30) == 0) ||
                 ((uint)(*(int *)(iVar8 + 0x34) - *(int *)(iVar8 + 0x30) >> 2) <= uVar13)) {
                FUN_004dd294();
              }
              *(undefined4 *)(*(int *)(iVar8 + 0x30) + uVar13 * 4) = 0;
            }
          }
        }
      }
      local_24 = &piStack_128;
      local_124 = (uint *)((uint)local_124 & 0xffffff00);
      FUN_004095b0(iVar8,0,0xffffffff);
      iVar7 = FUN_0081c560(local_cc);
      local_8._0_1_ = 1;
      local_44 = 0xf;
      local_48 = 0;
      local_58 = local_58 & 0xffffff00;
      FUN_004095b0();
      local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)(iVar7 + 0x1c));
      local_8._0_1_ = 2;
      FUN_0081c920();
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58 = local_58 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (local_b4 < 0x10) {
        if (*(int *)(iVar8 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *(undefined4 *)(iVar8 + 0x30) = 0;
        *(undefined4 *)(iVar8 + 0x34) = 0;
        *(undefined4 *)(iVar8 + 0x38) = 0;
        if (*(uint *)(iVar8 + 0x18) < 0x10) {
          *(undefined4 *)(iVar8 + 0x18) = 0xf;
          *(undefined4 *)(iVar8 + 0x14) = 0;
          *(undefined1 *)(iVar8 + 4) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined2 *)(param_1 + 0xda) = 0;
  FUN_009c0c40();
  pvVar3 = *(void **)(param_1 + 0xfc);
  if (pvVar3 < *(void **)(param_1 + 0xf8)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 0xf8);
  if (*(void **)(param_1 + 0xfc) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != pvVar3) {
    iVar8 = *(int *)(param_1 + 0xfc) - (int)pvVar3 >> 2;
    _DstSize = iVar8 * 4;
    local_20 = (void *)((int)_Dst + _DstSize);
    if (0 < iVar8) {
      puStack_11c = (undefined1 *)0x81fa89;
      _memmove_s(_Dst,_DstSize,pvVar3,_DstSize);
    }
    *(void **)(param_1 + 0xfc) = local_20;
  }
  local_18 = 0;
  local_20 = (void *)0x0;
  do {
    pvVar3 = local_20;
    local_1c = *(uint *)(param_1 + 0xec);
    if (3 < local_20) {
      puStack_11c = (undefined1 *)0x0;
      uStack_120 = 0x81fac6;
      FUN_004fe8f0();
    }
    if (0 < *(int *)(local_1c + 0x2ac + (int)pvVar3 * 0x10)) {
      local_1c = *(int *)(param_1 + 0xec);
      if (3 < pvVar3) {
        puStack_11c = (undefined1 *)0x0;
        uStack_120 = 0x81fb08;
        FUN_004fe8f0();
      }
      local_a8 = *(int *)(local_1c + 0x2ac + (int)pvVar3 * 0x10);
      local_1c = *(uint *)(param_1 + 0xec);
      if (3 < pvVar3) {
        puStack_11c = (undefined1 *)0x0;
        uStack_120 = 0x81fb44;
        FUN_004fe8f0();
      }
      local_6c = (uint)*(ushort *)(((int)pvVar3 + 0x2bU) * 0x10 + local_1c);
      pcVar9 = (char *)FUN_006d25e0();
      local_b0 = 0xf;
      local_b4 = 0;
      local_c4[0] = (char ****)((uint)local_c4[0] & 0xffffff00);
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0();
      local_8._0_1_ = 3;
      pppppcVar10 = (char *****)local_c4[0];
      if (local_b0 < 0x10) {
        pppppcVar10 = local_c4;
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54 = local_54 & 0xffffff00;
      do {
        cVar1 = *(char *)pppppcVar10;
        pppppcVar10 = (char *****)((int)pppppcVar10 + 1);
      } while (cVar1 != '\0');
      FUN_004096a0();
      local_8._0_1_ = 4;
      FUN_0081f4d0();
      local_8 = CONCAT31(local_8._1_3_,3);
      if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_a4 = FUN_00b24210();
      local_68 = 0;
      local_64 = local_a4;
      local_60 = *(int *)(local_a4 + 4);
      while( true ) {
        iVar7 = local_60;
        iVar8 = local_64;
        local_f0 = **(int **)(local_a4 + 4);
        if ((local_64 == 0) || (local_64 != local_a4)) {
          FUN_004dd294();
        }
        if (iVar7 == local_f0) break;
        local_8c = iVar8;
        local_88 = iVar7;
        FUN_00a98aa0();
        if (local_8c == 0) {
          FUN_004dd294();
        }
        if (local_88 == *(int *)(local_8c + 4)) {
          FUN_004dd294();
        }
        if (*(short *)(*(int *)(local_88 + 0x10) + 4) == local_a8) {
          local_84 = iVar8;
          local_80 = iVar7;
          FUN_00a98aa0();
          if (local_84 == 0) {
            FUN_004dd294();
          }
          if (local_80 == *(int *)(local_84 + 4)) {
            FUN_004dd294();
          }
          local_1c = (uint)*(byte *)(*(int *)(local_80 + 0x10) + 8);
          local_9c = iVar8;
          local_98 = iVar7;
          FUN_00a98aa0();
          iVar7 = local_9c;
          if (local_9c == 0) {
            FUN_004dd294();
          }
          if (local_98 == *(int *)(iVar7 + 4)) {
            FUN_004dd294();
          }
          bVar2 = *(byte *)(*(int *)(local_98 + 0x10) + 9);
          local_ac = (uint)bVar2;
          if (((*(char *)(param_1 + 0xc9) != '\0') && ((short)(ushort)bVar2 < (short)local_6c)) ||
             ((short)local_6c < (short)local_1c)) goto LAB_00820197;
          puVar11 = (undefined4 *)FUN_00401370();
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)0x0;
          }
          else {
            puVar11[7] = 0xf;
            puVar11[6] = 0;
            *(undefined1 *)(puVar11 + 2) = 0;
          }
          local_24 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_00820197;
          local_70 = local_60;
          puVar11[9] = 0;
          local_74 = iVar8;
          FUN_00a98aa0();
          if (local_74 == 0) {
            FUN_004dd294();
          }
          if (local_70 == *(int *)(local_74 + 4)) {
            FUN_004dd294();
          }
          *puVar11 = **(undefined4 **)(local_70 + 0x10);
          local_38 = local_60;
          local_3c = iVar8;
          FUN_00a98aa0();
          if (local_3c == 0) {
            FUN_004dd294();
          }
          if (local_38 == *(int *)(local_3c + 4)) {
            FUN_004dd294();
          }
          FUN_006184a0();
          local_8._0_1_ = 5;
          FUN_004095b0();
          local_8 = CONCAT31(local_8._1_3_,3);
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_94 = local_64;
          local_11 = '\x01';
          local_90 = local_60;
          FUN_00a98aa0();
          if (local_94 == 0) {
            FUN_004dd294();
          }
          if (local_90 == *(int *)(local_94 + 4)) {
            FUN_004dd294();
          }
          local_1c = FUN_0081dc30();
          if ((int)local_1c < 1) {
            local_11 = '\0';
          }
          if ((*(char *)(param_1 + 200) != '\0') && (local_11 == '\0')) {
            if ((uint)puVar11[7] < 0x10) {
              puVar11[7] = 0xf;
              puVar11[6] = 0;
              *(undefined1 *)(puVar11 + 2) = 0;
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          iVar8 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
          local_d8 = *(int *)(iVar8 + 0x10);
          local_d0 = local_d8 + 0xf;
          local_dc = *(int *)(iVar8 + 0xc) + 0xb4;
          local_d4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x14);
          pcVar9 = (char *)FUN_004fea80();
          local_a0 = pcVar9 + 1;
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0();
          local_78 = local_60;
          local_8 = CONCAT31(local_8._1_3_,6);
          local_7c = local_64;
          FUN_00a98aa0();
          if (local_7c == 0) {
            FUN_004dd294();
          }
          if (local_78 == *(int *)(local_7c + 4)) {
            FUN_004dd294();
          }
          puStack_11c = (undefined1 *)(uint)(ushort)(*(short *)(param_1 + 0xd0) + 800);
          local_124 = &local_58;
          piStack_128 = &local_dc;
          uStack_120 = 1;
          uVar12 = FUN_0081e4a0(0);
          puVar11[9] = uVar12;
          local_8._0_1_ = 3;
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          if ((int)local_1c < 1) {
            (**(code **)(*(int *)puVar11[9] + 0x38))();
          }
          *(char *)((int)puVar11 + 0x29) = local_11;
          *(short *)(param_1 + 0xd0) = *(short *)(param_1 + 0xd0) + 1;
          iVar8 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
          local_ec = *(int *)(iVar8 + 0xc);
          local_e8 = *(int *)(iVar8 + 0x10);
          local_e4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x14);
          local_e0 = local_e8 + 0xf;
          if ((uint)puVar11[7] < 0x10) {
            pcVar9 = (char *)(puVar11 + 2);
          }
          else {
            pcVar9 = (char *)puVar11[2];
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0();
          puStack_11c = (undefined1 *)(uint)(ushort)(*(short *)(param_1 + 0xce) + 500);
          local_124 = &local_58;
          piStack_128 = &local_ec;
          local_8._0_1_ = 7;
          uStack_120 = 1;
          uVar12 = FUN_0081e4a0(0);
          puVar11[8] = uVar12;
          local_8 = CONCAT31(local_8._1_3_,3);
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          FUN_009cc260();
          if ((short)local_ac < (short)local_6c) {
            FUN_009cc260();
            FUN_009cc260();
            *(undefined1 *)(puVar11 + 10) = 0;
          }
          else {
            *(undefined1 *)(puVar11 + 10) = 1;
          }
          *(short *)(param_1 + 0xce) = *(short *)(param_1 + 0xce) + 1;
          uVar13 = (uint)(short)local_18;
          if ((*(int *)(param_1 + 0xf8) == 0) ||
             ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= uVar13)) {
            FUN_004dd294();
          }
          iVar8 = *(int *)(*(int *)(param_1 + 0xf8) + uVar13 * 4);
          uVar13 = *(uint *)(iVar8 + 0x30);
          if ((uVar13 == 0) ||
             ((uint)((int)(*(int *)(iVar8 + 0x38) - uVar13) >> 2) <=
              (uint)((int)(*(int *)(iVar8 + 0x34) - uVar13) >> 2))) {
            if (*(uint *)(iVar8 + 0x34) < uVar13) {
              FUN_004dd294();
            }
            puStack_11c = (undefined1 *)0x820197;
            FUN_00a0b610();
            goto LAB_00820197;
          }
          puVar4 = *(undefined4 **)(iVar8 + 0x34);
          *puVar4 = puVar11;
          *(undefined4 **)(iVar8 + 0x34) = puVar4 + 1;
          FUN_00a98aa0();
        }
        else {
LAB_00820197:
          FUN_00a98aa0();
        }
      }
      local_18 = local_18 + 1;
      local_8 = local_8 & 0xffffff00;
      if (0xf < local_b0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
    }
    local_20 = (void *)((int)local_20 + 1);
    if (3 < (int)local_20) {
      for (local_18 = 0;
          (uVar13 = local_18, iVar8 = *(int *)(param_1 + 0xf8), iVar8 != 0 &&
          (local_18 < (uint)(*(int *)(param_1 + 0xfc) - iVar8 >> 2))); local_18 = local_18 + 1) {
        if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar8 >> 2) <= local_18)) {
          FUN_004dd294();
        }
        local_20 = *(void **)(*(int *)(param_1 + 0xf8) + uVar13 * 4);
        if (local_20 != (void *)0x0) {
          local_24 = (undefined4 *)*local_30;
          local_28 = local_34;
          while( true ) {
            puVar6 = local_28;
            puVar11 = local_30;
            if ((local_28 == (undefined1 *)0x0) || (local_28 != local_34)) {
              FUN_004dd294();
            }
            if (local_24 == puVar11) break;
            if (puVar6 == (undefined1 *)0x0) {
              FUN_004dd294();
            }
            if (local_24 == *(undefined4 **)(puVar6 + 4)) {
              FUN_004dd294();
            }
            uVar13 = local_24[8];
            uVar5 = *(uint *)((int)local_20 + 0x14);
            iVar8 = FUN_004fe2e0();
            puVar11 = local_24;
            if (((iVar8 == 0) && (uVar13 <= uVar5)) && (uVar5 == uVar13)) {
              if (local_24 == *(undefined4 **)(local_28 + 4)) {
                FUN_004dd294();
              }
              if (*(char *)(puVar11 + 10) != '\0') {
                *(undefined1 *)((int)local_20 + 0x20) = 1;
                FUN_009c0f00();
              }
            }
            FUN_009e5710();
          }
        }
      }
      if ((iVar8 == 0) || (*(int *)(param_1 + 0xfc) - iVar8 >> 2 == 0)) {
        local_3c = 0x3ea;
        local_38 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
      FUN_0081dcc0();
      FUN_0081ee90();
      puStack_11c = local_fc;
      local_8 = 0xffffffff;
      uStack_120 = 0x82036b;
      FUN_00bb7590();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  } while( true );
}



// --- FUN_00820390 @ 00820390 (188 bytes) ---

void __fastcall FUN_00820390(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  iVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0xec);
    if (3 < uVar4) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
    }
    uVar2 = uVar4;
    if (0 < *(int *)(iVar3 + 0x2ac + iVar1)) break;
    iVar3 = iVar3 + 0x10;
    uVar4 = uVar4 + 1;
    uVar2 = local_8;
  } while (iVar3 < 0x40);
  local_8 = uVar2;
  iVar3 = *(int *)(param_1 + 0xec);
  if (3 < local_8) {
    FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
  }
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(local_8 * 0x10 + 0x2ac + iVar3);
  *(int *)(param_1 + 0xe0) = (int)*(short *)(local_8 * 0x10 + iVar3 + 0x2b0);
  FUN_0081f770();
  return;
}



// --- FUN_00820460 @ 00820460 (126 bytes) ---

void __thiscall FUN_00820460(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  *(char *)(param_1 + 200) = (char)param_2;
  *(char *)(*(int *)(param_1 + 0xec) + 0x214) = (char)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbc2);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0xbc2);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  FUN_0081f770();
  return;
}



// --- FUN_008204e0 @ 008204e0 (126 bytes) ---

void __thiscall FUN_008204e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  *(char *)(param_1 + 0xc9) = (char)param_2;
  *(char *)(*(int *)(param_1 + 0xec) + 0x215) = (char)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbc3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTrainWnd.cpp",0xbc3);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
  }
  FUN_0081f770();
  return;
}



// --- FUN_00820560 @ 00820560 (760 bytes) ---

void __fastcall FUN_00820560(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint local_8;
  
  FUN_0081f770();
  if ((*(int **)(param_1 + 0xb8))[7] < 1) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
  }
  if ((*(char *)(param_1 + 0xc9) == '\0') && (*(int *)(param_1 + 0xc4) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
  }
  if ((*(char *)(param_1 + 200) == '\0') && (*(int *)(param_1 + 0xc0) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  }
  uVar5 = 0;
  while( true ) {
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= uVar5)) break;
    local_8 = 0;
    while( true ) {
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4);
      iVar2 = *(int *)(iVar1 + 0x30);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= local_8)) break;
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4);
      if ((*(int *)(iVar1 + 0x30) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2) <= local_8)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + local_8 * 4);
      if (*(int *)(iVar1 + 0x24) != 0) {
        iVar3 = FUN_0081dc30(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x1c));
        iVar2 = **(int **)(iVar1 + 0x24);
        uVar4 = FUN_004fea80("[%ld]",iVar3,DAT_00d44290,1);
        (**(code **)(iVar2 + 0x48))(uVar4);
        if (*(char *)(iVar1 + 0x28) == '\0') {
          FUN_009cc260(0x646464);
          FUN_009cc260(0x646464);
          (**(code **)(**(int **)(iVar1 + 0x24) + 0x38))(0);
          *(undefined1 *)(iVar1 + 0x29) = 0;
        }
        else {
          FUN_009cc260(0xffffff);
          FUN_009cc260(0xffffff);
        }
        if (0 < iVar3) {
          *(undefined1 *)(iVar1 + 0x29) = 1;
        }
      }
      local_8 = local_8 + 1;
    }
    uVar5 = uVar5 + 1;
  }
  for (uVar5 = 0;
      (iVar1 = *(int *)(param_1 + 0xf8), iVar1 != 0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4) + 0x20) == '\0') {
      local_8 = 0;
      while( true ) {
        if ((*(int *)(param_1 + 0xf8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xf8);
        iVar2 = *(int *)(iVar1 + uVar5 * 4);
        iVar3 = *(int *)(iVar2 + 0x30);
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2) <= local_8)) break;
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4);
        if ((*(int *)(iVar1 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + local_8 * 4);
        (**(code **)(**(int **)(iVar1 + 0x20) + 0x38))(0);
        if (*(int *)(iVar1 + 0x24) != 0) {
          (**(code **)(**(int **)(iVar1 + 0x24) + 0x38))(0);
        }
        local_8 = local_8 + 1;
      }
    }
  }
  FUN_0081d590();
  FUN_0081d7a0();
  return;
}



// --- FUN_00820860 @ 00820860 (459 bytes) ---

undefined4 __thiscall FUN_00820860(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfTrainWnd.cpp",0xd7);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  FUN_0081d820(uVar1);
  FUN_0081ee90(uVar1);
  if (uVar1 < 0xbbe) {
    if (uVar1 == 0xbbd) {
      cVar3 = FUN_0081e2d0();
      if (cVar3 == '\0') {
        if (*(int *)(param_1 + 0xec) != 0) {
          param_2 = 0xbc;
          iVar2 = *DAT_00d76b9c;
          uVar4 = FUN_006a6bd0(&param_2);
          (**(code **)(iVar2 + 0x10))(uVar4);
        }
        FUN_0081d520();
        return 1;
      }
    }
    else {
      if (uVar1 == 0x7db) goto switchD_0082094f_caseD_4;
      if (uVar1 == 0x7dc) goto switchD_0082094f_caseD_5;
    }
  }
  else {
    switch(uVar1 - 0xbbe) {
    case 0:
    case 1:
      FUN_0081cb60();
      return 1;
    case 2:
      FUN_0081f3c0(0xf,1);
      return 1;
    case 3:
      FUN_0081f3c0(0xfffffff1,1);
      return 1;
    case 4:
    case 6:
switchD_0082094f_caseD_4:
      FUN_00820460(*(char *)(param_1 + 200) == '\0');
      *(undefined2 *)(*(int *)(param_1 + 0xec) + 0x212) = 0;
      return 1;
    case 5:
    case 7:
switchD_0082094f_caseD_5:
      FUN_008204e0(*(char *)(param_1 + 0xc9) == '\0');
      *(undefined2 *)(*(int *)(param_1 + 0xec) + 0x212) = 0;
      return 1;
    case 8:
      local_c = *(undefined4 *)(param_1 + 0xa4);
      puVar5 = &local_10;
      local_10 = 0xd8;
      local_8 = 0x20eb;
      uVar4 = 0x48;
      break;
    case 9:
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0xcc);
      if (cVar3 == '\0') {
        return 1;
      }
      local_18 = (uint)*(ushort *)(param_1 + 0xe8);
      local_14 = *(undefined4 *)(param_1 + 0xe4);
      puVar5 = &local_1c;
      local_1c = 0xf7;
      uVar4 = 0xcc;
      break;
    default:
      goto switchD_0082094f_default;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar5);
  }
switchD_0082094f_default:
  return 1;
}



// --- FUN_00820a60 @ 00820a60 (380 bytes) ---

undefined4 __fastcall FUN_00820a60(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 ***local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c1f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604180(*(undefined2 *)(param_1 + 0xe8));
  *(int *)(param_1 + 0xec) = iVar2;
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = (int *)0x0;
  cVar1 = FUN_006d6e20(&local_14,0x7d1,"..\\ElfTrainWnd.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a7);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    uVar3 = FUN_006829f0(local_6c,local_34,&DAT_00c75fa4);
    local_8._0_1_ = 1;
    uVar3 = FUN_006e4370(local_50,uVar3,*(int *)(param_1 + 0xec) + 0x220);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar3,0,0xffffffff);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    if (local_1c < 0x10) {
      local_18 = local_30;
    }
    else {
      local_18 = local_30[0];
    }
    (**(code **)(*local_14 + 0x48))(local_18,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  }
  FUN_00820390();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00820bf0 @ 00820bf0 (21 bytes) ---

void __fastcall FUN_00820bf0(int *param_1)

{
  FUN_00820a60();
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00820c10 @ 00820c10 (825 bytes) ---

byte __thiscall FUN_00820c10(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 ****ppppuVar9;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c207;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7d4,0x24f8,"..\\ElfTrainWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7d3,0x24f7,"..\\ElfTrainWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d2,0x24ef,"..\\ElfTrainWnd.cpp");
  param_2 = 0;
  bVar5 = FUN_006e3de0(&param_2,0xbbd,"..\\ElfTrainWnd.cpp");
  bVar5 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    FUN_00409840(iVar8);
    local_8 = 0;
    ppppuVar9 = (undefined4 ****)local_28[0];
    if (local_14 < 0x10) {
      ppppuVar9 = local_28;
    }
    FUN_009c15e0(ppppuVar9);
    FUN_009c0f00(3);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  }
  bVar1 = FUN_006e3de0(&param_2,0xbc7,"..\\ElfTrainWnd.cpp");
  bVar5 = bVar5 & bVar1;
  if (bVar5 != 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x269a);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    FUN_009c15e0(iVar8);
    FUN_009c0f00(3);
  }
  bVar1 = FUN_006d36d0(param_1[1],0xbbe,0x128,"..\\ElfTrainWnd.cpp");
  bVar2 = FUN_006d6e80(param_1 + 0x2a,0x138a,"..\\ElfTrainWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x2c,0x138b,"..\\ElfTrainWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0x2f,200,"..\\ElfTrainWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x2e,0x1389,"..\\ElfTrainWnd.cpp");
  bVar7 = FUN_006e3de0(&param_2,0xbc7,"..\\ElfTrainWnd.cpp");
  bVar7 = bVar5 & bVar1 & bVar2 & bVar3 & bVar4 & bVar6 & bVar7;
  if (bVar7 != 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x269a);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    FUN_009c15e0(iVar8);
    FUN_009c0f00(3);
  }
  bVar1 = FUN_006d36d0(param_1[1],0x7db,0x334,"..\\ElfTrainWnd.cpp");
  bVar2 = FUN_006d36d0(param_1[1],0x7dc,0x335,"..\\ElfTrainWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x30,0xbc2,"..\\ElfTrainWnd.cpp");
  bVar3 = bVar7 & bVar1 & bVar2 & bVar3;
  if (bVar3 != 0) {
    (**(code **)(*(int *)param_1[0x30] + 0x38))((char)param_1[0x32]);
  }
  bVar1 = FUN_006e3de0(param_1 + 0x31,0xbc3,"..\\ElfTrainWnd.cpp");
  bVar3 = bVar3 & bVar1;
  if (bVar3 != 0) {
    (**(code **)(*(int *)param_1[0x31] + 0x38))(*(undefined1 *)((int)param_1 + 0xc9));
  }
  bVar1 = FUN_006d36d0(param_1[1],0x7da,0x2a7,"..\\ElfTrainWnd.cpp");
  bVar3 = bVar3 & bVar1;
  if (bVar3 != 0) {
    (**(code **)(*(int *)param_1[0x2e] + 0x38))(0);
    FUN_00820a60();
    FUN_0081dad0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return bVar3;
}



// --- FUN_00820f50 @ 00820f50 (366 bytes) ---

undefined4 __thiscall FUN_00820f50(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_1[0x3b];
  if ((iVar3 != 0) || (*param_2 == 0x1b8)) {
    iVar1 = *param_2;
    if (iVar1 < 0x3ea) {
      if (iVar1 == 0x3e9) {
        *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(iVar3 + 0x214);
        *(undefined1 *)((int)param_1 + 0xc9) = *(undefined1 *)(iVar3 + 0x215);
        FUN_00820a60();
        (**(code **)(*param_1 + 0x5c))(1);
        FUN_00820560();
        (**(code **)(*DAT_00d76b9c + 0x80))(0xe);
        if (*(short *)(param_1[0x3b] + 0x20e) != 0) {
          FUN_0081d960((int)*(short *)(param_1[0x3b] + 0x20e));
          FUN_0081ee90(*(undefined2 *)(param_1[0x3b] + 0x20e));
          FUN_0081f2d0(*(undefined2 *)((int)param_1 + 0xd6));
          return 1;
        }
        FUN_0081ee90(0);
        return 1;
      }
      if (iVar1 == 0xbe) {
        cVar2 = FUN_009bf150();
        if (cVar2 != '\0') {
          FUN_0081f770();
          return 1;
        }
      }
      else {
        if (iVar1 == 0xbf) {
          FUN_0081df80();
          return 1;
        }
        if (iVar1 == 0x1b8) {
          iVar3 = param_2[1];
          *(short *)(param_1 + 0x3a) = (short)iVar3;
          iVar3 = FUN_00604180((short)iVar3);
          param_1[0x3b] = iVar3;
          return 1;
        }
      }
    }
    else if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
    }
    else if (iVar1 == 0x3ec) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_0081f770();
        FUN_00820560();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_008210c0 @ 008210c0 (30 bytes) ---

undefined4 __thiscall FUN_008210c0(undefined4 param_1,byte param_2)

{
  FUN_0081dfa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008210f0 @ 008210f0 (61 bytes) ---

undefined4 * __thiscall
FUN_008210f0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CCheckElfWorkDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  param_1[0x35] = param_4;
  DAT_00d77270 = param_1;
  return param_1;
}



