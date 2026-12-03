// === GrandFantasia.exe FULL DECOMPILE batch_0087.c (funcs 3441..3480 / 52225) ===

// --- FUN_004bbe20 @ 004bbe20 (136 bytes) ---

undefined4 * __fastcall FUN_004bbe20(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c5330c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_FUN_00c4a824;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 1;
  FUN_004143a0(0);
  param_1[4] = &PTR_FUN_00c4a824;
  param_1[8] = &PTR_FUN_00c4a824;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 1;
  FUN_004143a0(0);
  param_1[8] = &PTR_FUN_00c4a824;
  return param_1;
}



// --- FUN_004bbeb0 @ 004bbeb0 (105 bytes) ---

void __thiscall FUN_004bbeb0(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)(param_1 + 0x1a);
  if (*(ushort *)(param_1 + 0x18) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x1e) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_004bbf20 @ 004bbf20 (221 bytes) ---

int * __thiscall
FUN_004bbf20(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_004d95b0(0x2c);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004bb8e0();
  }
  FUN_004b8140(param_2);
  FUN_00421270(param_5);
  FUN_004bba80(param_4);
  FUN_004bba70(param_3);
  FUN_004bb8a0(param_6);
  FUN_004bb8b0(param_7);
  FUN_004bb8c0(param_9);
  FUN_004bb8d0(param_8);
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)(param_1 + 0x1a);
  param_2 = piVar3;
  if (*(ushort *)(param_1 + 0x18) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x1e) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return piVar3;
}



// --- FUN_004bc000 @ 004bc000 (235 bytes) ---

int * __thiscall
FUN_004bc000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = param_5;
  piVar3 = (int *)FUN_004bbc50(param_5);
  if (piVar3 == (int *)0x0) {
    iVar4 = FUN_004d95b0(0x2c);
    if (iVar4 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_004bb8e0();
    }
    FUN_004b8140(param_2);
    FUN_00421270(uVar2);
    FUN_004bba80(param_4);
    FUN_004bba70(param_3);
    FUN_004bb8a0(param_6);
    FUN_004bb8b0(param_7);
    FUN_004bb8c0(param_9);
    FUN_004bb8d0(param_8);
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    uVar1 = *(ushort *)(param_1 + 0x2a);
    param_5 = piVar3;
    if (*(ushort *)(param_1 + 0x28) <= uVar1) {
      FUN_004143a0((uint)*(ushort *)(param_1 + 0x2e) + (uint)uVar1);
    }
    FUN_004129e0(uVar1,&param_5);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  return piVar3;
}



// --- FUN_004bc0f0 @ 004bc0f0 (164 bytes) ---

int * __thiscall FUN_004bc0f0(int param_1,int *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_004d95b0(0x2c);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004bb8e0();
  }
  FUN_004b8140(param_2);
  FUN_004c4010(param_3);
  FUN_004bb8b0(3);
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)(param_1 + 0x2a);
  param_2 = piVar3;
  if (*(ushort *)(param_1 + 0x28) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x2e) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return piVar3;
}



// --- FUN_004bc1e0 @ 004bc1e0 (105 bytes) ---

void __thiscall FUN_004bc1e0(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)(param_1 + 0x2a);
  if (*(ushort *)(param_1 + 0x28) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x2e) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_004bc250 @ 004bc250 (354 bytes) ---

void __thiscall FUN_004bc250(uint param_1,uint param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *local_c;
  uint local_8;
  
  iVar4 = param_2;
  local_8 = param_1;
  FUN_00413100(param_2 + 8);
  FUN_00413100(param_2 + 0xc);
  psVar1 = (short *)(param_2 + 0x1a);
  param_2 = 0;
  if (*psVar1 != 0) {
    do {
      piVar5 = (int *)FUN_004bba90();
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
      uVar2 = *(ushort *)(param_1 + 0x1a);
      local_c = piVar5;
      if (*(ushort *)(local_8 + 0x18) <= uVar2) {
        FUN_004143a0((uint)*(ushort *)(local_8 + 0x1e) + (uint)uVar2);
      }
      FUN_004129e0(uVar2,&local_c);
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar3 = piVar5[1] + -1;
        piVar5[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      param_2 = param_2 + 1;
      param_1 = local_8;
    } while (param_2 < *(ushort *)(iVar4 + 0x1a));
  }
  local_8 = 0;
  if (*(short *)(iVar4 + 0x2a) != 0) {
    do {
      piVar5 = (int *)FUN_004bba90();
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
      uVar2 = *(ushort *)(param_1 + 0x2a);
      local_c = piVar5;
      if (*(ushort *)(param_1 + 0x28) <= uVar2) {
        FUN_004143a0((uint)*(ushort *)(param_1 + 0x2e) + (uint)uVar2);
      }
      FUN_004129e0(uVar2,&local_c);
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar3 = piVar5[1] + -1;
        piVar5[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(iVar4 + 0x2a));
  }
  return;
}



// --- FUN_004bc3c0 @ 004bc3c0 (171 bytes) ---

uint __thiscall FUN_004bc3c0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(uint *)(param_1 + 8) >> 0xc & 0xf;
  case 1:
    return *(byte *)(param_1 + 10) & 0xf;
  case 2:
    return *(uint *)(param_1 + 8) >> 0x14 & 0xf;
  case 3:
    return *(byte *)(param_1 + 0xb) & 0xf;
  case 4:
    return *(uint *)(param_1 + 8) >> 0x1c;
  case 5:
    return *(uint *)(param_1 + 0xc) & 0xf;
  case 6:
    return *(uint *)(param_1 + 0xc) >> 4 & 0xf;
  case 7:
    return *(uint *)(param_1 + 0xc) >> 8 & 0xf;
  case 8:
    return *(uint *)(param_1 + 0xc) >> 0xc & 0xf;
  case 9:
    return *(byte *)(param_1 + 0xe) & 0xf;
  case 10:
    return *(uint *)(param_1 + 0xc) >> 0x14 & 0xf;
  case 0xb:
    return *(byte *)(param_1 + 0xf) & 0xf;
  default:
    return 0xffffffff;
  }
}



// --- FUN_004bc4a0 @ 004bc4a0 (297 bytes) ---

void __thiscall FUN_004bc4a0(int param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 8) = param_3 << 0xc | *(uint *)(param_1 + 8) & 0xffff0fff;
    return;
  case 1:
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfff0ffff | param_3 << 0x10;
    return;
  case 2:
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xff0fffff | param_3 << 0x14;
    return;
  case 3:
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xf0ffffff | param_3 << 0x18;
    return;
  case 4:
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffff | param_3 << 0x1c;
    return;
  case 5:
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff0 | param_3;
    return;
  case 6:
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffff0f | param_3 << 4;
    return;
  case 7:
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffff0ff | param_3 << 8;
    return;
  case 8:
    *(uint *)(param_1 + 0xc) = param_3 << 0xc | *(uint *)(param_1 + 0xc) & 0xffff0fff;
    return;
  case 9:
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfff0ffff | param_3 << 0x10;
    return;
  case 10:
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xff0fffff | param_3 << 0x14;
    return;
  case 0xb:
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xf0ffffff | param_3 << 0x18;
  }
  return;
}



// --- FUN_004bc600 @ 004bc600 (140 bytes) ---

int __fastcall FUN_004bc600(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  return (uVar1 >> 0x14 & 7) + (uVar1 >> 0x13 & 1) + (uVar1 >> 0x12 & 1) + (uVar1 >> 0x11 & 1) +
         (uVar1 >> 0x10 & 1) + (uVar1 >> 0xf & 1) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1) +
         (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) +
         (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1);
}



// --- FUN_004bc690 @ 004bc690 (49 bytes) ---

int FUN_004bc690(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = -1;
  uVar2 = 0;
  iVar1 = FUN_004bc600();
  if (iVar1 != 0) {
    do {
      uVar4 = FUN_004bc3c0(uVar2);
      if (iVar3 < (int)uVar4) {
        iVar3 = (int)uVar4;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((ulonglong)uVar4 >> 0x20));
  }
  return iVar3 + 1;
}



// --- FUN_004bc6d0 @ 004bc6d0 (115 bytes) ---

void __fastcall FUN_004bc6d0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("APPLYMODE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bc750 @ 004bc750 (133 bytes) ---

void __thiscall FUN_004bc750(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bc6d0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("WORLDPOSITION");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 1 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bc7e0 @ 004bc7e0 (134 bytes) ---

void __thiscall FUN_004bc7e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bc750(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("WORLDNORMAL");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 2 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bc870 @ 004bc870 (134 bytes) ---

void __thiscall FUN_004bc870(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bc7e0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("WORLDNBT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 3 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bc900 @ 004bc900 (134 bytes) ---

void __thiscall FUN_004bc900(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bc870(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("WORLDVIEW");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 4 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bc990 @ 004bc990 (134 bytes) ---

void __thiscall FUN_004bc990(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bc900(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("NORMALMAPTYPE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 5 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bca20 @ 004bca20 (134 bytes) ---

void __thiscall FUN_004bca20(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bc990(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PARALLAXMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 7 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcab0 @ 004bcab0 (134 bytes) ---

void __thiscall FUN_004bcab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bca20(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("BASEMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 8 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcb40 @ 004bcb40 (134 bytes) ---

void __thiscall FUN_004bcb40(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcab0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("NORMALMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 9 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcbd0 @ 004bcbd0 (134 bytes) ---

void __thiscall FUN_004bcbd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcb40(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("DARKMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 10 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcc60 @ 004bcc60 (134 bytes) ---

void __thiscall FUN_004bcc60(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcbd0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("DETAILMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xb & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bccf0 @ 004bccf0 (134 bytes) ---

void __thiscall FUN_004bccf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcc60(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("BUMPMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xc & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcd80 @ 004bcd80 (134 bytes) ---

void __thiscall FUN_004bcd80(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bccf0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("GLOSSMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xd & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bce10 @ 004bce10 (134 bytes) ---

void __thiscall FUN_004bce10(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcd80(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("GLOWMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xe & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcea0 @ 004bcea0 (134 bytes) ---

void __thiscall FUN_004bcea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bce10(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("CUSTOMMAP00COUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xf & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcf30 @ 004bcf30 (134 bytes) ---

void __thiscall FUN_004bcf30(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcea0(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 6);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("CUSTOMMAP01COUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bcfc0 @ 004bcfc0 (134 bytes) ---

void __thiscall FUN_004bcfc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcf30(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("CUSTOMMAP02COUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x11 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd050 @ 004bd050 (134 bytes) ---

void __thiscall FUN_004bd050(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bcfc0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("CUSTOMMAP03COUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x12 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd0e0 @ 004bd0e0 (134 bytes) ---

void __thiscall FUN_004bd0e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd050(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("CUSTOMMAP04COUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x13 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd170 @ 004bd170 (134 bytes) ---

void __thiscall FUN_004bd170(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd0e0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("DECALMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x14 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd200 @ 004bd200 (134 bytes) ---

void __thiscall FUN_004bd200(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd170(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("FOGENABLED");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x17 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd290 @ 004bd290 (134 bytes) ---

void __thiscall FUN_004bd290(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd200(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 7);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("ENVMAPTYPE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd320 @ 004bd320 (134 bytes) ---

void __thiscall FUN_004bd320(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd290(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJLIGHTMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1b & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd3b0 @ 004bd3b0 (131 bytes) ---

void __thiscall FUN_004bd3b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd320(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJLIGHTMAPTYPES");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1d);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd440 @ 004bd440 (115 bytes) ---

void __fastcall FUN_004bd440(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJLIGHTMAPCLIPPED");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd4c0 @ 004bd4c0 (134 bytes) ---

void __thiscall FUN_004bd4c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd440(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJSHADOWMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 3 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd550 @ 004bd550 (134 bytes) ---

void __thiscall FUN_004bd550(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd4c0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJSHADOWMAPTYPES");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 5 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd5e0 @ 004bd5e0 (134 bytes) ---

void __thiscall FUN_004bd5e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd550(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJSHADOWMAPCLIPPED");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 8 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd670 @ 004bd670 (134 bytes) ---

void __thiscall FUN_004bd670(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd5e0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PERVERTEXLIGHTING");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xb & 1);
  FUN_004c3760(local_104);
  return;
}



