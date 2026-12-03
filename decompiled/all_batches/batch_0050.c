// === GrandFantasia.exe FULL DECOMPILE batch_0050.c (funcs 1961..2000 / 52225) ===

// --- FUN_0045ad70 @ 0045ad70 (66 bytes) ---

int * __thiscall FUN_0045ad70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  do {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    for (iVar2 = (**(code **)(*piVar1 + 8))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar2 == param_2) {
        return piVar1;
      }
    }
    piVar1 = (int *)piVar1[0xc];
  } while( true );
}



// --- FUN_0045adc0 @ 0045adc0 (219 bytes) ---

void __thiscall FUN_0045adc0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  ushort uVar5;
  undefined4 local_c;
  int local_8;
  
  FUN_00a77a20(param_2);
  FUN_004569c0(param_1 + 8);
  uVar5 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + (uint)uVar5 * 4) + 0x48))();
      if (cVar3 != '\0') {
        local_8 = local_8 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0x14));
  }
  iVar1 = param_2[99];
  local_c = 4;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  if (*(short *)(param_1 + 0x14) != 0) {
    uVar5 = 0;
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x10) + (uint)uVar5 * 4);
      cVar3 = (**(code **)(*piVar2 + 0x48))();
      if (cVar3 != '\0') {
        (**(code **)(*param_2 + 0x30))(piVar2);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0x14));
  }
  piVar2 = *(int **)(param_1 + 0xc);
  while ((piVar2 != (int *)0x0 && (cVar3 = (**(code **)(*piVar2 + 0x68))(), cVar3 == '\0'))) {
    piVar2 = (int *)piVar2[0xc];
  }
  (**(code **)(*param_2 + 0x30))(piVar2);
  return;
}



// --- FUN_0045aea0 @ 0045aea0 (92 bytes) ---

void __thiscall FUN_0045aea0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  FUN_00a77a20(param_2);
  uVar3 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x10) + (uVar3 & 0xffff) * 4);
      if ((piVar1 != (int *)0x0) &&
         (puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))(), puVar2 == &DAT_00d6fb94)) {
        if ((ushort)uVar3 < *(ushort *)(param_1 + 0x14)) {
          FUN_0045a470(uVar3);
        }
        uVar3 = 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_0045af10 @ 0045af10 (35 bytes) ---

undefined4 __thiscall FUN_0045af10(undefined4 param_1,byte param_2)

{
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_0045af40 @ 0045af40 (258 bytes) ---

uint __thiscall FUN_0045af40(int param_1,int *param_2)

{
  char cVar1;
  char *_Str;
  uint in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *_Dst;
  uint uVar5;
  char local_14 [8];
  int local_c;
  int local_8;
  
  if (param_2 != (int *)0x0) {
    local_c = param_1;
    piVar2 = (int *)FUN_004bb870();
    if (*piVar2 == 0) {
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
      _Str = (char *)*puVar3;
      if (_Str != (char *)0x0) {
        pcVar4 = _Str;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        if (pcVar4 != _Str + 1) {
          FUN_00413c30(local_14,6,"ED%03d",*(undefined2 *)(param_1 + 0x14));
          pcVar4 = _strstr(_Str,"ExtraData");
          local_8 = 0;
          if (_Str < pcVar4) {
            local_8 = (int)pcVar4 - (int)_Str;
          }
          pcVar4 = local_14;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pcVar4 = pcVar4 + local_8 + (1 - (int)(local_14 + 1));
          _Dst = (char *)FUN_004d9830(pcVar4);
          FUN_00434eb0(_Dst,pcVar4,_Str,local_8);
          _strcat_s(_Dst,(rsize_t)pcVar4,local_14);
          local_8 = FUN_00455150(_Dst);
          FUN_004b8140(&local_8);
          FUN_00401710();
          FUN_004d98b0(_Dst);
        }
      }
    }
    uVar5 = FUN_0045a500(param_2);
    return uVar5;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0045b050 @ 0045b050 (123 bytes) ---

int * __thiscall FUN_0045b050(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_00a77a20(param_2);
  iVar2 = FUN_00456460();
  FUN_0045a660(iVar2);
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    uVar3 = FUN_00456430();
    FUN_0045af40(uVar3);
  }
  piVar4 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 0xc);
  piVar5 = piVar4;
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      piVar5 = piVar1 + 1;
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      piVar5 = (int *)*piVar4;
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_0045b0d0 @ 0045b0d0 (300 bytes) ---

int * __thiscall FUN_0045b0d0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char *_Dst;
  undefined4 uVar5;
  int *piVar6;
  ushort uVar7;
  int local_8;
  
  local_8 = param_1;
  FUN_0045a100(param_2,param_3);
  piVar4 = *(int **)(param_3 + 8);
  if (piVar4 == (int *)&DAT_00000001) {
    piVar4 = (int *)FUN_00413100(param_1 + 8);
  }
  else if ((piVar4 == (int *)0x2) && (piVar4 = *(int **)(param_1 + 8), piVar4 != (int *)0x0)) {
    puVar1 = (undefined1 *)((int)piVar4 + 1);
    do {
      iVar2 = *piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)iVar2 != '\0');
    puVar1 = (undefined1 *)((int)piVar4 + (2 - (int)puVar1));
    _Dst = (char *)FUN_004d9830(puVar1);
    _strcpy_s(_Dst,(rsize_t)puVar1,*(char **)(param_1 + 8));
    _Dst[(int)(puVar1 + -2)] = *(char *)(param_3 + 0x14);
    _Dst[(int)(puVar1 + -1)] = '\0';
    local_8 = FUN_00455150(_Dst);
    FUN_00413100(&local_8);
    FUN_00401710();
    piVar4 = (int *)FUN_004d98b0(_Dst);
  }
  uVar7 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x10) + (uint)uVar7 * 4);
      piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))();
      if ((char)piVar4 != '\0') {
        uVar5 = (**(code **)(*piVar3 + 0xc))(param_3);
        piVar4 = (int *)FUN_0045af40(uVar5);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_1 + 0x14));
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xc))(param_3);
    piVar3 = *(int **)(param_2 + 0xc);
    piVar4 = piVar6;
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        piVar4 = piVar3 + 1;
        LOCK();
        iVar2 = *piVar4;
        *piVar4 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*piVar3 + 4))();
        }
      }
      *(int **)(param_2 + 0xc) = piVar6;
      if (piVar6 != (int *)0x0) {
        piVar6 = piVar6 + 1;
        LOCK();
        piVar4 = (int *)*piVar6;
        *piVar6 = *piVar6 + 1;
        UNLOCK();
      }
    }
  }
  return piVar4;
}



// --- FUN_0045b200 @ 0045b200 (572 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0045b354) */
/* WARNING: Removing unreachable block (ram,0x0045b383) */

undefined4 __thiscall FUN_0045b200(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_2;
  cVar4 = FUN_00459f80(param_2);
  if ((cVar4 == '\0') || (*(int *)(param_1 + 8) != *(int *)(iVar2 + 8))) {
    return 0;
  }
  FUN_0045aa90(0);
  FUN_0045aa90(0);
  param_2 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      uVar3 = param_2;
      cVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + (param_2 & 0xffff) * 4) + 0x48))();
      if (cVar4 != '\0') {
        FUN_0045aa90(1);
        FUN_0045a380(0,&param_2);
      }
      param_2 = uVar3 + 1;
    } while ((ushort)param_2 < *(ushort *)(param_1 + 0x14));
  }
  param_2 = 0;
  if (*(short *)(iVar2 + 0x14) != 0) {
    do {
      uVar3 = param_2;
      cVar4 = (**(code **)(**(int **)(*(int *)(iVar2 + 0x10) + (param_2 & 0xffff) * 4) + 0x48))();
      if (cVar4 != '\0') {
        FUN_0045aa90(1);
        FUN_0045a380(0,&param_2);
      }
      param_2 = uVar3 + 1;
    } while ((ushort)param_2 < *(ushort *)(iVar2 + 0x14));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = *(int *)(iVar2 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0045e4d0();
  }
  if (iVar2 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0045e4d0();
  }
  if (iVar5 != iVar6) {
    FUN_004d98b0(0);
    FUN_004d98b0(0);
    return 0;
  }
  for (; (piVar1 != (int *)0x0 && (iVar2 != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    cVar4 = (**(code **)(*piVar1 + 0x20))(iVar2);
    if (cVar4 == '\0') {
      FUN_004d98b0(0);
      FUN_004d98b0(0);
      return 0;
    }
    piVar1 = (int *)piVar1[0xc];
  }
  FUN_004d98b0(0);
  FUN_004d98b0(0);
  return 1;
}



// --- FUN_0045b440 @ 0045b440 (203 bytes) ---

void __thiscall FUN_0045b440(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f990);
  uVar3 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar3) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar3);
  }
  FUN_00865de0(uVar3,&param_2);
  param_2 = FUN_0045f510("m_kName",*(undefined4 *)(param_1 + 8));
  uVar3 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar3) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar3);
  }
  FUN_00865de0(uVar3,&param_2);
  uVar3 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + (uint)uVar3 * 4) + 0x24))(iVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x14));
  }
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    (**(code **)(*piVar1 + 0x24))(iVar2);
  }
  return;
}



// --- FUN_0045b510 @ 0045b510 (50 bytes) ---

void FUN_0045b510(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6f998;
  if (DAT_00d6f998 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_004d96c0(piVar2,0xc);
      piVar2 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  DAT_00d6f99c = 0;
  DAT_00d6f998 = (int *)0x0;
  return;
}



// --- FUN_0045b550 @ 0045b550 (50 bytes) ---

void __thiscall FUN_0045b550(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 100))(param_2,param_3);
  if (param_1[7] != 0) {
    (**(code **)(*(int *)param_1[7] + 0x98))();
  }
  return;
}



// --- FUN_0045b590 @ 0045b590 (44 bytes) ---

void __thiscall FUN_0045b590(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x68))(param_2);
  if (param_1[7] != 0) {
    (**(code **)(*(int *)param_1[7] + 0x98))();
  }
  return;
}



// --- FUN_0045b5c0 @ 0045b5c0 (3 bytes) ---

void FUN_0045b5c0(void)

{
  return;
}



// --- FUN_0045b5d0 @ 0045b5d0 (22 bytes) ---

void __fastcall FUN_0045b5d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56264;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  return;
}



// --- FUN_0045b5f0 @ 0045b5f0 (96 bytes) ---

void __thiscall FUN_0045b5f0(int *param_1,int param_2)

{
  int iVar1;
  int *local_8;
  
  if ((int *)param_1[7] != (int *)0x0) {
    local_8 = param_1;
    (**(code **)(*(int *)param_1[7] + 0x8c))(&local_8,param_1);
    if (local_8 == (int *)0x0) {
      param_1[7] = param_2;
      return;
    }
    LOCK();
    iVar1 = local_8[1] + -1;
    local_8[1] = iVar1;
    UNLOCK();
    if (iVar1 != 0) {
      param_1[7] = param_2;
      return;
    }
    (**(code **)(*local_8 + 4))();
  }
  param_1[7] = param_2;
  return;
}



// --- FUN_0045b650 @ 0045b650 (66 bytes) ---

int * __thiscall FUN_0045b650(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x9c);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    piVar2 = (int *)puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x48))(), iVar3 != param_2));
  return piVar2;
}



// --- FUN_0045b6a0 @ 0045b6a0 (29 bytes) ---

void __thiscall FUN_0045b6a0(int param_1,int *param_2)

{
  if ((*(byte *)(param_1 + 0xac) & 1) == 0) {
    (**(code **)(*param_2 + 8))(param_1);
  }
  return;
}



// --- FUN_0045b6c0 @ 0045b6c0 (32 bytes) ---

void FUN_0045b6c0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045b650(3);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0xb8))(iVar1);
  }
  return;
}



// --- FUN_0045b6e0 @ 0045b6e0 (88 bytes) ---

undefined1 __thiscall FUN_0045b6e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  
  cVar3 = FUN_0045aa00(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x9c);
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))(param_2);
    }
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0045b740 @ 0045b740 (95 bytes) ---

void __thiscall FUN_0045b740(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_3 != '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x9c);
    while (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)puVar1[2];
      puVar1 = (undefined4 *)*puVar1;
      if ((piVar2 != (int *)0x0) && (piVar2[3] != 0)) {
        (**(code **)(*piVar2 + 0x4c))(param_2);
      }
    }
  }
  for (piVar2 = *(int **)(param_1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xc]) {
    (**(code **)(*piVar2 + 0x50))(param_2);
  }
  return;
}



// --- FUN_0045b7a0 @ 0045b7a0 (104 bytes) ---

void __thiscall FUN_0045b7a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xa8);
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
    *(int **)(param_1 + 0xa8) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    iVar2 = FUN_004c3dc0();
    if (iVar2 != param_1) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(param_1);
    }
  }
  return;
}



// --- FUN_0045b810 @ 0045b810 (78 bytes) ---

void __thiscall FUN_0045b810(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_2 + 0x48))();
    piVar1 = *(int **)(param_1 + 8 + iVar3 * 4);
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
      *(int **)(param_1 + 8 + iVar3 * 4) = param_2;
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0045b860 @ 0045b860 (47 bytes) ---

undefined4 * __thiscall FUN_0045b860(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56264;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0045b890 @ 0045b890 (119 bytes) ---

void __fastcall FUN_0045b890(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4a5e8;
  FUN_00578f70();
  piVar1 = (int *)param_1[0x2a];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2a] = 0;
  }
  piVar1 = (int *)param_1[0x2a];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0x26] = &PTR_FUN_00c56264;
  FUN_00578f70();
  param_1[0x26] = &PTR_FUN_00c4bb3c;
  FUN_0045aba0();
  return;
}



// --- FUN_0045b920 @ 0045b920 (23 bytes) ---

uint __thiscall FUN_0045b920(uint param_1,int *param_2)

{
  return ~-(uint)(*(int *)(param_1 + 8) != *param_2) & param_1;
}



// --- FUN_0045b940 @ 0045b940 (49 bytes) ---

void __thiscall FUN_0045b940(int *param_1,undefined4 param_2,char param_3)

{
  if (param_3 != '\0') {
    FUN_0045b740(param_2,1);
  }
  (**(code **)(*param_1 + 0x78))();
  (**(code **)(*param_1 + 0x7c))();
  return;
}



// --- FUN_0045b980 @ 0045b980 (71 bytes) ---

void __thiscall FUN_0045b980(int *param_1,undefined4 param_2)

{
  FUN_0045b740(param_2,*(byte *)(param_1 + 0x2b) >> 3 & 1);
  if ((*(byte *)(param_1 + 0x2b) >> 2 & 1) != 0) {
    (**(code **)(*param_1 + 0x78))();
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}



// --- FUN_0045b9d0 @ 0045b9d0 (21 bytes) ---

void FUN_0045b9d0(undefined4 param_1)

{
  FUN_0045b740(param_1,1);
  return;
}



// --- FUN_0045b9f0 @ 0045b9f0 (156 bytes) ---

void __fastcall FUN_0045b9f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = (int *)0x0;
  local_8 = param_1;
  if (param_1[7] == 0) {
    iVar2 = FUN_004d95b0(0x38);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0046be50();
      if (piVar1 != (int *)0x0) {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
        piVar3 = piVar1;
      }
    }
  }
  else {
    piVar1 = (int *)FUN_0045cc40(&local_8);
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
      piVar3 = piVar1;
    }
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar2 = local_8[1] + -1;
      local_8[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
  }
  (**(code **)(*param_1 + 0x70))(piVar3);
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



// --- FUN_0045ba90 @ 0045ba90 (36 bytes) ---

undefined4 __fastcall FUN_0045ba90(int param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*piVar1 + 0x58))();
    if (cVar2 != '\0') break;
    piVar1 = (int *)piVar1[0xc];
  }
  return 1;
}



// --- FUN_0045bac0 @ 0045bac0 (43 bytes) ---

undefined4 __fastcall FUN_0045bac0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x9c);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while ((*piVar1 == 0) || (*(int *)(*piVar1 + 0xc) == 0));
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}



// --- FUN_0045baf0 @ 0045baf0 (256 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0045bbc8) */
/* WARNING: Removing unreachable block (ram,0x0045bbdf) */

undefined8 __fastcall FUN_0045baf0(int param_1,int *param_2,int *param_3,int param_4,char param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *extraout_EDX;
  int *extraout_EDX_00;
  undefined8 uVar6;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    *param_3 = param_4;
    if (param_4 != 0) {
      piVar5 = (int *)(param_4 + 4);
      LOCK();
      iVar4 = *piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
      return CONCAT44(iVar4,param_3);
    }
  }
  else {
    if (param_5 != '\0') {
      iVar4 = FUN_004d95b0(0x38);
      if (iVar4 == 0) {
        param_4 = 0;
      }
      else {
        param_4 = FUN_0046ba80(param_4);
      }
    }
    FUN_0045c950(param_4);
    puVar2 = *(undefined4 **)(param_1 + 0x9c);
    param_2 = extraout_EDX;
    while (puVar2 != (undefined4 *)0x0) {
      piVar5 = (int *)puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
      if (piVar5 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar5 + 0x48))();
        param_2 = (int *)((ulonglong)uVar6 >> 0x20);
        piVar1 = (int *)((int)uVar6 * 4 + 8);
        piVar3 = (int *)*piVar1;
        if (piVar3 != piVar5) {
          if (piVar3 != (int *)0x0) {
            param_2 = piVar3 + 1;
            LOCK();
            iVar4 = *param_2;
            *param_2 = iVar4 + -1;
            UNLOCK();
            if (iVar4 + -1 == 0) {
              (**(code **)(*piVar3 + 4))();
              param_2 = extraout_EDX_00;
            }
          }
          *piVar1 = (int)piVar5;
          LOCK();
          piVar5[1] = piVar5[1] + 1;
          UNLOCK();
        }
      }
    }
    *param_3 = 0;
  }
  return CONCAT44(param_2,param_3);
}



// --- FUN_0045bbf0 @ 0045bbf0 (115 bytes) ---

void __fastcall FUN_0045bbf0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = (int *)0x0;
  local_8 = param_1;
  if (param_1[7] != 0) {
    piVar2 = (int *)FUN_0045d840(&local_8);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
      piVar3 = piVar2;
    }
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
  }
  (**(code **)(*param_1 + 0x74))(piVar3);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_0045bc70 @ 0045bc70 (78 bytes) ---

void FUN_0045bc70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
joined_r0x0045bc7c:
  do {
    if (iVar1 == 0) {
      return;
    }
    piVar2 = *(int **)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 4);
    for (puVar3 = *(undefined4 **)
                   (*(int *)(*(int *)(param_2 + 4) + 8) +
                   ((uint)piVar2 % *(uint *)(*(int *)(param_2 + 4) + 4)) * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      if (piVar2 == (int *)puVar3[1]) goto joined_r0x0045bc7c;
    }
    (**(code **)(*piVar2 + 0x2c))(param_2);
  } while( true );
}



// --- FUN_0045bcc0 @ 0045bcc0 (64 bytes) ---

void __thiscall FUN_0045bcc0(int param_1,undefined4 param_2)

{
  FUN_0045a410(param_2);
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0045bc70(param_1 + 0x98,param_2);
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_0045bd00 @ 0045bd00 (156 bytes) ---

void __thiscall FUN_0045bd00(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  FUN_0045a9a0(param_2);
  iVar2 = *(int *)(iVar3 + 0x188);
  puVar1 = (ushort *)(param_1 + 0xac);
  param_2 = 2;
  iVar4 = (**(code **)(iVar2 + 8))(iVar2,puVar1,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  FUN_004559e0(iVar3);
  FUN_00463470(iVar3);
  iVar2 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x60,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  FUN_004571e0();
  FUN_00457120();
  if (*(uint *)(iVar3 + 0x14) < 0x14000004) {
    *puVar1 = *puVar1 & 0xffbf;
  }
  return;
}



// --- FUN_0045bda0 @ 0045bda0 (209 bytes) ---

int * __thiscall FUN_0045bda0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar4 = param_2;
  FUN_0045b050(param_2);
  iVar5 = FUN_00456460();
  while (iVar5 != 0) {
    iVar5 = iVar5 + -1;
    piVar6 = (int *)FUN_00456430();
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
    param_2 = piVar6;
    FUN_00a1d7c0(&param_2);
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar3 = piVar6[1] + -1;
      piVar6[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
  }
  piVar7 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0xa8);
  piVar6 = piVar7;
  if (piVar2 != piVar7) {
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar5 = *piVar1;
      piVar6 = (int *)*piVar1;
      *piVar1 = iVar5 + -1;
      UNLOCK();
      if (iVar5 + -1 == 0) {
        piVar6 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0xa8) = piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x58))(piVar4[5],0);
  }
  return piVar6;
}



// --- FUN_0045be80 @ 0045be80 (279 bytes) ---

void __thiscall FUN_0045be80(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_8;
  
  piVar4 = param_2;
  local_8 = param_1;
  FUN_0045adc0(param_2);
  iVar2 = piVar4[99];
  local_8 = (int *)0x2;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0x2b,2,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  FUN_00455a60(piVar4);
  FUN_004634d0(piVar4);
  iVar2 = piVar4[99];
  local_8 = (int *)0x4;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0x18,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  param_2 = (int *)param_1[0x29];
  iVar2 = piVar4[99];
  local_8 = (int *)&DAT_00000004;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,&param_2,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  if (0 < (int)param_2) {
    local_8 = (int *)FUN_004d9830((int)param_2 * 4);
    puVar3 = (undefined4 *)param_1[0x27];
    piVar6 = local_8;
    while (iVar2 = (int)param_2, puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 2;
      puVar3 = (undefined4 *)*puVar3;
      *piVar6 = *piVar1;
      piVar6 = piVar6 + 1;
    }
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      (**(code **)(*piVar4 + 0x30))(local_8[iVar2]);
    }
    FUN_004d98b0(local_8);
  }
  (**(code **)(*piVar4 + 0x30))(param_1[0x2a]);
  return;
}



// --- FUN_0045bfa0 @ 0045bfa0 (198 bytes) ---

undefined4 __thiscall FUN_0045bfa0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  
  cVar6 = FUN_0045b200(param_2);
  if ((((cVar6 == '\0') || (((*(byte *)(param_2 + 0xac) ^ *(byte *)(param_1 + 0xac)) & 1) != 0)) ||
      (cVar6 = FUN_00469a40(param_2 + 0x30), cVar6 != '\0')) ||
     (*(int *)(param_1 + 0xa4) != *(int *)(param_2 + 0xa4))) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
LAB_0045c02a:
    piVar4 = *(int **)(param_1 + 0xa8);
    piVar5 = *(int **)(param_2 + 0xa8);
    if ((piVar4 == (int *)0x0) || (piVar5 == (int *)0x0)) {
      if (piVar4 == piVar5) {
        return 1;
      }
    }
    else {
      cVar6 = (**(code **)(*piVar4 + 0x20))(piVar5);
      if (cVar6 != '\0') {
        return 1;
      }
    }
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x9c);
    puVar2 = *(undefined4 **)(param_2 + 0x9c);
    do {
      while( true ) {
        if (puVar1 == (undefined4 *)0x0) goto LAB_0045c02a;
        piVar4 = puVar1 + 2;
        puVar1 = (undefined4 *)*puVar1;
        piVar5 = puVar2 + 2;
        puVar2 = (undefined4 *)*puVar2;
        iVar3 = *piVar5;
        if ((int *)*piVar4 == (int *)0x0) break;
        if (iVar3 == 0) {
          return 0;
        }
        cVar6 = (**(code **)(*(int *)*piVar4 + 0x20))(iVar3);
        if (cVar6 == '\0') {
          return 0;
        }
      }
    } while (iVar3 == 0);
  }
  return 0;
}



// --- FUN_0045c070 @ 0045c070 (71 bytes) ---

void FUN_0045c070(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    LOCK();
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  FUN_00a1d7c0(&param_1);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return;
}



