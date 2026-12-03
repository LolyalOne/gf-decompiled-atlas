// === GrandFantasia.exe FULL DECOMPILE batch_0407.c (funcs 16241..16280 / 52225) ===

// --- FUN_00821160 @ 00821160 (19 bytes) ---

void FUN_00821160(undefined4 param_1)

{
  FUN_006d25e0(param_1);
  return;
}



// --- FUN_00821180 @ 00821180 (109 bytes) ---

undefined4 __thiscall FUN_00821180(int param_1,int param_2,undefined4 *param_3)

{
  if (2 < param_2 - 0xfa1U) {
    if ((499 < param_2) && (param_2 <= *(short *)(param_1 + 0xce) + 500)) {
      *param_3 = 1;
      return 1;
    }
    if (param_2 != 0xfa4) {
      if (param_2 - 0x7d8U < 2) {
        *param_3 = 1;
        return 1;
      }
      return 0;
    }
  }
  *param_3 = 2;
  return 1;
}



// --- FUN_008211f0 @ 008211f0 (52 bytes) ---

void __fastcall FUN_008211f0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_c);
  return;
}



// --- FUN_00821230 @ 00821230 (323 bytes) ---

void __fastcall FUN_00821230(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xf0);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf0) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    if (*(int *)(iVar1 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    }
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa8) + 8) + 0x10) -
                 *(int *)(*(int *)(*(int *)(iVar2 + 0x20) + 8) + 0x10);
      local_1c = 0;
      (**(code **)(**(int **)(iVar2 + 0x20) + 0xc))(&local_1c);
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x38))(0);
      if (*(int *)(iVar2 + 0x24) != 0) {
        (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_00821380 @ 00821380 (128 bytes) ---

void __thiscall FUN_00821380(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      if (param_4 == 0) {
        piVar1 = (int *)FUN_009c0700(param_2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
LAB_008213c8:
        if (piVar1 != (int *)0x0) {
          if ((*(int *)(piVar1[2] + 0x10) < *(int *)(iVar2 + 0x10)) ||
             (*(int *)(iVar2 + 0x18) < *(int *)(piVar1[2] + 0x18))) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
          }
          (**(code **)(*piVar1 + 0x38))(uVar3);
        }
      }
      else if (param_4 == 1) {
        piVar1 = (int *)FUN_009c0700(param_2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
        goto LAB_008213c8;
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_00821400 @ 00821400 (106 bytes) ---

void __thiscall FUN_00821400(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
    if ((*(int *)(param_2[2] + 0x10) < *(int *)(iVar1 + 0x10) + -3) ||
       (*(int *)(iVar1 + 0x18) < *(int *)(param_2[2] + 0x18))) {
      (**(code **)(*param_2 + 0x38))(0);
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 0x38))(0);
      }
    }
    else {
      (**(code **)(*param_2 + 0x38))(1);
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 0x38))(1);
        return;
      }
    }
  }
  return;
}



// --- FUN_00821470 @ 00821470 (175 bytes) ---

void __fastcall FUN_00821470(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  sVar2 = (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0xf;
  sVar3 = *(short *)(param_1 + 0xd2) / 0xf;
  if (sVar3 < sVar2) {
    sVar3 = sVar2;
  }
  *(short *)(param_1 + 0xd4) = sVar3;
  FUN_009d3f70(0);
  FUN_009d3f30((int)*(short *)(param_1 + 0xd4));
  FUN_009d4070((int)sVar2);
  FUN_009d3fb0((int)*(short *)(param_1 + 0xd6));
  FUN_009d42e0();
  return;
}



// --- FUN_00821520 @ 00821520 (69 bytes) ---

void FUN_00821520(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  if (param_1 == 0) {
    FUN_006e3de0(&local_8,0xbc0,"..\\ElfWorkWnd.cpp");
    FUN_006e3de0(&local_c,0xbc1,"..\\ElfWorkWnd.cpp");
  }
  return;
}



// --- FUN_00821570 @ 00821570 (710 bytes) ---

void __fastcall FUN_00821570(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar4 = 0xfa1;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfWorkWnd.cpp",iVar4);
      }
      else {
        FUN_006d1940(iVar2);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xfa4);
  iVar4 = 0x1771;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CEdit::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfWorkWnd.cpp",iVar4);
      }
      else {
        FUN_009c5940();
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1775);
  iVar4 = 0x7db;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\ElfWorkWnd.cpp",iVar4);
      }
      else {
        (**(code **)(*piVar3 + 0x4c))();
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x7de);
  iVar4 = 0x7de;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\ElfWorkWnd.cpp",iVar4);
      }
      else {
        (**(code **)(*piVar3 + 0x4c))();
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x7e1);
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xfa4);
    iVar4 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0xfa4);
    }
    else {
      FUN_006d1940(iVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0x7d5);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0x7d5);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0x7d6);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0x7d6);
    }
    else {
      (**(code **)(*piVar3 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0x7d7);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00821830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x4c))();
      return;
    }
    FUN_009bfc70("..\\ElfWorkWnd.cpp",0x7d7);
  }
  return;
}



// --- FUN_00821840 @ 00821840 (612 bytes) ---

char __thiscall FUN_00821840(int param_1,undefined4 param_2)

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
  if (*(int *)(param_1 + 0xe8) != 0) {
    uVar4 = FUN_006d16e0(*(undefined4 *)(*(int *)(param_1 + 0xe8) + 0x240),
                         *(undefined4 *)(iVar1 + 0x1c),
                         *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0x24c),param_2);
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
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0x7d5);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 / 10000,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260((-(uint)(param_2._3_1_ != '\0') & 0xffff00) + 0xff);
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
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0x7d6);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,((int)uVar4 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260((-(uint)(param_2._3_1_ != '\0') & 0xffff00) + 0xff);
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
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0x7d7);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)uVar4 % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260((-(uint)(param_2._3_1_ != '\0') & 0xffff00) + 0xff);
    }
  }
  return param_2._3_1_;
}



// --- FUN_00821ab0 @ 00821ab0 (113 bytes) ---

uint FUN_00821ab0(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00604210();
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (uVar3 != 0) {
    sVar1 = FUN_006912d0(0,param_1,
                         CONCAT31((int3)((uint)*(int *)(uVar3 + 0xe8) >> 8),
                                  *(int *)(uVar3 + 0xe8) != 4),0);
    uVar3 = (uint)sVar1;
    if (param_2 <= (int)uVar3) {
      return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_00821b30 @ 00821b30 (149 bytes) ---

int FUN_00821b30(undefined4 param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  uVar1 = param_1;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0xe8);
  if (((iVar4 == 4) || (iVar4 == 5)) || (param_1 = 1, iVar4 == 6)) {
    param_1 = 0;
  }
  if (param_3 == '\0') {
    sVar2 = FUN_006912d0(0,uVar1,param_1,0);
  }
  else {
    sVar2 = FUN_006912d0(0,uVar1,param_1,1);
  }
  sVar3 = FUN_006912d0(8,uVar1,param_1,param_3 != '\0');
  return ((int)sVar2 + (int)sVar3) / param_2;
}



// --- FUN_00821bd0 @ 00821bd0 (396 bytes) ---

int FUN_00821bd0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_c;
  int local_8;
  
  uVar7 = 0;
  local_8 = 0;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x94))(param_1);
  if (iVar5 != 0) {
    for (; (*(int *)(iVar5 + 0x44) != 0 &&
           (uVar7 < (uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24)));
        uVar7 = uVar7 + 1) {
      if ((*(int *)(iVar5 + 0x44) == 0) ||
         ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar7)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar5 + 0x44);
      iVar6 = uVar7 * 0x24;
      if (*(int *)(iVar6 + iVar1) != 0) {
        if ((iVar1 == 0) || ((uint)((*(int *)(iVar5 + 0x48) - iVar1) / 0x24) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar5 + 0x44);
        if ((*(int *)(iVar5 + 0x44) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar7)) {
          FUN_004dd294();
        }
        uVar2 = *(undefined4 *)(iVar6 + *(int *)(iVar5 + 0x44));
        iVar1 = *(int *)(iVar1 + iVar6 + 0x20);
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
        if (iVar6 != 0) {
          FUN_00604210();
          iVar6 = *(int *)(iVar6 + 0xe8);
          if (((iVar6 == 4) || (iVar6 == 5)) || (local_c = 1, iVar6 == 6)) {
            local_c = 0;
          }
          sVar3 = FUN_006912d0(0,uVar2,local_c,0);
          sVar4 = FUN_006912d0(8,uVar2,local_c,0);
          iVar6 = ((int)sVar4 + (int)sVar3) / iVar1;
        }
        if ((uVar7 == 0) || (iVar6 < local_8)) {
          local_8 = iVar6;
        }
      }
    }
    return local_8;
  }
  return 0;
}



// --- FUN_00821d60 @ 00821d60 (210 bytes) ---

void __fastcall FUN_00821d60(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0xe8) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    do {
      local_c = *(int *)(param_1 + 0xe8);
      if (3 < uVar3) {
        FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                     "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      }
      if (0 < *(int *)(iVar2 + 0x2ac + local_c)) {
        iVar1 = *(int *)(param_1 + 0xe8);
        if (3 < uVar3) {
          FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                       "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
        }
        param_1 = local_8;
        if (*(int *)(iVar2 + 0x2ac + iVar1) == *(int *)(local_8 + 0xd8)) {
          return;
        }
      }
      iVar2 = iVar2 + 0x10;
      uVar3 = uVar3 + 1;
    } while (iVar2 < 0x40);
  }
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_10);
  return;
}



// --- FUN_00821e40 @ 00821e40 (516 bytes) ---

void __fastcall FUN_00821e40(int param_1)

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
  FUN_00821230();
  local_14 = 0;
  iVar5 = 0;
  do {
    uVar6 = local_14;
    iVar4 = *(int *)(param_1 + 0xf0);
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar4 >> 2) <= local_14)) {
      *(short *)(param_1 + 0xd2) = (short)iVar5;
      FUN_00821470();
      return;
    }
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar4 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xf0) + uVar6 * 4);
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
                goto LAB_00821fa4;
              }
            }
            else {
              (**(code **)(*piVar2 + 0x38))(1);
              iVar4 = local_8;
              if (piVar3 != (int *)0x0) {
                iVar4 = *piVar3;
                uVar7 = 1;
LAB_00821fa4:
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



// --- FUN_00822050 @ 00822050 (123 bytes) ---

void __fastcall FUN_00822050(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00821380(300,*(short *)(param_1 + 0xca) + 300,0);
  FUN_00821380(400,*(short *)(param_1 + 0xcc) + 400,0);
  local_8 = 0;
  local_c = 0;
  FUN_006e3de0(&local_8,0xbc0,"..\\ElfWorkWnd.cpp");
  FUN_006e3de0(&local_c,0xbc1,"..\\ElfWorkWnd.cpp");
  return;
}



// --- FUN_008220d0 @ 008220d0 (305 bytes) ---

void __thiscall FUN_008220d0(int param_1,int param_2)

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
      iVar1 = *(int *)(param_1 + 0xf0);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar2)) {
        FUN_00821e40();
        if ((int)*(short *)(param_1 + 0xd2) / 0xf < (int)*(short *)(param_1 + 0xd4)) {
          local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
                    *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
          local_c = 0;
          (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
          FUN_00821e40();
          *(undefined2 *)(param_1 + 0xd6) = 0;
        }
        FUN_00822050();
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf0) + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x1c) == param_2) && (*(int *)(iVar1 + 0x24) != 0)) break;
LAB_00822187:
      uVar2 = uVar2 + 1;
    }
    bVar3 = *(char *)(iVar1 + 0x20) == '\0';
    *(bool *)(iVar1 + 0x20) = bVar3;
    if (!bVar3) {
      FUN_009c0f00(0);
      goto LAB_00822187;
    }
    FUN_009c0f00(3);
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_00822210 @ 00822210 (366 bytes) ---

void __thiscall FUN_00822210(int param_1,int param_2)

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
    iVar1 = *(int *)(param_1 + 0xf0);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= local_c)) {
      iVar1 = local_10 + 2 + local_14;
      if (0xe < iVar1) {
        *(short *)(param_1 + 0xd6) = (short)iVar1 + -0xe;
      }
      FUN_00821e40();
      if ((int)*(short *)(param_1 + 0xd2) / 0xf < (int)*(short *)(param_1 + 0xd4)) {
        local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
                   *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_1c);
        FUN_00821e40();
        *(undefined2 *)(param_1 + 0xd6) = 0;
      }
      FUN_00822050();
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf0) + uVar3 * 4);
    if ((*(int *)(iVar1 + 0x30) != 0) && (*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2 != 0)
       ) {
      *(undefined1 *)(iVar1 + 0x20) = 0;
      FUN_009c0f00(0);
    }
    while( true ) {
      iVar2 = *(int *)(iVar1 + 0x30);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) goto LAB_008222e4;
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
LAB_008222e4:
    local_c = local_c + 1;
  } while( true );
}



// --- FUN_00822380 @ 00822380 (124 bytes) ---

void __fastcall FUN_00822380(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00821e40();
  if ((int)*(short *)(param_1 + 0xd2) / 0xf < (int)*(short *)(param_1 + 0xd4)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xa8))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(&local_c);
    FUN_00821e40();
    *(undefined2 *)(param_1 + 0xd6) = 0;
  }
  FUN_00822050();
  return;
}



// --- FUN_00822400 @ 00822400 (182 bytes) ---

void __fastcall FUN_00822400(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xd8) == 0x4b) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x7da);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x48))(iVar1,DAT_00d44290,1);
    uVar2 = 0x7d9;
  }
  else {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24ef);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x48))(iVar1,DAT_00d44290,1);
    uVar2 = 0x24ee;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0x48))(iVar1,DAT_00d44290,1);
  return;
}



// --- FUN_008224c0 @ 008224c0 (161 bytes) ---

void __thiscall FUN_008224c0(int *param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    FUN_00636890((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),param_1[0x35],0,0,1,0);
    sVar1 = (short)param_1[0x34];
    if (sVar1 == 0) {
      uVar2 = 0x2b;
    }
    else if (sVar1 == 1) {
      uVar2 = 0x2c;
    }
    else {
      if (sVar1 != 2) goto LAB_00822550;
      uVar2 = 0x2d;
    }
    uVar3 = FUN_006bc060(uVar2,0,&CFrameWnd::RTTI_Type_Descriptor,&CElfWorkWnd::RTTI_Type_Descriptor
                         ,0);
    iVar4 = ___RTDynamicCast(uVar3);
    if (iVar4 != 0) {
      FUN_008211f0();
    }
  }
LAB_00822550:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00822570 @ 00822570 (534 bytes) ---

void __fastcall FUN_00822570(int param_1)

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
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  pvVar2 = *(void **)(param_1 + 0xf0);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xf4) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xf4);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0xf0);
    if (*(void **)(param_1 + 0xf4) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xf4) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xf4) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xf4) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0xf0);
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



// --- FUN_008227b0 @ 008227b0 (24 bytes) ---

void __fastcall FUN_008227b0(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  FUN_00822570();
  return;
}



// --- FUN_008227d0 @ 008227d0 (160 bytes) ---

void __fastcall FUN_008227d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c236;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfWorkWnd::vftable;
  local_8 = 1;
  FUN_00822570();
  if (param_1[0x29] == 0x2e) {
    DAT_00d77274 = 0;
  }
  else if (param_1[0x29] == 0x2f) {
    DAT_00d77278 = 0;
  }
  else {
    DAT_00d7727c = 0;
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



// --- FUN_00822880 @ 00822880 (1085 bytes) ---

void __fastcall FUN_00822880(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 ****ppppuVar10;
  char ****ppppcVar11;
  char ****ppppcVar12;
  uint uVar13;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  undefined4 ***local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  char ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c263;
  local_10 = ExceptionList;
  uVar13 = 0;
  if (*(int *)(param_1 + 0xdc) != 0) {
    ExceptionList = &local_10;
    local_18 = param_1;
    if (((*(int *)(param_1 + 0xe8) != 0) &&
        (ExceptionList = &local_10, *(undefined1 *)(*(int *)(param_1 + 0xe8) + 0x19c) = 0,
        *(int *)(param_1 + 0xd8) != 0x4b)) && (cVar3 = FUN_006a7090(), cVar3 == '\0')) {
      local_28 = (undefined4 *)FUN_005f96d0(0x258e);
      local_2c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      ExceptionList = local_10;
      return;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x94))(*(undefined4 *)(param_1 + 0xdc));
    if (iVar5 != 0) {
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
      local_8._0_1_ = 0;
      local_8._1_3_ = 0;
      local_11 = '\0';
      local_20 = 0;
      for (; (local_1c = uVar13, *(int *)(iVar5 + 0x44) != 0 &&
             (uVar13 < (uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24)));
          uVar13 = uVar13 + 1) {
        if ((*(int *)(iVar5 + 0x44) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar13)) {
          FUN_004dd294();
        }
        piVar2 = DAT_00d7c4e4;
        iVar6 = *(int *)(iVar5 + 0x44);
        if (*(int *)(local_20 + iVar6) != 0) {
          if ((iVar6 == 0) || ((uint)((*(int *)(iVar5 + 0x48) - iVar6) / 0x24) <= uVar13)) {
            FUN_004dd294();
          }
          iVar6 = (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(*(int *)(iVar5 + 0x44) + local_20));
          param_1 = local_18;
          if ((iVar6 != 0) &&
             ((((iVar7 = *(int *)(iVar6 + 0xa4), 0 < iVar7 && (iVar7 < 0x12)) ||
               ((0x35 < iVar7 && (iVar7 < 0x39)))) || ((0x3a < iVar7 && (iVar7 < 0x3d)))))) {
            iVar7 = FUN_00604210();
            local_28 = *(undefined4 **)(iVar7 + 0x208);
            param_1 = local_18;
            if (local_28 != (undefined4 *)0x0) {
              iVar7 = *(int *)(iVar6 + 0xe8);
              puVar8 = (undefined4 *)FUN_00826950(local_1c);
              sVar4 = FUN_006912d0(0,*puVar8,iVar7 != 4,0);
              uVar13 = local_1c;
              param_1 = local_18;
              if (1 < sVar4) {
                FUN_00404100(iVar6 + 0x88,0,0xffffffff);
                FUN_005efb80(&DAT_00c538ac);
                local_11 = '\x01';
                uVar13 = local_1c;
                param_1 = local_18;
              }
            }
          }
        }
        local_20 = local_20 + 0x24;
      }
      local_20 = 1;
      if (*(int *)(param_1 + 0xd8) == 0x4b) {
        local_20 = 8;
      }
      if (local_11 == '\0') {
        FUN_00636890(*(undefined2 *)(param_1 + 0xe4),local_20,*(undefined4 *)(param_1 + 0xdc),0,0,1,
                     0);
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xa4),&local_24);
      }
      else {
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (char ***)((uint)local_44[0] & 0xffffff00);
        local_8._0_1_ = 1;
        uVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289c);
        FUN_004095b0(uVar9,0,0xffffffff);
        ppppuVar10 = (undefined4 ****)local_60[0];
        if (local_4c < 0x10) {
          ppppuVar10 = local_60;
        }
        FUN_004ff500(local_48,ppppuVar10);
        puVar8 = (undefined4 *)FUN_00401370(0xd8);
        local_8._0_1_ = 2;
        local_28 = puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          uVar9 = *(undefined4 *)(param_1 + 0xdc);
          uVar1 = *(undefined2 *)(param_1 + 0xe4);
          FUN_009ce420();
          puVar8[0x35] = uVar9;
          *puVar8 = CCheckElfWorkDlg::vftable;
          *(undefined2 *)(puVar8 + 0x34) = uVar1;
          *(undefined2 *)((int)puVar8 + 0xd2) = (undefined2)local_20;
          DAT_00d77270 = puVar8;
        }
        local_8._0_1_ = 1;
        if (puVar8 != (undefined4 *)0x0) {
          local_2c = 0;
          local_28 = (undefined4 *)0x0;
          ppppcVar12 = (char ****)local_44[0];
          if (local_30 < 0x10) {
            ppppcVar12 = local_44;
          }
          local_68 = 0xf;
          local_6c = 0;
          local_7c = local_7c & 0xffffff00;
          ppppcVar11 = ppppcVar12;
          do {
            cVar3 = *(char *)ppppcVar11;
            ppppcVar11 = (char ****)((int)ppppcVar11 + 1);
          } while (cVar3 != '\0');
          FUN_004096a0(ppppcVar12,(int)ppppcVar11 - (int)((int)ppppcVar12 + 1));
          local_8._0_1_ = 3;
          FUN_009d02a0(local_80,&local_2c,3,0,1,0,0,0);
          local_8._0_1_ = 1;
          if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_7c);
          }
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 4);
          }
          FUN_009ce5a0(iVar6,iVar5,0);
          FUN_009ce170();
        }
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44[0]);
        }
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (char ***)((uint)local_44[0] & 0xffffff00);
      }
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00822cd0 @ 00822cd0 (627 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00822cd0(int param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c0c2a3;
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
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00822f50 @ 00822f50 (1296 bytes) ---

undefined4 FUN_00822f50(uint param_1,undefined2 param_2,ushort param_3,int *param_4,int *param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_94 [28];
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined4 ******local_58 [5];
  uint local_44;
  undefined1 local_40 [4];
  undefined4 ******local_3c [5];
  uint local_28;
  undefined4 local_24;
  int local_20;
  int *local_1c [2];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c2d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_4);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c[0] = (int *)0x0;
  local_24 = 0;
  local_14 = 0xffffff;
  local_20 = iVar4;
  cVar1 = FUN_0070b390(&local_24,param_2,"..\\ElfWorkWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c5940();
    switch(*(undefined4 *)(iVar4 + 0xe8)) {
    case 1:
      local_14 = 0x939393;
      break;
    case 2:
      local_14 = 0x1ce16f;
      break;
    case 3:
      local_14 = 0xebab21;
      break;
    case 4:
      local_14 = 0x7bff;
      break;
    case 5:
      local_14 = 0xe1ea;
      break;
    case 6:
      local_14 = 0xec14fc;
      break;
    case 7:
      local_14 = 0xff;
    }
    if (*(uint *)(iVar4 + 0xa0) < 0x10) {
      iVar5 = iVar4 + 0x8c;
    }
    else {
      iVar5 = *(int *)(iVar4 + 0x8c);
    }
    FUN_00409840(iVar5);
    local_8 = 0;
    FUN_009c98d0(local_78);
    local_8 = 0xffffffff;
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_74);
    }
    FUN_009c6570(local_14);
  }
  sVar2 = (short)param_1;
  cVar1 = FUN_006e3e40(local_1c,param_1 & 0xffff,"..\\ElfWorkWnd.cpp");
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  cVar1 = FUN_006d40c0(local_1c[0],param_4);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar5 = *(int *)(iVar4 + 0xa4);
  if (((iVar5 == 0x13) || (iVar5 == 0x14)) || (iVar5 == 0x39)) {
    param_5 = (int *)0xfa;
  }
  if (sVar2 == 0xfa4) {
    if (0 < (int)param_5) {
      FUN_009c39f0(param_5,0xffffff,0);
    }
    ExceptionList = local_10;
    return 1;
  }
  iVar5 = FUN_00604210();
  if (*(int *)(iVar5 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = *(int *)(iVar4 + 0xe8);
  if ((iVar4 != 4) && (iVar4 != 5)) {
    param_1 = CONCAT31(param_1._1_3_,1);
    if (iVar4 != 6) goto LAB_00823117;
  }
  param_1 = param_1 & 0xffffff00;
LAB_00823117:
  uVar7 = param_1;
  sVar2 = FUN_006912d0(0,param_4,param_1,0);
  sVar3 = FUN_006912d0(0,param_4,uVar7,1);
  param_1 = (uint)sVar3;
  sVar3 = FUN_006912d0(8,param_4,uVar7,0);
  iVar5 = (int)sVar2 + (int)sVar3;
  sVar2 = FUN_006912d0(8,param_4,uVar7,1);
  iVar4 = (int)param_5;
  iVar8 = param_1 + (int)sVar2;
  uVar6 = FUN_004fea80("%ld/%ld",iVar8,param_5);
  FUN_00409840(uVar6);
  local_8 = 1;
  uVar6 = FUN_005f96d0(0x28d6);
  FUN_00409840(uVar6);
  local_8._0_1_ = 2;
  uVar6 = FUN_004fea80(&DAT_00c89c54,iVar5 - iVar8);
  FUN_004ff500(local_40,&DAT_00c4f13c,uVar6);
  param_1 = 0;
  param_4 = (int *)0x0;
  param_5 = (int *)0x0;
  if (iVar5 < iVar4) {
    (**(code **)(*local_1c[0] + 0x24))(0x646464);
    FUN_009c1f60(0x646464);
    cVar1 = FUN_0070b390(&param_1,param_2,"..\\ElfWorkWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c5940();
      if (*(uint *)(local_20 + 0xa0) < 0x10) {
        iVar4 = local_20 + 0x8c;
      }
      else {
        iVar4 = *(int *)(local_20 + 0x8c);
      }
      FUN_00409840(iVar4);
      local_8._0_1_ = 3;
      FUN_009c98d0(local_78);
      local_8._0_1_ = 2;
      FUN_006703d0();
      FUN_009c6570(0x646464);
    }
    if (param_3 != 0) {
      uVar7 = (uint)param_3;
      cVar1 = FUN_006d6e20(&param_4,uVar7,"..\\ElfWorkWnd.cpp");
      if ((cVar1 != '\0') &&
         (cVar1 = FUN_006d6e20(&param_5,uVar7 + 3,"..\\ElfWorkWnd.cpp"), cVar1 != '\0')) {
        if (local_44 < 0x10) {
          local_58[0] = local_58;
        }
        (**(code **)(*param_4 + 0x48))(local_58[0],0x646464,1);
        if (iVar5 != iVar8) {
          if (local_28 < 0x10) {
            local_3c[0] = local_3c;
          }
          (**(code **)(*param_5 + 0x48))(local_3c[0],0x646464,1);
        }
      }
    }
    FUN_006703d0();
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  (**(code **)(*local_1c[0] + 0x24))(0xffffff);
  FUN_009c1f60(0xffffff);
  cVar1 = FUN_0070b390(&param_1,param_2,"..\\ElfWorkWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c5940();
    if (*(uint *)(local_20 + 0xa0) < 0x10) {
      iVar4 = local_20 + 0x8c;
    }
    else {
      iVar4 = *(int *)(local_20 + 0x8c);
    }
    FUN_00409840(iVar4);
    local_8._0_1_ = 4;
    FUN_009c98d0(local_94);
    local_8._0_1_ = 2;
    FUN_006703d0();
    FUN_009c6570(local_14);
  }
  if (param_3 != 0) {
    uVar7 = (uint)param_3;
    cVar1 = FUN_006d6e20(&param_4,uVar7,"..\\ElfWorkWnd.cpp");
    if ((cVar1 != '\0') &&
       (cVar1 = FUN_006d6e20(&param_5,uVar7 + 3,"..\\ElfWorkWnd.cpp"), cVar1 != '\0')) {
      if (local_44 < 0x10) {
        local_58[0] = local_58;
      }
      (**(code **)(*param_4 + 0x48))(local_58[0],0xffffff,1);
      if (iVar5 != iVar8) {
        if (local_28 < 0x10) {
          local_3c[0] = local_3c;
        }
        (**(code **)(*param_5 + 0x48))(local_3c[0],0x134af3,1);
      }
    }
  }
  FUN_006703d0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00823480 @ 00823480 (402 bytes) ---

undefined4 FUN_00823480(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_4;
  if (param_2 - 0xfa1U < 3) {
    if ((param_3 == 2) && (*(int *)(param_4 + 4) == 2)) {
      *param_1 = 1;
      param_4 = 0;
      cVar2 = FUN_006e3e40(&param_4,param_2,"..\\ElfWorkWnd.cpp");
      if (cVar2 == '\0') {
        return 0;
      }
      if (*(int *)(param_4 + 0x1c) == 0) {
        return 0;
      }
      *(int *)(iVar1 + 0x40) = *(int *)(param_4 + 0x1c);
      *(undefined1 *)(iVar1 + 0x4c) = 0;
      *(undefined1 *)(iVar1 + 0x4d) = 0;
      *(undefined1 *)(iVar1 + 0x4f) = 0;
    }
    return 1;
  }
  if (param_2 != 0xfa4) {
    if (1 < param_2 - 0x7d8U) {
      return 0;
    }
    ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                     &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
    if (param_2 == 0x7d8) {
      uVar4 = 0x255e;
    }
    else {
      uVar4 = 0x255f;
    }
    uVar4 = FUN_005f96d0(uVar4);
    FUN_005000d0(uVar4);
    return 1;
  }
  if ((param_3 == 2) && (*(int *)(param_4 + 4) == 2)) {
    *param_1 = 1;
    param_4 = 0;
    cVar2 = FUN_006e3e40(&param_4,0xfa4,"..\\ElfWorkWnd.cpp");
    if (cVar2 == '\0') {
      return 0;
    }
    if (*(int *)(param_4 + 0x1c) == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_4 + 0x1c);
    *(undefined1 *)(iVar1 + 0x4c) = 0;
    *(undefined1 *)(iVar1 + 0x4d) = 0;
    *(undefined1 *)(iVar1 + 0x4f) = 0;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_4 + 0x1c));
    if ((iVar3 != 0) && ((*(int *)(iVar3 + 0xe8) == 4 || (*(int *)(iVar3 + 0xe8) == 5)))) {
      *(undefined1 *)(iVar1 + 0x50) = 1;
      FUN_005000d0(&DAT_00c4f132);
      FUN_005efb80(&DAT_00c455b4);
      uVar4 = FUN_005f96d0(0x29d5);
      FUN_005efb80(uVar4);
    }
  }
  return 1;
}



// --- FUN_00823620 @ 00823620 (1149 bytes) ---

undefined4 __fastcall FUN_00823620(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 local_78 [4];
  undefined4 ******local_74 [5];
  uint local_60;
  undefined1 local_5c [4];
  undefined4 ******local_58 [5];
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 ******local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c2f2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x94))(*(undefined4 *)(param_1 + 0xdc));
  uVar8 = 0;
  if (iVar5 != 0) {
    iVar6 = FUN_00604210();
    local_38 = *(undefined4 *******)(iVar6 + 0x208);
    if (local_38 != (undefined4 ******)0x0) {
      local_14 = 0;
      do {
        if (*(int *)(iVar5 + 0x44) == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar8) {
          ExceptionList = local_10;
          return 0;
        }
        local_24 = uVar8;
        if ((*(int *)(iVar5 + 0x44) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar8)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(iVar5 + 0x44) + local_14;
        if ((*(int *)(iVar5 + 0x44) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar8)) {
          FUN_004dd294();
        }
        local_34 = *(int *)(iVar6 + 0x20);
        uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x44) + local_14);
        local_28 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
        if (local_28 == 0) {
LAB_0082378c:
          local_18 = 0;
          local_1c = 0;
          if ((*(int *)(iVar5 + 0x44) == 0) ||
             ((uint)((*(int *)(iVar5 + 0x48) - *(int *)(iVar5 + 0x44)) / 0x24) <= uVar8)) {
            FUN_004dd294();
          }
          cVar2 = FUN_00691bf0(0,*(undefined4 *)(*(int *)(iVar5 + 0x44) + local_14),&local_1c,
                               &local_18);
          if (cVar2 != '\0') {
            iVar5 = *DAT_00d7c4e4;
            local_38 = (undefined4 ******)DAT_00d7c4e4;
            puVar7 = (undefined4 *)FUN_00826950(uVar8);
            iVar5 = (**(code **)(iVar5 + 0x18))(*puVar7);
            if (iVar5 == 0) {
              ExceptionList = local_10;
              return 0;
            }
            iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
            if (*(uint *)(iVar6 + 0x18) < 0x10) {
              iVar6 = iVar6 + 4;
            }
            else {
              iVar6 = *(int *)(iVar6 + 4);
            }
            FUN_00409840(iVar6);
            local_8 = 0;
            if (*(uint *)(iVar5 + 0xa0) < 0x10) {
              iVar5 = iVar5 + 0x8c;
            }
            else {
              iVar5 = *(int *)(iVar5 + 0x8c);
            }
            FUN_004ff500(local_5c,&DAT_00c4f13c,iVar5);
            local_38 = local_58[0];
            if (local_44 < 0x10) {
              local_38 = local_58;
            }
            local_3c = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
            (**(code **)(*DAT_00d76b9c + 8))(0x71);
            local_3c = local_1c & 0xffff;
            local_38 = (undefined4 ******)(local_18 & 0xffff);
            local_40 = 0x12;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_40);
            local_3c = 0xf5;
            local_38 = (undefined4 ******)0x0;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_3c);
            local_3c = 0x10b;
            local_38 = (undefined4 ******)0xb;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_3c);
            if (local_44 < 0x10) {
              ExceptionList = local_10;
              return 1;
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_58[0]);
          }
          puVar7 = (undefined4 *)FUN_00826950(uVar8);
          cVar2 = FUN_00691bf0(8,*puVar7,&local_1c,&local_18);
          if (cVar2 != '\0') {
            iVar5 = *DAT_00d7c4e4;
            local_38 = (undefined4 ******)DAT_00d7c4e4;
            puVar7 = (undefined4 *)FUN_00826950(uVar8);
            iVar5 = (**(code **)(iVar5 + 0x18))(*puVar7);
            if (iVar5 == 0) {
              ExceptionList = local_10;
              return 0;
            }
            iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
            if (*(uint *)(iVar6 + 0x18) < 0x10) {
              iVar6 = iVar6 + 4;
            }
            else {
              iVar6 = *(int *)(iVar6 + 4);
            }
            FUN_00409840(iVar6);
            local_8 = 1;
            if (*(uint *)(iVar5 + 0xa0) < 0x10) {
              iVar5 = iVar5 + 0x8c;
            }
            else {
              iVar5 = *(int *)(iVar5 + 0x8c);
            }
            FUN_004ff500(local_78,&DAT_00c4f13c,iVar5);
            if (local_60 < 0x10) {
              local_74[0] = local_74;
            }
            local_3c = 3;
            local_38 = local_74[0];
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
            (**(code **)(*DAT_00d76b9c + 8))(0x71);
            local_3c = local_1c & 0xffff;
            local_38 = (undefined4 ******)(local_18 & 0xffff);
            local_40 = 0x12;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_40);
            local_3c = 0xf5;
            local_38 = (undefined4 ******)0x8;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_3c);
            local_30 = 0x10b;
            local_2c = 0xb;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_30);
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
        }
        else {
          iVar6 = FUN_00604210();
          local_2c = *(undefined4 *)(iVar6 + 0x208);
          iVar6 = *(int *)(local_28 + 0xe8);
          if ((iVar6 == 4) || (iVar6 == 5)) {
LAB_00823753:
            local_20 = local_20 & 0xffffff00;
          }
          else {
            local_20 = CONCAT31(local_20._1_3_,1);
            if (iVar6 == 6) goto LAB_00823753;
          }
          sVar3 = FUN_006912d0(0,uVar1,local_20,1);
          sVar4 = FUN_006912d0(8,uVar1,local_20,1);
          uVar8 = local_24;
          if (((int)sVar3 + (int)sVar4) / local_34 < 1) goto LAB_0082378c;
        }
        uVar8 = uVar8 + 1;
        local_14 = local_14 + 0x24;
      } while( true );
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00823aa0 @ 00823aa0 (310 bytes) ---

undefined4 __fastcall FUN_00823aa0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 ***local_2c [5];
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c314;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xe8) == 0) {
    return 0;
  }
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  cVar1 = FUN_006d6e20(&local_14,0x7d1,"..\\ElfWorkWnd.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a8);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    uVar3 = FUN_006829f0(local_68,local_30,&DAT_00c75fa4);
    local_8._0_1_ = 1;
    uVar3 = FUN_006e4370(local_4c,uVar3,*(int *)(param_1 + 0xe8) + 0x220);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar3,0,0xffffffff);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    ppppuVar4 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar4 = local_2c;
    }
    (**(code **)(*local_14 + 0x48))(ppppuVar4,DAT_00d44290,1);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00823be0 @ 00823be0 (318 bytes) ---

int * __thiscall
FUN_00823be0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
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
  puStack_c = &LAB_00c0c334;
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
    if (799 < param_6) {
      *(undefined4 *)(iVar2 + 0x94) = 2;
    }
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



// --- FUN_00823d20 @ 00823d20 (563 bytes) ---

void __fastcall FUN_00823d20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_c;
  char local_6;
  char local_5;
  
  FUN_00821570();
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x94))(*(undefined4 *)(param_1 + 0xdc));
  uVar6 = 0;
  if (iVar2 != 0) {
    local_c = 0;
    cVar1 = FUN_006e3e40(&local_c,0xfa4,"..\\ElfWorkWnd.cpp");
    if (cVar1 != '\0') {
      FUN_00822f50(0xfa4,0x1774,0,*(undefined4 *)(iVar2 + 0x20),1);
    }
    local_6 = FUN_00821840(*(undefined4 *)(iVar2 + 0x1c));
    local_5 = '\x01';
    local_c = 0;
    for (; (*(int *)(iVar2 + 0x44) != 0 &&
           (uVar6 < (uint)((*(int *)(iVar2 + 0x48) - *(int *)(iVar2 + 0x44)) / 0x24)));
        uVar6 = uVar6 + 1) {
      if ((*(int *)(iVar2 + 0x44) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x48) - *(int *)(iVar2 + 0x44)) / 0x24) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar2 + 0x44);
      if (*(int *)(local_c + iVar5) != 0) {
        if ((iVar5 == 0) || ((uint)((*(int *)(iVar2 + 0x48) - iVar5) / 0x24) <= uVar6)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar2 + 0x44) + local_c;
        if ((*(int *)(iVar2 + 0x44) == 0) ||
           ((uint)((*(int *)(iVar2 + 0x48) - *(int *)(iVar2 + 0x44)) / 0x24) <= uVar6)) {
          FUN_004dd294();
        }
        uVar4 = uVar6 & 0xffff;
        cVar1 = FUN_00822f50(uVar4 + 0xfa1,uVar4 + 0x1771,uVar4 + 0x7db,
                             *(undefined4 *)(*(int *)(iVar2 + 0x44) + local_c),
                             *(undefined4 *)(iVar5 + 0x20));
        if (cVar1 == '\0') {
          local_5 = '\0';
        }
      }
      local_c = local_c + 0x24;
    }
    if ((local_5 == '\0') || (local_6 == '\0')) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CButton::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar3 = FUN_009c0700(0xbbd);
        iVar2 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfWorkWnd.cpp",0xbbd);
        }
        else {
          FUN_009c0f00(3);
        }
      }
    }
    else if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(0xbbd);
      iVar2 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar2 != 0) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0xbbd);
    }
  }
  return;
}



// --- FUN_00823f60 @ 00823f60 (21 bytes) ---

void __fastcall FUN_00823f60(int *param_1)

{
  FUN_00823aa0();
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00823f80 @ 00823f80 (617 bytes) ---

byte __thiscall FUN_00823f80(int *param_1,undefined4 param_2)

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
  int iVar18;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7d4,0x24f8,"..\\ElfWorkWnd.cpp");
  param_2 = 0;
  bVar3 = FUN_006e3de0(&param_2,0xbbd,"..\\ElfWorkWnd.cpp");
  bVar3 = bVar2 & 1 & bVar3;
  if (bVar3 != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(3);
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbbe,0x128,"..\\ElfWorkWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x2a,0x138a,"..\\ElfWorkWnd.cpp");
  bVar5 = FUN_006d6e80(param_1 + 0x2c,0x138b,"..\\ElfWorkWnd.cpp");
  bVar6 = FUN_0070b400(param_1 + 0x2f,200,"..\\ElfWorkWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x2e,0x1389,"..\\ElfWorkWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d8,0x334,"..\\ElfWorkWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d9,0x335,"..\\ElfWorkWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x7d1,0x24ee,"..\\ElfWorkWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x7d2,0x24ef,"..\\ElfWorkWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x7d4,0x24f8,"..\\ElfWorkWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x7d3,0x24ee,"..\\ElfWorkWnd.cpp");
  bVar14 = FUN_006e3de0(param_1 + 0x30,0xbb9,"..\\ElfWorkWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x31,0xbba,"..\\ElfWorkWnd.cpp");
  bVar16 = FUN_006d6e20(param_1 + 0x3f,0x7d2,"..\\ElfWorkWnd.cpp");
  bVar17 = FUN_006d6e20(param_1 + 0x40,0x7d3,"..\\ElfWorkWnd.cpp");
  bVar17 = bVar3 & bVar2 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12
           & bVar13 & bVar14 & bVar15 & bVar16 & bVar17;
  if (bVar17 != 0) {
    (**(code **)(*(int *)param_1[0x2e] + 0x38))(0);
    FUN_00823aa0();
    (**(code **)(*param_1 + 0x5c))(0);
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0xb8))(0x28);
    if (iVar18 != 0) {
      PTR_LAB_00d40df4._0_2_ = (ushort)*(byte *)(iVar18 + 0x21);
    }
  }
  return bVar17;
}



// --- FUN_008241f0 @ 008241f0 (827 bytes) ---

void __thiscall FUN_008241f0(int param_1,undefined4 param_2)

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
  undefined4 local_10;
  int local_c;
  char local_5;
  
  if (((short)param_2 < 500) || (*(short *)(param_1 + 0xce) + 500 < (int)(short)param_2)) {
    if ((*(int **)(param_1 + 0xb8))[7] < 1) {
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
      *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      FUN_00821570();
      goto LAB_008244c0;
    }
    local_5 = '\0';
    uVar6 = 0;
    iVar3 = 500;
    while( true ) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x30);
      if ((iVar4 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 0xa8) + 0x34) - iVar4 >> 2) <= uVar6))
      goto LAB_008243f8;
      iVar4 = FUN_009c0700(iVar3);
      if ((iVar4 != 0) &&
         (iVar4 = FUN_009c0700(iVar3),
         *(int *)(iVar4 + 0x1c) == *(int *)(*(int *)(param_1 + 0xb8) + 0x1c))) break;
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 1;
    }
    local_c = 0;
    local_10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
    iVar4 = uVar6 + 500;
    iVar3 = FUN_009c0700(iVar4);
    local_c = *(int *)(*(int *)(iVar3 + 8) + 0x10) + -2;
    iVar3 = FUN_009c0700(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_10);
    iVar3 = FUN_009c0700(iVar4);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(*(char *)(iVar3 + 0x20) != '\0');
    iVar3 = FUN_009c0700(iVar4);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar3 + 0x1c);
    FUN_00823d20();
    *(short *)(param_1 + 0xe0) = (short)param_2;
    local_5 = '\x01';
LAB_008243f8:
    if ((*(int *)(param_1 + 0xe8) == 0) ||
       ((local_5 != '\0' && (*(int *)(*(int *)(param_1 + 0xe8) + 0x390) == 0)))) goto LAB_008244d5;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    FUN_00821570();
    if (*(int *)(param_1 + 4) == 0) goto LAB_008244d5;
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0xbbd);
    iVar3 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0xbbd);
      goto LAB_008244d5;
    }
  }
  else {
    iVar3 = FUN_009c0700((int)(short)param_2);
    if (iVar3 == 0) {
      return;
    }
    local_10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc);
    local_c = *(int *)(*(int *)(iVar3 + 8) + 0x10) + -2;
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_10);
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(1);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar3 + 0x1c);
    FUN_00823d20();
    *(short *)(param_1 + 0xe0) = (short)param_2;
    if (*(int *)(param_1 + 0xe8) != 0) {
      *(short *)(*(int *)(param_1 + 0xe8) + 0x204 + *(short *)(param_1 + 0xe2) * 2) = (short)param_2
      ;
    }
    if ((*(int *)(param_1 + 0xe8) == 0) || (*(int *)(*(int *)(param_1 + 0xe8) + 0x390) == 0))
    goto LAB_008244d5;
LAB_008244c0:
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,0xbbd,"..\\ElfWorkWnd.cpp");
    if (cVar2 == '\0') goto LAB_008244d5;
  }
  FUN_009c0f00(3);
LAB_008244d5:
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



// --- FUN_00824530 @ 00824530 (460 bytes) ---

undefined4 * __thiscall FUN_00824530(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c354;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfWorkWnd::vftable;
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
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  *(undefined2 *)(param_1 + 0x39) = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  local_8 = 1;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if ((param_2 < 0x2e) || (0x30 < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfWorkWnd!","UI.log","..\\ElfWorkWnd.cpp",0xbe);
  }
  puVar2 = DAT_00d77278;
  puVar3 = DAT_00d7727c;
  if (param_2 == 0x2e) {
    puVar1 = param_1;
    if (DAT_00d77274 != (undefined4 *)0x0) {
      FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfWorkWnd!","UI.log","..\\ElfWorkWnd.cpp",0xc2);
      puVar1 = param_1;
      puVar2 = DAT_00d77278;
      puVar3 = DAT_00d7727c;
    }
  }
  else {
    puVar1 = DAT_00d77274;
    if (param_2 == 0x2f) {
      puVar2 = param_1;
      if (DAT_00d77278 != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfWorkWnd!","UI.log","..\\ElfWorkWnd.cpp",0xc6);
        puVar1 = DAT_00d77274;
        puVar2 = param_1;
        puVar3 = DAT_00d7727c;
      }
    }
    else {
      puVar3 = param_1;
      if (DAT_00d7727c != (undefined4 *)0x0) {
        FUN_004fe8f0(0,"ERROR : Wrong WndType for CElfWorkWnd!","UI.log","..\\ElfWorkWnd.cpp",0xca);
        puVar1 = DAT_00d77274;
        puVar2 = DAT_00d77278;
        puVar3 = param_1;
      }
    }
  }
  DAT_00d7727c = puVar3;
  DAT_00d77278 = puVar2;
  DAT_00d77274 = puVar1;
  *(undefined2 *)(param_1 + 0x39) = 0xffff;
  FUN_009c0290(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00824700 @ 00824700 (227 bytes) ---

void __thiscall FUN_00824700(int param_1,short param_2)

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
    FUN_008241f0(*(undefined2 *)(param_1 + 0xe0));
  }
  FUN_00821e40();
  FUN_00822050();
  return;
}



// --- FUN_008247f0 @ 008247f0 (266 bytes) ---

void __thiscall FUN_008247f0(int param_1,short param_2,short param_3)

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
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_008241f0(*(undefined2 *)(param_1 + 0xe0));
  }
  FUN_00821e40();
  FUN_00822050();
  return;
}



// --- FUN_00824900 @ 00824900 (166 bytes) ---

undefined4 __thiscall FUN_00824900(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (((iVar1 == 200) || ((0x1389 < iVar1 && (iVar1 < 0x138c)))) ||
     ((299 < iVar1 && (iVar1 <= *(short *)(param_1 + 0xce) + 500)))) {
    if (param_2 < 0) {
      iVar1 = (int)((ulonglong)((longlong)param_2 * 0x55555555) >> 0x20) - param_2;
      FUN_008247f0((param_2 / 3) * 0xf,(iVar1 >> 1) - (iVar1 >> 0x1f));
      return 1;
    }
    FUN_008247f0((param_2 / 3) * 0xf,param_2 / 3);
  }
  return 1;
}



// --- FUN_008249b0 @ 008249b0 (33 bytes) ---

undefined4 FUN_008249b0(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 200) {
    FUN_00824700(param_2);
  }
  return 1;
}



