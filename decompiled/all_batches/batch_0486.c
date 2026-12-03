// === GrandFantasia.exe FULL DECOMPILE batch_0486.c (funcs 19401..19440 / 52225) ===

// --- FUN_009301e0 @ 009301e0 (161 bytes) ---

undefined4 __thiscall FUN_009301e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 4);
    if (uVar2 < 0xe7f) {
      if (((uVar2 != 0xe7e) && (uVar2 != 0x1d6)) && (uVar2 != 0x1e0)) {
        return 1;
      }
    }
    else if (uVar2 != 0xe88) {
      return 1;
    }
    local_8 = 0;
    cVar3 = FUN_0070b390(&local_8,0x1d6,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      if (0 < param_2) {
        FUN_009c77b0(param_2);
        FUN_0092fde0();
        return 1;
      }
      FUN_009c7b70(-param_2);
      FUN_0092fde0();
    }
  }
  return 1;
}



// --- FUN_00930290 @ 00930290 (709 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00930290(undefined4 param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *_Dst;
  undefined8 uVar8;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1624a;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  ExceptionList = &local_10;
  uVar4 = FUN_009f6dc0(3);
  local_2c = 0x100;
  local_28 = 0x80;
  local_24 = 8;
  local_20 = 8;
  uVar8 = FUN_009f32a0(uVar4,param_1);
  local_18 = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  param_2 = (int *)FUN_0045b650(8);
  if (param_2 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9bc) {
        bVar2 = 1;
        goto LAB_00930330;
      }
    }
    bVar2 = 0;
LAB_00930330:
    param_2 = (int *)(-(uint)bVar2 & (uint)param_2);
    if (param_2 != (int *)0x0) goto LAB_00930352;
  }
  param_2 = (int *)FUN_009f3360(0x100,0x80,1);
LAB_00930352:
  if (iVar5 < 0xd) {
    local_1c = 0x1e;
  }
  else if (iVar5 < 0x62) {
    local_1c = iVar5 + 0x12;
  }
  else if (iVar5 < 0x2a2) {
    local_1c = 0x73;
  }
  else if (iVar5 < 0x42a) {
    uVar7 = iVar5 / 7 & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    local_1c = (iVar5 / 7 - uVar7) + 0x1b;
  }
  else {
    local_1c = 0xab;
  }
  if (iVar5 < 0x62) {
    local_18 = 0x26;
  }
  else if (iVar5 < 0xc2) {
    local_18 = 0x34;
  }
  else if (iVar5 < 0x122) {
    local_18 = 0x42;
  }
  else if (iVar5 < 0x182) {
    local_18 = 0x50;
  }
  else if (iVar5 < 0x1e2) {
    local_18 = 0x5e;
  }
  else {
    local_18 = ((0x241 < iVar5) - 1 & 0xfffffff2) + 0x7a;
  }
  if ((**(int **)((int)param_2 + 0x24) == 0) ||
     (piVar1 = *(int **)(**(int **)((int)param_2 + 0x24) + 8), piVar1 == (int *)0x0)) {
    uVar7 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_00930464;
      }
    }
    bVar2 = 0;
LAB_00930464:
    uVar7 = -(uint)bVar2 & (uint)piVar1;
  }
  iVar5 = *(int *)(uVar7 + 0x44);
  *(undefined1 *)(uVar7 + 0x48) = 0;
  _Dst = (void *)FUN_0046fec0(0,0,0,0);
  _memset(_Dst,0,*(size_t *)(*(int *)(iVar5 + 0x5c) + *(int *)(iVar5 + 0x60) * 4));
  FUN_0092f880(_Dst,&local_1c);
  iVar5 = local_1c;
  FUN_0092fec0(param_2,&local_2c,param_1,&local_24,local_1c + -0x10);
  FUN_009d7930();
  local_3c = (float)(iVar5 + -0x100) * _DAT_00c468a4;
  local_8 = 0;
  local_38 = (float)(local_18 + -0x80);
  local_34 = local_3c + _DAT_00c940a4;
  local_30 = (float)(local_18 + -0x80) + _DAT_00c8d29c;
  FUN_009c4920(param_2);
  (**(code **)(*piVar3 + 0x34))(&local_3c);
  (**(code **)(*piVar3 + 0x38))(1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_00930560 @ 00930560 (678 bytes) ---

void __fastcall FUN_00930560(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte abStack_1b7 [375];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  TypeDescriptor *pTStack_34;
  TypeDescriptor *pTStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_14;
  
  uStack_24 = 0;
  uStack_28 = 0x93058d;
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x38))();
  uStack_28 = 0;
  uStack_2c = 0x93059c;
  (**(code **)(**(int **)(param_1 + 0x124) + 0x38))();
  piVar4 = DAT_00d7c4e4;
  switch(*(undefined4 *)(param_1 + 0x184)) {
  case 1:
    uStack_2c = 0x9305c4;
    uVar2 = _rand();
    uStack_2c = uVar2 % 3 + 0x2b9f;
    pTStack_30 = (TypeDescriptor *)0x9305dd;
    iVar6 = (**(code **)(*piVar4 + 0x38))();
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
LAB_009305e8:
      pTStack_30 = (TypeDescriptor *)(iVar6 + 4);
    }
    else {
      pTStack_30 = *(TypeDescriptor **)(iVar6 + 4);
    }
    break;
  case 2:
    uStack_2c = 0x930614;
    uVar2 = _rand();
    uStack_2c = uVar2 % 3 + 0x2b9f;
    pTStack_30 = (TypeDescriptor *)0x93062d;
    iVar6 = (**(code **)(*piVar4 + 0x38))();
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
LAB_0093069e:
      pTStack_30 = (TypeDescriptor *)(iVar6 + 4);
    }
    else {
      pTStack_30 = *(TypeDescriptor **)(iVar6 + 4);
    }
    goto LAB_009306a1;
  case 3:
    uStack_2c = 0x930647;
    uVar2 = _rand();
    uStack_2c = uVar2 % 3 + 0x2ba2;
    pTStack_30 = (TypeDescriptor *)0x930660;
    iVar6 = (**(code **)(*piVar4 + 0x38))();
    if (*(uint *)(iVar6 + 0x18) < 0x10) goto LAB_009305e8;
    pTStack_30 = *(TypeDescriptor **)(iVar6 + 4);
    break;
  case 4:
    uStack_2c = 0x93067a;
    uVar2 = _rand();
    uStack_2c = uVar2 % 3 + 0x2ba2;
    pTStack_30 = (TypeDescriptor *)0x930693;
    iVar6 = (**(code **)(*piVar4 + 0x38))();
    if (*(uint *)(iVar6 + 0x18) < 0x10) goto LAB_0093069e;
    pTStack_30 = *(TypeDescriptor **)(iVar6 + 4);
LAB_009306a1:
    uStack_2c = *(undefined4 *)(param_1 + 0x124);
    pTStack_34 = (TypeDescriptor *)0x9306b0;
    uVar3 = FUN_00930290();
    *(undefined4 *)(param_1 + 0x128) = uVar3;
  default:
    goto switchD_009305ae_default;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0xf0);
  pTStack_34 = (TypeDescriptor *)0x9305fa;
  uVar3 = FUN_00930290();
  *(undefined4 *)(param_1 + 0xf4) = uVar3;
switchD_009305ae_default:
  iVar6 = 0x1af;
  local_14 = 4;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uStack_2c = 0;
      pTStack_30 = &CPicture::RTTI_Type_Descriptor;
      pTStack_34 = &CContainerWnd::RTTI_Type_Descriptor;
      uStack_38 = 0;
      uStack_40 = 0x9306f5;
      iStack_3c = iVar6 + 0xaa;
      iStack_3c = FUN_009c0700();
      uStack_40 = 0x9306fb;
      piVar4 = (int *)___RTDynamicCast();
      if (piVar4 == (int *)0x0) {
        pTStack_30 = (TypeDescriptor *)0xcab268;
        pTStack_34 = (TypeDescriptor *)0x93070f;
        uStack_2c = iVar6 + 0xaa;
        FUN_009bfc70();
      }
      else {
        bVar1 = abStack_1b7[iVar6];
        iVar5 = *piVar4;
        if (bVar1 != 0) {
          uStack_2c = 1;
          pTStack_30 = (TypeDescriptor *)0x93072f;
          (**(code **)(iVar5 + 0x28))();
          iVar5 = *piVar4;
        }
        uStack_2c = (uint)(bVar1 != 0);
        pTStack_30 = (TypeDescriptor *)0x93073e;
        (**(code **)(iVar5 + 0x38))();
      }
      if (*(int *)(param_1 + 4) != 0) {
        uStack_2c = 0;
        pTStack_30 = &CText::RTTI_Type_Descriptor;
        pTStack_34 = &CContainerWnd::RTTI_Type_Descriptor;
        uStack_38 = 0;
        uStack_40 = 0x930760;
        iStack_3c = iVar6;
        iStack_3c = FUN_009c0700();
        uStack_40 = 0x930766;
        piVar4 = (int *)___RTDynamicCast();
        if (piVar4 == (int *)0x0) {
          pTStack_30 = (TypeDescriptor *)0xcab268;
          pTStack_34 = (TypeDescriptor *)0x93077a;
          uStack_2c = iVar6;
          FUN_009bfc70();
        }
        else {
          uStack_2c = (uint)abStack_1b7[iVar6];
          pTStack_30 = (TypeDescriptor *)0x930797;
          (**(code **)(*piVar4 + 0x28))();
        }
        if (*(int *)(param_1 + 4) != 0) {
          uStack_2c = 0;
          pTStack_30 = &CText::RTTI_Type_Descriptor;
          pTStack_34 = &CContainerWnd::RTTI_Type_Descriptor;
          uStack_38 = 0;
          uStack_40 = 0x9307b8;
          iStack_3c = iVar6 + 4;
          iStack_3c = FUN_009c0700();
          uStack_40 = 0x9307be;
          piVar4 = (int *)___RTDynamicCast();
          if (piVar4 == (int *)0x0) {
            pTStack_30 = (TypeDescriptor *)0xcab268;
            pTStack_34 = (TypeDescriptor *)0x9307d2;
            uStack_2c = iVar6 + 4;
            FUN_009bfc70();
          }
          else {
            uStack_2c = (uint)abStack_1b7[iVar6];
            pTStack_30 = (TypeDescriptor *)0x9307ef;
            (**(code **)(*piVar4 + 0x28))();
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return;
}



// --- FUN_00930820 @ 00930820 (40 bytes) ---

void FUN_00930820(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x44))(param_2,param_1);
  FUN_00930290(uVar1,param_2);
  return;
}



// --- FUN_00930850 @ 00930850 (356 bytes) ---

void FUN_00930850(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_20 [8];
  undefined4 local_18;
  int local_14;
  int local_c;
  int local_8;
  
  local_8 = 0;
  iVar2 = FUN_00604210();
  local_c = 6;
  piVar3 = (int *)FUN_008ca0a0(local_20,&local_c);
  iVar5 = *piVar3;
  local_c = *(int *)(iVar2 + 0x43c);
  iVar1 = piVar3[1];
  if ((iVar5 == 0) || (iVar5 != iVar2 + 0x438)) {
    FUN_004dd294();
  }
  if (iVar1 != local_c) {
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    local_8 = *(int *)(iVar1 + 0x14);
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0x1a0);
    piVar3 = (int *)___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1a0);
    }
    else {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afa);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      iVar1 = *piVar3;
      uVar4 = FUN_004fea80("%ld %s",local_8,iVar5,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar4);
    }
  }
  if ((*(char *)(local_14 + 0x1ac) == '\0') &&
     (44999 < (uint)(*(int *)(local_14 + 0x1a8) + local_8))) {
    *(undefined1 *)(local_14 + 0x1ac) = 1;
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b1d);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  }
  return;
}



// --- FUN_009309c0 @ 009309c0 (1405 bytes) ---

undefined4 __thiscall
FUN_009309c0(int param_1,int param_2,short param_3,undefined4 param_4,undefined2 param_5,
            undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined8 local_10;
  uint local_8;
  
  local_8 = (uint)(ushort)(*(short *)(param_1 + 0x1a2) + *(short *)(param_1 + 0x1a0) +
                           *(short *)(param_1 + 0x1a4) + *(short *)(param_1 + 0x1a6));
  iVar4 = FUN_00604210();
  local_10 = __alldiv(*(undefined4 *)(iVar4 + 0xf8),*(undefined4 *)(iVar4 + 0xfc),10000,0);
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x1a0) = (undefined2)param_4;
    *(undefined2 *)(param_1 + 0x1a2) = param_5;
    *(undefined2 *)(param_1 + 0x1a4) = param_6;
    *(undefined2 *)(param_1 + 0x1a6) = param_7;
  }
  else {
    lVar2 = local_10 - (int)(short)local_8;
    if ((lVar2 < 0x100000000) && (lVar2 < 0)) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afb);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        local_10._4_4_ = iVar4 + 4;
      }
      else {
        local_10._4_4_ = *(int *)(iVar4 + 4);
      }
      local_10._0_4_ = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      FUN_009309c0(0,0,0,0,0,0);
      return 0;
    }
    iVar4 = (int)param_3;
    local_10 = lVar2 - iVar4;
    if ((local_10 < 0x100000000) && (local_10 < 0)) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afb);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        local_10._4_4_ = iVar4 + 4;
      }
      else {
        local_10._4_4_ = *(int *)(iVar4 + 4);
      }
      local_10._0_4_ = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 0;
    }
    switch(param_2) {
    case 1:
      iVar4 = iVar4 + *(short *)(param_1 + 0x1a0);
      if (1000 < iVar4) {
        return 0;
      }
      if (iVar4 < 0) {
        return 0;
      }
      *(short *)(param_1 + 0x1a0) = *(short *)(param_1 + 0x1a0) + param_3;
      break;
    case 2:
      iVar4 = iVar4 + *(short *)(param_1 + 0x1a2);
      if (1000 < iVar4) {
        return 0;
      }
      if (iVar4 < 0) {
        return 0;
      }
      *(short *)(param_1 + 0x1a2) = *(short *)(param_1 + 0x1a2) + param_3;
      break;
    case 3:
      iVar4 = iVar4 + *(short *)(param_1 + 0x1a4);
      if (1000 < iVar4) {
        return 0;
      }
      if (iVar4 < 0) {
        return 0;
      }
      *(short *)(param_1 + 0x1a4) = *(short *)(param_1 + 0x1a4) + param_3;
      break;
    case 4:
      iVar4 = iVar4 + *(short *)(param_1 + 0x1a6);
      if (1000 < iVar4) {
        return 0;
      }
      if (iVar4 < 0) {
        return 0;
      }
      *(short *)(param_1 + 0x1a6) = *(short *)(param_1 + 0x1a6) + param_3;
    }
    param_4 = 0;
    cVar3 = FUN_006e3de0(&param_4,0xbbc,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      if ((int)*(short *)(param_1 + 0x1a2) + (int)*(short *)(param_1 + 0x1a0) +
          (int)*(short *)(param_1 + 0x1a4) + (int)*(short *)(param_1 + 0x1a6) == 0) {
        uVar5 = 3;
      }
      else {
        uVar5 = 0;
      }
      FUN_009c0f00(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x1b3);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b3);
    }
    else {
      iVar4 = *piVar6;
      uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x1a0),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x1b4);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b4);
    }
    else {
      iVar4 = *piVar6;
      uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x1a2),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x1b5);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b5);
    }
    else {
      iVar4 = *piVar6;
      uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x1a4),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x1b6);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b6);
    }
    else {
      iVar4 = *piVar6;
      uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x1a6),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x19c);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x19c);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x237e);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar1 = *piVar6;
      uVar5 = FUN_004fea80("%lld %s",local_10,iVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar5);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x19e);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x19e);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afa);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar1 = *piVar6;
      uVar5 = FUN_004fea80("%ld %s",*(undefined4 *)(param_1 + 0x1a8),iVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar5);
    }
  }
  FUN_00930850();
  return 1;
}



// --- FUN_00930f50 @ 00930f50 (511 bytes) ---

void __fastcall FUN_00930f50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c162cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfBoxingWnd::vftable;
  local_8 = 8;
  FUN_00637760();
  FUN_0092f210();
  if ((undefined4 *)param_1[0x31] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x31])(1);
    param_1[0x31] = 0;
  }
  if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x3e])(1);
    param_1[0x3e] = 0;
  }
  if (param_1[0x6c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6c]);
  }
  piVar1 = (int *)param_1[0x5f];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x5f] = 0;
  }
  piVar1 = (int *)param_1[0x60];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x60] = 0;
  }
  piVar1 = (int *)param_1[0x60];
  local_8._0_1_ = 7;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x5f];
  local_8 = CONCAT31(local_8._1_3_,6);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_1[0x5c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5c]);
  }
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  if (param_1[0x58] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x58]);
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  if (param_1[0x54] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x54]);
  }
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  if (param_1[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  if (0xf < (uint)param_1[0x48]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x43]);
  }
  param_1[0x48] = 0xf;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  if (0xf < (uint)param_1[0x3b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  local_8 = 0xffffffff;
  FUN_0099b4d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00931170 @ 00931170 (2494 bytes) ---

byte __thiscall FUN_00931170(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  char cVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  int *piVar30;
  DWORD DVar31;
  DWORD DVar32;
  bool bVar33;
  undefined4 uVar34;
  TypeDescriptor *pTVar35;
  TypeDescriptor *pTVar36;
  undefined4 uVar37;
  int local_20;
  int local_1c;
  undefined **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c162e6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar4 = FUN_009c0090(param_2);
  bVar5 = (**(code **)(*DAT_00d76b9c + 8))(0x8c);
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CButton::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0xbb9);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x4b] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0xbb9);
    }
    bVar6 = param_1[0x4b] != 0;
  }
  if (param_1[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CButton::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0xbba);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x4c] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0xbba);
    }
    bVar7 = param_1[0x4c] != 0;
  }
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CText::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0x1c4);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x33] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1c4);
    }
    bVar8 = param_1[0x33] != 0;
  }
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0xfa1);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x34] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0xfa1);
    }
    bVar9 = param_1[0x34] != 0;
  }
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CPicture::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(8000);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x3c] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",8000);
    }
    bVar10 = param_1[0x3c] != 0;
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CText::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0x1c5);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x40] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1c5);
    }
    bVar11 = param_1[0x40] != 0;
  }
  if (param_1[1] == 0) {
    bVar12 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0xfa2);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x41] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0xfa2);
    }
    bVar12 = param_1[0x41] != 0;
  }
  if (param_1[1] == 0) {
    bVar33 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CPicture::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0x1f41);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x49] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1f41);
    }
    bVar33 = param_1[0x49] != 0;
  }
  bVar13 = FUN_006d36d0(param_1[1],0x226,0x2b82,"..\\ElfBoxingWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x191,0x2b7a,"..\\ElfBoxingWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x192,0x2b7b,"..\\ElfBoxingWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x1a5,0x2b7e,"..\\ElfBoxingWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x1a6,0x2b7f,"..\\ElfBoxingWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x1a7,0x2b80,"..\\ElfBoxingWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x1a8,0x2b81,"..\\ElfBoxingWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],0x1a9,0x2b7c,"..\\ElfBoxingWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],0x1aa,0x2b7d,"..\\ElfBoxingWnd.cpp");
  bVar22 = FUN_006d36d0(param_1[1],0x19b,10999,"..\\ElfBoxingWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x19d,11000,"..\\ElfBoxingWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x19f,0x2af9,"..\\ElfBoxingWnd.cpp");
  if (param_1[1] == 0) {
    param_2._3_1_ = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CText::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0x1c6);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    param_1[0x4d] = iVar27;
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1c6);
    }
    param_2._3_1_ = param_1[0x4d] != 0;
  }
  bVar25 = FUN_0092f010();
  bVar4 = bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar33
          & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 & bVar23
          & bVar24 & bVar25 & param_2._3_1_;
  if (bVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  local_14 = 0;
  cVar26 = FUN_006e3de0(&local_14,0xbbc,"..\\ElfBoxingWnd.cpp");
  if (cVar26 != '\0') {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2acb);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    FUN_009c15e0(iVar27);
    FUN_009c0f00(3);
  }
  cVar26 = FUN_006e3de0(&local_14,0xbbb,"..\\ElfBoxingWnd.cpp");
  if (cVar26 != '\0') {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    FUN_009c15e0(iVar27);
  }
  if (param_1[0x4b] != 0) {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b78);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    FUN_009c15e0(iVar27);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  if (param_1[0x4c] != 0) {
    iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b79);
    if (*(uint *)(iVar27 + 0x18) < 0x10) {
      iVar27 = iVar27 + 4;
    }
    else {
      iVar27 = *(int *)(iVar27 + 4);
    }
    FUN_009c15e0(iVar27);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  local_14 = 0xc9;
  local_18 = &PTR_s_F0019_dds_00d4335c;
  local_20 = 6;
  do {
    if (param_1[1] != 0) {
      uVar37 = 0;
      pTVar36 = &CSlot::RTTI_Type_Descriptor;
      pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar34 = 0;
      uVar28 = FUN_009c0700(local_14);
      iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",local_14);
      }
      else {
        uVar28 = FUN_009ecf20(0xf);
        local_1c = FUN_00455150(*local_18);
        local_8 = 0;
        iVar29 = FUN_009bbd10(&local_1c,0);
        iVar27 = local_1c;
        local_8 = 0xffffffff;
        if (local_1c != 0) {
          uVar2 = *(undefined2 *)(local_1c + -2);
          piVar30 = (int *)(local_1c + -8);
          LOCK();
          iVar1 = *piVar30;
          *piVar30 = *piVar30 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            DVar31 = GetCurrentThreadId();
            do {
              DVar32 = 0;
              LOCK();
              DVar3 = DVar31;
              if (DAT_00d5a270 != 0) {
                DVar32 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar32 != 0);
            FUN_00455030(iVar27,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(uVar28);
        if (iVar29 != 0) {
          FUN_009c4920(iVar29);
        }
      }
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  local_14 = 0x12d;
  local_18 = &PTR_s_F0019_dds_00d4335c;
  local_1c = 6;
  local_20 = 0;
  do {
    if (param_1[1] != 0) {
      uVar37 = 0;
      pTVar36 = &CSlot::RTTI_Type_Descriptor;
      pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar34 = 0;
      uVar28 = FUN_009c0700(local_14);
      iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",local_14);
      }
      else {
        uVar28 = FUN_009ecf20(0xf);
        local_20 = FUN_00455150(*local_18);
        local_8 = 1;
        iVar29 = FUN_009bbd10(&local_20,0);
        iVar27 = local_20;
        local_8 = 0xffffffff;
        if (local_20 != 0) {
          piVar30 = (int *)(local_20 + -8);
          uVar2 = *(undefined2 *)(local_20 + -2);
          LOCK();
          iVar1 = *piVar30;
          *piVar30 = *piVar30 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            DVar31 = GetCurrentThreadId();
            do {
              DVar32 = 0;
              LOCK();
              DVar3 = DVar31;
              if (DAT_00d5a270 != 0) {
                DVar32 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar32 != 0);
            FUN_00455030(iVar27,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(uVar28);
        if (iVar29 != 0) {
          FUN_009c4920(iVar29);
        }
      }
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CEdit::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0x1d6);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1d6);
    }
    bVar6 = iVar27 != 0;
  }
  bVar4 = bVar4 & bVar6;
  if (bVar4 != 0) {
    FUN_009c4ca0(1);
    FUN_009c4d60(0x32);
  }
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar37 = 0;
    pTVar36 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar35 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar34 = 0;
    uVar28 = FUN_009c0700(0x1e0);
    iVar27 = ___RTDynamicCast(uVar28,uVar34,pTVar35,pTVar36,uVar37);
    if (iVar27 == 0) {
      FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1e0);
    }
    bVar6 = iVar27 != 0;
  }
  bVar4 = bVar4 & bVar6;
  if (bVar4 != 0) {
    FUN_009d3f30(1);
    FUN_009d3f70(0);
    FUN_009d4070(1);
    FUN_009d3fb0(0);
    FUN_009d42e0();
  }
  uVar28 = FUN_009f3360(0x100,0x80,1);
  FUN_009c4920(uVar28);
  uVar28 = FUN_009f3360(0x100,0x80,1);
  FUN_009c4920(uVar28);
  param_1[0x62] = 0;
  param_1[99] = 0;
  *(undefined2 *)((int)param_1 + 0x192) = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x61] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_009309c0(0,0,0,0,0,0);
  FUN_0092f400(0);
  ExceptionList = local_10;
  return bVar4;
}



// --- FUN_00931b30 @ 00931b30 (1288 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00931b30(int param_1,int *param_2,short param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined **local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_cc;
  uint local_bc;
  uint local_b4;
  undefined4 local_ac;
  uint local_a0;
  undefined4 local_90;
  uint local_8c;
  undefined1 local_84 [4];
  undefined4 local_80;
  uint local_6c;
  uint local_64;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16316;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*param_2 != 0) {
    iVar2 = *(int *)(*param_2 + 0xc);
    ExceptionList = &local_10;
    if ((iVar2 != 0) &&
       (ExceptionList = &local_10,
       (**(code **)(**(int **)(param_1 + 0xa8) + 0x8c))(&local_14,*(undefined4 *)(iVar2 + 8)),
       local_14 != (int *)0x0)) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_2)(1);
      *param_2 = 0;
    }
  }
  local_1c = FUN_00401370(0x10c);
  local_8 = 0;
  if (local_1c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00b8f990(0);
  }
  *param_2 = iVar2;
  if (iVar2 != 0) {
    local_14 = (int *)0xa3a1;
    iVar2 = 0xa399;
    if (param_4 == '\0') {
      local_14 = (int *)0xa3a5;
      iVar2 = 0xa39d;
    }
    local_104 = 0;
    local_100 = 0;
    local_108 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_ac = 0;
    local_8c = 0xf;
    local_90 = 0;
    local_a0 = local_a0 & 0xffffff00;
    local_8 = 1;
    FUN_00791c60();
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xc4))((int)param_3);
    if (iVar3 == 0) {
      local_108 = lapis::CNE_CZ_ClientSeeMob::vftable;
      if (local_8c < 0x10) {
        ExceptionList = local_10;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a0);
    }
    if (*(uint *)(iVar3 + 0x1c) < 0x10) {
      iVar6 = iVar3 + 8;
    }
    else {
      iVar6 = *(int *)(iVar3 + 8);
    }
    lVar4 = _atol((char *)(iVar6 + 1));
    uVar5 = FUN_004fea80(&DAT_00c89c54,lVar4);
    FUN_00409840(uVar5);
    local_8._0_1_ = 2;
    iVar6 = FUN_006030b0(local_84,0,1);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar6 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar6 + 4);
    }
    local_48 = _atol(pcVar10);
    local_48 = local_48 & 0xffff;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    iVar6 = FUN_006030b0(local_84,3,1);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar6 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar6 + 4);
    }
    local_4c = _atol(pcVar10);
    local_4c = local_4c & 0xffff;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    iVar6 = FUN_006030b0(local_84,1,2);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar6 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar6 + 4);
    }
    lVar7 = _atol(pcVar10);
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    iVar6 = FUN_0067d2f0(DAT_00d7c554 + 0x58,lVar4);
    FUN_00409840(*(undefined4 *)(iVar6 + 0x10));
    local_8 = CONCAT31(local_8._1_3_,3);
    if (8 < local_54) {
      iVar6 = FUN_006030b0(local_84,6,2);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar10 = (char *)(iVar6 + 4);
      }
      else {
        pcVar10 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar10);
      local_1c = lVar4 - 0x32U & 0xffff;
      if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80);
      }
    }
    if (*(uint *)(iVar3 + 0x3c) < 0x10) {
      pcVar10 = (char *)(iVar3 + 0x28);
    }
    else {
      pcVar10 = *(char **)(iVar3 + 0x28);
    }
    pcVar8 = pcVar10;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
    local_bc = iVar2 << 0x10 | (uint)local_14;
    local_b4 = (((int)(short)local_48 << 8 | (int)(short)local_4c) << 8 | (int)(short)local_1c) << 8
               | (int)(short)((short)lVar7 + -1);
    local_cc = 10;
    cVar1 = (**(code **)(*(int *)*param_2 + 0xc))(&local_108);
    if (cVar1 == '\0') {
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*param_2)(1);
        *param_2 = 0;
      }
      if (local_50 < 0x10) {
        local_50 = 0xf;
        local_54 = 0;
        local_64 = local_64 & 0xffffff00;
        if (local_2c < 0x10) {
          local_2c = 0xf;
          local_30 = 0;
          local_40 = local_40 & 0xffffff00;
          FUN_00791bd0();
          ExceptionList = local_10;
          return 0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    piVar9 = *(int **)(*param_2 + 0xc);
    if (piVar9 != (int *)0x0) {
      FUN_006337d0(3);
      puVar11 = (undefined4 *)(*(int *)(local_18 + 0xa8) + 0x30);
      puVar12 = (undefined4 *)(piVar9[2] + 0x30);
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      local_28 = _DAT_00c60430;
      if (param_4 != '\0') {
        local_28 = _DAT_00c8df70;
      }
      local_24 = 0;
      local_20 = 0;
      FUN_005f9210(&local_28);
      FUN_00633a70(0);
      FUN_005f91e0(_DAT_00c8df54);
      (**(code **)(*piVar9 + 8))(0);
      (**(code **)(**(int **)(local_18 + 0xa8) + 0x88))(piVar9[2],0);
      if (param_4 == '\0') {
        piVar9 = (int *)FUN_0062ec60();
        uVar5 = _DAT_00ca73dc;
      }
      else {
        piVar9 = (int *)FUN_0062ec60();
        uVar5 = _DAT_00ca73e0;
      }
      (**(code **)(*piVar9 + 0x1c))(uVar5);
    }
    iVar2 = local_18;
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(iVar2 + 0xa8) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_00791bd0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00932060 @ 00932060 (462 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00932060(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 ***pppuVar7;
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16330;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (param_1[3] != 0)) {
    piVar1 = *(int **)(param_1[3] + 8);
    ExceptionList = &local_10;
    if (*param_2 != 0) {
      ExceptionList = &local_10;
      (**(code **)(*piVar1 + 0x8c))(&param_1,*param_2);
      if (param_1 != (int *)0x0) {
        LOCK();
        iVar3 = param_1[1] + -1;
        param_1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar4 = 0;
      }
    }
    if (param_3 == 0) {
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar1 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      ExceptionList = local_10;
      return;
    }
    uVar5 = FUN_009ecf20(10);
    uVar6 = FUN_004fea80("s%05d",param_3);
    FUN_00409840(uVar6);
    local_8 = 0;
    pppuVar7 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar7 = local_28;
    }
    uVar6 = FUN_009ecfc0(pppuVar7);
    uVar6 = FUN_009eadf0(uVar6);
    FUN_0045c950(uVar6);
    FUN_009ecf70(uVar5);
    if (*piVar4 != 0) {
      param_3 = FUN_00455150(&DAT_00ca7410);
      local_8._0_1_ = 1;
      FUN_004b8140(&param_3);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      FUN_009f3310(piVar1,*piVar4,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar1 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*piVar4);
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00932240 @ 00932240 (881 bytes) ---

uint __thiscall FUN_00932240(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar4 < 0xe75) {
    if (uVar4 == 0xe74) {
      local_24 = 0xd8;
      local_20 = 0x8b;
      local_1c = 0x2b8f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
    }
    else {
      switch(uVar4) {
      case 3000:
      case 0xbbb:
        FUN_00637760();
        break;
      case 0xbb9:
        if (*(int *)(param_1[0x4b] + 0x3c) == 1) {
          FUN_009c0fe0();
        }
        else {
          FUN_009c0f00(1);
          FUN_009c0fe0();
          FUN_009c0fe0();
        }
        break;
      case 0xbba:
        puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
        local_c = puVar3[1];
        local_10 = *puVar3;
        (**(code **)(*param_1 + 0x5c))(0);
        local_14 = &local_10;
        local_18 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x8c,&local_18);
        local_8 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x8c,&local_8);
        break;
      case 0xbbc:
        uVar7 = 0;
        uVar6 = 0;
        uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\","UI006.wav",0,0);
        FUN_005ef670(uVar2);
        FUN_006c86d0(uVar2,uVar6,uVar7);
        FUN_00637950((short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2),(short)param_1[0x69]
                     ,*(undefined2 *)((int)param_1 + 0x1a6));
        FUN_0092f400(0);
      }
    }
  }
  else if (uVar4 == 0xe7e) {
    param_2 = 0;
    cVar1 = FUN_0070b390(&param_2,0x1d6,"..\\ElfBoxingWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c77b0(1);
      goto LAB_00932409;
    }
  }
  else if ((uVar4 - 0xe88 == 0) &&
          (param_2 = uVar4 - 0xe88, cVar1 = FUN_0070b390(&param_2,0x1d6,"..\\ElfBoxingWnd.cpp"),
          cVar1 != '\0')) {
    FUN_009c7b70(1);
LAB_00932409:
    FUN_0092fde0();
  }
  switch(uVar4) {
  case 0xdad:
    uVar2 = 0xfffffff6;
    uVar6 = 1;
    break;
  case 0xdae:
    uVar2 = 0xfffffff6;
    uVar6 = 2;
    break;
  case 0xdaf:
    uVar2 = 0xfffffff6;
    uVar6 = 3;
    break;
  case 0xdb0:
    uVar2 = 0xfffffff6;
    goto LAB_0093249b;
  case 0xdb1:
    uVar2 = 10;
    uVar6 = 1;
    break;
  case 0xdb2:
    uVar2 = 10;
    uVar6 = 2;
    break;
  case 0xdb3:
    uVar2 = 10;
    uVar6 = 3;
    break;
  case 0xdb4:
    uVar2 = 10;
LAB_0093249b:
    uVar6 = 4;
    break;
  default:
    goto switchD_0093242a_default;
  }
  FUN_009309c0(uVar6,uVar2,0,0,0,0);
switchD_0093242a_default:
  uVar5 = uVar4 - 0xe11;
  if (uVar5 < 9) {
    uVar5 = uVar4 - 0xe11;
    switch(uVar5) {
    case 0:
      uVar4 = FUN_009309c0(1,0xffffff9c,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 1:
      uVar4 = FUN_009309c0(2,0xffffff9c,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 2:
      uVar4 = FUN_009309c0(3,0xffffff9c,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 3:
      uVar4 = FUN_009309c0(4,0xffffff9c,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 4:
      uVar4 = FUN_009309c0(1,100,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 5:
      uVar4 = FUN_009309c0(2,100,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 6:
      uVar4 = FUN_009309c0(3,100,0,0,0,0);
      return uVar4 & 0xffffff00;
    case 7:
      uVar5 = FUN_009309c0(4,100,0,0,0,0);
    }
  }
  return uVar5 & 0xffffff00;
}



// --- FUN_00932610 @ 00932610 (190 bytes) ---

undefined4 FUN_00932610(undefined1 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  
  iVar1 = param_2;
  if (((param_2 < 0xc9) || (0xce < param_2)) && (5 < param_2 - 0x12dU)) {
    return 0;
  }
  param_2 = 0;
  cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\ElfBoxingWnd.cpp");
  if (cVar2 == '\0') {
    return 0;
  }
  *param_1 = 1;
  if (iVar1 - 0xc9U < 6) {
    sVar3 = (short)iVar1 + -0xc9;
  }
  else {
    sVar3 = (short)iVar1 + -0x12d;
  }
  switch(sVar3) {
  case 0:
    uVar4 = 0x2854;
    break;
  case 1:
    uVar4 = 0x2852;
    break;
  case 2:
    uVar4 = 0x2853;
    break;
  case 3:
    uVar4 = 0x2857;
    break;
  case 4:
    uVar4 = 0x2855;
    break;
  case 5:
    uVar4 = 0x2856;
    break;
  default:
    goto switchD_0093267a_default;
  }
  uVar4 = FUN_005f96d0(uVar4);
  FUN_005000d0(uVar4);
switchD_0093267a_default:
  return 1;
}



// --- FUN_009326f0 @ 009326f0 (2142 bytes) ---

void __thiscall FUN_009326f0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(param_2) {
  case 0:
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xbb9,param_1 + 200);
    return;
  case 1:
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xbb9,param_1 + 0xfc);
    return;
  case 2:
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc25,param_1 + 200);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xc4),0x3d);
    return;
  case 3:
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc25,param_1 + 0xfc);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xf8),0x3d);
    return;
  case 4:
  case 5:
    break;
  case 6:
  case 7:
    if (param_4 == 1) {
      FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0);
      FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0x167b1);
      FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2d,param_1 + 200);
      FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2a,param_1 + 0xfc);
      uVar1 = _rand();
      uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),(uVar1 & 1) + 0x19f);
      *(undefined4 *)(param_1 + 0xf4) = uVar2;
      uVar1 = _rand();
      iVar3 = uVar1 % 5 + 0x193;
LAB_00932bce:
      uVar2 = *(undefined4 *)(param_1 + 0x124);
LAB_00932bd6:
      uVar2 = FUN_00930820(uVar2,iVar3);
      *(undefined4 *)(param_1 + 0x128) = uVar2;
    }
    else {
      if (param_4 == 2) {
        FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0);
        FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0x167bb);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2c,param_1 + 200);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc29,param_1 + 0xfc);
        uVar1 = _rand();
        uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),(uVar1 & 1) + 0x19d);
        *(undefined4 *)(param_1 + 0xf4) = uVar2;
        uVar1 = _rand();
        iVar3 = (uVar1 & 3) + 0x18e;
        uVar2 = *(undefined4 *)(param_1 + 0x124);
        goto LAB_00932bd6;
      }
      if (param_4 == 3) {
        FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0);
        FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0x167c5);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2e,param_1 + 200);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2b,param_1 + 0xfc);
        uVar1 = _rand();
        uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),(uVar1 & 1) + 0x1a1);
        *(undefined4 *)(param_1 + 0xf4) = uVar2;
        uVar1 = _rand();
        iVar3 = uVar1 % 5 + 0x198;
        goto LAB_00932bce;
      }
    }
    uVar2 = 0x52;
LAB_00932be5:
    FUN_0092f380(*(undefined4 *)(param_1 + 0xc4),uVar2);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xf8),0x3d);
    return;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (param_4 == 1) {
      FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0x167b1);
      FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0x167b1);
      FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2a,param_1 + 200);
      FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2a,param_1 + 0xfc);
      uVar1 = _rand();
      uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),uVar1 % 5 + 0x193);
      *(undefined4 *)(param_1 + 0xf4) = uVar2;
      uVar1 = _rand();
      iVar3 = uVar1 % 5 + 0x193;
LAB_00932e26:
      uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0x124),iVar3);
      *(undefined4 *)(param_1 + 0x128) = uVar2;
    }
    else {
      if (param_4 == 2) {
        FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0x167bb);
        FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0x167bb);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc29,param_1 + 200);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc29,param_1 + 0xfc);
        uVar1 = _rand();
        uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),(uVar1 & 3) + 0x18e);
        *(undefined4 *)(param_1 + 0xf4) = uVar2;
        uVar1 = _rand();
        uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0x124),(uVar1 & 3) + 0x18e);
        *(undefined4 *)(param_1 + 0x128) = uVar2;
        uVar2 = 0x3d;
        goto LAB_00932be5;
      }
      if (param_4 == 3) {
        FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0x167c5);
        FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0x167c5);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2b,param_1 + 200);
        FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2b,param_1 + 0xfc);
        uVar1 = _rand();
        uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),uVar1 % 5 + 0x198);
        *(undefined4 *)(param_1 + 0xf4) = uVar2;
        uVar1 = _rand();
        iVar3 = uVar1 % 5 + 0x198;
        goto LAB_00932e26;
      }
    }
    uVar2 = 0x3d;
    goto LAB_00932be5;
  case 0xc:
  case 0xf:
    FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0);
    FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc27,param_1 + 200);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc28,param_1 + 0xfc);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xc4),0x57);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xf8),0x47);
    return;
  case 0xd:
  case 0xe:
    FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0);
    FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc28,param_1 + 200);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc27,param_1 + 0xfc);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xc4),0x47);
    FUN_0092f380(*(undefined4 *)(param_1 + 0xf8),0x57);
  default:
    return;
  }
  if (param_3 == 1) {
    FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0x167b1);
    FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2a,param_1 + 200);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2d,param_1 + 0xfc);
    uVar1 = _rand();
    uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),uVar1 % 5 + 0x193);
    *(undefined4 *)(param_1 + 0xf4) = uVar2;
    uVar1 = _rand();
    iVar3 = (uVar1 & 1) + 0x19f;
LAB_0093299b:
    uVar2 = *(undefined4 *)(param_1 + 0x124);
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 3) goto LAB_009329b0;
      FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0x167c5);
      FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0);
      FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc2b,param_1 + 200);
      FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2e,param_1 + 0xfc);
      uVar1 = _rand();
      uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),uVar1 % 5 + 0x198);
      *(undefined4 *)(param_1 + 0xf4) = uVar2;
      uVar1 = _rand();
      iVar3 = (uVar1 & 1) + 0x1a1;
      goto LAB_0093299b;
    }
    FUN_00932060(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x17c,0x167bb);
    FUN_00932060(*(undefined4 *)(param_1 + 0xf8),param_1 + 0x180,0);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xc4),0xc29,param_1 + 200);
    FUN_0092f2e0(*(undefined4 *)(param_1 + 0xf8),0xc2c,param_1 + 0xfc);
    uVar1 = _rand();
    uVar2 = FUN_00930820(*(undefined4 *)(param_1 + 0xf0),(uVar1 & 3) + 0x18e);
    *(undefined4 *)(param_1 + 0xf4) = uVar2;
    uVar1 = _rand();
    uVar2 = *(undefined4 *)(param_1 + 0x124);
    iVar3 = (uVar1 & 1) + 0x19d;
  }
  uVar2 = FUN_00930820(uVar2,iVar3);
  *(undefined4 *)(param_1 + 0x128) = uVar2;
LAB_009329b0:
  FUN_0092f380(*(undefined4 *)(param_1 + 0xc4),0x3d);
  FUN_0092f380(*(undefined4 *)(param_1 + 0xf8),0x52);
  return;
}



// --- FUN_00932f90 @ 00932f90 (1370 bytes) ---

void __thiscall
FUN_00932f90(int param_1,undefined4 param_2,int param_3,int param_4,short param_5,short param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_88 [4];
  uint local_84;
  int local_74;
  uint local_70;
  undefined4 ******local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined4 ******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1635d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar13 = 0;
  pTVar12 = &CEdit::RTTI_Type_Descriptor;
  pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar10 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  uVar2 = FUN_009c0700(0x1d6);
  local_18 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
  if (local_18 == 0) {
    FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1d6);
    ExceptionList = local_10;
    return;
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (undefined4 ******)((uint)local_68[0] & 0xffffff00);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ******)((uint)local_30[0] & 0xffffff00);
  local_8 = 1;
  if (param_3 == 1) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b96);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar9 = pcVar8 + 1;
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
LAB_009330ca:
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)pcVar9);
  }
  else {
    if (param_3 == 2) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b97);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_009330ca;
    }
    if (param_3 == 3) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b98);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_009330ca;
    }
  }
  if (param_4 == 1) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b96);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar9 = pcVar8 + 1;
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
LAB_0093317a:
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)pcVar9);
  }
  else {
    if (param_4 == 2) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b97);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_0093317a;
    }
    if (param_4 == 3) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b98);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar8 = (char *)(iVar3 + 4);
      }
      else {
        pcVar8 = *(char **)(iVar3 + 4);
      }
      pcVar9 = pcVar8 + 1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      goto LAB_0093317a;
    }
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  local_8._0_1_ = 2;
  local_70 = 0xf;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,3);
  switch(param_2) {
  case 4:
    uVar2 = FUN_005f96d0(0x2b92);
    FUN_005000d0(uVar2);
    pppppppuVar7 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar7 = local_30;
    }
    pppppppuVar5 = (undefined4 *******)local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar5 = local_68;
    }
    iVar3 = (int)param_6;
    uVar2 = FUN_005f96d0(0x2b7b);
    FUN_004ff500(local_50,"%s,%s,%s,%hd",pppppppuVar5,pppppppuVar7,uVar2,iVar3);
    param_4 = param_3;
    goto LAB_00933236;
  case 6:
    uVar2 = FUN_005f96d0(0x2b92);
    FUN_005000d0(uVar2);
    pppppppuVar7 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar7 = local_30;
    }
    pppppppuVar5 = (undefined4 *******)local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar5 = local_68;
    }
    iVar3 = (int)param_5;
    uVar2 = FUN_005f96d0(0x2b7a);
    FUN_004ff500(local_50,"%s,%s,%s,%hd",pppppppuVar5,pppppppuVar7,uVar2,iVar3);
LAB_00933236:
    if (param_4 == 0) break;
    if (param_4 == 1) {
      uVar2 = 0x2b9d;
LAB_009333c1:
      uVar2 = FUN_005f96d0(uVar2);
      FUN_005000d0(uVar2);
    }
    else {
      if (param_4 == 2) {
        uVar2 = 0x2b9b;
        goto LAB_009333c1;
      }
      if (param_4 == 3) {
        uVar2 = 0x2b9c;
        goto LAB_009333c1;
      }
    }
    if (param_4 == param_3) {
      if (*(uint *)(local_14 + 0xec) < 0x10) {
        iVar3 = local_14 + 0xd8;
      }
      else {
        iVar3 = *(int *)(local_14 + 0xd8);
      }
    }
    else if (*(uint *)(local_14 + 0x120) < 0x10) {
      iVar3 = local_14 + 0x10c;
    }
    else {
      iVar3 = *(int *)(local_14 + 0x10c);
    }
    FUN_004ff500(local_88,&DAT_00c4f13c,iVar3);
    break;
  case 0xc:
    uVar2 = FUN_005f96d0(0x2b94);
    FUN_005000d0(uVar2);
    break;
  case 0xe:
    uVar2 = FUN_005f96d0(0x2b95);
    FUN_005000d0(uVar2);
    break;
  case 0x10:
    uVar2 = FUN_005f96d0(0x2b93);
    FUN_005000d0(uVar2);
    uVar2 = FUN_005f96d0(0x2b9e);
    FUN_005000d0(uVar2);
    pppppppuVar7 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar7 = local_30;
    }
    pppppppuVar5 = (undefined4 *******)local_68[0];
    if (local_54 < 0x10) {
      pppppppuVar5 = local_68;
    }
    FUN_004ff500(local_50,"%s,%s,%hd,%hd",pppppppuVar5,pppppppuVar7,(int)param_5,(int)param_6);
    break;
  case 0x33:
    uVar2 = FUN_005f96d0(0x2b8d);
    FUN_005000d0(uVar2);
    break;
  case 0x34:
    uVar2 = FUN_005f96d0(0x2b8e);
    FUN_005000d0(uVar2);
  }
  iVar3 = local_18;
  FUN_009c9580(local_50,0xff00,0,0);
  iVar6 = _rand();
  if ((iVar6 % 3 == 0) && (local_74 != 0)) {
    FUN_009c9580(local_88,0xffff,0,0);
  }
  FUN_009c7b70((int)*(short *)(iVar3 + 0x50));
  FUN_0092fde0();
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84);
  }
  local_70 = 0xf;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  if (local_1c < 0x10) {
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = (undefined4 ******)((uint)local_30[0] & 0xffffff00);
    if (local_54 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_00933550 @ 00933550 (3439 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00933550(int param_1)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  short *psVar10;
  undefined2 *puVar11;
  ushort *puVar12;
  int iVar13;
  undefined2 in_FPUControlWord;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 uVar17;
  undefined1 local_5c [4];
  undefined4 ******local_58 [5];
  uint local_44;
  undefined1 local_40 [4];
  undefined4 ******local_3c [2];
  float local_34;
  float local_30;
  undefined8 local_2c;
  int *local_24;
  undefined8 local_20;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16377;
  local_10 = ExceptionList;
  if ((((NAN(*(float *)(param_1 + 0x18c)) != (*(float *)(param_1 + 0x18c) == 0.0)) &&
       (NAN(*(float *)(param_1 + 0x188)) != (*(float *)(param_1 + 0x188) == 0.0))) ||
      (*(int *)(param_1 + 0xc4) == 0)) || (*(int *)(param_1 + 0xf8) == 0)) {
    return;
  }
  ExceptionList = &local_10;
  if ((NAN(*(float *)(param_1 + 0x138)) == (*(float *)(param_1 + 0x138) == 0.0)) &&
     (ExceptionList = &local_10, cVar3 = FUN_006d6e80(&local_24,0x3e9,"..\\ElfBoxingWnd.cpp"),
     cVar3 != '\0')) {
    fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x138);
    if (_DAT_00c46894 < fVar1 == (_DAT_00c46894 == fVar1)) {
      fVar14 = (float10)FUN_004c7f90((_DAT_00c46894 - _DAT_00d7136c) + *(float *)(param_1 + 0x138),
                                     0x3f800000);
      local_34 = (float)fVar14;
      local_30 = (float)fVar14;
      local_2c = CONCAT44((float)fVar14,(float)fVar14);
      (**(code **)(*local_24 + 0x20))(&local_34);
    }
    else {
      *(undefined4 *)(param_1 + 0x138) = 0;
      (**(code **)(*local_24 + 0x38))(0);
    }
  }
  if ((NAN(*(float *)(param_1 + 0x18c)) != (*(float *)(param_1 + 0x18c) == 0.0)) &&
     (NAN(*(float *)(param_1 + 0x188)) == (*(float *)(param_1 + 0x188) == 0.0))) {
    piVar9 = *(int **)(param_1 + 0x134);
    if ((piVar9 != (int *)0x0) && (_DAT_00d7136c - *(float *)(param_1 + 0x188) < _DAT_00cab338)) {
      iVar5 = FUN_004dcc30();
      if (0x1e < iVar5) {
        iVar5 = *piVar9;
        uVar17 = 1;
        uVar7 = DAT_00d44290;
        uVar6 = FUN_005f96d0(0x2b8d);
        (**(code **)(iVar5 + 0x48))(uVar6,uVar7,uVar17);
        (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
        ExceptionList = local_10;
        return;
      }
      uVar7 = FUN_005f96d0(0x2b83);
      FUN_00409840(uVar7);
      local_8 = 0;
      uVar7 = FUN_004fea80(&DAT_00c48228,iVar5);
      FUN_004ff500(local_40,&DAT_00c4f13c,uVar7);
      if (local_2c._4_4_ < 0x10) {
        local_3c[0] = local_3c;
      }
      (**(code **)(**(int **)(param_1 + 0x134) + 0x48))(local_3c[0],DAT_00d44290,1);
      (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
      if (iVar5 < 10) {
        FUN_009cc260(0xff);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    local_24 = (int *)0x0;
    cVar3 = FUN_006e3de0(&local_24,0xbbc,"..\\ElfBoxingWnd.cpp");
    if (((cVar3 != '\0') && (local_24[0xf] != 3)) &&
       ((*(short *)(param_1 + 0x1a0) != 0 ||
        (((*(short *)(param_1 + 0x1a2) != 0 || (*(short *)(param_1 + 0x1a4) != 0)) ||
         (*(short *)(param_1 + 0x1a6) != 0)))))) {
      uVar17 = 0;
      uVar6 = 0;
      uVar7 = FUN_004fea80(&DAT_00c46f74,"sound\\","UI006.wav",0,0);
      FUN_005ef670(uVar7);
      FUN_006c86d0(uVar7,uVar6,uVar17);
      FUN_00637950(*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2),
                   *(undefined2 *)(param_1 + 0x1a4),*(undefined2 *)(param_1 + 0x1a6));
      FUN_0092f400(0);
    }
    (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(0);
    *(undefined4 *)(param_1 + 0x188) = 0;
    ExceptionList = local_10;
    return;
  }
  local_2c = (longlong)ROUND((_DAT_00d7136c - *(float *)(param_1 + 0x18c)) * _DAT_00ca74cc);
  local_14 = (uint)local_2c;
  if (*(byte *)(param_1 + 400) != (uint)local_2c) {
    if (*(int *)(param_1 + 0x170) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1;
    }
    if ((uint)local_2c <= iVar5 + 5U) {
      *(char *)(param_1 + 400) = (char)local_2c;
      if ((uint)local_2c == 0) {
        iVar5 = **(int **)(param_1 + 0x134);
        uVar17 = 1;
        uVar7 = DAT_00d44290;
        uVar6 = FUN_005f96d0(0x27ec);
        (**(code **)(iVar5 + 0x48))(uVar6,uVar7,uVar17);
        (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
        FUN_009326f0(2,0,0);
        FUN_009326f0(3,0,0);
        FUN_0092f590(1,0);
        FUN_0092f590(0,0);
        FUN_0092f6e0(0x3e9,8,"F95030.dds");
        *(float *)(param_1 + 0x138) = _DAT_00d7136c;
        *(undefined4 *)(param_1 + 0x188) = 0;
        ExceptionList = local_10;
        return;
      }
      if ((uint)local_2c == 1) {
        iVar5 = **(int **)(param_1 + 0x134);
        uVar17 = 1;
        uVar7 = DAT_00d44290;
        uVar6 = FUN_005f96d0(0x2b8e);
        (**(code **)(iVar5 + 0x48))(uVar6,uVar7,uVar17);
        (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
        FUN_0092f6e0(0x3e9,8,"F95027.dds");
        *(float *)(param_1 + 0x138) = _DAT_00d7136c;
LAB_00933a02:
        uVar8 = FUN_005f8e70();
        if (local_14 <= uVar8) {
          iVar13 = local_14 - 1;
          piVar9 = (int *)FUN_009d5630(iVar13);
          local_18 = *piVar9;
          piVar9 = (int *)FUN_009d5630(iVar13);
          iVar5 = *piVar9;
          FUN_0092f590(0,local_18);
          FUN_0092f590(1,iVar5);
          *(undefined4 *)(param_1 + 0x194) = 0;
          if (local_18 == iVar5) {
            psVar10 = (short *)FUN_00629ac0(iVar13);
            if ((*psVar10 < 1) && (psVar10 = (short *)FUN_00629ac0(iVar13), *psVar10 < 1)) {
              uVar7 = 0xb;
            }
            else {
              psVar10 = (short *)FUN_00629ac0(iVar13);
              if (*psVar10 < 1) {
                uVar7 = 9;
              }
              else {
                psVar10 = (short *)FUN_00629ac0(iVar13);
                if (*psVar10 < 1) {
                  uVar7 = 10;
                }
                else {
                  uVar7 = 8;
                }
              }
            }
            FUN_009326f0(uVar7,local_18,iVar5);
            local_20 = CONCAT44(100,(undefined4)local_20);
            local_24 = (int *)0x64;
            if (1 < local_14) {
              local_2c = CONCAT44(local_14 - 2,(uint)local_2c);
              puVar11 = (undefined2 *)FUN_00629ac0(local_14 - 2);
              local_20 = (ulonglong)CONCAT24(*puVar11,(undefined4)local_20);
              puVar12 = (ushort *)FUN_00629ac0(local_2c._4_4_);
              local_24 = (int *)(uint)*puVar12;
            }
            uVar7 = FUN_00629ac0(iVar13);
            local_2c = CONCAT44(uVar7,(uint)local_2c);
            psVar10 = (short *)FUN_00629ac0(iVar13);
            FUN_00932f90(0x10,local_18,iVar5,(short)(local_20 >> 0x20) - *psVar10,
                         (short)local_24 - *local_2c._4_4_);
          }
          else if (local_18 == 1) {
            if (iVar5 == 3) {
LAB_00933b91:
              psVar10 = (short *)FUN_00629ac0(iVar13);
              if (*psVar10 < 1) {
                uVar7 = 5;
              }
              else {
                uVar7 = 4;
              }
              FUN_009326f0(uVar7,local_18,iVar5);
              local_24 = (int *)0x64;
              if (1 < local_14) {
                puVar12 = (ushort *)FUN_00629ac0(local_14 - 2);
                local_24 = (int *)(uint)*puVar12;
              }
              psVar10 = (short *)FUN_00629ac0(iVar13);
              FUN_00932f90(4,local_18,iVar5,0,(short)local_24 - *psVar10);
            }
            else if (iVar5 == 2) {
LAB_00933c0e:
              psVar10 = (short *)FUN_00629ac0(iVar13);
              if (*psVar10 < 1) {
                uVar7 = 7;
              }
              else {
                uVar7 = 6;
              }
              FUN_009326f0(uVar7,local_18,iVar5);
              local_24 = (int *)0x64;
              if (1 < local_14) {
                puVar12 = (ushort *)FUN_00629ac0(local_14 - 2);
                local_24 = (int *)(uint)*puVar12;
              }
              psVar10 = (short *)FUN_00629ac0(iVar13);
              FUN_00932f90(6,local_18,iVar5,(short)local_24 - *psVar10,0);
            }
          }
          else if (local_18 == 2) {
            if (iVar5 == 1) goto LAB_00933b91;
            if (iVar5 == 3) goto LAB_00933c0e;
          }
          else if (local_18 == 3) {
            if (iVar5 == 2) goto LAB_00933b91;
            if (iVar5 == 1) goto LAB_00933c0e;
          }
          goto LAB_00933f2d;
        }
      }
      else {
        if ((uint)local_2c == 2) {
          (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(0);
          goto LAB_00933a02;
        }
        if ((uint)local_2c != 0) goto LAB_00933a02;
      }
      bVar2 = *(byte *)(param_1 + 400);
      iVar5 = FUN_005f8e70();
      if ((uint)bVar2 == iVar5 + 1U) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 1;
        sVar4 = FUN_005f8e70();
        iVar5 = sVar4 + -1;
        uVar7 = FUN_00629ac0(iVar5);
        local_2c = CONCAT44(uVar7,(uint)local_2c);
        psVar10 = (short *)FUN_00629ac0(iVar5);
        if (*psVar10 < *local_2c._4_4_) {
          FUN_009326f0(0xc,0,0);
          FUN_00932f90(0xc,0,0,0,0);
          psVar10 = (short *)FUN_00629ac0(iVar5);
          if (*psVar10 < 1) {
            uVar7 = FUN_005f96d0(0x2b84);
            FUN_005000d0(uVar7);
            uVar7 = FUN_005f96d0(0x2b80);
            FUN_004ff500(local_5c,&DAT_00c4f13c,uVar7);
            *(undefined4 *)(param_1 + 0x184) = 3;
          }
          else {
            uVar7 = FUN_005f96d0(0x2b7e);
            FUN_005000d0(uVar7);
            *(undefined4 *)(param_1 + 0x184) = 1;
          }
        }
        else {
          uVar7 = FUN_00629ac0(iVar5);
          local_2c = CONCAT44(uVar7,(uint)local_2c);
          psVar10 = (short *)FUN_00629ac0(iVar5);
          if (*local_2c._4_4_ < *psVar10) {
            FUN_009326f0(0xe,0,0);
            FUN_00932f90(0xe,0,0,0,0);
            psVar10 = (short *)FUN_00629ac0(iVar5);
            if (*psVar10 < 1) {
              uVar7 = FUN_005f96d0(0x2b84);
              FUN_005000d0(uVar7);
              uVar7 = FUN_005f96d0(0x2b81);
              FUN_004ff500(local_5c,&DAT_00c4f13c,uVar7);
              *(undefined4 *)(param_1 + 0x184) = 4;
            }
            else {
              uVar7 = FUN_005f96d0(0x2b7f);
              FUN_005000d0(uVar7);
              *(undefined4 *)(param_1 + 0x184) = 2;
            }
          }
          else {
            FUN_009326f0(0x10,0,0);
          }
        }
        FUN_0092f590(1,0);
        FUN_0092f590(0,0);
        FUN_00930560();
        if (local_44 < 0x10) {
          local_58[0] = local_58;
        }
        (**(code **)(**(int **)(param_1 + 0x134) + 0x48))(local_58[0],DAT_00d44290,1);
        (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
        uVar17 = 0;
        uVar6 = 0;
        uVar7 = FUN_004fea80(&DAT_00c46f74,"sound\\","win.wav",0,0);
        FUN_005ef670(uVar7);
        FUN_006c86d0(uVar7,uVar6,uVar17);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      else {
        iVar5 = FUN_005f8e70();
        if ((uint)bVar2 == iVar5 + 4U) {
          iVar5 = **(int **)(param_1 + 0x134);
          uVar17 = 1;
          uVar7 = DAT_00d44290;
          uVar6 = FUN_005f96d0(0x2b85);
          (**(code **)(iVar5 + 0x48))(uVar6,uVar7,uVar17);
          (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
          FUN_009cc260(0xff00);
          *(undefined4 *)(param_1 + 0x18c) = 0;
        }
      }
    }
  }
LAB_00933f2d:
  if (local_14 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0x170) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1;
  }
  if (uVar8 < local_14) {
    ExceptionList = local_10;
    return;
  }
  if (local_14 == 1) {
    local_20 = CONCAT44(100,(undefined4)local_20);
    local_24 = (int *)0x64;
  }
  else {
    iVar5 = local_14 - 2;
    puVar11 = (undefined2 *)FUN_00629ac0(iVar5);
    local_20 = (ulonglong)CONCAT24(*puVar11,(undefined4)local_20);
    puVar12 = (ushort *)FUN_00629ac0(iVar5);
    local_24 = (int *)(uint)*puVar12;
  }
  iVar5 = local_14 - 1;
  psVar10 = (short *)FUN_00629ac0(iVar5);
  if (local_20._4_2_ == *psVar10) {
LAB_00933fd4:
    psVar10 = (short *)FUN_00629ac0(iVar5);
    if (local_20._4_2_ == *psVar10) {
      psVar10 = (short *)FUN_00629ac0(iVar5);
      if ((short)local_24 == *psVar10) {
        ExceptionList = local_10;
        return;
      }
      piVar9 = (int *)FUN_009d5630(iVar5);
      local_18 = 2;
    }
    else {
      piVar9 = (int *)FUN_009d5630(iVar5);
      local_18 = 1;
    }
    local_14 = *piVar9;
  }
  else {
    psVar10 = (short *)FUN_00629ac0(iVar5);
    if ((short)local_24 == *psVar10) goto LAB_00933fd4;
    piVar9 = (int *)FUN_009d5630(iVar5);
    local_14 = *piVar9;
    local_18 = 3;
  }
  fVar14 = (float10)FUN_004de45a();
  if (local_14 == 1) {
    fVar15 = (float10)_DAT_00c55190;
    if ((((float10)_DAT_00c60430 < fVar14 == ((float10)_DAT_00c60430 == fVar14)) ||
        (fVar15 <= fVar14)) || (*(int *)(param_1 + 0x194) != 0)) {
      if (fVar15 < fVar14 == (fVar15 == fVar14)) {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_1 + 0x194) != 1) {
        ExceptionList = local_10;
        return;
      }
LAB_00934254:
      if ((local_18 & 1) != 0) {
        psVar10 = (short *)FUN_00629ac0(iVar5);
        FUN_0092f070((int)*psVar10);
      }
      if ((local_18 & 2) == 0) {
        ExceptionList = local_10;
        return;
      }
      psVar10 = (short *)FUN_00629ac0(iVar5);
      FUN_0092f0e0((int)*psVar10);
      ExceptionList = local_10;
      return;
    }
    if ((local_18 & 1) != 0) {
      psVar10 = (short *)FUN_00629ac0(iVar5);
      FUN_0092f070(((int)local_20._4_2_ + (int)*psVar10) / 2);
    }
    if ((local_18 & 2) == 0) goto LAB_00934227;
    psVar10 = (short *)FUN_00629ac0(iVar5);
    iVar5 = ((int)*psVar10 + (int)(short)local_24) / 2;
  }
  else if (local_14 == 2) {
    if (fVar14 < (float10)_DAT_00c8dd64) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 0x194) != 0) {
      ExceptionList = local_10;
      return;
    }
    if ((local_18 & 1) != 0) {
      psVar10 = (short *)FUN_00629ac0(iVar5);
      FUN_0092f070((int)*psVar10);
    }
    if ((local_18 & 2) == 0) goto LAB_00934227;
    psVar10 = (short *)FUN_00629ac0(iVar5);
    iVar5 = (int)*psVar10;
  }
  else {
    if (local_14 != 3) {
      ExceptionList = local_10;
      return;
    }
    fVar15 = (float10)_DAT_00c60430;
    fVar16 = (float10)_DAT_00c926dc;
    if ((fVar15 < fVar14 == (fVar15 == fVar14)) || (fVar16 <= fVar14)) {
      if (fVar16 < fVar14 == (fVar16 == fVar14)) {
        ExceptionList = local_10;
        return;
      }
      goto LAB_00934254;
    }
    fVar1 = (float)(((float10)_DAT_00c8dd64 - (fVar14 - fVar15)) * (float10)_DAT_00ca7490);
    local_2c._4_4_ = (short *)fVar1;
    if ((local_18 & 1) != 0) {
      psVar10 = (short *)FUN_00629ac0(iVar5);
      local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
      local_20._0_4_ =
           (undefined4)
           (longlong)ROUND((float)((int)local_20._4_2_ - (int)*psVar10) * (float)local_2c._4_4_);
      local_20 = CONCAT44((undefined4)local_20,(undefined4)local_20);
      psVar10 = (short *)FUN_00629ac0(iVar5);
      FUN_0092f070(*psVar10 + local_20._4_4_);
    }
    if ((local_18 & 2) == 0) goto LAB_00934227;
    psVar10 = (short *)FUN_00629ac0(iVar5);
    local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
    local_24 = (int *)((int)(short)local_24 - (int)*psVar10);
    local_2c._0_4_ = (uint)(longlong)ROUND((float)(int)local_24 * (float)local_2c._4_4_);
    local_2c = CONCAT44((uint)local_2c,(uint)local_2c);
    psVar10 = (short *)FUN_00629ac0(iVar5);
    iVar5 = (int)*psVar10 + (int)local_2c._4_4_;
  }
  FUN_0092f0e0(iVar5);
LAB_00934227:
  *(undefined4 *)(param_1 + 0x194) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_009342c0 @ 009342c0 (29 bytes) ---

void FUN_009342c0(void)

{
  char cVar1;
  
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_00933550();
    return;
  }
  return;
}



// --- FUN_009342e0 @ 009342e0 (248 bytes) ---

undefined4 * __fastcall FUN_009342e0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c163f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  *param_1 = CElfBoxingWnd::vftable;
  param_1[0x31] = 0;
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x48] = 0xf;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x4a] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  local_8 = 8;
  param_1[0x66] = 0;
  param_1[0x6c] = 0;
  FUN_009c0290(0x8b);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009343e0 @ 009343e0 (1248 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00934894) */
/* WARNING: Removing unreachable block (ram,0x00934509) */
/* WARNING: Removing unreachable block (ram,0x009344e7) */
/* WARNING: Removing unreachable block (ram,0x00934502) */
/* WARNING: Removing unreachable block (ram,0x00934515) */
/* WARNING: Removing unreachable block (ram,0x0093451d) */
/* WARNING: Removing unreachable block (ram,0x00934531) */
/* WARNING: Removing unreachable block (ram,0x009344db) */
/* WARNING: Removing unreachable block (ram,0x009346fb) */
/* WARNING: Removing unreachable block (ram,0x0093470b) */
/* WARNING: Removing unreachable block (ram,0x00934712) */
/* WARNING: Removing unreachable block (ram,0x0093473b) */
/* WARNING: Removing unreachable block (ram,0x00934752) */
/* WARNING: Removing unreachable block (ram,0x00934759) */
/* WARNING: Removing unreachable block (ram,0x00934765) */
/* WARNING: Removing unreachable block (ram,0x0093476d) */
/* WARNING: Removing unreachable block (ram,0x00934780) */
/* WARNING: Removing unreachable block (ram,0x00934786) */
/* WARNING: Removing unreachable block (ram,0x00934646) */

undefined4 __thiscall FUN_009343e0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16413;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00931b30(param_1 + 0xc4,param_2,1);
  if ((cVar1 != '\0') && (cVar1 = FUN_00931b30(param_1 + 0xf8,param_3,0), cVar1 != '\0')) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xc4))((int)(short)uVar3);
    if (iVar2 != 0) {
      param_2 = *(undefined4 *)(iVar2 + 0x48);
      local_8 = 0;
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x4c);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x50);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x54);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x58);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x5c);
      FUN_00ba9d20(&param_2);
      param_2 = 0;
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x1c2);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1c2);
        }
        else {
          if (*(uint *)(iVar2 + 0x3c) < 0x10) {
            iVar6 = iVar2 + 0x28;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*piVar4 + 0x48))(iVar6,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x193);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x193);
        }
        else {
          if (*(uint *)(iVar2 + 0x3c) < 0x10) {
            iVar6 = iVar2 + 0x28;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*piVar4 + 0x48))(iVar6,DAT_00d44290,1);
        }
      }
      if (*(uint *)(iVar2 + 0x3c) < 0x10) {
        pcVar7 = (char *)(iVar2 + 0x28);
      }
      else {
        pcVar7 = *(char **)(iVar2 + 0x28);
      }
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      local_8 = 0xffffffff;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xc4))((int)(short)param_3);
    if (iVar2 != 0) {
      param_2 = *(undefined4 *)(iVar2 + 0x48);
      local_8 = 1;
      param_3 = iVar2;
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x4c);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x50);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x54);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x58);
      FUN_00ba9d20(&param_2);
      param_2 = *(undefined4 *)(iVar2 + 0x5c);
      FUN_00ba9d20(&param_2);
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x1c3);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1c3);
        }
        else {
          if (*(uint *)(iVar2 + 0x3c) < 0x10) {
            iVar6 = iVar2 + 0x28;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*piVar4 + 0x48))(iVar6,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x194);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x194);
        }
        else {
          if (*(uint *)(iVar2 + 0x3c) < 0x10) {
            iVar6 = iVar2 + 0x28;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x28);
          }
          (**(code **)(*piVar4 + 0x48))(iVar6,DAT_00d44290,1);
        }
      }
      if (*(uint *)(iVar2 + 0x3c) < 0x10) {
        pcVar7 = (char *)(iVar2 + 0x28);
      }
      else {
        pcVar7 = *(char **)(iVar2 + 0x28);
      }
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009348d0 @ 009348d0 (551 bytes) ---

void FUN_009348d0(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
  }
  if (*(int *)(param_2 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
  }
  if (iVar4 == iVar1) {
    iVar4 = *(int *)(param_3 + 4);
    if (iVar4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_3 + 8) - iVar4 >> 1;
    }
    if (*(int *)(param_4 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 1;
    }
    if (iVar1 == iVar2) {
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_3 + 8) - iVar4 >> 1;
      }
      if (*(int *)(param_1 + 4) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
      }
      if (uVar5 <= uVar3) {
        FUN_00990fb0();
        FUN_00990fb0();
        FUN_005f9fb0();
        FUN_005f9fb0();
        uVar5 = 0;
        iVar4 = FUN_005f8e70();
        if (iVar4 != 0) {
          do {
            if ((*(int *)(uVar6 + 4) == 0) ||
               ((uint)(*(int *)(uVar6 + 8) - *(int *)(uVar6 + 4) >> 1) <= uVar5)) {
              FUN_004dd294();
            }
            param_1 = (uint)*(ushort *)(*(int *)(uVar6 + 4) + uVar5 * 2);
            FUN_00935d60(&param_1);
            if ((*(int *)(param_2 + 4) == 0) ||
               ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= uVar5)) {
              FUN_004dd294();
            }
            param_1 = (uint)*(ushort *)(*(int *)(param_2 + 4) + uVar5 * 2);
            FUN_00935d60(&param_1);
            uVar5 = uVar5 + 1;
            uVar3 = FUN_005f8e70();
          } while (uVar5 < uVar3);
        }
        iVar4 = param_3;
        uVar6 = 0;
        iVar1 = FUN_005f8e70();
        if (iVar1 != 0) {
          do {
            if ((*(int *)(iVar4 + 4) == 0) ||
               ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1) <= uVar6)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar4 + 4) == 0) ||
               ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1) <= uVar6)) {
              FUN_004dd294();
            }
            param_2 = (uint)*(ushort *)(*(int *)(iVar4 + 4) + uVar6 * 2);
            FUN_005fda40(&param_2);
            iVar1 = param_4;
            if ((*(int *)(param_4 + 4) == 0) ||
               ((uint)(*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 1) <= uVar6)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar1 + 4) == 0) ||
               ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 1) <= uVar6)) {
              FUN_004dd294();
            }
            param_2 = (uint)*(ushort *)(*(int *)(iVar1 + 4) + uVar6 * 2);
            FUN_005fda40(&param_2);
            uVar6 = uVar6 + 1;
            uVar5 = FUN_005f8e70();
          } while (uVar6 < uVar5);
        }
        FUN_0092f070(100);
        FUN_0092f0e0(100);
      }
    }
  }
  return;
}



// --- FUN_00934b00 @ 00934b00 (3028 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0093545b) */
/* WARNING: Removing unreachable block (ram,0x009356c7) */
/* WARNING: Removing unreachable block (ram,0x00935489) */
/* WARNING: Removing unreachable block (ram,0x009356cd) */
/* WARNING: Removing unreachable block (ram,0x0093569d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00934b00(int param_1,int param_2)

{
  short sVar1;
  void *pvVar2;
  void *pvVar3;
  rsize_t rVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_90 [4];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  int local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  int *local_20;
  undefined1 local_1c [4];
  void *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1646c;
  local_10 = ExceptionList;
  cVar9 = '\0';
  ExceptionList = &local_10;
  if (*(short *)(param_1 + 0x192) != *(short *)(param_2 + 0x10)) {
    ExceptionList = &local_10;
    *(short *)(param_1 + 0x192) = *(short *)(param_2 + 0x10);
    local_11 = '\x01';
    iVar5 = FUN_00604210();
    uVar10 = 0;
    while( true ) {
      iVar8 = *(int *)(iVar5 + 0x13e8);
      if ((iVar8 == 0) || ((uint)(*(int *)(iVar5 + 0x13ec) - iVar8 >> 2) <= uVar10))
      goto LAB_00934c12;
      if ((iVar8 == 0) || ((uint)(*(int *)(iVar5 + 0x13ec) - iVar8 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      iVar8 = *(int *)(iVar5 + 0x13e8);
      if (**(short **)(iVar8 + uVar10 * 4) == *(short *)(param_1 + 0x192)) break;
      uVar10 = uVar10 + 1;
    }
    if ((iVar8 == 0) || ((uint)(*(int *)(iVar5 + 0x13ec) - iVar8 >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    local_18 = (void *)(uVar10 * 4);
    local_20 = (int *)(*(int *)(iVar5 + 0x13e8) + (int)local_18);
    if ((*(int *)(iVar5 + 0x13e8) == 0) ||
       ((uint)(*(int *)(iVar5 + 0x13ec) - *(int *)(iVar5 + 0x13e8) >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_009343e0(*(undefined2 *)(*(int *)(*(int *)(iVar5 + 0x13e8) + (int)local_18) + 2),
                 *(undefined2 *)(*local_20 + 4));
LAB_00934c12:
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar6 = FUN_009c0700(0x1af);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1af);
      }
      else {
        iVar5 = *piVar7;
        uVar6 = FUN_004fea80("%ld.%ld",(int)*(short *)(param_2 + 0x14) / 10,
                             (int)*(short *)(param_2 + 0x14) % 10,DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar6);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar6 = FUN_009c0700(0x1b0);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b0);
      }
      else {
        iVar5 = *piVar7;
        uVar6 = FUN_004fea80("%ld.%ld",(int)*(short *)(param_2 + 0x16) / 10,
                             (int)*(short *)(param_2 + 0x16) % 10,DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar6);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar6 = FUN_009c0700(0x1b1);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b1);
      }
      else {
        iVar5 = *piVar7;
        uVar6 = FUN_004fea80("%ld.%ld",(int)*(short *)(param_2 + 0x18) / 10,
                             (int)*(short *)(param_2 + 0x18) % 10,DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar6);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar6 = FUN_009c0700(0x1b2);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1b2);
      }
      else {
        iVar5 = *piVar7;
        uVar6 = FUN_004fea80("%ld.%ld",(int)*(short *)(param_2 + 0x1a) / 10,
                             (int)*(short *)(param_2 + 0x1a) % 10,DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar6);
      }
    }
    uVar10 = *(uint *)(param_1 + 0x144);
    if (uVar10 < *(uint *)(param_1 + 0x140)) {
      FUN_004dd294();
    }
    local_18 = *(void **)(param_1 + 0x140);
    if (*(uint *)(param_1 + 0x144) < local_18) {
      FUN_004dd294();
    }
    FUN_008e1b00(local_1c,param_1 + 0x13c,local_18,param_1 + 0x13c,uVar10);
    uVar10 = *(uint *)(param_1 + 0x154);
    if (uVar10 < *(uint *)(param_1 + 0x150)) {
      FUN_004dd294();
    }
    local_18 = *(void **)(param_1 + 0x150);
    if (*(void **)(param_1 + 0x154) < local_18) {
      FUN_004dd294();
    }
    FUN_008e1b00(local_1c,param_1 + 0x14c,local_18,param_1 + 0x14c,uVar10);
    pvVar2 = *(void **)(param_1 + 0x164);
    if (pvVar2 < *(void **)(param_1 + 0x160)) {
      FUN_004dd294();
    }
    pvVar3 = *(void **)(param_1 + 0x160);
    if (*(void **)(param_1 + 0x164) < pvVar3) {
      FUN_004dd294();
    }
    if (pvVar3 != pvVar2) {
      iVar5 = *(int *)(param_1 + 0x164) - (int)pvVar2 >> 1;
      rVar4 = iVar5 * 2;
      local_18 = (void *)(rVar4 + (int)pvVar3);
      if (0 < iVar5) {
        _memmove_s(pvVar3,rVar4,pvVar2,rVar4);
      }
      *(void **)(param_1 + 0x164) = local_18;
    }
    pvVar2 = *(void **)(param_1 + 0x174);
    if (pvVar2 < *(void **)(param_1 + 0x170)) {
      FUN_004dd294();
    }
    pvVar3 = *(void **)(param_1 + 0x170);
    if (*(void **)(param_1 + 0x174) < pvVar3) {
      FUN_004dd294();
    }
    if (pvVar3 != pvVar2) {
      iVar5 = *(int *)(param_1 + 0x174) - (int)pvVar2 >> 1;
      rVar4 = iVar5 * 2;
      local_18 = (void *)(rVar4 + (int)pvVar3);
      if (0 < iVar5) {
        _memmove_s(pvVar3,rVar4,pvVar2,rVar4);
      }
      *(void **)(param_1 + 0x174) = local_18;
    }
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined1 *)(param_1 + 400) = 0xff;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined1 *)(param_1 + 0x1ac) = 0;
    FUN_009309c0(0,0,0,0,0,0);
    *(undefined4 *)(param_1 + 0x184) = 0;
    FUN_00930560();
    cVar9 = local_11;
  }
  sVar1 = *(short *)(param_2 + 0x1c);
  if (sVar1 == 1) {
    uVar10 = FUN_0092f810();
    if ((int)((uVar10 & 0xffff) - (uint)*(ushort *)(param_1 + 0x192)) < 0x19) {
      FUN_006378a0(uVar10 & 0xffff,0);
    }
    if ((float)*(ushort *)(param_2 + 0x12) < _DAT_00c46894 !=
        ((float)*(ushort *)(param_2 + 0x12) == _DAT_00c46894)) {
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar14 = 0;
      uVar11 = 0;
      uVar6 = FUN_004fea80(&DAT_00c46f74,"sound\\","UI068.wav",0,0);
      FUN_006c86d0(uVar6,uVar11,uVar14);
    }
    *(float *)(param_1 + 0x188) = _DAT_00d7136c - (float)*(ushort *)(param_2 + 0x12);
    FUN_0092f400(1);
    FUN_0092f070(100);
    FUN_0092f0e0(100);
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CEdit::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar6 = FUN_009c0700(0x1d6);
      iVar5 = ___RTDynamicCast(uVar6,uVar11,pTVar12,pTVar13,uVar14);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1d6);
      }
      else {
        local_78 = 0xf;
        local_7c = 0;
        local_8c = local_8c & 0xffffff00;
        local_8._0_1_ = 2;
        local_8._1_3_ = 0;
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        FUN_004096a0(&DAT_00c4f132,0);
        local_8 = CONCAT31(local_8._1_3_,3);
        uVar6 = FUN_005f96d0(0x2b8d);
        FUN_005000d0(uVar6);
        FUN_009c9580(local_90,0xff00,0,0);
        iVar8 = _rand();
        if ((iVar8 % 3 == 0) && (local_44 != 0)) {
          FUN_009c9580(local_58,0xffff,0,0);
        }
        FUN_009c7b70((int)*(short *)(iVar5 + 0x50));
        FUN_0092fde0();
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_8c);
        }
      }
    }
  }
  else if (sVar1 == 2) {
    FUN_0092f400(0);
    FUN_009348d0(param_2 + 0x20,param_2 + 0x30,param_2 + 0x40,param_2 + 0x50);
    *(float *)(param_1 + 0x18c) = _DAT_00d7136c - (float)*(ushort *)(param_2 + 0x12);
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CEdit::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar6 = FUN_009c0700(0x1d6);
      iVar5 = ___RTDynamicCast(uVar6,uVar11,pTVar12,pTVar13,uVar14);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\ElfBoxingWnd.cpp",0x1d6);
      }
      else {
        local_5c = 0xf;
        local_60 = 0;
        local_70 = local_70 & 0xffffff00;
        local_8._0_1_ = 6;
        local_8._1_3_ = 0;
        local_24 = 0xf;
        local_28 = 0;
        local_38 = local_38 & 0xffffff00;
        FUN_004096a0(&DAT_00c4f132,0);
        local_8 = CONCAT31(local_8._1_3_,7);
        uVar6 = FUN_005f96d0(0x2b8e);
        FUN_005000d0(uVar6);
        FUN_009c9580(local_74,0xff00,0,0);
        iVar8 = _rand();
        if ((iVar8 % 3 == 0) && (local_28 != 0)) {
          FUN_009c9580(local_3c,0xffff,0,0);
        }
        FUN_009c7b70((int)*(short *)(iVar5 + 0x50));
        FUN_0092fde0();
        if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38);
        }
        local_24 = 0xf;
        local_28 = 0;
        local_38 = local_38 & 0xffffff00;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
      }
    }
  }
  else if (sVar1 == 3) {
    if (cVar9 == '\0') {
      uVar10 = *(uint *)(param_1 + 0x170);
      if (uVar10 != 0) {
        uVar10 = (int)(*(int *)(param_1 + 0x174) - uVar10) >> 1 & 0xffff;
      }
      uVar10 = (int)(short)uVar10 - 1;
      if ((*(int *)(param_1 + 0x170) == 0) ||
         ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1) <= uVar10)) {
        FUN_004dd294();
      }
      FUN_0092f070((int)*(short *)(*(int *)(param_1 + 0x170) + uVar10 * 2));
      if ((*(int *)(param_1 + 0x160) == 0) ||
         ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 1) <= uVar10)) {
        FUN_004dd294();
      }
      FUN_0092f0e0((int)*(short *)(*(int *)(param_1 + 0x160) + uVar10 * 2));
      ExceptionList = local_10;
      return;
    }
    FUN_009348d0(param_2 + 0x20,param_2 + 0x30,param_2 + 0x40,param_2 + 0x50);
    uVar10 = *(uint *)(param_1 + 0x170);
    if (uVar10 != 0) {
      uVar10 = (int)(*(int *)(param_1 + 0x174) - uVar10) >> 1 & 0xffff;
    }
    uVar10 = (int)(short)uVar10 - 1;
    if ((*(int *)(param_1 + 0x170) == 0) ||
       ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(param_1 + 0x170);
    if ((*(int *)(param_1 + 0x160) == 0) ||
       ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(param_1 + 0x160) + uVar10 * 2) < *(short *)(iVar5 + uVar10 * 2)) {
      uVar6 = 0xc;
    }
    else {
      if ((*(int *)(param_1 + 0x170) == 0) ||
         ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1) <= uVar10)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(param_1 + 0x170);
      if ((*(int *)(param_1 + 0x160) == 0) ||
         ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 1) <= uVar10)) {
        FUN_004dd294();
      }
      if (*(short *)(iVar5 + uVar10 * 2) < *(short *)(*(int *)(param_1 + 0x160) + uVar10 * 2)) {
        uVar6 = 0xe;
      }
      else {
        uVar6 = 0x10;
      }
    }
    FUN_009326f0(uVar6,0,0);
    if ((*(int *)(param_1 + 0x170) == 0) ||
       ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_0092f070((int)*(short *)(*(int *)(param_1 + 0x170) + uVar10 * 2));
    if ((*(int *)(param_1 + 0x160) == 0) ||
       ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_0092f0e0((int)*(short *)(*(int *)(param_1 + 0x160) + uVar10 * 2));
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b85);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0x134) + 0x48))(iVar5,DAT_00d44290,1);
    (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
    FUN_009cc260(0xff00);
    if ((*(int *)(param_1 + 0x170) == 0) ||
       ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(param_1 + 0x170);
    if ((*(int *)(param_1 + 0x160) == 0) ||
       ((uint)(*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x160) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    iVar8 = *(int *)(param_1 + 0x160);
    if (*(short *)(iVar5 + uVar10 * 2) <= *(short *)(iVar8 + uVar10 * 2)) {
      if ((*(int *)(param_1 + 0x170) == 0) ||
         ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 1) <= uVar10)) {
        FUN_004dd294();
      }
      *(uint *)(param_1 + 0x184) =
           (uint)(*(short *)(*(int *)(param_1 + 0x170) + uVar10 * 2) < 1) * 2 + 2;
      FUN_00930560();
      *(undefined4 *)(param_1 + 0x18c) = 0;
      ExceptionList = local_10;
      return;
    }
    if ((iVar8 == 0) || ((uint)(*(int *)(param_1 + 0x164) - iVar8 >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(uint *)(param_1 + 0x184) =
         (uint)(*(short *)(*(int *)(param_1 + 0x160) + uVar10 * 2) < 1) * 2 + 1;
    FUN_00930560();
    *(undefined4 *)(param_1 + 0x18c) = 0;
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009356f0 @ 009356f0 (805 bytes) ---

undefined4 __thiscall FUN_009356f0(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x136) {
    if (iVar2 == 0x135) {
      iVar2 = param_2[1];
      param_1[0x6a] = (int)*(short *)(iVar2 + 0x18);
      FUN_009309c0(0,0,*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x12),
                   *(undefined2 *)(iVar2 + 0x14),*(undefined2 *)(iVar2 + 0x16));
      FUN_0092f400(0);
      return 1;
    }
    if (iVar2 == 0x48) {
      local_c = ((undefined4 *)param_2[1])[1];
      local_10 = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_10,0);
      return 1;
    }
    if (iVar2 == 0x133) {
      uVar1 = *(ushort *)(param_2 + 1);
      uVar4 = FUN_0092f810();
      if ((int)((uVar4 & 0xffff) - (uint)uVar1) < 0x19) {
        FUN_006378a0(uVar4 & 0xffff,1);
        return 1;
      }
      FUN_00637900();
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&local_8);
      return 1;
    }
    if (iVar2 == 0x134) {
      FUN_00934b00(param_2[1]);
      return 1;
    }
  }
  else if (iVar2 == 0x3e9) {
    cVar3 = FUN_009bf710();
    if (cVar3 != '\0') {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(1);
    if (param_1[0x4b] != 0) {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    if (param_1[0x4c] != 0) {
      FUN_009c0f00(0);
    }
    param_2 = (int *)0x0;
    cVar3 = FUN_006d6e80(&param_2,500,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&param_2,0x1fe,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&param_2,0x208,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&param_2,0x1f5,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&param_2,0x1ff,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&param_2,0x209,"..\\ElfBoxingWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    if ((int *)param_1[0x4d] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4d] + 0x38))(param_1[0x61] != 0);
    }
    if ((NAN((float)param_1[0x4e]) != ((float)param_1[0x4e] == 0.0)) &&
       (cVar3 = FUN_006d6e80(&param_2,0x3e9,"..\\ElfBoxingWnd.cpp"), cVar3 != '\0')) {
      (**(code **)(*param_2 + 0x38))(0);
    }
    (**(code **)(*(int *)param_1[0x3c] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x49] + 0x38))(0);
    FUN_00930560();
  }
  else {
    if (iVar2 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x8c,&local_18);
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar2 == 0x3ec) {
      FUN_00930850();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00935a20 @ 00935a20 (38 bytes) ---

void FUN_00935a20(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00935a50 @ 00935a50 (30 bytes) ---

undefined4 __thiscall FUN_00935a50(undefined4 param_1,byte param_2)

{
  FUN_00930f50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00935a80 @ 00935a80 (555 bytes) ---

void __thiscall FUN_00935a80(int param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16480;
  local_10 = ExceptionList;
  param_5 = (uint *)*param_5;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    uVar5 = param_4;
    ExceptionList = &local_10;
    if (0x3fffffffU - iVar1 < param_4) {
      ExceptionList = &local_10;
      FUN_00538270();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = FUN_005364a0(uVar6,0);
      local_18 = local_18 & 0xffffff00;
      local_8 = 0;
      uVar3 = FUN_00b3a180(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,param_4,local_18);
      uVar3 = FUN_00978f20(uVar3,param_4,&param_5);
      param_5 = (uint *)((uint)param_5 & 0xffffff00);
      FUN_00b3a180(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,param_4,param_5);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 4;
      *(int *)(param_1 + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_3 >> 2) < uVar5) {
      FUN_00b3ad50(param_3,iVar2,uVar5 * 4 + param_3);
      local_8 = 2;
      FUN_00978f20(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar5 * 4;
      FUN_007d3ac0(param_3,*(int *)(param_1 + 8) + uVar5 * -4,&param_5);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_00b3ad50(iVar1,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_009d2ac0(param_3,iVar1,iVar2);
    FUN_007d3ac0(param_3,uVar5 * 4 + param_3,&param_5);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00935be9 @ 00935be9 (9 bytes) ---

void Catch_All_00935be9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x18));
}



// --- FUN_00935cd0 @ 00935cd0 (137 bytes) ---

void __thiscall FUN_00935cd0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00935a80(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00935d60 @ 00935d60 (127 bytes) ---

void __thiscall FUN_00935d60(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00935a20(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00935cd0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00935de0 @ 00935de0 (39 bytes) ---

undefined4 * __thiscall FUN_00935de0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CUseCharPasswordDlg::vftable;
  DAT_00d7788c = param_1;
  return param_1;
}



// --- FUN_00935e30 @ 00935e30 (259 bytes) ---

undefined4 __thiscall FUN_00935e30(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    FUN_006d36d0(param_1[1],6,0x29e4,"..\\CharPasswordWnd.cpp");
    FUN_006d36d0(param_1[1],0x238c,0x127,"..\\CharPasswordWnd.cpp");
    FUN_006e3de0(param_1 + 0x2b,8000,"..\\CharPasswordWnd.cpp");
    FUN_0070b390(param_1 + 0x29,1000,"..\\CharPasswordWnd.cpp");
    FUN_006e3de0(param_1 + 0x2a,0x238c,"..\\CharPasswordWnd.cpp");
    FUN_006d6e20(param_1 + 0x30,9,"..\\CharPasswordWnd.cpp");
    *(undefined4 *)(param_1[0x29] + 0xa0) = 6;
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x20);
    if (cVar1 != '\0') {
      FUN_009c4ca0(1);
    }
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x2000);
    if (cVar1 != '\0') {
      FUN_009c4ca0(1);
    }
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
  }
  return 1;
}



// --- FUN_00935f40 @ 00935f40 (93 bytes) ---

void __thiscall FUN_00935f40(int param_1,undefined4 param_2)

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
    uVar1 = FUN_009c0700(0x238c);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\CharPasswordWnd.cpp",0x238c);
    }
    else {
      FUN_009c0f00(param_2);
    }
  }
  return;
}



// --- FUN_00935fa0 @ 00935fa0 (191 bytes) ---

void __fastcall FUN_00935fa0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c164b4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CCharPasswordWnd::vftable;
  local_8 = 2;
  FUN_009bb530(0);
  FUN_009bb460(0);
  FUN_009bca80(param_1,0);
  if (0xf < (uint)param_1[0x41]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3c]);
  }
  param_1[0x41] = 0xf;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (0xf < (uint)param_1[0x3a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00936070 @ 00936070 (246 bytes) ---

undefined4 * __fastcall FUN_00936070(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c164e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CCharPasswordWnd::vftable;
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x41] = 0xf;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  local_8 = 2;
  FUN_009c0290(0x83);
  FUN_009bf5a0();
  param_1[0x31] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)((int)param_1 + 0x10a) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00936170 @ 00936170 (423 bytes) ---

void __fastcall FUN_00936170(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char ****ppppcVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  char ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c164fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(param_1 + 0x10a) == '\0') {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 200) = 1;
  }
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0x10a) = 0;
  *(undefined1 *)(param_1 + 0x108) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(7);
    local_14 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (local_14 == 0) {
      FUN_009bfc70("..\\CharPasswordWnd.cpp",7);
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e5);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar3 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar3 + 4);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (char ***)((uint)local_2c[0] & 0xffffff00);
      pcVar4 = pcVar6;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
      local_8 = 0;
      ppppcVar7 = (char ****)local_2c[0];
      if (local_18 < 0x10) {
        ppppcVar7 = local_2c;
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      ppppcVar5 = ppppcVar7;
      do {
        cVar1 = *(char *)ppppcVar5;
        ppppcVar5 = (char ****)((int)ppppcVar5 + 1);
      } while (cVar1 != '\0');
      FUN_004096a0(ppppcVar7,(int)ppppcVar5 - (int)((int)ppppcVar7 + 1));
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_009c98d0(local_4c);
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c[0]);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (char ***)((uint)local_2c[0] & 0xffffff00);
    }
  }
  FUN_009bfcb0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00936320 @ 00936320 (463 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00936320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 ******ppppppuVar3;
  undefined1 local_3c [4];
  undefined4 *****local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1650e;
  local_10 = ExceptionList;
  if (3 < *(int *)(param_1 + 200)) {
    local_18 = 0xa4;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_18);
    local_18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2467);
    if (*(uint *)(local_18 + 0x18) < 0x10) {
      local_18 = local_18 + 4;
    }
    else {
      local_18 = *(int *)(local_18 + 4);
    }
    local_1c = 0xa6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_1c);
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"WorldServer Connection Disable ( Character Password Error )\n");
    FUN_00a33510();
    ExceptionList = local_10;
    return;
  }
  if (NAN(*(float *)(param_1 + 0xc4)) == (*(float *)(param_1 + 0xc4) == 0.0)) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2759);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    if (*(float *)(param_1 + 0xc4) - _DAT_00d71370 <= 0.0) {
      *(undefined4 *)(param_1 + 0xc4) = 0;
      local_20 = 0xa4;
      local_18 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(undefined1 *)(param_1 + 0x10a) = 1;
    }
    uVar2 = FUN_004dcc30();
    FUN_004ff500(local_3c,&DAT_00c48228,uVar2);
    ppppppuVar3 = (undefined4 ******)local_38[0];
    if (local_24 < 0x10) {
      ppppppuVar3 = local_38;
    }
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x48))(ppppppuVar3,DAT_00d44290,1);
    *(undefined4 *)(param_1 + 0xcc) = 1000;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00936500 @ 00936500 (800 bytes) ---

void __fastcall FUN_00936500(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_8c [28];
  undefined1 local_70 [28];
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  undefined4 ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1653b;
  local_10 = ExceptionList;
  iVar5 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_009c6840(local_54,0);
  local_8 = 0;
  FUN_004095b0(uVar2,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x20);
  if ((cVar1 != '\0') && (*(uint *)(param_1 + 0xe4) < 6)) {
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xa4;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_14);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(7);
    iVar5 = ___RTDynamicCast(uVar2,uVar6,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\CharPasswordWnd.cpp",7);
    }
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  if (*(int *)(param_1 + 0xb8) == 1) {
    if (*(int *)(param_1 + 0xb0) == 2) {
      if (*(uint *)(param_1 + 0xe8) < 0x10) {
        iVar5 = param_1 + 0xd4;
        uVar2 = 2;
      }
      else {
        iVar5 = *(int *)(param_1 + 0xd4);
        uVar2 = 2;
      }
    }
    else {
      if (*(int *)(param_1 + 0xb0) != 3) goto LAB_00936803;
      if (*(char *)(param_1 + 0x108) == '\0') {
        FUN_004095b0(param_1 + 0xd0,0,0xffffffff);
        *(undefined1 *)(param_1 + 0x108) = 1;
        uVar2 = FUN_005f96d0(0x29e6);
        FUN_005000d0(uVar2);
        if (iVar5 != 0) {
          ppppuVar4 = (undefined4 ****)local_34[0];
          if (local_20 < 0x10) {
            ppppuVar4 = local_34;
          }
          FUN_00409840(ppppuVar4);
          local_8._0_1_ = 2;
          FUN_009c98d0(local_70);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_006703d0();
        }
        FUN_0063b300(0,&DAT_00c4f132,0);
        local_18 = 0x129;
        puVar3 = &local_18;
LAB_00936704:
        (**(code **)(*DAT_00d76b9c + 0x10))(0x83,puVar3);
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      cVar1 = FUN_008458f0(param_1 + 0xec,param_1 + 0xd0);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
        FUN_005000d0(&DAT_00c4f132);
        *(undefined1 *)(param_1 + 0x108) = 0;
        uVar2 = FUN_005f96d0(0x2a9e);
        FUN_005000d0(uVar2);
        if (iVar5 != 0) {
          ppppuVar4 = (undefined4 ****)local_34[0];
          if (local_20 < 0x10) {
            ppppuVar4 = local_34;
          }
          FUN_00409840(ppppuVar4);
          local_8._0_1_ = 3;
          FUN_009c98d0(local_8c);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_006703d0();
        }
        FUN_0063b300(0,&DAT_00c4f132,0);
        local_1c = 0x129;
        puVar3 = &local_1c;
        goto LAB_00936704;
      }
      FUN_005000d0(&DAT_00c4f132);
      *(undefined1 *)(param_1 + 0x108) = 0;
      if (*(uint *)(param_1 + 0xe8) < 0x10) {
        iVar5 = param_1 + 0xd4;
      }
      else {
        iVar5 = *(int *)(param_1 + 0xd4);
      }
      uVar2 = 3;
    }
    uVar7 = 1;
  }
  else {
    if ((2 < *(int *)(param_1 + 0xb8) - 2U) || (*(int *)(param_1 + 0xb0) != 2)) goto LAB_00936803;
    if (*(uint *)(param_1 + 0xe8) < 0x10) {
      uVar7 = *(undefined2 *)(param_1 + 0xb8);
      uVar2 = 2;
      iVar5 = param_1 + 0xd4;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xd4);
      uVar7 = *(undefined2 *)(param_1 + 0xb8);
      uVar2 = 2;
    }
  }
  FUN_0063b300(uVar7,iVar5,uVar2);
LAB_00936803:
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34[0]);
}



// --- FUN_00936830 @ 00936830 (466 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_00936830(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *******pppppppcVar4;
  undefined4 uVar5;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  char *******local_28 [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c16565;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar3 = FUN_00535f10(0,in_stack_00000018,"RESET",5);
  if (iVar3 == 0) {
    FUN_009c5940();
  }
  else {
    iVar3 = FUN_00535f10(0,in_stack_00000018,"START",5);
    if (iVar3 == 0) {
      FUN_00936500();
    }
    else {
      FUN_009c6840(local_2c,0);
      local_8._0_1_ = 1;
      iVar3 = FUN_00535f10(0,in_stack_00000018,&DAT_00cab4f4,4);
      if (iVar3 == 0) {
        pppppppcVar4 = local_28[0];
        if (local_14 < 0x10) {
          pppppppcVar4 = (char *******)local_28;
        }
        pcVar1 = (char *)((int)pppppppcVar4 + 1);
        do {
          cVar2 = *(char *)pppppppcVar4;
          pppppppcVar4 = (char *******)((int)pppppppcVar4 + 1);
        } while (cVar2 != '\0');
        iVar3 = (int)pppppppcVar4 - (int)pcVar1;
        if (0 < iVar3) {
          FUN_00409310(iVar3 + -1,0xffffffff);
        }
      }
      else {
        if (5 < local_18) {
          FUN_006703d0();
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        uVar5 = FUN_009c6840(local_48,0);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar5,0,0xffffffff);
        local_8._0_1_ = 1;
        FUN_006703d0();
        FUN_00404100(&param_1,0,0xffffffff);
      }
      pppppppcVar4 = local_28[0];
      if (local_14 < 0x10) {
        pppppppcVar4 = (char *******)local_28;
      }
      FUN_00409840(pppppppcVar4);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_009c98d0(local_48);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (char *******)((uint)local_28[0] & 0xffffff00);
    }
  }
  if (in_stack_0000001c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_2);
}



// --- FUN_00936a10 @ 00936a10 (350 bytes) ---

void __thiscall FUN_00936a10(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16582;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7788c != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d7788c + 0xa4))();
  }
  piVar2 = (int *)FUN_00401370(0xd8);
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_14 = piVar2;
    FUN_009ce420();
    *piVar2 = (int)CUseCharPasswordDlg::vftable;
    piVar2[0x34] = param_1;
    DAT_00d7788c = piVar2;
  }
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    local_18 = 0;
    local_14 = (int *)0x0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
    local_8 = 1;
    FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    *(undefined1 *)((int)piVar2 + 0xbe) = 0;
    FUN_009ce5a0(iVar4,iVar5,0);
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00936b80 @ 00936b80 (111 bytes) ---

void __thiscall FUN_00936b80(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x34] != 0) {
    if (param_2 == 0) {
      puVar1 = &DAT_00c53e20;
    }
    else {
      puVar1 = &DAT_00c53e18;
    }
    FUN_0063b300(1,puVar1,5);
  }
  (**(code **)(*param_1 + 0xa4))();
  FUN_00936170();
  local_c = 0xa5;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_c);
  return;
}



// --- FUN_00936bf0 @ 00936bf0 (183 bytes) ---

undefined4 FUN_00936bf0(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 0x238c) {
    FUN_00936500();
    return 1;
  }
  if (iVar1 == 8000) {
    FUN_0063b300(0,&DAT_00c4f132,4);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_c);
    local_14 = 0xa5;
    local_10 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_14);
    local_1c = 0xa5;
    local_18 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_1c);
    FUN_00936170();
  }
  return 1;
}



// --- FUN_00936cb0 @ 00936cb0 (226 bytes) ---

uint __thiscall FUN_00936cb0(int param_1,int param_2,char param_3)

{
  char extraout_AL;
  uint uVar1;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    uVar1 = FUN_004fe8f0(0,"ERROR : Caller is null(CLoginWnd::KeyPressed)!","UI.log",
                         "..\\CharPasswordWnd.cpp",0xda);
    return uVar1 & 0xffffff00;
  }
  FUN_009bf150();
  uVar2 = extraout_var;
  if (extraout_AL != '\0') {
    if (param_3 == '\t') {
      if (*(char *)(param_1 + 0x109) == '\0') {
        (**(code **)(*DAT_00d76b9c + 8))(0x72);
        local_c = 0x10b;
        local_8 = 0x10;
        uVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0x72,&local_c);
        *(undefined1 *)(param_1 + 0x109) = 1;
        return uVar1 & 0xffffff00;
      }
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x72,&local_14);
      *(undefined1 *)(param_1 + 0x109) = 0;
      uVar2 = extraout_var_00;
    }
    else if ((param_3 == '\r') && (*(int *)(param_1 + 0xcc) == 1000)) {
      uVar1 = FUN_00936500();
      return uVar1 & 0xffffff00;
    }
  }
  return (uint)uVar2 << 8;
}



