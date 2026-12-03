// === GrandFantasia.exe FULL DECOMPILE batch_0220.c (funcs 8761..8800 / 52225) ===

// --- FUN_00623d10 @ 00623d10 (61 bytes) ---

int __thiscall FUN_00623d10(int param_1,int param_2)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x160);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != param_2) || (param_2 != *(int *)(param_1 + 0x29c))) &&
     (((iVar1 == *(int *)(param_1 + 0x29c) && (iVar1 != 0)) ||
      ((param_2 == *(int *)(param_1 + 0x29c) && (param_2 != 0)))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// --- FUN_00623d50 @ 00623d50 (40 bytes) ---

void __thiscall FUN_00623d50(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 0x348) = param_2;
  *(undefined2 *)(param_1 + 0x34a) = param_4;
  *(undefined2 *)(param_1 + 0x34c) = param_3;
  return;
}



// --- FUN_00623d80 @ 00623d80 (57 bytes) ---

undefined4 __thiscall FUN_00623d80(int param_1,short param_2,short param_3,short param_4)

{
  if (((*(short *)(param_1 + 0x348) == param_2) && (*(short *)(param_1 + 0x34c) == param_3)) &&
     (*(short *)(param_1 + 0x34a) == param_4)) {
    return 1;
  }
  return 0;
}



// --- FUN_00623dc0 @ 00623dc0 (29 bytes) ---

void __thiscall FUN_00623dc0(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x34e) = param_3;
  *(undefined2 *)(param_1 + 0x350) = param_2;
  return;
}



// --- FUN_00623de0 @ 00623de0 (44 bytes) ---

undefined4 __thiscall FUN_00623de0(int param_1,short param_2,short param_3)

{
  if ((*(short *)(param_1 + 0x350) == param_2) && (*(short *)(param_1 + 0x34e) == param_3)) {
    return 1;
  }
  return 0;
}



// --- FUN_00623e10 @ 00623e10 (62 bytes) ---

uint __thiscall FUN_00623e10(int param_1,short param_2,short param_3)

{
  undefined4 in_EAX;
  
  if ((param_2 == -1) || (param_3 == -1)) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_2) & 0xffffff00;
  }
  if ((*(short *)(param_1 + 0x358) == param_2) && (*(short *)(param_1 + 0x35a) == param_3)) {
    return 1;
  }
  return 0;
}



// --- FUN_00623e50 @ 00623e50 (62 bytes) ---

uint __thiscall FUN_00623e50(int param_1,short param_2,short param_3)

{
  undefined4 in_EAX;
  
  if ((param_2 == -1) || (param_3 == -1)) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_2) & 0xffffff00;
  }
  if ((*(short *)(param_1 + 0x35c) == param_2) && (*(short *)(param_1 + 0x35e) == param_3)) {
    return 1;
  }
  return 0;
}



// --- FUN_00623e90 @ 00623e90 (62 bytes) ---

uint __thiscall FUN_00623e90(int param_1,short param_2,short param_3)

{
  undefined4 in_EAX;
  
  if ((param_2 == -1) || (param_3 == -1)) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_2) & 0xffffff00;
  }
  if ((*(short *)(param_1 + 0x360) == param_2) && (*(short *)(param_1 + 0x362) == param_3)) {
    return 1;
  }
  return 0;
}



// --- FUN_00623ed0 @ 00623ed0 (151 bytes) ---

int FUN_00623ed0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa038;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(0);
  local_8 = 0;
  FUN_00633710(2,&local_14,param_1);
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      local_14 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_00623f70 @ 00623f70 (151 bytes) ---

int FUN_00623f70(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa04a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(0);
  local_8 = 0;
  FUN_00633710(1,&local_14,param_1);
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      local_14 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_00624010 @ 00624010 (196 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00624010(int param_1,undefined4 *param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  float10 fVar4;
  
  *param_2 = 0;
  fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x19);
  puVar1 = *(undefined4 **)(param_1 + 8);
  *param_3 = (float)fVar4;
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar2 = (undefined *)(**(code **)*puVar1)();
        (puVar2 != (undefined *)0x0 && (puVar2 != &DAT_00d76a64));
        puVar2 = *(undefined **)(puVar2 + 4)) {
    }
  }
  iVar3 = FUN_006929d0(0);
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 8) == 0) || ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) < 8)
       ) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0x1c);
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x5c), iVar3 != 0)) &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar3), iVar3 != 0)) {
      *param_3 = (float)*(ushort *)(iVar3 + 0x118) * _DAT_00c468a4;
    }
  }
  return;
}



// --- FUN_006240e0 @ 006240e0 (156 bytes) ---

void __thiscall FUN_006240e0(int param_1,int param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x2ac) == param_2) || (param_2 == -1)) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(*(undefined4 *)(param_1 + 0x30c));
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x30c) == 0xa6) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_c);
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0x30c),&local_c);
    }
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
  }
  return;
}



// --- FUN_00624180 @ 00624180 (234 bytes) ---

undefined4 FUN_00624180(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = FUN_006929d0(0);
  if ((iVar2 != 0) && (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1), iVar3 != 0)) {
    if (*(int *)(iVar3 + 0xa4) == 0) {
      return 1;
    }
    uVar5 = 1;
    do {
      if ((*(int *)(iVar2 + 8) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar2 + 8) + uVar5 * 4);
      if ((((iVar4 != 0) && (0 < *(short *)(iVar4 + 0x6c))) && (*(int *)(iVar4 + 0x5c) != 0)) &&
         (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c)), iVar4 != 0)) {
        sVar1 = *(short *)(iVar4 + 0xa4);
        if (((sVar1 == 0x36) || (sVar1 == 0x37)) || (sVar1 == 0x38)) {
          sVar1 = sVar1 + -0x23;
        }
        if ((sVar1 == 0x3b) || (sVar1 == 0x3c)) {
          sVar1 = sVar1 + -0x25;
        }
        if ((*(uint *)(iVar3 + 0xa4) & 1 << ((char)sVar1 - 1U & 0x1f)) != 0) {
          return 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0x11);
  }
  return 0;
}



// --- FUN_00624270 @ 00624270 (115 bytes) ---

void __thiscall FUN_00624270(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x10b) != '\0') {
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 2;
    uVar1 = FUN_0062ed40(2,0,0);
    FUN_00632b80(uVar1,uVar3,uVar4,uVar5);
    *(undefined1 *)(param_1 + 0x10b) = 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2 & 0xffff);
  if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x2c) != 0 || (*(int *)(iVar2 + 0x24) != 0)))) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
  }
  FUN_006694c0(param_2,param_3,param_4);
  return;
}



// --- FUN_006242f0 @ 006242f0 (43 bytes) ---

bool __fastcall FUN_006242f0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0x20) == 5;
}



// --- FUN_00624320 @ 00624320 (107 bytes) ---

undefined4 __fastcall FUN_00624320(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)*(short *)(param_1 + 0x2d0) / 100);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x20) == 5)) && (*(int *)(iVar1 + 0x20) == 5)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00624390 @ 00624390 (104 bytes) ---

undefined4 __fastcall FUN_00624390(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)*(short *)(param_1 + 0x2d0) / 100);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x20) == 7)) && (*(int *)(iVar1 + 0x20) == 5)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00624400 @ 00624400 (25 bytes) ---

void __fastcall FUN_00624400(int param_1)

{
  (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  return;
}



// --- FUN_00624420 @ 00624420 (53 bytes) ---

undefined4 __fastcall FUN_00624420(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(int *)(iVar1 + 0x20) != 4) && (*(int *)(iVar1 + 0x20) != 9)) {
    return 0;
  }
  return 1;
}



// --- FUN_00624460 @ 00624460 (43 bytes) ---

bool __fastcall FUN_00624460(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x20) == 3;
  }
  return false;
}



// --- FUN_00624490 @ 00624490 (43 bytes) ---

bool __fastcall FUN_00624490(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x20) == 2;
  }
  return false;
}



// --- FUN_006244c0 @ 006244c0 (43 bytes) ---

bool __fastcall FUN_006244c0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x20) == 6;
  }
  return false;
}



// --- FUN_006244f0 @ 006244f0 (43 bytes) ---

bool __fastcall FUN_006244f0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x20) == 7;
  }
  return false;
}



// --- FUN_00624520 @ 00624520 (43 bytes) ---

bool __fastcall FUN_00624520(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x20) == 1;
  }
  return false;
}



// --- FUN_00624550 @ 00624550 (43 bytes) ---

bool __fastcall FUN_00624550(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x20) == 0x13;
  }
  return false;
}



// --- FUN_00624580 @ 00624580 (43 bytes) ---

bool __fastcall FUN_00624580(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0x20) == 8;
}



// --- FUN_006245b0 @ 006245b0 (43 bytes) ---

bool __fastcall FUN_006245b0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0x20) == 0xb;
}



// --- FUN_006245e0 @ 006245e0 (111 bytes) ---

void __thiscall FUN_006245e0(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = (char)param_2;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (cVar3 == '\0') {
    puVar1 = (ushort *)(iVar2 + 0xac);
    *puVar1 = *puVar1 | 1;
  }
  else {
    puVar1 = (ushort *)(iVar2 + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x84);
  if (iVar2 != 0) {
    *(bool *)(iVar2 + 0x3c) = cVar3 == '\0';
  }
  FUN_00667de0(param_2);
  FUN_0062f210(param_1,param_2);
  FUN_00630600(param_1,param_2);
  FUN_006307b0(param_1,param_2);
  FUN_0062f890(param_1,param_2);
  *(char *)(param_1 + 0x298) = cVar3;
  return;
}



// --- FUN_00624650 @ 00624650 (112 bytes) ---

void __fastcall FUN_00624650(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 != 0) {
    iVar1 = FUN_006237e0();
    if (iVar1 != 0) {
      local_c = 0x140;
      local_8 = (int)(short)iVar1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x1f,&local_c);
      local_c = 0x140;
      local_8 = (int)(short)iVar1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_c);
    }
  }
  return;
}



// --- FUN_006246c0 @ 006246c0 (105 bytes) ---

uint __thiscall FUN_006246c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  
  uVar3 = 1;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(iVar1 + 0x13c);
    if ((iVar2 == 0) || (in_EAX = *(int *)(iVar1 + 0x140) - iVar2 >> 2, in_EAX <= uVar3)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(iVar1 + 0x13c);
    if (*(int *)(in_EAX + uVar3 * 4) == param_2) break;
    uVar3 = uVar3 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_00624730 @ 00624730 (139 bytes) ---

uint __thiscall FUN_00624730(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x300);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x304) - iVar1 >> 2) <= uVar2)) {
      return 0xffff;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x304) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x300);
    if (*(int *)(iVar1 + uVar2 * 4) == -1) break;
    uVar2 = uVar2 + 1;
  }
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x304) - iVar1 >> 2) <= uVar2)) {
    FUN_004dd294();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x300) + uVar2 * 4) = param_2;
  return uVar2 & 0xffff;
}



// --- FUN_006247c0 @ 006247c0 (127 bytes) ---

void __thiscall FUN_006247c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x300);
    if (iVar1 == 0) {
      return;
    }
    if ((uint)(*(int *)(param_1 + 0x304) - iVar1 >> 2) <= uVar2) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x304) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x300);
    if (*(int *)(iVar1 + uVar2 * 4) == param_2) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x304) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x300) + uVar2 * 4) = 0xffffffff;
      return;
    }
    uVar2 = uVar2 + 1;
  }
  return;
}



// --- FUN_00624840 @ 00624840 (90 bytes) ---

void __fastcall FUN_00624840(int param_1)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (uVar1 = 0;
      (*(int *)(param_1 + 0x300) != 0 &&
      (uVar1 < (uint)(*(int *)(param_1 + 0x304) - *(int *)(param_1 + 0x300) >> 2)));
      uVar1 = uVar1 + 1) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar1 + 0x96,&local_c);
  }
  return;
}



// --- FUN_006248a0 @ 006248a0 (43 bytes) ---

bool __fastcall FUN_006248a0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(*(int *)(param_1 + 8) + 0x200));
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0x20) == 0xc;
}



// --- FUN_006248d0 @ 006248d0 (450 bytes) ---

undefined4 __thiscall FUN_006248d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa05f;
  local_10 = ExceptionList;
  uVar3 = 0;
  ExceptionList = &local_10;
  while( true ) {
    if ((*(int *)(iVar1 + 0x8f0) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x8f4) - *(int *)(iVar1 + 0x8f0) >> 2) <= uVar3)) break;
    iVar2 = FUN_00401370(0x398);
    local_8 = 0;
    if (iVar2 == 0) {
      param_2 = 0;
    }
    else {
      if ((*(int *)(iVar1 + 0x8f0) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x8f4) - *(int *)(iVar1 + 0x8f0) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      param_2 = FUN_006ac6e0(*(undefined4 *)(*(int *)(iVar1 + 0x8f0) + uVar3 * 4));
    }
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      FUN_006aa5d0(iVar1,uVar3);
      if ((*(int *)(iVar1 + 0x8e0) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x8e4) - *(int *)(iVar1 + 0x8e0) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      uVar4 = (uint)*(short *)(*(int *)(iVar1 + 0x8e0) + uVar3 * 2);
      if ((*(int *)(param_1 + 0x314) == 0) ||
         ((uint)(*(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1 + 0x314);
      if (*(int *)(iVar2 + uVar4 * 4) != 0) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x318) - iVar2 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        FUN_004fe8f0(*(int *)(*(int *)(param_1 + 0x314) + uVar4 * 4) == 0,"m_kElfs[nLoc]==NULL",
                     "error.log","..\\Player.cpp",0x64c);
      }
      if ((*(int *)(param_1 + 0x314) == 0) ||
         ((uint)(*(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(int *)(*(int *)(param_1 + 0x314) + uVar4 * 4) = param_2;
      if ((*(int *)(param_1 + 0x314) == 0) ||
         ((uint)(*(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      FUN_006a72a0();
    }
    uVar3 = uVar3 + 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00624aa0 @ 00624aa0 (278 bytes) ---

undefined4 __thiscall FUN_00624aa0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa074;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (5 < param_3) {
    ExceptionList = &local_10;
    FUN_004fe930(0,"error.log","..\\Player.cpp",0x65d,"elf index(%d) error!!",param_3);
  }
  iVar4 = 0;
  if ((*(int *)(param_1 + 0x314) == 0) ||
     ((uint)(*(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  if (*(int *)(*(int *)(param_1 + 0x314) + param_3 * 4) == 0) {
    iVar2 = FUN_00401370(0x398);
    local_8 = 0;
    if (iVar2 != 0) {
      iVar4 = FUN_006ac6e0(param_2);
    }
    local_8 = 0xffffffff;
    if (iVar4 != 0) {
      cVar1 = FUN_006aae60(param_2,*(undefined4 *)(param_1 + 4),param_4,param_3);
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_0060f2f0(param_3);
        *piVar3 = iVar4;
        FUN_0060f2f0(param_3);
        FUN_006a72a0();
        FUN_006941d0(param_3);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00624bc0 @ 00624bc0 (161 bytes) ---

void __thiscall FUN_00624bc0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (5 < param_3) {
    FUN_004fe8f0(0,"elf index error!!","error.log","..\\Player.cpp",0x676);
    return;
  }
  if ((*(int *)(param_1 + 0x314) == 0) ||
     ((uint)(*(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(param_1 + 0x314);
  if (*(int *)(iVar1 + param_3 * 4) != 0) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x318) - iVar1 >> 2) <= param_3)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0x314) + param_3 * 4) != 0) {
      piVar2 = (int *)FUN_0060f2f0(param_3);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_0060f2f0(param_3);
      *puVar3 = 0;
    }
  }
  return;
}



// --- FUN_00624c70 @ 00624c70 (68 bytes) ---

undefined4 __thiscall FUN_00624c70(int param_1,uint param_2)

{
  if (param_2 < 6) {
    if ((*(int *)(param_1 + 0x314) == 0) ||
       ((uint)(*(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x314) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(param_1 + 0x314) + param_2 * 4);
  }
  return 0;
}



// --- FUN_00624cc0 @ 00624cc0 (294 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00624cc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((char)param_2 == '\0') {
    FUN_006309d0(0,0,1);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != *(int **)(param_1 + 0x2a4)) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar3 = *(int *)(param_1 + 0x2a4);
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar3 != 0) {
        LOCK();
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        UNLOCK();
      }
    }
    FUN_006680c0(_DAT_00c60448,_DAT_00c60448);
  }
  else {
    piVar1 = *(int **)(param_1 + 0x2a4);
    if (piVar1 != *(int **)(param_1 + 0x14)) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar3 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x2a4) = iVar3;
      if (iVar3 != 0) {
        LOCK();
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        UNLOCK();
      }
    }
    FUN_006309d0(1,param_3,1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x84) != 0) {
      *(undefined2 *)(*(int *)(iVar3 + 0x84) + 0x3a) = 2;
      FUN_006643c0(0);
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7b40(uVar2);
  }
  param_2 = 0x8f;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_2);
  return;
}



// --- FUN_00624df0 @ 00624df0 (207 bytes) ---

void __fastcall FUN_00624df0(int *param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1[0x31] = 0;
  FUN_0068e5d0();
  (**(code **)(*param_1 + 0x4c))(0,1);
  FUN_00611530();
  local_14 = 0x8b;
  local_10 = 0;
  local_c = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_14);
  if ((*(byte *)((int)param_1 + 0x2ca) & 2) == 0) {
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x1e,&local_8);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x19);
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a156f0(0x3f800000,0x3f800000);
  }
  *(byte *)((int)param_1 + 0x2ca) = *(byte *)((int)param_1 + 0x2ca) & 0xfd;
  *(undefined4 *)(param_1[7] + 0x28c) = 0;
  return;
}



