// === GrandFantasia.exe FULL DECOMPILE batch_0159.c (funcs 6321..6360 / 52225) ===

// --- FUN_005755f0 @ 005755f0 (4 bytes) ---

undefined4 __fastcall FUN_005755f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// --- FUN_00575600 @ 00575600 (4 bytes) ---

undefined4 __fastcall FUN_00575600(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// --- FUN_00575610 @ 00575610 (43 bytes) ---

void __thiscall FUN_00575610(int param_1,undefined4 param_2)

{
  if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x30))(1);
    *(undefined4 *)(param_1 + 0x30) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// --- FUN_00575640 @ 00575640 (9 bytes) ---

void FUN_00575640(void)

{
  FUN_0045a1c0();
  return;
}



// --- FUN_00575650 @ 00575650 (32 bytes) ---

undefined4 __thiscall FUN_00575650(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x28)) &&
     (iVar1 = *(int *)(param_1 + 8 + param_2 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}



// --- FUN_00575670 @ 00575670 (32 bytes) ---

undefined4 __thiscall FUN_00575670(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x28)) &&
     (iVar1 = *(int *)(param_1 + 8 + param_2 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}



// --- FUN_005756b0 @ 005756b0 (25 bytes) ---

undefined4 __thiscall FUN_005756b0(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0x28) <= param_2) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8 + param_2 * 4);
}



// --- FUN_005756e0 @ 005756e0 (53 bytes) ---

undefined4 * __fastcall FUN_005756e0(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c74df0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}



// --- FUN_00575730 @ 00575730 (108 bytes) ---

void __fastcall FUN_00575730(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00c74df0;
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1 = param_1 + 10;
  iVar3 = 7;
  do {
    piVar1 = (int *)param_1[-1];
    param_1 = param_1 + -1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_00456260();
  return;
}



// --- FUN_005757a0 @ 005757a0 (39 bytes) ---

undefined4 __thiscall FUN_005757a0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((param_2 < *(uint *)(param_1 + 0x28)) &&
      (iVar1 = *(int *)(param_1 + 8 + param_2 * 4), iVar1 != 0)) &&
     (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}



// --- FUN_005757f0 @ 005757f0 (96 bytes) ---

undefined4 __thiscall FUN_005757f0(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x78))(0);
  if (param_3 < (uint)param_1[10]) {
    piVar1 = (int *)param_1[param_3 + 2];
    if (piVar1 != param_2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[param_3 + 2] = (int)param_2;
      if (param_2 != (int *)0x0) {
        LOCK();
        param_2[1] = param_2[1] + 1;
        UNLOCK();
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_00575850 @ 00575850 (76 bytes) ---

undefined4 __thiscall FUN_00575850(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x78))(0);
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xb] = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_005758a0 @ 005758a0 (32 bytes) ---

undefined4 __thiscall FUN_005758a0(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x28)) &&
     (iVar1 = *(int *)(param_1 + 8 + param_2 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0x10);
  }
  return 0;
}



// --- FUN_005758d0 @ 005758d0 (77 bytes) ---

int FUN_005758d0(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_2 + 0x90))();
  if ((param_1 <= uVar1) && (param_1 < 9)) {
    iVar2 = FUN_004d95b0(0x34);
    if (iVar2 != 0) {
      iVar2 = FUN_005756e0();
      *(uint *)(iVar2 + 0x28) = param_1;
      return iVar2;
    }
    uRam00000028 = param_1;
    return 0;
  }
  return 0;
}



// --- FUN_00575920 @ 00575920 (144 bytes) ---

int * FUN_00575920(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_1 != 0) {
    iVar3 = (**(code **)(*param_2 + 0x90))();
    if (iVar3 != 0) {
      if (param_3 != 0) {
        cVar2 = (**(code **)(*param_2 + 0x70))(param_1,param_3);
        if (cVar2 == '\0') {
          return (int *)0x0;
        }
      }
      iVar3 = FUN_004d95b0(0x34);
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005756e0();
      }
      pcVar1 = *(code **)(*piVar4 + 100);
      piVar4[10] = 1;
      (*pcVar1)(param_1,0);
      if (param_3 != 0) {
        (**(code **)(*piVar4 + 0x68))(param_3);
      }
      return piVar4;
    }
  }
  return (int *)0x0;
}



// --- FUN_005759b0 @ 005759b0 (35 bytes) ---

undefined4 __thiscall FUN_005759b0(undefined4 param_1,byte param_2)

{
  FUN_00575730();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_005759e0 @ 005759e0 (86 bytes) ---

void FUN_005759e0(undefined4 param_1,int *param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 != '\0') {
    iVar2 = (**(code **)(*param_2 + 0x7c))();
    if (iVar2 != 0) {
      cVar1 = (**(code **)(*param_2 + 0x70))(param_1,iVar2);
      if (cVar1 != '\0') goto LAB_00575a26;
      iVar2 = 0;
    }
  }
  if (param_4 != '\0') {
    iVar2 = FUN_00575ff0(param_1,param_2);
  }
LAB_00575a26:
  FUN_00575920(param_1,param_2,iVar2);
  return;
}



// --- FUN_00575a40 @ 00575a40 (79 bytes) ---

void FUN_00575a40(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d725e0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00575a90 @ 00575a90 (70 bytes) ---

undefined4 * __fastcall FUN_00575a90(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4b5c8;
  param_1[7] = 6;
  param_1[8] = 3;
  param_1[9] = 2;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_0046a3e0();
  *param_1 = &PTR_FUN_00c74e88;
  param_1[0xe] = 0;
  return param_1;
}



// --- FUN_00575af0 @ 00575af0 (14 bytes) ---

undefined4 __fastcall FUN_00575af0(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x38) + 8);
  }
  return 0;
}



// --- FUN_00575b10 @ 00575b10 (240 bytes) ---

undefined4 *
FUN_00575b10(uint param_1,uint param_2,int *param_3,undefined4 *param_4,undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (param_3 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (((((param_1 == 0) || ((param_1 & param_1 - 1) != 0)) || (param_2 == 0)) ||
      ((param_2 & param_2 - 1) != 0)) &&
     ((uVar3 = (**(code **)(*param_3 + 0x4c))(), (uVar3 & 8) == 0 &&
      (uVar3 = (**(code **)(*param_3 + 0x4c))(), (uVar3 & 4) == 0)))) {
    return (undefined4 *)0x0;
  }
  iVar4 = FUN_004d95b0(0x3c);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00575a90();
  }
  puVar5[7] = *param_4;
  puVar5[8] = param_4[1];
  puVar5[9] = param_4[2];
  piVar6 = (int *)FUN_00575d80(param_1,param_2);
  piVar1 = (int *)puVar5[0xe];
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar4 = piVar1[1] + -1;
      piVar1[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    puVar5[0xe] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  cVar2 = (**(code **)(*param_3 + 0x104))(puVar5,param_5);
  if (cVar2 == '\0') {
    (**(code **)*puVar5)(1);
    return (undefined4 *)0x0;
  }
  return puVar5;
}



// --- FUN_00575c00 @ 00575c00 (91 bytes) ---

undefined4 * __thiscall FUN_00575c00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR_FUN_00c4b5c8;
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  FUN_0046a460();
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_00575c60 @ 00575c60 (19 bytes) ---

void __thiscall FUN_00575c60(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}



// --- FUN_00575c80 @ 00575c80 (67 bytes) ---

uint __thiscall
FUN_00575c80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  
  if (((*(int *)(param_1 + 0x10) != 0) && (DAT_00d6fcd8 != (int *)0x0)) &&
     (*(int *)(param_2 + 0x10) != 0)) {
    uVar1 = (**(code **)(*DAT_00d6fcd8 + 0xdc))(param_1,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return (uint)DAT_00d6fcd8 & 0xffffff00;
}



// --- FUN_00575cd0 @ 00575cd0 (67 bytes) ---

uint __thiscall
FUN_00575cd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  
  if (((*(int *)(param_1 + 0x10) != 0) && (DAT_00d6fcd8 != (int *)0x0)) &&
     (*(int *)(param_2 + 0x10) != 0)) {
    uVar1 = (**(code **)(*DAT_00d6fcd8 + 0xe0))(param_1,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return (uint)DAT_00d6fcd8 & 0xffffff00;
}



// --- FUN_00575d20 @ 00575d20 (29 bytes) ---

undefined4 * __fastcall FUN_00575d20(undefined4 *param_1)

{
  FUN_00459f40();
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00c74ef0;
  param_1[4] = 0;
  return param_1;
}



// --- FUN_00575d50 @ 00575d50 (43 bytes) ---

void __fastcall FUN_00575d50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c74ef0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_00575d80 @ 00575d80 (88 bytes) ---

void FUN_00575d80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00459f40();
    *puVar1 = &PTR_FUN_00c74ef0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[2] = param_1;
    puVar1[3] = param_2;
    return;
  }
  uRam00000008 = param_1;
  uRam0000000c = param_2;
  return;
}



// --- FUN_00575de0 @ 00575de0 (112 bytes) ---

undefined4 * FUN_00575de0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  if ((param_3 != 0) && (*(int *)(param_3 + 0xc) != 0)) {
    puVar1 = (undefined4 *)FUN_004d95b0(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00459f40();
      *puVar1 = &PTR_FUN_00c74ef0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
    puVar1[3] = param_2;
    puVar1[2] = param_1;
    FUN_0045c950(param_3);
    FUN_0046dde0(param_3);
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00575e50 @ 00575e50 (69 bytes) ---

undefined4 * __thiscall FUN_00575e50(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c74ef0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00575ea0 @ 00575ea0 (79 bytes) ---

void FUN_00575ea0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d725f0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00575f00 @ 00575f00 (41 bytes) ---

undefined4 * __thiscall FUN_00575f00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74f50;
  FUN_00575d50();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00575f30 @ 00575f30 (104 bytes) ---

int * FUN_00575f30(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  
  if (*(int *)(param_4 + 4) != 0x10) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_004d95b0(0x14);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00575d20();
    *piVar3 = (int)&PTR_FUN_00c74f50;
  }
  pcVar1 = *(code **)(*piVar3 + 0x50);
  piVar3[2] = param_1;
  piVar3[3] = param_2;
  cVar2 = (*pcVar1)(param_4,param_5);
  if (cVar2 == '\0') {
    (**(code **)*piVar3)(1);
    return (int *)0x0;
  }
  return piVar3;
}



// --- FUN_00575fa0 @ 00575fa0 (66 bytes) ---

undefined4 __thiscall FUN_00575fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 1;
  }
  if (DAT_00d6fcd8 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00d6fcd8 + 0x118))(param_1,param_2,param_3);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00575ff0 @ 00575ff0 (97 bytes) ---

undefined4 FUN_00575ff0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
    }
    iVar1 = (**(code **)(*param_2 + 0x8c))(uVar2);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar3 = 0x100;
      }
      else {
        uVar3 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x10);
      }
      uVar2 = FUN_00575f30(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2,iVar1
                           ,uVar3);
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_00576060 @ 00576060 (108 bytes) ---

undefined4 * FUN_00576060(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00575d20();
    *puVar3 = &PTR_FUN_00c74f50;
  }
  puVar3[2] = param_1;
  puVar3[3] = param_2;
  piVar1 = (int *)puVar3[4];
  if (piVar1 != param_3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    puVar3[4] = param_3;
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
  }
  return puVar3;
}



// --- FUN_005760d0 @ 005760d0 (159 bytes) ---

undefined4 * __thiscall
FUN_005760d0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  
  FUN_00462290();
  *param_1 = &PTR_FUN_00c74ff0;
  FUN_004b8140(param_2);
  param_1[3] = param_3;
  param_1[6] = 0;
  if (param_3 == 0) {
    param_1[9] = 0;
  }
  else {
    uVar1 = FUN_004d9830(param_3 * 8);
    param_1[9] = uVar1;
  }
  param_1[5] = param_4;
  param_1[8] = 0;
  if (param_3 == 0) {
    param_1[0xb] = 0;
  }
  else {
    uVar1 = FUN_004d9830(param_3 * 8);
    param_1[0xb] = uVar1;
  }
  param_1[4] = param_5;
  param_1[7] = 0;
  if (param_5 != 0) {
    uVar1 = FUN_004d9830(param_5 * 8);
    param_1[10] = uVar1;
    return param_1;
  }
  param_1[10] = 0;
  return param_1;
}



// --- FUN_00576180 @ 00576180 (73 bytes) ---

undefined4 * __thiscall FUN_00576180(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74ff0;
  FUN_004d98b0(param_1[9]);
  FUN_004d98b0(param_1[0xb]);
  FUN_004d98b0(param_1[10]);
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_005761d0 @ 005761d0 (14 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005761d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c75050;
  _DAT_00d72620 = param_1;
  return;
}



// --- FUN_005761e0 @ 005761e0 (17 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005761e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c75050;
  _DAT_00d72620 = 0;
  return;
}



