// === GrandFantasia.exe FULL DECOMPILE batch_0520.c (funcs 20761..20800 / 52225) ===

// --- FUN_009c0d00 @ 009c0d00 (78 bytes) ---

undefined4 * __thiscall FUN_009c0d00(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1af55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c3f00();
  param_1[9] = param_2;
  param_1[10] = 0;
  *param_1 = CContainerWnd::vftable;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009c0d50 @ 009c0d50 (120 bytes) ---

undefined4 __thiscall FUN_009c0d50(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [8];
  
  iVar2 = param_2;
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_004fe8f0(0,"ERROR : Parent window was assigned!","UI.log","..\\ContainerWnd.cpp",0x4b);
  }
  *(int *)(iVar2 + 0xc) = param_1;
  if (param_3 != '\0') {
    uVar1 = *(uint *)(param_1 + 0x30);
    if (*(uint *)(param_1 + 0x34) < uVar1) {
      FUN_004dd294();
    }
    FUN_00a0b610(local_c,param_1 + 0x2c,uVar1,&param_2);
    return 1;
  }
  FUN_0084c690(&param_2);
  return 1;
}



// --- FUN_009c0dd0 @ 009c0dd0 (30 bytes) ---

undefined4 __thiscall FUN_009c0dd0(undefined4 param_1,byte param_2)

{
  FUN_009c0b40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009c0e00 @ 009c0e00 (95 bytes) ---

undefined4 __thiscall FUN_009c0e00(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_009c3f30(param_2);
  if (cVar1 != '\0') {
    iVar2 = ___RTDynamicCast(param_2,0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CButtonAttribute::RTTI_Type_Descriptor,0);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar2 + 0x94);
    uVar3 = FUN_009cccb0(param_1,iVar2 + 0xc,iVar2 + 0x1c,*(undefined4 *)(iVar2 + 0x90),
                         *(undefined4 *)(iVar2 + 0x8c),1,1);
    *(undefined4 *)(param_1 + 0x40) = uVar3;
  }
  return 1;
}



// --- FUN_009c0e60 @ 009c0e60 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_009c0e60(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_009c0d00(param_2);
  param_1[0x11] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x10] = 0;
  uVar1 = _DAT_00c55ac4;
  param_1[0x14] = 0;
  param_1[0x13] = uVar1;
  *param_1 = CButton::vftable;
  return param_1;
}



// --- FUN_009c0ea0 @ 009c0ea0 (96 bytes) ---

void __fastcall FUN_009c0ea0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1af68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CButton::vftable;
  local_8 = 0;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 0x3c))(1);
    param_1[0x10] = 0;
  }
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009c0f00 @ 009c0f00 (208 bytes) ---

void __thiscall FUN_009c0f00(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0xf] != param_2) {
    param_1[0xf] = param_2;
    iVar1 = ___RTDynamicCast(param_1[2],0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CButtonAttribute::RTTI_Type_Descriptor,0);
    switch(param_1[0xf]) {
    case 0:
      (**(code **)(*param_1 + 0x34))(iVar1 + 0x58);
      uVar2 = *(undefined4 *)(iVar1 + 0x8c);
      break;
    case 1:
      (**(code **)(*param_1 + 0x34))(iVar1 + 0xa8);
      uVar2 = 0xacefed;
      break;
    case 2:
      (**(code **)(*param_1 + 0x34))(iVar1 + 0x98);
      uVar2 = 0xffffff;
      break;
    case 3:
      (**(code **)(*param_1 + 0x34))(iVar1 + 0xb8);
      uVar2 = 0xcdcdcd;
      break;
    default:
      FUN_004fe8f0(0,"ERROR : Setting button state error!","UI.log","..\\Button.cpp",0xec);
      return;
    }
    if (param_1[0x10] != 0) {
      FUN_009cc260(uVar2);
      return;
    }
  }
  return;
}



// --- FUN_009c0fe0 @ 009c0fe0 (50 bytes) ---

void __fastcall FUN_009c0fe0(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CButtonAttribute::RTTI_Type_Descriptor,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_009cc260(*(undefined4 *)(iVar1 + 0x8c));
  }
  return;
}



// --- FUN_009c1020 @ 009c1020 (39 bytes) ---

void __thiscall FUN_009c1020(int param_1,undefined4 param_2)

{
  FUN_009c0890(param_2);
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x28))(param_2);
  }
  return;
}



// --- FUN_009c1050 @ 009c1050 (27 bytes) ---

void __fastcall FUN_009c1050(int param_1)

{
  FUN_009c0830();
  if (*(int *)(param_1 + 0x40) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c1067. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x2c))();
    return;
  }
  return;
}



// --- FUN_009c1070 @ 009c1070 (39 bytes) ---

void __thiscall FUN_009c1070(int param_1,undefined4 param_2)

{
  FUN_009c0780(param_2);
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0xc))(param_2);
  }
  return;
}



// --- FUN_009c10a0 @ 009c10a0 (27 bytes) ---

void __fastcall FUN_009c10a0(int param_1)

{
  FUN_009c07e0();
  if (*(int *)(param_1 + 0x40) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c10b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))();
    return;
  }
  return;
}



// --- FUN_009c10c0 @ 009c10c0 (39 bytes) ---

void __thiscall FUN_009c10c0(int param_1,undefined4 param_2)

{
  FUN_009c06a0(param_2);
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x38))(param_2);
  }
  return;
}



// --- FUN_009c10f0 @ 009c10f0 (33 bytes) ---

void __thiscall FUN_009c10f0(int param_1,undefined4 param_2)

{
  FUN_009c0900(param_2);
  (**(code **)(**(int **)(param_1 + 0x40) + 0x20))(param_2);
  return;
}



// --- FUN_009c1120 @ 009c1120 (87 bytes) ---

undefined4 __thiscall FUN_009c1120(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if ((((*param_2 < *(int *)(iVar1 + 0xc)) || (*(int *)(iVar1 + 0x14) < *param_2)) ||
        (param_2[1] < *(int *)(iVar1 + 0x10))) ||
       ((*(int *)(iVar1 + 0x18) < param_2[1] || (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
    }
  }
  return 1;
}



// --- FUN_009c1180 @ 009c1180 (48 bytes) ---

void __fastcall FUN_009c1180(int param_1)

{
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_009c0590();
    if (*(int *)(param_1 + 0x40) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c11ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)**(undefined4 **)(param_1 + 0x40))();
      return;
    }
  }
  return;
}



// --- FUN_009c11b0 @ 009c11b0 (1063 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_009c11b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  void *pvVar9;
  char cVar10;
  uint uVar11;
  bool local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar9 = ExceptionList;
  puStack_c = &LAB_00c1af7a;
  local_10 = ExceptionList;
  piVar2 = *(int **)(*(int *)(DAT_00d71340 + 0xc4) + 0x44);
  ExceptionList = &local_10;
  if (piVar2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    ExceptionList = pvVar9;
    return false;
  }
  FUN_009c05e0(param_2,param_3);
  cVar1 = *(char *)((int)piVar2 + 0x81);
  uVar11 = *(uint *)(param_1[2] + 8) & 0x1e0000;
  piVar3 = *(int **)(param_1[3] + 0x24);
  if ((cVar1 != '\0') || (bVar5 = true, *(char *)((int)piVar2 + 0x83) == '\0')) {
    bVar5 = false;
  }
  if ((cVar1 == '\0') || (bVar7 = true, *(char *)((int)piVar2 + 0x83) != '\0')) {
    bVar7 = false;
  }
  if ((*(char *)((int)piVar2 + 0x91) != '\0') ||
     (bVar6 = true, *(char *)((int)piVar2 + 0x93) == '\0')) {
    bVar6 = false;
  }
  ___RTDynamicCast(param_1[3],0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,0);
  cVar10 = (**(code **)(*param_1 + 4))(param_2);
  local_11 = cVar10 != '\0';
  if (uVar11 < 0x80001) {
    if (uVar11 == 0x80000) {
      ___RTDynamicCast(param_1[2],0,&CWndAttribute::RTTI_Type_Descriptor,
                       &CButtonAttribute::RTTI_Type_Descriptor,0);
      if (((char)param_3 == '\0') || (cVar10 == '\0')) {
        if (param_1[0xf] == 2) {
          FUN_009c0f00(0);
        }
        else if (param_1[0xf] == 3) {
          FUN_009c0f00(1);
        }
        goto LAB_009c15a4;
      }
      if (bVar5) {
        FUN_009c0f00(param_1[0xf] == 0);
        local_11 = true;
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x80000,3);
        (**(code **)(*piVar3 + 0x34))(param_1);
        goto LAB_009c15a4;
      }
      if (param_1[0xf] != 0) {
        if (param_1[0xf] == 1) {
          FUN_009c0f00(3);
        }
        goto LAB_009c15a4;
      }
      goto LAB_009c13b8;
    }
    if (uVar11 != 0x20000) {
      if (uVar11 != 0x40000) goto LAB_009c15a4;
      goto LAB_009c1415;
    }
    if (param_1[0xf] != 3) {
      if (((char)param_3 != '\0') && (cVar10 != '\0')) {
        if (bVar5) {
          FUN_009c0f00(param_1[0xf] == 0);
          FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000,3);
          (**(code **)(*piVar3 + 0x34))(param_1);
        }
        local_11 = bVar5 || local_11;
        if (bVar6) {
          local_11 = true;
          (**(code **)(*piVar3 + 0x44))(param_1);
        }
      }
      goto LAB_009c15a4;
    }
  }
  else {
    if (uVar11 != 0x100000) goto LAB_009c15a4;
LAB_009c1415:
    if (param_1[0xf] != 3) {
      if (((char)param_3 == '\0') || (cVar10 == '\0')) {
        FUN_009c0f00(0);
        if ((cVar10 == '\0') &&
           ((cVar1 == '\0' && (NAN((float)param_1[0x11]) == ((float)param_1[0x11] == 0.0))))) {
          param_1[0x11] = 0;
        }
        goto LAB_009c15a4;
      }
      if (bVar7) {
        local_11 = true;
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),uVar11,2);
        (**(code **)(*piVar3 + 0x38))(param_1);
        goto LAB_009c15a4;
      }
      if (cVar1 != '\0') {
        FUN_009d2b70(0);
        fVar8 = _DAT_00d71370;
        if (NAN((float)param_1[0x11]) == ((float)param_1[0x11] == 0.0)) {
          if (param_1[0x14] == 1) {
            if ((float)param_1[0x12] <= _DAT_00d71370 - (float)param_1[0x11]) {
              param_1[0x11] = (int)_DAT_00d71370;
              param_1[0x14] = 2;
            }
          }
          else if ((param_1[0x14] == 2) &&
                  ((float)param_1[0x13] <= _DAT_00d71370 - (float)param_1[0x11])) {
            param_1[0x11] = (int)_DAT_00d71370;
            FUN_009c0570(*(undefined4 *)(param_1[2] + 4),uVar11,2);
            (**(code **)(*piVar3 + 0x38))(param_1);
          }
        }
        else {
          param_1[0x14] = 1;
          param_1[0x11] = (int)fVar8;
        }
        FUN_009c0f00(1);
        local_11 = true;
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000,2);
        (**(code **)(*piVar3 + 0x30))(param_1);
        goto LAB_009c15a4;
      }
      if (bVar5) {
        param_1[0x11] = 0;
        local_11 = true;
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),uVar11,3);
        (**(code **)(*piVar3 + 0x34))(param_1);
        goto LAB_009c15a4;
      }
LAB_009c13b8:
      FUN_009c0f00(2);
      goto LAB_009c15a4;
    }
  }
  FUN_009c0f00(3);
  if ((cVar10 != '\0') && (((cVar1 != '\0' || (bVar5)) || (bVar7)))) {
    local_11 = true;
  }
LAB_009c15a4:
  local_8 = 0xffffffff;
  LOCK();
  iVar4 = piVar2[1] + -1;
  piVar2[1] = iVar4;
  UNLOCK();
  if (iVar4 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  ExceptionList = local_10;
  return local_11;
}



// --- FUN_009c15e0 @ 009c15e0 (185 bytes) ---

void __thiscall FUN_009c15e0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1af8c;
  local_10 = ExceptionList;
  if (param_2 != (char *)0x0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_10;
    FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
    local_8 = 0;
    FUN_004095b0(local_2c,0,0xffffffff);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    if (*(int *)(param_1 + 0x40) != 0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x48))(param_2,DAT_00d44290,1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c16a0 @ 009c16a0 (30 bytes) ---

undefined4 __thiscall FUN_009c16a0(undefined4 param_1,byte param_2)

{
  FUN_009c0ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009c16d0 @ 009c16d0 (120 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_009c16d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_009c0d00(param_2);
  param_1[0x15] = 0;
  uVar1 = _DAT_00cb0428;
  param_1[0xf] = 0;
  param_1[0x16] = uVar1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *param_1 = CSlot::vftable;
  return param_1;
}



// --- FUN_009c1750 @ 009c1750 (9 bytes) ---

void FUN_009c1750(void)

{
  FUN_009c3f30();
  return;
}



// --- FUN_009c1760 @ 009c1760 (6 bytes) ---

void __fastcall FUN_009c1760(int param_1)

{
  *(undefined1 *)(param_1 + 0x6a) = 1;
  return;
}



// --- FUN_009c1770 @ 009c1770 (5 bytes) ---

void __fastcall FUN_009c1770(int param_1)

{
  *(undefined1 *)(param_1 + 0x6a) = 0;
  return;
}



// --- FUN_009c1780 @ 009c1780 (6 bytes) ---

void __fastcall FUN_009c1780(int param_1)

{
  *(undefined1 *)(param_1 + 0x6b) = 1;
  return;
}



// --- FUN_009c1790 @ 009c1790 (5 bytes) ---

void __fastcall FUN_009c1790(int param_1)

{
  *(undefined1 *)(param_1 + 0x6b) = 0;
  return;
}



// --- FUN_009c17a0 @ 009c17a0 (190 bytes) ---

void __fastcall FUN_009c17a0(int param_1)

{
  FUN_009c07e0();
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x44),*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x48),*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x4c),*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x84),*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x88),*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_009c4540(*(int *)(param_1 + 0x8c),*(int *)(param_1 + 8) + 0xc);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c185a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))();
    return;
  }
  return;
}



// --- FUN_009c1860 @ 009c1860 (67 bytes) ---

void __thiscall FUN_009c1860(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x20) != (char)param_2) {
    FUN_009c06a0(param_2);
    if (*(int *)(param_1 + 0x3c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))(*(undefined1 *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x38))(*(undefined1 *)(param_1 + 0x20));
    }
  }
  return;
}



// --- FUN_009c18b0 @ 009c18b0 (56 bytes) ---

void __thiscall FUN_009c18b0(int param_1,undefined4 param_2)

{
  FUN_009c0890(param_2);
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))(param_2);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x28))(param_2);
  }
  return;
}



// --- FUN_009c18f0 @ 009c18f0 (35 bytes) ---

void __thiscall FUN_009c18f0(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (param_2 != '\0') {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
    return;
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffb;
  return;
}



// --- FUN_009c1920 @ 009c1920 (17 bytes) ---

void __fastcall FUN_009c1920(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c192e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x4c))();
    return;
  }
  return;
}



// --- FUN_009c1940 @ 009c1940 (5 bytes) ---

undefined2 __fastcall FUN_009c1940(int param_1)

{
  return *(undefined2 *)(param_1 + 0x68);
}



// --- FUN_009c1950 @ 009c1950 (17 bytes) ---

void __fastcall FUN_009c1950(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c195e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x4c))();
    return;
  }
  return;
}



// --- FUN_009c1970 @ 009c1970 (24 bytes) ---

void __thiscall FUN_009c1970(int param_1,char param_2)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    *(bool *)(*(int *)(param_1 + 0x40) + 0x53) = param_2 != '\0';
  }
  return;
}



// --- FUN_009c1990 @ 009c1990 (43 bytes) ---

int __fastcall FUN_009c1990(int param_1)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CSlotAttribute::RTTI_Type_Descriptor,0);
  uVar1 = *(uint *)(iVar2 + 8);
  uVar3 = (uint3)(uVar1 >> 8);
  if (((uVar1 & 4) != 0) && ((uVar1 & 8) != 0)) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// --- FUN_009c19c0 @ 009c19c0 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_009c19c0(int param_1,uint param_2)

{
  float fVar1;
  undefined4 local_c;
  
  fVar1 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  local_c = (uint)(longlong)
                  ROUND(fVar1 * ((_DAT_00d71370 - *(float *)(param_1 + 0x5c)) /
                                *(float *)(param_1 + 0x58)));
  if (param_2 < local_c) {
    local_c = param_2;
  }
  return local_c;
}



// --- FUN_009c1a10 @ 009c1a10 (26 bytes) ---

void __thiscall FUN_009c1a10(int param_1,undefined4 param_2)

{
  FUN_009f3a40(*(undefined4 *)(param_1 + 0x44),param_2);
  return;
}



// --- FUN_009c1a30 @ 009c1a30 (26 bytes) ---

void __thiscall FUN_009c1a30(int param_1,undefined4 param_2)

{
  FUN_009f3a40(*(undefined4 *)(param_1 + 4),param_2);
  return;
}



// --- FUN_009c1a50 @ 009c1a50 (137 bytes) ---

undefined4 FUN_009c1a50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_2 / 0xe) * 0x24;
  iVar2 = (param_2 % 0xe) * 0x24;
  FUN_009d7950((float)iVar2,(float)(iVar1 + 0x1b8),(float)(iVar2 + 0x24),(float)(iVar1 + 0x1dc));
  return param_1;
}



// --- FUN_009c1ae0 @ 009c1ae0 (339 bytes) ---

void __fastcall FUN_009c1ae0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1afa8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSlot::vftable;
  piVar1 = (int *)param_1[0x11];
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = DAT_00d77a94;
  if (DAT_00d77a94 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d77a94[1] + -1;
    DAT_00d77a94[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x21];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x22];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x23];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  DAT_00d77a94 = (int *)0x0;
  param_1[0x13] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0x3c))(1);
    param_1[0xf] = 0;
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 0x3c))(1);
    param_1[0x10] = 0;
  }
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009c1c40 @ 009c1c40 (463 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c1c40(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  FUN_009c0780(param_2);
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar4 + 0x5c);
    (**(code **)(**(int **)(param_1 + 0x44) + 100))(0,0);
  }
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar4 + 0x5c);
    (**(code **)(**(int **)(param_1 + 0x48) + 100))(0,0);
  }
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar4 + 0x5c);
    (**(code **)(**(int **)(param_1 + 0x4c) + 100))(0,0);
  }
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    fVar5 = _DAT_00c46894 / (float)DAT_00d71358;
    fVar1 = *(float *)(iVar4 + 0x58);
    uVar2 = *(undefined4 *)(iVar4 + 0x5c);
    *(float *)(iVar3 + 0x54) = *(float *)(iVar4 + 0x54) - _DAT_00c46894 / (float)DAT_00d71354;
    *(float *)(iVar3 + 0x58) = fVar1 - fVar5;
    *(undefined4 *)(iVar3 + 0x5c) = uVar2;
    (**(code **)(**(int **)(param_1 + 0x84) + 100))(0,0);
  }
  iVar3 = *(int *)(param_1 + 0x88);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar4 + 0x5c);
    (**(code **)(**(int **)(param_1 + 0x88) + 100))(0,0);
  }
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    fVar5 = _DAT_00c46894 / (float)DAT_00d71358;
    fVar1 = *(float *)(iVar4 + 0x58);
    uVar2 = *(undefined4 *)(iVar4 + 0x5c);
    *(float *)(iVar3 + 0x54) = *(float *)(iVar4 + 0x54) - _DAT_00c46894 / (float)DAT_00d71354;
    *(float *)(iVar3 + 0x58) = fVar1 - fVar5;
    *(undefined4 *)(iVar3 + 0x5c) = uVar2;
    (**(code **)(**(int **)(param_1 + 0x8c) + 100))(0,0);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(param_2);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0xc))(param_2);
  }
  return;
}



