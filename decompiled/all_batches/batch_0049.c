// === GrandFantasia.exe FULL DECOMPILE batch_0049.c (funcs 1921..1960 / 52225) ===

// --- FUN_00459c80 @ 00459c80 (99 bytes) ---

int __thiscall FUN_00459c80(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  uVar3 = *(uint *)(param_1 + 0x164);
  if (*(uint *)(param_1 + 0x160) <= uVar3) {
    FUN_004583d0(*(int *)(param_1 + 0x16c) + uVar3);
  }
  iVar5 = FUN_00457ba0(uVar3,&param_2);
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar5 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar5 = (**(code **)(*piVar4 + 4))();
    }
  }
  return iVar5;
}



// --- FUN_00459cf0 @ 00459cf0 (158 bytes) ---

undefined4 __thiscall FUN_00459cf0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_2;
  puVar1 = *(undefined4 **)
            (*(int *)(param_1 + 0x1b8) + ((uint)param_2 % *(uint *)(param_1 + 0x1b4)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00456e90(param_2,*(undefined4 *)(param_1 + 0x134));
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
      uVar2 = *(uint *)(param_1 + 0x134);
      param_2 = piVar4;
      if (*(uint *)(param_1 + 0x130) <= uVar2) {
        FUN_004583d0(*(int *)(param_1 + 0x13c) + uVar2);
      }
      FUN_00457ba0(uVar2,&param_2);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar3 = piVar4[1] + -1;
        piVar4[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      return 1;
    }
    if (param_2 == (int *)puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 0;
}



// --- FUN_00459d90 @ 00459d90 (75 bytes) ---

undefined4 __thiscall FUN_00459d90(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (*param_2 != 0) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0x17c) != 0) {
      piVar2 = *(int **)(param_1 + 0x174);
      do {
        if (*param_2 == *piVar2) {
          if (uVar1 != 0xffffffff) {
            return 1;
          }
          break;
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x17c));
    }
  }
  FUN_00459830(param_2);
  return 1;
}



// --- FUN_00459de0 @ 00459de0 (226 bytes) ---

undefined4 __fastcall FUN_00459de0(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  char local_10c [256];
  int local_c;
  code *local_8;
  
  local_c = param_1;
  FUN_00457830(local_10c);
  cVar3 = FUN_00564240(local_10c,&local_8);
  if (cVar3 == '\0') {
    *(undefined4 *)(param_1 + 0x304) = 5;
    _strcpy_s((char *)(param_1 + 0x308),0x104,local_10c);
    _strcat_s((char *)(param_1 + 0x308),0x104,": cannot find create function.");
    return 0;
  }
  pcVar4 = (code *)(*local_8)();
  if (pcVar4 != (code *)0x0) {
    LOCK();
    *(int *)(pcVar4 + 4) = *(int *)(pcVar4 + 4) + 1;
    UNLOCK();
  }
  uVar1 = *(uint *)(param_1 + 0x134);
  local_8 = pcVar4;
  if (*(uint *)(param_1 + 0x130) <= uVar1) {
    FUN_004583d0(*(int *)(param_1 + 0x13c) + uVar1);
  }
  FUN_00457ba0(uVar1,&local_8);
  if (pcVar4 != (code *)0x0) {
    LOCK();
    iVar2 = *(int *)(pcVar4 + 4) + -1;
    *(int *)(pcVar4 + 4) = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*(int *)pcVar4 + 4))();
    }
  }
  (**(code **)(*(int *)pcVar4 + 0x10))(local_c);
  return 1;
}



// --- FUN_00459ed0 @ 00459ed0 (40 bytes) ---

undefined4 __thiscall FUN_00459ed0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xc))(param_2);
  (**(code **)(*param_1 + 0x2c))(param_2);
  return uVar1;
}



// --- FUN_00459f00 @ 00459f00 (5 bytes) ---

undefined4 __fastcall FUN_00459f00(undefined4 param_1)

{
  return param_1;
}



// --- FUN_00459f10 @ 00459f10 (20 bytes) ---

void __thiscall FUN_00459f10(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x24))(param_1);
  return;
}



// --- FUN_00459f30 @ 00459f30 (7 bytes) ---

void __fastcall FUN_00459f30(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00459f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}



// --- FUN_00459f40 @ 00459f40 (36 bytes) ---

void __fastcall FUN_00459f40(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4a500;
  return;
}



// --- FUN_00459f80 @ 00459f80 (103 bytes) ---

uint __thiscall FUN_00459f80(int *param_1,int *param_2)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  pbVar5 = (byte *)*puVar2;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
  pbVar3 = (byte *)*puVar2;
  while( true ) {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) break;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0);
}



// --- FUN_00459ff0 @ 00459ff0 (110 bytes) ---

void __thiscall FUN_00459ff0(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 4))(puVar1,param_2,param_3);
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *(undefined1 *)(puVar1 + 2) = (undefined1)param_3;
  return;
}



// --- FUN_0045a060 @ 0045a060 (48 bytes) ---

undefined4 * __thiscall FUN_0045a060(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,8);
  }
  return param_1;
}



// --- FUN_0045a090 @ 0045a090 (63 bytes) ---

undefined4 __thiscall FUN_0045a090(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + ((uint)param_1 % *(uint *)(*param_2 + 4)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0xc))(param_2);
      return uVar2;
    }
    if (param_1 == (int *)puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[2];
}



// --- FUN_0045a0e0 @ 0045a0e0 (21 bytes) ---

void __fastcall FUN_0045a0e0(undefined4 param_1)

{
  FUN_00459ff0(param_1,1);
  return;
}



// --- FUN_0045a100 @ 0045a100 (22 bytes) ---

void __thiscall FUN_0045a100(undefined4 param_1,undefined4 param_2)

{
  FUN_00456e90(param_1,param_2);
  return;
}



// --- FUN_0045a120 @ 0045a120 (148 bytes) ---

int * __thiscall FUN_0045a120(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *local_2bc;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004599e0();
  FUN_00459c80(param_1);
  local_8 = 0;
  local_c = 0;
  FUN_00456970(&local_8,&local_c);
  FUN_00455fd0(local_8,local_c);
  iVar1 = *local_2bc;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  FUN_004d98b0(local_8);
  FUN_00458b00();
  return param_2;
}



// --- FUN_0045a1c0 @ 0045a1c0 (88 bytes) ---

void __thiscall FUN_0045a1c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  if (*(uint *)(param_2 + 0x14) < 0xa010072) {
    iVar1 = *(int *)(param_2 + 0x188);
    param_2 = 4;
    local_8 = param_1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    iVar1 = *param_1;
    uVar3 = FUN_00456480(local_8);
    (**(code **)(iVar1 + 0x44))(uVar3);
  }
  return;
}



// --- FUN_0045a220 @ 0045a220 (86 bytes) ---

undefined4 __fastcall FUN_0045a220(int *param_1)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 *local_18;
  
  FUN_00413de0(0x25);
  uVar1 = (**(code **)(*param_1 + 0xc))(&local_1c);
  (**(code **)(*param_1 + 0x2c))(&local_1c);
  if (local_1c != (undefined4 *)0x0) {
    (**(code **)*local_1c)(1);
  }
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)(1);
  }
  return uVar1;
}



// --- FUN_0045a280 @ 0045a280 (201 bytes) ---

void __thiscall FUN_0045a280(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0045f240(DAT_00d6f978);
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_0045f4c0(&DAT_00c4a558,param_1);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiRefCount",*(undefined4 *)(param_1 + 4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0045a350 @ 0045a350 (13 bytes) ---

void __fastcall FUN_0045a350(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  return;
}



// --- FUN_0045a360 @ 0045a360 (20 bytes) ---

void __thiscall FUN_0045a360(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- FUN_0045a380 @ 0045a380 (130 bytes) ---

void __thiscall FUN_0045a380(int param_1,ushort param_2,short *param_3)

{
  if (param_2 < *(ushort *)(param_1 + 10)) {
    if (*param_3 == 0) {
      if (*(short *)(*(int *)(param_1 + 4) + (uint)param_2 * 2) != 0) {
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      }
    }
    else if (*(short *)(*(int *)(param_1 + 4) + (uint)param_2 * 2) == 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(short *)(*(int *)(param_1 + 4) + (uint)param_2 * 2) = *param_3;
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 10) = param_2 + 1;
    if (*param_3 != 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      *(short *)(*(int *)(param_1 + 4) + (uint)param_2 * 2) = *param_3;
      return;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)param_2 * 2) = *param_3;
  return;
}



// --- FUN_0045a410 @ 0045a410 (82 bytes) ---

void __thiscall FUN_0045a410(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  FUN_0045a0e0(param_2);
  uVar1 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + (uint)uVar1 * 4) + 0x2c))(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x14));
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_0045a470 @ 0045a470 (132 bytes) ---

void __thiscall FUN_0045a470(int param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 < *(ushort *)(param_1 + 0x14)) {
    uVar6 = (uint)param_2;
    if (*(int *)(*(int *)(param_1 + 0x10) + uVar6 * 4) != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x10) + uVar6 * 4);
      piVar1 = piVar3 + 1;
      LOCK();
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    uVar5 = (uint)param_2;
    if ((int)uVar6 < (int)(*(ushort *)(param_1 + 0x14) - 1)) {
      do {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
        *puVar2 = puVar2[1];
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffff;
      } while ((int)uVar6 < (int)(*(ushort *)(param_1 + 0x14) - 1));
    }
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + -1;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4) = 0;
  }
  return;
}



// --- FUN_0045a500 @ 0045a500 (338 bytes) ---

undefined4 __thiscall FUN_0045a500(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  void *_Dst;
  uint uVar8;
  
  if (param_2 == 0) {
    return 0;
  }
  LOCK();
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  UNLOCK();
  sVar1 = *(short *)(param_1 + 0x16);
  if (sVar1 != 0) {
    if (*(short *)(param_1 + 0x14) == sVar1) {
      uVar6 = sVar1 * 2 + 1;
      *(ushort *)(param_1 + 0x16) = uVar6;
      _Dst = (void *)FUN_004d9830((uint)uVar6 * 4);
      _memcpy_s(_Dst,(uint)*(ushort *)(param_1 + 0x16) * 4,*(void **)(param_1 + 0x10),
                (uint)*(ushort *)(param_1 + 0x14) * 4);
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x10));
      *(void **)(param_1 + 0x10) = _Dst;
    }
    *(int *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4) = param_2;
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
    uVar6 = *(ushort *)(param_1 + 0x14);
    if (uVar6 < *(ushort *)(param_1 + 0x16)) {
      do {
        uVar8 = (uint)uVar6;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar8 * 4) = 0;
      } while (uVar6 < *(ushort *)(param_1 + 0x16));
    }
    uVar6 = *(short *)(param_1 + 0x14) - 1;
    uVar8 = (uint)uVar6;
    if (uVar6 != 0) {
      while( true ) {
        iVar5 = (uVar8 & 0xffff) * 4;
        piVar7 = (int *)FUN_004bb870();
        iVar2 = *piVar7;
        piVar7 = (int *)FUN_004bb870();
        iVar3 = *piVar7;
        if (iVar2 == iVar3) {
          FUN_0045a470(uVar8);
          return 0;
        }
        if (iVar2 == iVar3 || iVar2 - iVar3 < 0) break;
        iVar2 = *(int *)(param_1 + 0x10);
        uVar4 = *(undefined4 *)(iVar2 + -4 + iVar5);
        *(undefined4 *)(iVar2 + iVar5 + -4) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x10)) = uVar4;
        uVar8 = uVar8 + 0xffff;
        if ((short)uVar8 == 0) {
          return 1;
        }
      }
    }
    return 1;
  }
  *(undefined2 *)(param_1 + 0x16) = 1;
  *(undefined2 *)(param_1 + 0x14) = 1;
  piVar7 = (int *)FUN_004d9830(4);
  *(int **)(param_1 + 0x10) = piVar7;
  *piVar7 = param_2;
  return 1;
}



// --- FUN_0045a660 @ 0045a660 (132 bytes) ---

undefined4 __thiscall FUN_0045a660(int param_1,ushort param_2)

{
  short sVar1;
  undefined4 uVar2;
  void *_Dst;
  
  if (param_2 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_1 + 0x16);
  *(ushort *)(param_1 + 0x16) = param_2;
  if (sVar1 == 0) {
    uVar2 = FUN_004d9830((uint)param_2 * 4);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined2 *)(param_1 + 0x14) = 0;
    return 1;
  }
  _Dst = (void *)FUN_004d9830((uint)param_2 * 4);
  _memcpy_s(_Dst,(uint)*(ushort *)(param_1 + 0x16) * 4,*(void **)(param_1 + 0x10),
            (uint)*(ushort *)(param_1 + 0x14) * 4);
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x10));
  *(void **)(param_1 + 0x10) = _Dst;
  return 1;
}



// --- FUN_0045a6f0 @ 0045a6f0 (86 bytes) ---

uint FUN_0045a6f0(int *param_1,int param_2)

{
  int *in_EAX;
  int *piVar1;
  uint uVar2;
  
  if (*param_1 == 0) {
    return (uint)in_EAX & 0xffffff00;
  }
  if (param_2 != 0) {
    piVar1 = (int *)FUN_004bb870();
    if (*piVar1 == 0) {
      FUN_004b8140(param_1);
    }
    else {
      in_EAX = (int *)FUN_004bb870();
      if (*param_1 != *in_EAX) goto LAB_0045a73d;
    }
    uVar2 = FUN_0045a500(param_2);
    return uVar2;
  }
LAB_0045a73d:
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_0045a750 @ 0045a750 (161 bytes) ---

undefined4 __thiscall FUN_0045a750(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  if (*param_2 == 0) {
    return 0;
  }
  uVar5 = *(short *)(param_1 + 0x14) - 1;
  uVar6 = (uint)uVar5;
  local_8 = 0;
  if (-1 < (short)uVar5) {
    do {
      uVar3 = (int)(short)uVar6 + (int)(short)local_8 >> 1;
      uVar7 = uVar3 & 0xffff;
      iVar1 = *param_2;
      piVar4 = (int *)FUN_004bb870();
      iVar2 = *piVar4;
      if (iVar1 == iVar2) {
        return *(undefined4 *)(*(int *)(param_1 + 0x10) + (short)uVar3 * 4);
      }
      if (iVar1 == iVar2 || iVar1 - iVar2 < 0) {
        uVar6 = uVar7 - 1 & 0xffff;
      }
      else {
        local_8 = uVar7 + 1 & 0xffff;
      }
    } while ((short)local_8 <= (short)uVar6);
    return 0;
  }
  return 0;
}



// --- FUN_0045a800 @ 0045a800 (164 bytes) ---

undefined4 __thiscall FUN_0045a800(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint local_8;
  
  if ((*(ushort *)(param_1 + 0x14) != 0) && (*param_2 != 0)) {
    uVar3 = *(ushort *)(param_1 + 0x14) - 1;
    uVar5 = uVar3 & 0xffff;
    local_8 = 0;
    if ((short)uVar3 < 0) {
      return 0;
    }
    do {
      uVar3 = (int)(short)uVar5 + (int)(short)local_8 >> 1 & 0xffff;
      iVar1 = *param_2;
      piVar4 = (int *)FUN_004bb870();
      iVar2 = *piVar4;
      if (iVar1 == iVar2) {
        FUN_0045a470(uVar3);
        return 1;
      }
      if (iVar1 == iVar2 || iVar1 - iVar2 < 0) {
        uVar5 = uVar3 - 1 & 0xffff;
      }
      else {
        local_8 = uVar3 + 1 & 0xffff;
      }
    } while ((short)local_8 <= (short)uVar5);
    return 0;
  }
  return 0;
}



// --- FUN_0045a8b0 @ 0045a8b0 (30 bytes) ---

undefined4 __thiscall FUN_0045a8b0(int param_1,undefined4 param_2)

{
  if ((ushort)param_2 < *(ushort *)(param_1 + 0x14)) {
    FUN_0045a470(param_2);
    return 1;
  }
  return 0;
}



// --- FUN_0045a8d0 @ 0045a8d0 (70 bytes) ---

void __fastcall FUN_0045a8d0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(short *)(param_1 + 0x14) - 1;
  uVar2 = (uint)uVar1;
  while (-1 < (short)uVar1) {
    FUN_0045a470(uVar2);
    uVar2 = uVar2 - 1;
    uVar1 = (ushort)uVar2;
  }
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_0045a920 @ 0045a920 (65 bytes) ---

void __thiscall FUN_0045a920(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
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
    *(int **)(param_1 + 0xc) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0045a970 @ 0045a970 (38 bytes) ---

void __fastcall FUN_0045a970(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// --- FUN_0045a9a0 @ 0045a9a0 (81 bytes) ---

void __thiscall FUN_0045a9a0(int param_1,int param_2)

{
  FUN_0045a1c0(param_2);
  if (*(uint *)(param_2 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 8);
    FUN_004571e0();
    FUN_00457120();
    return;
  }
  FUN_00457930(param_1 + 8);
  FUN_004571e0();
  FUN_00457120();
  return;
}



// --- FUN_0045aa00 @ 0045aa00 (131 bytes) ---

undefined4 __thiscall FUN_0045aa00(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  
  cVar2 = FUN_00459f10(param_2);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*param_2 + 0x20))(param_1 + 8), cVar2 != '\0')) {
    uVar3 = 0;
    if (*(short *)(param_1 + 0x14) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x10) + (uint)uVar3 * 4);
        if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x48))(), cVar2 != '\0')) {
          (**(code **)(*piVar1 + 0x18))(param_2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 0x14));
    }
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(param_2);
    }
    return 1;
  }
  return 0;
}



// --- FUN_0045aa90 @ 0045aa90 (207 bytes) ---

void __thiscall FUN_0045aa90(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  
  if (param_2 != *(ushort *)(param_1 + 8)) {
    uVar4 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        if (*(short *)(*(int *)(param_1 + 4) + (uint)uVar4 * 2) != 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar4 * 2) = 0;
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    iVar1 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar2 = FUN_004d9830((uint)param_2 * 2);
      uVar4 = 0;
      *(undefined4 *)(param_1 + 4) = uVar2;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          uVar3 = (uint)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined2 *)(uVar3 * 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(uVar3 * 2 + iVar1);
        } while (uVar4 < *(ushort *)(param_1 + 10));
      }
      uVar4 = *(ushort *)(param_1 + 10);
      if (uVar4 < *(ushort *)(param_1 + 8)) {
        do {
          uVar3 = (uint)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + uVar3 * 2) = 0;
        } while (uVar4 < *(ushort *)(param_1 + 8));
        FUN_004d98b0(iVar1);
        return;
      }
    }
    FUN_004d98b0(iVar1);
  }
  return;
}



// --- FUN_0045ab60 @ 0045ab60 (42 bytes) ---

undefined4 * __fastcall FUN_0045ab60(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4a578;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  return param_1;
}



// --- FUN_0045aba0 @ 0045aba0 (110 bytes) ---

void __fastcall FUN_0045aba0(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c4a578;
  FUN_0045a8d0();
  piVar3 = (int *)param_1[3];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar3 = (int *)(iVar4 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_0045ac10 @ 0045ac10 (119 bytes) ---

void __thiscall FUN_0045ac10(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)param_2[0xc];
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_2[0xc] = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != param_2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xc) = param_2;
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0045ac90 @ 0045ac90 (215 bytes) ---

void __thiscall FUN_0045ac90(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (piVar3 == param_2) {
    piVar3 = param_2 + 1;
    LOCK();
    *piVar3 = *piVar3 + 1;
    UNLOCK();
    FUN_0045c950(param_2[0xc]);
    piVar1 = (int *)param_2[0xc];
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_2[0xc] = 0;
    }
    LOCK();
    iVar2 = *piVar3 + -1;
    *piVar3 = iVar2;
    UNLOCK();
  }
  else {
    piVar3 = (int *)piVar3[0xc];
    if (piVar3 == (int *)0x0) {
      return;
    }
    while (piVar3 != param_2) {
      piVar3 = (int *)piVar3[0xc];
      if (piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == (int *)0x0) {
      return;
    }
    piVar3 = param_2 + 1;
    LOCK();
    *piVar3 = *piVar3 + 1;
    UNLOCK();
    FUN_00417400(param_2[0xc]);
    piVar1 = (int *)param_2[0xc];
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_2[0xc] = 0;
    }
    LOCK();
    iVar2 = *piVar3 + -1;
    *piVar3 = iVar2;
    UNLOCK();
  }
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 4))();
  }
  return;
}



