// === GrandFantasia.exe FULL DECOMPILE batch_0086.c (funcs 3401..3440 / 52225) ===

// --- FUN_004bb490 @ 004bb490 (25 bytes) ---

undefined4 * __fastcall FUN_004bb490(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c53178;
  param_1[2] = 0;
  return param_1;
}



// --- FUN_004bb4b0 @ 004bb4b0 (13 bytes) ---

void __thiscall FUN_004bb4b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// --- FUN_004bb4c0 @ 004bb4c0 (8 bytes) ---

void __fastcall FUN_004bb4c0(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_004bb4d0 @ 004bb4d0 (9 bytes) ---

void FUN_004bb4d0(void)

{
  FUN_00459f80();
  return;
}



// --- FUN_004bb4e0 @ 004bb4e0 (5 bytes) ---

undefined2 __fastcall FUN_004bb4e0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x18);
}



// --- FUN_004bb4f0 @ 004bb4f0 (93 bytes) ---

int * __thiscall FUN_004bb4f0(int param_1,int *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xc) + uVar3 * 4);
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)FUN_004bbb70();
        if (*piVar1 == *param_2) {
          if (param_3 != '\0') {
            piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
            return piVar2;
          }
          return piVar2;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x12));
  }
  return (int *)0x0;
}



// --- FUN_004bb550 @ 004bb550 (107 bytes) ---

undefined4 * __thiscall FUN_004bb550(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c53254;
  param_1[2] = &PTR_FUN_00c4a824;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 1;
  FUN_004143a0(0);
  param_1[2] = &PTR_FUN_00c4fe90;
  *(undefined2 *)(param_1 + 6) = param_2;
  FUN_004143a0(100);
  return param_1;
}



// --- FUN_004bb5c0 @ 004bb5c0 (104 bytes) ---

void __thiscall FUN_004bb5c0(int param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int *local_8;
  
  if (param_2 != (int *)0x0) {
    local_8 = param_2;
    piVar3 = param_2 + 1;
    LOCK();
    *piVar3 = *piVar3 + 1;
    UNLOCK();
    uVar2 = *(ushort *)(param_1 + 0x12);
    if (*(ushort *)(param_1 + 0x10) <= uVar2) {
      FUN_004143a0((uint)*(ushort *)(param_1 + 0x16) + (uint)uVar2);
    }
    FUN_004129e0(uVar2,&local_8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return;
}



// --- FUN_004bb630 @ 004bb630 (67 bytes) ---

undefined4 * __thiscall FUN_004bb630(undefined4 *param_1,byte param_2)

{
  param_1[2] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[3]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_004bb680 @ 004bb680 (54 bytes) ---

uint __thiscall FUN_004bb680(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = *param_1;
  if (uVar1 == *param_2) {
    uVar1 = 0;
    puVar2 = param_1 + 1;
    while (*(uint *)(((int)param_2 - (int)param_1) + (int)puVar2) == *puVar2) {
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
      if (5 < uVar1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004bb6c0 @ 004bb6c0 (25 bytes) ---

void __fastcall FUN_004bb6c0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// --- FUN_004bb6e0 @ 004bb6e0 (60 bytes) ---

int __thiscall FUN_004bb6e0(int param_1,int param_2)

{
  FUN_00413100(param_2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  return param_1;
}



// --- FUN_004bb720 @ 004bb720 (54 bytes) ---

undefined4 __thiscall FUN_004bb720(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00413c30(param_2,param_3,"%.8X-%.8X-%.8X-%.8X-%.8X-%.8X",*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
  return 1;
}



// --- FUN_004bb760 @ 004bb760 (81 bytes) ---

char * FUN_004bb760(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "GeneralLight";
  case 2:
    return "PointLight";
  case 3:
    return "DirectionalLight";
  case 4:
    return "SpotLight";
  default:
    return (char *)0x0;
  case 8:
    return "EnvironmentMap";
  case 9:
    return "ProjectedShadowMap";
  case 10:
    return "ProjectedLightMap";
  case 0xb:
    return "FogMap";
  }
}



// --- FUN_004bb7e0 @ 004bb7e0 (81 bytes) ---

undefined4 FUN_004bb7e0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 1;
  default:
    return 0;
  case 3:
  case 4:
    return 4;
  case 5:
    return 8;
  case 6:
    return 0xc;
  case 7:
  case 10:
    return 0x10;
  case 8:
    return 0x24;
  case 9:
    return 0x40;
  case 0xe:
    return 0x1000;
  }
}



// --- FUN_004bb870 @ 004bb870 (4 bytes) ---

int __fastcall FUN_004bb870(int param_1)

{
  return param_1 + 8;
}



// --- FUN_004bb880 @ 004bb880 (4 bytes) ---

int __fastcall FUN_004bb880(int param_1)

{
  return param_1 + 0x14;
}



// --- FUN_004bb890 @ 004bb890 (4 bytes) ---

undefined4 __fastcall FUN_004bb890(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// --- FUN_004bb8a0 @ 004bb8a0 (13 bytes) ---

void __thiscall FUN_004bb8a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// --- FUN_004bb8b0 @ 004bb8b0 (13 bytes) ---

void __thiscall FUN_004bb8b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// --- FUN_004bb8c0 @ 004bb8c0 (13 bytes) ---

void __thiscall FUN_004bb8c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// --- FUN_004bb8d0 @ 004bb8d0 (13 bytes) ---

void __thiscall FUN_004bb8d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// --- FUN_004bb8e0 @ 004bb8e0 (67 bytes) ---

void __fastcall FUN_004bb8e0(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c53304;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}



// --- FUN_004bb930 @ 004bb930 (317 bytes) ---

void __fastcall FUN_004bb930(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[6];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[5];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[4];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[3];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_004bba70 @ 004bba70 (12 bytes) ---

void FUN_004bba70(void)

{
  FUN_00413100();
  return;
}



// --- FUN_004bba80 @ 004bba80 (12 bytes) ---

void FUN_004bba80(void)

{
  FUN_00413100();
  return;
}



// --- FUN_004bba90 @ 004bba90 (171 bytes) ---

undefined4 * __fastcall FUN_004bba90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x2c);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = NiRefObject::vftable;
    puVar1[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar1 = &PTR_FUN_00c53304;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[7] = 1;
    puVar2 = puVar1;
  }
  FUN_00413100(param_1 + 8);
  FUN_00413100(param_1 + 0xc);
  FUN_00413100(param_1 + 0x10);
  FUN_00413100(param_1 + 0x14);
  puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
  FUN_00413100(param_1 + 0x18);
  puVar2[8] = *(undefined4 *)(param_1 + 0x20);
  puVar2[10] = *(undefined4 *)(param_1 + 0x28);
  puVar2[9] = *(undefined4 *)(param_1 + 0x24);
  return puVar2;
}



// --- FUN_004bbb40 @ 004bbb40 (35 bytes) ---

undefined4 __thiscall FUN_004bbb40(undefined4 param_1,byte param_2)

{
  FUN_004bb930();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_004bbb70 @ 004bbb70 (4 bytes) ---

int __fastcall FUN_004bbb70(int param_1)

{
  return param_1 + 0xc;
}



// --- FUN_004bbb80 @ 004bbb80 (50 bytes) ---

undefined1 __thiscall FUN_004bbb80(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x14))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



// --- FUN_004bbbc0 @ 004bbbc0 (5 bytes) ---

undefined2 __fastcall FUN_004bbbc0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x1a);
}



// --- FUN_004bbbd0 @ 004bbbd0 (16 bytes) ---

undefined4 __thiscall FUN_004bbbd0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 4);
}



// --- FUN_004bbbe0 @ 004bbbe0 (71 bytes) ---

int __thiscall FUN_004bbbe0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x1a) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_004bb880();
        if (*piVar2 == *param_2) {
          return iVar1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x1a));
  }
  return 0;
}



// --- FUN_004bbc30 @ 004bbc30 (5 bytes) ---

undefined2 __fastcall FUN_004bbc30(int param_1)

{
  return *(undefined2 *)(param_1 + 0x2a);
}



// --- FUN_004bbc40 @ 004bbc40 (16 bytes) ---

undefined4 __thiscall FUN_004bbc40(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 4);
}



// --- FUN_004bbc50 @ 004bbc50 (71 bytes) ---

int __thiscall FUN_004bbc50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x2a) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + uVar3 * 4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_004bb880();
        if (*piVar2 == *param_2) {
          return iVar1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x2a));
  }
  return 0;
}



// --- FUN_004bbca0 @ 004bbca0 (57 bytes) ---

uint __thiscall FUN_004bbca0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x2a) != 0) {
    piVar2 = *(int **)(param_1 + 0x24);
    do {
      if ((*piVar2 != 0) && (*piVar2 == param_2)) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x2a));
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004bbce0 @ 004bbce0 (57 bytes) ---

uint __thiscall FUN_004bbce0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x1a) != 0) {
    piVar2 = *(int **)(param_1 + 0x14);
    do {
      if ((*piVar2 != 0) && (*piVar2 == param_2)) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x1a));
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004bbd20 @ 004bbd20 (181 bytes) ---

int __fastcall FUN_004bbd20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c5330c;
  param_1[8] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[9]);
  param_1[4] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[5]);
  iVar4 = param_1[3];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  iVar4 = DAT_00d6f980;
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return iVar4;
}



// --- FUN_004bbdf0 @ 004bbdf0 (35 bytes) ---

undefined4 __thiscall FUN_004bbdf0(undefined4 param_1,byte param_2)

{
  FUN_004bbd20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



