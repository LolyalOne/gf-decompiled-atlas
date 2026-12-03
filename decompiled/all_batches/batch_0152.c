// === GrandFantasia.exe FULL DECOMPILE batch_0152.c (funcs 6041..6080 / 52225) ===

// --- FUN_00564720 @ 00564720 (26 bytes) ---

void FUN_00564720(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00412b50(param_1);
  return;
}



// --- FUN_00564740 @ 00564740 (306 bytes) ---

void __thiscall FUN_00564740(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  char local_108 [260];
  
  if (param_2 != (char *)0x0) {
    iVar6 = 1;
    bVar8 = true;
    pcVar3 = param_2;
    pcVar4 = "";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar8 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar8);
    if (!bVar8) {
      _strcpy_s(local_108,0x104,param_2);
      pcVar3 = local_108;
      uVar7 = 0;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if (pcVar3 != local_108 + 1) {
        do {
          if (local_108[uVar7] == '/') {
            local_108[uVar7] = '\\';
          }
          pcVar3 = local_108;
          uVar7 = uVar7 + 1;
          do {
            cVar2 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar2 != '\0');
        } while (uVar7 < (uint)((int)pcVar3 - (int)(local_108 + 1)));
      }
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      do {
        if (puVar5 == (undefined4 *)0x0) {
          pcVar3 = local_108;
          do {
            cVar2 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar2 != '\0');
          pcVar4 = (char *)FUN_004d9830(pcVar3 + (1 - (int)(local_108 + 1)));
          _strcpy_s(pcVar4,(rsize_t)(pcVar3 + (1 - (int)(local_108 + 1))),local_108);
          puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 8) + 4))();
          puVar5[2] = pcVar4;
          puVar5[1] = 0;
          *puVar5 = *(undefined4 *)(param_1 + 0xc);
          if (*(int *)(param_1 + 0xc) == 0) {
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(undefined4 **)(param_1 + 0x10) = puVar5;
            *(undefined4 **)(param_1 + 0xc) = puVar5;
            return;
          }
          *(undefined4 **)(*(int *)(param_1 + 0xc) + 4) = puVar5;
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(undefined4 **)(param_1 + 0xc) = puVar5;
          return;
        }
        piVar1 = puVar5 + 2;
        puVar5 = (undefined4 *)*puVar5;
      } while ((*piVar1 == 0) || (iVar6 = FUN_004d9bc0(*piVar1,local_108), iVar6 != 0));
    }
  }
  return;
}



// --- FUN_00564880 @ 00564880 (52 bytes) ---

uint __thiscall FUN_00564880(int param_1,undefined4 param_2)

{
  char cVar1;
  uint local_8;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  local_8 = 0;
  cVar1 = FUN_00564240(param_2,&local_8);
  return -(uint)(cVar1 != '\0') & local_8;
}



// --- FUN_005648c0 @ 005648c0 (52 bytes) ---

uint __thiscall FUN_005648c0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint local_8;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  local_8 = 0;
  cVar1 = FUN_00564240(param_2,&local_8);
  return -(uint)(cVar1 != '\0') & local_8;
}



// --- FUN_00564900 @ 00564900 (41 bytes) ---

void __thiscall FUN_00564900(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) && (*(int *)(param_1 + 0x18) != 0)) {
    uVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    FUN_00564580(uVar1,param_2);
  }
  return;
}



// --- FUN_00564930 @ 00564930 (41 bytes) ---

void __thiscall FUN_00564930(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) {
    uVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    FUN_00564580(uVar1,param_2);
  }
  return;
}



// --- FUN_00564960 @ 00564960 (131 bytes) ---

int * FUN_00564960(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                  undefined4 param_10)

{
  int *piVar1;
  
  if (DAT_00d72350 == 0) {
    return (int *)0x0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar1 = (int *)FUN_00564880(param_4);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_00564490(param_3);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))
                                  (param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9,
                                   param_10);
        FUN_00564900(piVar1);
        return piVar1;
      }
    }
    return piVar1;
  }
  return (int *)0x0;
}



// --- FUN_005649f0 @ 005649f0 (119 bytes) ---

int * FUN_005649f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  
  if (DAT_00d72350 == 0) {
    return (int *)0x0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar1 = (int *)FUN_005648c0(param_4);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_00564490(param_3);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x18))
                                  (param_1,param_2,param_4,param_5,param_6,param_7);
        FUN_00564930(piVar1);
        return piVar1;
      }
    }
    return piVar1;
  }
  return (int *)0x0;
}



// --- FUN_00564a70 @ 00564a70 (51 bytes) ---

void FUN_00564a70(int *param_1)

{
  int iVar1;
  
  if ((DAT_00d72350 != 0) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x14))();
    if ((iVar1 != 0) && (*(int *)(DAT_00d72350 + 0x18) != 0)) {
      FUN_00564630(iVar1);
    }
  }
  return;
}



// --- FUN_00564ab0 @ 00564ab0 (51 bytes) ---

void FUN_00564ab0(int *param_1)

{
  int iVar1;
  
  if ((DAT_00d72350 != 0) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x14))();
    if ((iVar1 != 0) && (*(int *)(DAT_00d72350 + 0x1c) != 0)) {
      FUN_00564630(iVar1);
    }
  }
  return;
}



// --- FUN_00564af0 @ 00564af0 (218 bytes) ---

void __thiscall FUN_00564af0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  bool bVar7;
  char local_108 [260];
  
  if (param_2 != (char *)0x0) {
    iVar3 = 1;
    bVar7 = true;
    pcVar2 = param_2;
    pcVar6 = "";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar2 == *pcVar6;
      pcVar2 = pcVar2 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      _strcpy_s(local_108,0x104,param_2);
      pcVar2 = local_108;
      uVar4 = 0;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (pcVar2 != local_108 + 1) {
        do {
          if (local_108[uVar4] == '/') {
            local_108[uVar4] = '\\';
          }
          pcVar2 = local_108;
          uVar4 = uVar4 + 1;
          do {
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
        } while (uVar4 < (uint)((int)pcVar2 - (int)(local_108 + 1)));
      }
      piVar5 = *(int **)(param_1 + 0xc);
      if (piVar5 != (int *)0x0) {
        while( true ) {
          param_2 = (char *)piVar5[2];
          piVar5 = (int *)*piVar5;
          if ((param_2 != (char *)0x0) && (iVar3 = FUN_004d9bc0(param_2,local_108), iVar3 == 0))
          break;
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        FUN_0046c940(&param_2);
      }
    }
  }
  return;
}



// --- FUN_00564bd0 @ 00564bd0 (105 bytes) ---

void __fastcall FUN_00564bd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  do {
    do {
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      iVar2 = puVar1[2];
      puVar1 = (undefined4 *)*puVar1;
    } while (iVar2 == 0);
    piVar3 = *(int **)(param_1 + 0xc);
    do {
      local_8 = piVar3;
      if (local_8 == (int *)0x0) {
        local_8 = (int *)0x0;
        break;
      }
      piVar3 = (int *)*local_8;
    } while (iVar2 != local_8[2]);
    if (local_8 != (int *)0x0) {
      FUN_005565c0(&local_8);
    }
    FUN_004d98b0(iVar2);
  } while( true );
}



// --- FUN_00564c40 @ 00564c40 (366 bytes) ---

undefined4 FUN_00564c40(char *param_1,char *param_2,rsize_t param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_310 [260];
  undefined1 local_20c [260];
  undefined1 local_108 [256];
  undefined1 local_8 [4];
  
  cVar4 = FUN_004da220(param_1,0);
  if (cVar4 != '\0') {
    _strcpy_s(param_2,param_3,param_1);
    return 1;
  }
  if (DAT_00d72350 == 0) {
    FUN_004b82a0(1,0,"No valid shader program factory\n");
    return 0;
  }
  FUN_00570df0(param_1,local_8,local_310,local_20c,local_108);
  puVar1 = *(undefined4 **)(DAT_00d72350 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar1;
    pcVar2 = (char *)puVar1[2];
    while (pcVar2 != (char *)0x0) {
      pcVar6 = pcVar2;
      if (*pcVar2 == '\0') {
        FUN_004b82a0(1,0,"Invalid or no shader program directory\n");
      }
      else {
        do {
          pcVar5 = pcVar6;
          pcVar6 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        pcVar6 = pcVar2;
        if (pcVar5[-1] == '/') {
LAB_00564d7c:
          pcVar6 = "%s%s%s";
        }
        else {
          do {
            pcVar5 = pcVar6;
            pcVar6 = pcVar5 + 1;
          } while (*pcVar5 != '\0');
          if (pcVar5[-1] == '\\') goto LAB_00564d7c;
          pcVar6 = "%s\\%s%s";
        }
        FUN_00413c30(param_2,param_3,pcVar6,pcVar2,local_20c,local_108);
        cVar4 = FUN_004da220(param_2,0);
        if (cVar4 != '\0') {
          return 1;
        }
        FUN_004b82a0(1,1,"Shader program file not found %s in directory %s\n",param_1,pcVar2);
      }
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      puVar1 = puVar3 + 2;
      puVar3 = (undefined4 *)*puVar3;
      pcVar2 = (char *)*puVar1;
    }
  }
  return 0;
}



// --- FUN_00564db0 @ 00564db0 (221 bytes) ---

undefined4 * __fastcall FUN_00564db0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR__scalar_deleting_destructor__00c74380;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = &PTR_FUN_00c732b4;
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00c46f58;
    puVar1[1] = 0x3b;
    puVar1[3] = 0;
    pvVar2 = (void *)FUN_004d9830(0xec);
    puVar1[2] = pvVar2;
    _memset(pvVar2,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_00c4a380;
  }
  param_1[6] = puVar1;
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c46f58;
    puVar1[1] = 0x3b;
    puVar1[3] = 0;
    pvVar2 = (void *)FUN_004d9830(0xec);
    puVar1[2] = pvVar2;
    _memset(pvVar2,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_00c4a380;
    param_1[7] = puVar1;
    return param_1;
  }
  param_1[7] = 0;
  return param_1;
}



// --- FUN_00564e90 @ 00564e90 (114 bytes) ---

void __fastcall FUN_00564e90(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c74380;
  if (param_1[6] != 0) {
    FUN_00560b30();
  }
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  if (param_1[7] != 0) {
    FUN_00560b30();
  }
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
  }
  FUN_00564bd0();
  param_1[2] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[2] = &PTR_FUN_00c4bb3c;
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00564f10 @ 00564f10 (99 bytes) ---

void FUN_00564f10(void)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c46f58;
    puVar1[1] = 0x25;
    puVar1[3] = 0;
    _Dst = (void *)FUN_004d9830(0x94);
    puVar1[2] = _Dst;
    _memset(_Dst,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 1;
    *puVar1 = &PTR_FUN_00c4a380;
    DAT_00d72354 = puVar1;
    return;
  }
  DAT_00d72354 = (undefined4 *)0x0;
  return;
}



// --- FUN_00564f80 @ 00564f80 (15 bytes) ---

void FUN_00564f80(void)

{
  if (DAT_00d72354 == 0) {
    FUN_00564f10();
    return;
  }
  return;
}



// --- `scalar_deleting_destructor' @ 00564f90 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_00564e90();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_00564fc0 @ 00564fc0 (134 bytes) ---

undefined4 FUN_00564fc0(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char local_104 [256];
  
  if (param_1 != (char *)0x0) {
    pcVar3 = _strchr(param_1,0x2e);
    if (pcVar3 == (char *)0x0) {
      uVar5 = 0;
      iVar2 = -(int)param_1;
      do {
        iVar4 = _tolower((int)*param_1);
        cVar1 = *param_1;
        param_1[(int)(local_104 + iVar2)] = (char)iVar4;
        if (cVar1 == '\0') break;
        uVar5 = uVar5 + 1;
        param_1 = param_1 + 1;
      } while (uVar5 < 0x100);
      if (DAT_00d72354 == 0) {
        FUN_00564f10();
      }
      FUN_00564580(local_104,param_2);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00565050 @ 00565050 (89 bytes) ---

void FUN_00565050(int param_1)

{
  int *piVar1;
  
  DAT_00d7236c = param_1;
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xac);
    if (DAT_00d72368 != (int *)0x0) {
      (**(code **)(*DAT_00d72368 + 8))(DAT_00d72368);
    }
    DAT_00d72368 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    return;
  }
  if (DAT_00d72368 != (int *)0x0) {
    (**(code **)(*DAT_00d72368 + 8))(DAT_00d72368);
  }
  DAT_00d72368 = (int *)0x0;
  return;
}



// --- FUN_005650b0 @ 005650b0 (95 bytes) ---

void __fastcall FUN_005650b0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  *param_1 = *in_EAX;
  param_1[1] = in_EAX[1];
  param_1[2] = in_EAX[2];
  param_1[3] = in_EAX[3];
  param_1[4] = in_EAX[4];
  param_1[5] = in_EAX[5];
  param_1[6] = in_EAX[6];
  param_1[7] = in_EAX[7];
  param_1[8] = in_EAX[8];
  param_1[9] = in_EAX[9];
  param_1[10] = in_EAX[10];
  param_1[0xb] = in_EAX[0xb];
  param_1[0xc] = in_EAX[0xc];
  param_1[0xd] = in_EAX[0xd];
  param_1[0xe] = in_EAX[0xe];
  param_1[0xf] = in_EAX[0xf];
  return;
}



// --- FUN_00565110 @ 00565110 (469 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00565110(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  switch(param_3) {
  case 3:
  case 4:
    switch(param_4) {
    case 3:
    case 4:
      _DAT_00d72374 = _DAT_00d72394 + _DAT_00d72384;
      _DAT_00d72378 = _DAT_00d72398 + _DAT_00d72388;
      _DAT_00d7237c = _DAT_00d7239c + _DAT_00d7238c;
LAB_0056518f:
      _DAT_00d72370 = _DAT_00d72380 + _DAT_00d72390;
      cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
      return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
    case 7:
    case 10:
      _DAT_00d72370 = _DAT_00d72390 + _DAT_00d72380;
      _DAT_00d72374 = _DAT_00d72394 + _DAT_00d72380;
      _DAT_00d72378 = _DAT_00d72398 + _DAT_00d72380;
      _DAT_00d7237c = _DAT_00d72380 + _DAT_00d7239c;
      cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
      return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
    }
    break;
  case 7:
  case 10:
    switch(param_4) {
    case 3:
    case 4:
      _DAT_00d72374 = _DAT_00d72384 + _DAT_00d72390;
      _DAT_00d72378 = _DAT_00d72388 + _DAT_00d72390;
      _DAT_00d7237c = _DAT_00d72390 + _DAT_00d7238c;
      goto LAB_0056518f;
    case 7:
    case 10:
      _DAT_00d72370 = _DAT_00d72390 + _DAT_00d72380;
      _DAT_00d72374 = _DAT_00d72394 + _DAT_00d72384;
      _DAT_00d72378 = _DAT_00d72398 + _DAT_00d72388;
      _DAT_00d7237c = _DAT_00d7239c + _DAT_00d7238c;
      cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
      return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
    }
  }
  return 1;
}



// --- FUN_00565330 @ 00565330 (469 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00565330(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  switch(param_3) {
  case 3:
  case 4:
    switch(param_4) {
    case 3:
    case 4:
      _DAT_00d72374 = _DAT_00d72384 - _DAT_00d72394;
      _DAT_00d72378 = _DAT_00d72388 - _DAT_00d72398;
      _DAT_00d7237c = _DAT_00d7238c - _DAT_00d7239c;
LAB_005653af:
      _DAT_00d72370 = _DAT_00d72380 - _DAT_00d72390;
      cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
      return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
    case 7:
    case 10:
      _DAT_00d72370 = _DAT_00d72380 - _DAT_00d72390;
      _DAT_00d72374 = _DAT_00d72380 - _DAT_00d72394;
      _DAT_00d72378 = _DAT_00d72380 - _DAT_00d72398;
      _DAT_00d7237c = _DAT_00d72380 - _DAT_00d7239c;
      cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
      return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
    }
    break;
  case 7:
  case 10:
    switch(param_4) {
    case 3:
    case 4:
      _DAT_00d72374 = _DAT_00d72384 - _DAT_00d72390;
      _DAT_00d72378 = _DAT_00d72388 - _DAT_00d72390;
      _DAT_00d7237c = _DAT_00d7238c - _DAT_00d72390;
      goto LAB_005653af;
    case 7:
    case 10:
      _DAT_00d72370 = _DAT_00d72380 - _DAT_00d72390;
      _DAT_00d72374 = _DAT_00d72384 - _DAT_00d72394;
      _DAT_00d72378 = _DAT_00d72388 - _DAT_00d72398;
      _DAT_00d7237c = _DAT_00d7238c - _DAT_00d7239c;
      cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
      return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
    }
  }
  return 1;
}



// --- FUN_00565550 @ 00565550 (34 bytes) ---

void __thiscall FUN_00565550(float *param_1,float param_2)

{
  *param_1 = *param_1 * param_2;
  param_1[1] = param_1[1] * param_2;
  param_1[2] = param_2 * param_1[2];
  return;
}



// --- FUN_005655f0 @ 005655f0 (105 bytes) ---

void __thiscall FUN_005655f0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(int *)(param_1 + 0x3c) = param_2;
  if (param_2 != 0) {
    piVar1 = *(int **)(param_2 + 0xac);
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(int **)(param_1 + 0x38) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x6d0);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// --- FUN_00565660 @ 00565660 (379 bytes) ---

int __thiscall
FUN_00565660(int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = *(code **)(*param_1 + 0x28);
  param_1[0xd] = 0;
  iVar2 = (*pcVar1)(param_2);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x14) == param_4)) && (*(uint *)(iVar2 + 0x10) == param_3))
  {
    param_1[0xd] = 0x20;
    return 0x20;
  }
  uVar3 = param_3 & 0xf0000000;
  if (uVar3 == 0x30000000) {
    iVar2 = (**(code **)(*param_1 + 0x10))
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11);
    param_1[0xd] = iVar2;
    return iVar2;
  }
  if (uVar3 == 0x10000000) {
    iVar2 = (**(code **)(*param_1 + 0x14))
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11);
    param_1[0xd] = iVar2;
    return iVar2;
  }
  if (uVar3 == 0x20000000) {
    iVar2 = (**(code **)(*param_1 + 0xc))(param_2,param_4,param_5,param_7);
    param_1[0xd] = iVar2;
    return iVar2;
  }
  if (uVar3 == 0x40000000) {
    iVar2 = (**(code **)(*param_1 + 0x18))
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11);
    param_1[0xd] = iVar2;
    return iVar2;
  }
  if (uVar3 == 0x50000000) {
    iVar2 = (**(code **)(*param_1 + 0x1c))(param_2,param_3,param_4,param_5,param_6,param_7);
    param_1[0xd] = iVar2;
    return iVar2;
  }
  if (uVar3 == 0x60000000) {
    iVar2 = (**(code **)(*param_1 + 0x20))
                      (param_2,param_5,param_7,param_4,
                       *(undefined4 *)(&DAT_00d700cc + (param_3 >> 8 & 0xff) * 4));
    param_1[0xd] = iVar2;
    return iVar2;
  }
  param_1[0xd] = 0x40;
  return param_1[0xd];
}



// --- FUN_005657e0 @ 005657e0 (84 bytes) ---

int __thiscall FUN_005657e0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x26);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + uVar4 * 4);
      if ((iVar2 != 0) && (iVar3 = FUN_004d9bc0(param_2,*(undefined4 *)(iVar2 + 8)), iVar3 == 0)) {
        return iVar2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 0;
}



// --- FUN_00565840 @ 00565840 (16 bytes) ---

undefined4 __thiscall FUN_00565840(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4);
}



// --- FUN_00565850 @ 00565850 (282 bytes) ---

undefined4 FUN_00565850(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 < 0x21) {
    if (uVar1 == 0x20) {
      *param_3 = 4;
      *param_2 = 2;
      return 1;
    }
    switch(uVar1) {
    case 4:
      *param_3 = 1;
      *param_2 = 1;
      return 1;
    case 8:
      *param_3 = 2;
      *param_2 = 1;
      return 1;
    case 0xc:
      *param_3 = 3;
      *param_2 = 1;
      return 1;
    case 0x10:
switchD_00565873_caseD_10:
      *param_3 = 4;
      *param_2 = 1;
      return 1;
    }
  }
  else if (uVar1 < 0x41) {
    if (uVar1 == 0x40) {
      *param_3 = 4;
      *param_2 = 4;
      return 1;
    }
    if (uVar1 == 0x24) {
      *param_3 = 3;
      *param_2 = 3;
      return 1;
    }
    if (uVar1 == 0x30) {
      *param_3 = 4;
      *param_2 = 3;
      return 1;
    }
  }
  else if (uVar1 == 0x1000) goto switchD_00565873_caseD_10;
  *param_3 = 1;
  *param_2 = 1;
  return 0;
}



// --- FUN_00565990 @ 00565990 (74 bytes) ---

uint __thiscall FUN_00565990(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x26);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4);
      if (iVar2 != 0) {
        iVar2 = FUN_004d9bc0(param_2,*(undefined4 *)(iVar2 + 8));
        if (iVar2 == 0) {
          return uVar3;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0xffffffff;
}



// --- FUN_005659e0 @ 005659e0 (173 bytes) ---

undefined4 FUN_005659e0(uint param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int local_8;
  
  uVar1 = param_1;
  local_8 = 4;
  cVar2 = FUN_00489740(*(undefined4 *)(param_1 + 8),&param_1,&local_8);
  if (cVar2 == '\0') {
    return 0x40;
  }
  iVar3 = FUN_004894f0(param_1,local_8);
  *(uint *)(uVar1 + 0x10) =
       (uint)(byte)(&DAT_00d70108)[iVar3] | *(uint *)(uVar1 + 0x10) & 0xffffff00;
  if (param_1 != 0) {
    if (param_1 < 0x45) {
      if (param_1 == 0x23) {
        local_8 = (uint)*(ushort *)(uVar1 + 0x16) * 3;
      }
      *(int *)(uVar1 + 0x1c) = local_8;
    }
    *(uint *)(uVar1 + 0xc) = param_1;
    if (param_1 == 0x50) {
      *(undefined **)(uVar1 + 0x2c) = &DAT_00d3bed4;
    }
    else {
      if (param_1 != 0x51) {
        return 0;
      }
      *(undefined **)(uVar1 + 0x2c) = &DAT_00d3bee4;
    }
    *(undefined1 *)(uVar1 + 0x30) = 0;
    *(undefined4 *)(uVar1 + 0x28) = 0x10;
    *(undefined4 *)(uVar1 + 0x24) = 0x10;
    return 0;
  }
  return 0x40;
}



// --- FUN_00565a90 @ 00565a90 (112 bytes) ---

undefined4 FUN_00565a90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar2 = param_1;
  cVar3 = FUN_00489810(*(undefined4 *)(param_1 + 8),&param_1);
  if (cVar3 != '\0') {
    iVar4 = param_1;
    if (0x1d < param_1) {
      iVar4 = 0x1e;
    }
    uVar1 = (&DAT_00d7015c)[iVar4 * 3];
    *(uint *)(iVar2 + 0x10) =
         (uint)(byte)(&DAT_00d70108)[(&DAT_00d70160)[iVar4 * 3]] |
         *(uint *)(iVar2 + 0x10) & 0xffffff00;
    if (param_1 != 0) {
      *(int *)(iVar2 + 0xc) = param_1;
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      return 0;
    }
  }
  return 0x40;
}



// --- FUN_00565b00 @ 00565b00 (853 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00565b00(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5,
                char param_6)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float local_64 [4];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 != 7) {
    if (param_3 == 9) {
      switch(param_4) {
      case 3:
      case 4:
        local_64[0] = _DAT_00d72450 * _DAT_00d72390;
        local_64[1] = _DAT_00d72454 * _DAT_00d72390;
        local_64[2] = _DAT_00d72458 * _DAT_00d72390;
        local_64[3] = _DAT_00d7245c * _DAT_00d72390;
        local_54 = _DAT_00d72460 * _DAT_00d72390;
        local_50 = _DAT_00d72464 * _DAT_00d72390;
        local_4c = _DAT_00d72468 * _DAT_00d72390;
        local_48 = _DAT_00d7246c * _DAT_00d72390;
        local_44 = _DAT_00d72470 * _DAT_00d72390;
        local_40 = _DAT_00d72474 * _DAT_00d72390;
        local_3c = _DAT_00d72478 * _DAT_00d72390;
        local_38 = _DAT_00d7247c * _DAT_00d72390;
        local_34 = _DAT_00d72480 * _DAT_00d72390;
        local_30 = _DAT_00d72484 * _DAT_00d72390;
        local_2c = _DAT_00d72488 * _DAT_00d72390;
        local_28 = _DAT_00d72390 * _DAT_00d7248c;
        pfVar3 = local_64;
        pfVar4 = (float *)&DAT_00d724d0;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pfVar4 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar4 = pfVar4 + 1;
        }
        if (param_5 != '\0') {
          FUN_0053a560(&DAT_00d724d0,0,&DAT_00d724d0);
        }
        if (param_6 != '\0') {
          FUN_00539930(&DAT_00d724d0,&DAT_00d724d0);
        }
        puVar5 = &DAT_00d724d0;
        break;
      default:
        goto switchD_00565d31_caseD_5;
      case 7:
      case 10:
        local_14 = _DAT_00d72390;
        local_10 = _DAT_00d72394;
        local_c = _DAT_00d72398;
        local_8 = _DAT_00d7239c;
        FUN_00539540(&local_24,&local_14,&DAT_00d72450);
        _DAT_00d72370 = local_24;
        puVar5 = (undefined4 *)&DAT_00d72370;
        _DAT_00d72374 = local_20;
        _DAT_00d72378 = local_1c;
        _DAT_00d7237c = local_18;
        break;
      case 9:
        FUN_00539660(&DAT_00d724d0,&DAT_00d72450,&DAT_00d72490);
        if (param_5 != '\0') {
          FUN_0053a560(&DAT_00d724d0,0,&DAT_00d724d0);
        }
        if (param_6 != '\0') {
          FUN_00539930(&DAT_00d724d0,&DAT_00d724d0);
        }
        puVar5 = &DAT_00d724d0;
        goto LAB_00565b84;
      }
      goto LAB_00565c9e;
    }
    if (param_3 != 10) {
      return 1;
    }
  }
  switch(param_4) {
  case 3:
  case 4:
    puVar5 = (undefined4 *)&DAT_00d72370;
    _DAT_00d72370 = _DAT_00d72380 * _DAT_00d72390;
    _DAT_00d72374 = _DAT_00d72384 * _DAT_00d72390;
    _DAT_00d72378 = _DAT_00d72388 * _DAT_00d72390;
    _DAT_00d7237c = _DAT_00d72390 * _DAT_00d7238c;
LAB_00565b84:
    cVar1 = (**(code **)(*param_1 + 0x38))(param_2,puVar5,0);
    return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
  default:
switchD_00565d31_caseD_5:
    return 1;
  case 7:
  case 10:
    _DAT_00d72370 = _DAT_00d72380 * _DAT_00d72390;
    _DAT_00d72374 = _DAT_00d72384 * _DAT_00d72394;
    _DAT_00d72378 = _DAT_00d72388 * _DAT_00d72398;
    _DAT_00d7237c = _DAT_00d7238c * _DAT_00d7239c;
    cVar1 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
    return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
  case 9:
    local_24 = _DAT_00d72380;
    local_20 = _DAT_00d72384;
    local_1c = _DAT_00d72388;
    local_18 = _DAT_00d7238c;
    FUN_00539540(&local_14,&local_24,&DAT_00d72490);
    _DAT_00d72370 = local_14;
    puVar5 = (undefined4 *)&DAT_00d72370;
    _DAT_00d72374 = local_10;
    _DAT_00d72378 = local_c;
    _DAT_00d7237c = local_8;
  }
LAB_00565c9e:
  cVar1 = (**(code **)(*param_1 + 0x38))(param_2,puVar5,0);
  return (-(uint)(cVar1 != '\0') & 0xffffffb0) + 0x50;
}



// --- FUN_00565ea0 @ 00565ea0 (550 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00565ea0(int *param_1,undefined4 param_2,int param_3,int param_4,char param_5,char param_6)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 != 7) {
    if (param_3 == 9) {
      if (param_4 < 3) {
        return 1;
      }
      if (4 < param_4) {
        return 1;
      }
      fVar1 = 1.0 / _DAT_00d72390;
      local_44[0] = _DAT_00d72450 * fVar1;
      local_44[1] = _DAT_00d72454 * fVar1;
      local_44[2] = _DAT_00d72458 * fVar1;
      local_44[3] = _DAT_00d7245c * fVar1;
      local_34 = _DAT_00d72460 * fVar1;
      local_30 = _DAT_00d72464 * fVar1;
      local_2c = _DAT_00d72468 * fVar1;
      local_28 = _DAT_00d7246c * fVar1;
      local_24 = _DAT_00d72470 * fVar1;
      local_20 = _DAT_00d72474 * fVar1;
      local_1c = _DAT_00d72478 * fVar1;
      local_18 = _DAT_00d7247c * fVar1;
      local_14 = _DAT_00d72480 * fVar1;
      local_10 = _DAT_00d72484 * fVar1;
      local_c = _DAT_00d72488 * fVar1;
      local_8 = fVar1 * _DAT_00d7248c;
      pfVar4 = local_44;
      pfVar5 = (float *)&DAT_00d724d0;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      if (param_5 != '\0') {
        FUN_0053a560(&DAT_00d724d0,0,&DAT_00d724d0);
      }
      if (param_6 != '\0') {
        FUN_00539930(&DAT_00d724d0,&DAT_00d724d0);
      }
      puVar6 = &DAT_00d724d0;
      goto LAB_00565fd4;
    }
    if (param_3 != 10) {
      return 1;
    }
  }
  switch(param_4) {
  case 3:
  case 4:
    _DAT_00d7237c = 1.0 / _DAT_00d72390;
    _DAT_00d72370 = _DAT_00d72380 * _DAT_00d7237c;
    _DAT_00d72374 = _DAT_00d72384 * _DAT_00d7237c;
    _DAT_00d72378 = _DAT_00d72388 * _DAT_00d7237c;
    _DAT_00d7237c = _DAT_00d7237c * _DAT_00d7238c;
    cVar2 = (**(code **)(*param_1 + 0x38))(param_2,&DAT_00d72370,0);
    return (-(uint)(cVar2 != '\0') & 0xffffffb0) + 0x50;
  default:
    return 1;
  case 7:
  case 10:
    _DAT_00d72370 = _DAT_00d72380 / _DAT_00d72390;
    puVar6 = (undefined4 *)&DAT_00d72370;
    _DAT_00d72374 = _DAT_00d72384 / _DAT_00d72394;
    _DAT_00d72378 = _DAT_00d72388 / _DAT_00d72398;
    _DAT_00d7237c = _DAT_00d7238c / _DAT_00d7239c;
  }
LAB_00565fd4:
  cVar2 = (**(code **)(*param_1 + 0x38))(param_2,puVar6,0);
  return (-(uint)(cVar2 != '\0') & 0xffffffb0) + 0x50;
}



// --- FUN_005660e0 @ 005660e0 (209 bytes) ---

void FUN_005660e0(undefined4 *param_1,undefined4 *param_2,char param_3,char param_4,int param_5)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[4] = param_2[1];
    param_1[1] = param_2[3];
    param_1[5] = param_2[4];
    if ((param_5 == 4) || (param_5 == 3)) {
      param_1[8] = 0;
      param_1[0xc] = param_2[2];
      param_1[9] = 0;
      param_1[0xd] = param_2[5];
    }
    else if (param_5 == 2) {
      param_1[8] = param_2[2];
      param_1[0xc] = 0;
      param_1[9] = param_2[5];
      param_1[0xd] = 0;
    }
    param_1[0xe] = 0;
    param_1[10] = 0;
    param_1[6] = 0;
    param_1[2] = 0;
    param_1[0xf] = 0;
    param_1[0xb] = 0;
    param_1[7] = 0;
    param_1[3] = 0;
    if (param_3 != '\0') {
      FUN_0053a560(param_1,0,param_1);
    }
    if (param_4 != '\0') {
      FUN_00539930(param_1,param_1);
    }
    return;
  }
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  return;
}



// --- FUN_005661c0 @ 005661c0 (215 bytes) ---

void __thiscall FUN_005661c0(int param_1,ushort param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  
  if (param_2 != *(ushort *)(param_1 + 8)) {
    uVar5 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        fVar1 = *(float *)(*(int *)(param_1 + 4) + (uint)uVar5 * 4);
        if (NAN(fVar1) == (fVar1 == 0.0)) {
          *(undefined4 *)(*(int *)(param_1 + 4) + (uint)uVar5 * 4) = 0;
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    iVar2 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar3 = FUN_004d9830((uint)param_2 * 4);
      uVar5 = 0;
      *(undefined4 *)(param_1 + 4) = uVar3;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          uVar4 = (uint)uVar5;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(uVar4 * 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(uVar4 * 4 + iVar2);
        } while (uVar5 < *(ushort *)(param_1 + 10));
      }
      uVar5 = *(ushort *)(param_1 + 10);
      if (uVar5 < *(ushort *)(param_1 + 8)) {
        do {
          uVar4 = (uint)uVar5;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = 0;
        } while (uVar5 < *(ushort *)(param_1 + 8));
        FUN_004d98b0(iVar2);
        return;
      }
    }
    FUN_004d98b0(iVar2);
  }
  return;
}



// --- FUN_005662a0 @ 005662a0 (167 bytes) ---

void __fastcall FUN_005662a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c7438c;
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_004d98b0(param_1[0xb]);
  }
  iVar4 = param_1[8];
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



// --- FUN_00566350 @ 00566350 (360 bytes) ---

int __thiscall
FUN_00566350(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = NiRefObject::vftable;
    puVar2[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = &PTR_FUN_00c7438c;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar2 + 0x31) = 0;
    *(undefined1 *)((int)puVar2 + 0x32) = 0;
  }
  uVar3 = FUN_00455150(param_2);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar2[5] = param_3;
  puVar2[6] = param_4;
  uVar3 = FUN_00455150(param_5);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar2[4] = 0x20000000;
  iVar4 = (**(code **)(*param_1 + 0x3c))(puVar2);
  param_1[0xd] = iVar4;
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_1 + 0x38))(puVar2);
    param_1[0xd] = iVar4;
    return iVar4;
  }
  (**(code **)*puVar2)(1);
  return param_1[0xd];
}



// --- FUN_005664c0 @ 005664c0 (420 bytes) ---

int __thiscall
FUN_005664c0(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,rsize_t param_8,undefined4 param_9,void *param_10,
            char param_11)

{
  int *piVar1;
  rsize_t _DstSize;
  undefined4 *puVar2;
  uint uVar3;
  void *_Dst;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = NiRefObject::vftable;
    puVar2[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = &PTR_FUN_00c7438c;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar2 + 0x31) = 0;
    *(undefined1 *)((int)puVar2 + 0x32) = 0;
  }
  uVar3 = FUN_00455150(param_2);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar2[5] = param_4;
  puVar2[4] = param_3 & 0xfffffff | 0x30000000;
  puVar2[6] = param_5;
  puVar2[7] = param_6;
  uVar3 = FUN_00455150(param_7);
  param_2 = uVar3;
  FUN_00413100(&param_2);
  if (uVar3 != 0) {
    param_2 = (uint)*(ushort *)(uVar3 - 2);
    piVar1 = (int *)(uVar3 - 8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar3,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  _DstSize = param_8;
  puVar2[9] = param_8;
  puVar2[10] = param_9;
  if (param_11 == '\0') {
    *(undefined1 *)(puVar2 + 0xc) = 0;
    puVar2[0xb] = param_10;
  }
  else {
    *(undefined1 *)(puVar2 + 0xc) = 1;
    FUN_004d98b0(puVar2[0xb]);
    _Dst = (void *)FUN_004d9830(_DstSize);
    puVar2[0xb] = _Dst;
    _memcpy_s(_Dst,_DstSize,param_10,_DstSize);
  }
  iVar4 = (**(code **)(*param_1 + 0x38))(puVar2);
  param_1[0xd] = iVar4;
  if (iVar4 != 0) {
    (**(code **)*puVar2)(1);
    iVar4 = param_1[0xd];
  }
  return iVar4;
}



// --- FUN_00566670 @ 00566670 (472 bytes) ---

int __thiscall
FUN_00566670(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,rsize_t param_8,undefined4 param_9,void *param_10,
            char param_11)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  rsize_t _DstSize;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *_Dst;
  
  puVar4 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = NiRefObject::vftable;
    puVar4[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar4 = &PTR_FUN_00c7438c;
    puVar4[2] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    *(undefined1 *)(puVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar4 + 0x31) = 0;
    *(undefined1 *)((int)puVar4 + 0x32) = 0;
  }
  iVar5 = FUN_00455150(param_2);
  param_2 = iVar5;
  FUN_00413100(&param_2);
  if (iVar5 != 0) {
    uVar3 = *(undefined2 *)(iVar5 + -2);
    piVar1 = (int *)(iVar5 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  _DstSize = param_8;
  uVar6 = param_3 & 0xfffffff;
  uVar7 = uVar6 | 0x10000000;
  if (param_8 == 8) {
    uVar7 = uVar6 | 0x10000005;
  }
  else if (param_8 == 0xc) {
    uVar7 = uVar6 | 0x10000006;
  }
  else if (param_8 == 0x10) {
    uVar7 = uVar6 | 0x10000007;
  }
  else {
    if (param_8 != 0x20) {
      if (param_8 == 0x24) {
        uVar7 = uVar6 | 0x10000008;
        goto LAB_0056676f;
      }
      if ((param_8 != 0x30) && (param_8 != 0x40)) goto LAB_0056676f;
    }
    uVar7 = uVar6 | 0x10000009;
  }
LAB_0056676f:
  puVar4[5] = param_4;
  puVar4[4] = uVar7;
  puVar4[6] = param_5;
  puVar4[7] = param_6;
  uVar6 = FUN_00455150(param_7);
  param_2 = uVar6;
  FUN_00413100(&param_2);
  if (uVar6 != 0) {
    param_2 = (uint)*(ushort *)(uVar6 - 2);
    piVar1 = (int *)(uVar6 - 8);
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar4[9] = _DstSize;
  puVar4[10] = param_9;
  if (param_11 == '\0') {
    *(undefined1 *)(puVar4 + 0xc) = 0;
    puVar4[0xb] = param_10;
  }
  else {
    *(undefined1 *)(puVar4 + 0xc) = 1;
    FUN_004d98b0(puVar4[0xb]);
    _Dst = (void *)FUN_004d9830(_DstSize);
    puVar4[0xb] = _Dst;
    _memcpy_s(_Dst,_DstSize,param_10,_DstSize);
  }
  iVar5 = (**(code **)(*param_1 + 0x38))(puVar4);
  param_1[0xd] = iVar5;
  if (iVar5 != 0) {
    (**(code **)*puVar4)(1);
    iVar5 = param_1[0xd];
  }
  return iVar5;
}



