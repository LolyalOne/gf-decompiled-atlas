// === GrandFantasia.exe FULL DECOMPILE batch_0155.c (funcs 6161..6200 / 52225) ===

// --- FUN_0056c740 @ 0056c740 (108 bytes) ---

undefined4 FUN_0056c740(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 != 0) {
    iVar3 = FUN_00571300(iVar2);
    if (iVar3 != 0) {
      (**(code **)(*piVar1 + 0x44))(iVar3);
      iVar2 = FUN_00539ee0(iVar2,&param_1);
      if (-1 < iVar2) {
        (**(code **)(*piVar1 + 100))(param_1);
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))(param_1);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_0056c7b0 @ 0056c7b0 (5 bytes) ---

undefined4 FUN_0056c7b0(void)

{
  return 0;
}



// --- FUN_0056c7c0 @ 0056c7c0 (163 bytes) ---

void __thiscall FUN_0056c7c0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  
  if (param_2 != (char *)0x0) {
    iVar5 = 1;
    bVar7 = true;
    pcVar2 = param_2;
    pcVar6 = "";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pcVar2 == *pcVar6;
      pcVar2 = pcVar2 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar6 = *(char **)(param_1 + 0xc);
      pcVar2 = pcVar2 + (1 - (int)(param_2 + 1));
      if (pcVar6 != (char *)0x0) {
        pcVar3 = pcVar6;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (pcVar3 + -(int)(pcVar6 + 1) < pcVar2) {
          FUN_004d98b0(pcVar6);
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = FUN_004d9830(pcVar2);
        *(undefined4 *)(param_1 + 0xc) = uVar4;
      }
      _strcpy_s(*(char **)(param_1 + 0xc),(rsize_t)pcVar2,param_2);
      return;
    }
  }
  FUN_004d98b0(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0056c870 @ 0056c870 (4 bytes) ---

undefined4 __fastcall FUN_0056c870(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// --- FUN_0056c880 @ 0056c880 (163 bytes) ---

void __thiscall FUN_0056c880(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  
  if (param_2 != (char *)0x0) {
    iVar5 = 1;
    bVar7 = true;
    pcVar2 = param_2;
    pcVar6 = "";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pcVar2 == *pcVar6;
      pcVar2 = pcVar2 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar6 = *(char **)(param_1 + 0x10);
      pcVar2 = pcVar2 + (1 - (int)(param_2 + 1));
      if (pcVar6 != (char *)0x0) {
        pcVar3 = pcVar6;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (pcVar3 + -(int)(pcVar6 + 1) < pcVar2) {
          FUN_004d98b0(pcVar6);
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar4 = FUN_004d9830(pcVar2);
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
      _strcpy_s(*(char **)(param_1 + 0x10),(rsize_t)pcVar2,param_2);
      return;
    }
  }
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_0056c940 @ 0056c940 (4 bytes) ---

undefined4 __fastcall FUN_0056c940(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// --- FUN_0056c950 @ 0056c950 (19 bytes) ---

void __thiscall FUN_0056c950(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}



// --- FUN_0056c970 @ 0056c970 (4 bytes) ---

undefined4 __fastcall FUN_0056c970(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// --- FUN_0056c990 @ 0056c990 (35 bytes) ---

undefined4 __thiscall FUN_0056c990(undefined4 param_1,byte param_2)

{
  FUN_005714e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_0056c9c0 @ 0056c9c0 (13 bytes) ---

void __thiscall FUN_0056c9c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



// --- FUN_0056c9e0 @ 0056c9e0 (35 bytes) ---

undefined4 __thiscall FUN_0056c9e0(undefined4 param_1,byte param_2)

{
  FUN_00571610();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_0056ca10 @ 0056ca10 (13 bytes) ---

void __thiscall FUN_0056ca10(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// --- FUN_0056ca20 @ 0056ca20 (13 bytes) ---

void __thiscall FUN_0056ca20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// --- FUN_0056ca30 @ 0056ca30 (13 bytes) ---

void __thiscall FUN_0056ca30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



// --- FUN_0056ca50 @ 0056ca50 (13 bytes) ---

void __thiscall FUN_0056ca50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}



// --- FUN_0056ca70 @ 0056ca70 (35 bytes) ---

undefined4 __thiscall FUN_0056ca70(undefined4 param_1,byte param_2)

{
  FUN_0056d960();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_0056caa0 @ 0056caa0 (112 bytes) ---

void __thiscall FUN_0056caa0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  if (*(char **)(param_1 + 0x30) != param_2) {
    FUN_004d98b0(*(char **)(param_1 + 0x30));
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
      _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
      *(char **)(param_1 + 0x30) = _Dst;
      return;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}



// --- FUN_0056cb20 @ 0056cb20 (98 bytes) ---

void __thiscall FUN_0056cb20(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  if (*(char **)(param_1 + 0x34) != param_2) {
    FUN_004d98b0(*(char **)(param_1 + 0x34));
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
      _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
      *(char **)(param_1 + 0x34) = _Dst;
    }
  }
  return;
}



// --- FUN_0056cb90 @ 0056cb90 (50 bytes) ---

void __thiscall FUN_0056cb90(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(int **)(param_1 + 0x38) = param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
  }
  return;
}



// --- FUN_0056cbe0 @ 0056cbe0 (35 bytes) ---

undefined4 __thiscall FUN_0056cbe0(undefined4 param_1,byte param_2)

{
  FUN_0056df80();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x48);
  }
  return param_1;
}



// --- FUN_0056cc10 @ 0056cc10 (112 bytes) ---

void __thiscall FUN_0056cc10(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  if (*(char **)(param_1 + 0x3c) != param_2) {
    FUN_004d98b0(*(char **)(param_1 + 0x3c));
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
      _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
      *(char **)(param_1 + 0x3c) = _Dst;
      return;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



// --- FUN_0056cc90 @ 0056cc90 (98 bytes) ---

void __thiscall FUN_0056cc90(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  if (*(char **)(param_1 + 0x40) != param_2) {
    FUN_004d98b0(*(char **)(param_1 + 0x40));
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
      _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
      *(char **)(param_1 + 0x40) = _Dst;
    }
  }
  return;
}



// --- FUN_0056cd10 @ 0056cd10 (50 bytes) ---

void __thiscall FUN_0056cd10(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(int **)(param_1 + 0x44) = param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
  }
  return;
}



// --- FUN_0056cd50 @ 0056cd50 (430 bytes) ---

int * __thiscall
FUN_0056cd50(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined *param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  void *_Dst;
  rsize_t _DstSize;
  void *_Src;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *local_8;
  
  piVar1 = (int *)FUN_004d95b0(0x48);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  FUN_005713c0(DAT_00d7236c,0);
  *(undefined1 *)(piVar1 + 0xb) = 0;
  piVar1[0xc] = 0;
  piVar1[0xd] = 0;
  piVar1[0xe] = 0;
  *piVar1 = (int)&PTR_FUN_00c747d0;
  piVar1[0xf] = 0;
  piVar1[0x10] = 0;
  piVar1[0x11] = 0;
  local_8 = (int *)0x0;
  piVar5 = param_2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2,&local_8);
  iVar3 = FUN_00539ee0(uVar2,piVar5);
  if (-1 < iVar3) {
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_00c74878;
    }
    if (param_6 == 0) {
      param_6 = FUN_005390a0(DAT_00d72368);
    }
    uVar8 = 0;
    uVar7 = 0;
    puVar6 = (undefined1 *)&param_7;
    piVar5 = param_2;
    uVar2 = param_8;
    uVar4 = (**(code **)(*param_2 + 0xc))(param_2,puVar6,param_8,0,0,param_9);
    iVar3 = FUN_005712c0(uVar4,piVar5,puVar6,uVar2,uVar7,uVar8);
    if (iVar3 != 0) {
      _Dst = (void *)FUN_004d9830(param_3);
      _DstSize = (**(code **)(*param_2 + 0x10))(param_2);
      _Src = (void *)(**(code **)(*param_2 + 0xc))(param_2);
      _memcpy_s(_Dst,_DstSize,_Src,_DstSize);
      (**(code **)(*piVar1 + 0x18))(param_4);
      (**(code **)(*piVar1 + 0x20))(0);
      (**(code **)(*piVar1 + 0x2c))(param_3,_Dst);
      (**(code **)(*piVar1 + 0x34))(param_1);
      (**(code **)(*piVar1 + 0x4c))(iVar3);
      (**(code **)(*piVar1 + 0x44))(param_8);
      (**(code **)(*piVar1 + 0x5c))(param_9);
      (**(code **)(*piVar1 + 0x6c))(param_5);
      (**(code **)(*piVar1 + 0x74))(param_6);
      (**(code **)(*piVar1 + 0x7c))(local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))(local_8);
      }
      return piVar1;
    }
    FUN_004b82a0(1,param_10,"Failed CreateVertexShader call on %s\n",param_4);
    (**(code **)*piVar1)(1);
  }
  return (int *)0x0;
}



// --- FUN_0056cf00 @ 0056cf00 (382 bytes) ---

int * __thiscall
FUN_0056cf00(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined *param_5,int param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  void *_Dst;
  rsize_t _DstSize;
  void *_Src;
  int *piVar4;
  int *local_8;
  
  piVar1 = (int *)FUN_004d95b0(0x3c);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  FUN_005713c0(DAT_00d7236c,1);
  piVar1[0xb] = 0;
  *piVar1 = (int)&PTR_FUN_00c74768;
  piVar1[0xc] = 0;
  piVar1[0xd] = 0;
  piVar1[0xe] = 0;
  local_8 = (int *)0x0;
  piVar4 = param_2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2,&local_8);
  iVar3 = FUN_00539ee0(uVar2,piVar4);
  if (-1 < iVar3) {
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_00c74878;
    }
    if (param_6 == 0) {
      param_6 = FUN_00538fc0(DAT_00d72368);
    }
    uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
    iVar3 = FUN_00571300(uVar2);
    if (iVar3 != 0) {
      _Dst = (void *)FUN_004d9830(param_3);
      _DstSize = (**(code **)(*param_2 + 0x10))(param_2);
      _Src = (void *)(**(code **)(*param_2 + 0xc))(param_2);
      _memcpy_s(_Dst,_DstSize,_Src,_DstSize);
      (**(code **)(*piVar1 + 0x18))(param_4);
      (**(code **)(*piVar1 + 0x20))(0);
      (**(code **)(*piVar1 + 0x2c))(param_3,_Dst);
      (**(code **)(*piVar1 + 0x34))(param_1);
      (**(code **)(*piVar1 + 0x44))(iVar3);
      (**(code **)(*piVar1 + 0x54))(param_5);
      (**(code **)(*piVar1 + 0x5c))(param_6);
      (**(code **)(*piVar1 + 100))(local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))(local_8);
      }
      return piVar1;
    }
    FUN_004b82a0(1,param_7,"Failed CreatePixelShader call on %s\n",param_4);
    (**(code **)*piVar1)(1);
  }
  return (int *)0x0;
}



// --- FUN_0056d080 @ 0056d080 (437 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0056d080(char *param_1,undefined4 param_2,undefined4 param_3,int *param_4,rsize_t *param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  rsize_t *prVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  rsize_t rVar6;
  void *_Src;
  undefined4 uVar7;
  undefined1 local_10c [260];
  int local_8;
  
  prVar2 = param_5;
  piVar1 = param_4;
  *param_4 = 0;
  *param_5 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_004b82a0(1,param_7,"Invalid shader file name\n");
  }
  else {
    cVar3 = FUN_00564c40(param_1,local_10c,0x104);
    if (cVar3 == '\0') {
      FUN_004b82a0(1,param_7,"Failed to find shader program file %s\n",param_1);
      return 0;
    }
    iVar4 = FUN_005392f0(local_10c,0,0,param_2,param_3,*(uint *)(local_8 + 4) | _DAT_00d72364,
                         &param_4,&param_5,param_6);
    if (-1 < iVar4) {
      rVar6 = (**(code **)(*param_4 + 0x10))(param_4);
      *prVar2 = rVar6;
      iVar4 = FUN_004d9830(rVar6);
      *piVar1 = iVar4;
      rVar6 = *prVar2;
      _Src = (void *)(**(code **)(*param_4 + 0xc))(param_4);
      _memcpy_s((void *)*piVar1,rVar6,_Src,rVar6);
      (**(code **)(*param_4 + 8))(param_4);
      if (param_5 != (rsize_t *)0x0) {
        (**(code **)(*param_5 + 8))(param_5);
      }
      return 1;
    }
    uVar7 = 0;
    if (param_5 == (rsize_t *)0x0) {
      FUN_004b82a0(1,param_7,"Failed to compile shader %s in file %s\nError: NONE REPORTED\n",
                   param_2,param_1);
    }
    else {
      iVar4 = (**(code **)(*param_5 + 0xc))(param_5);
      if (iVar4 != 0) {
        uVar5 = (**(code **)(*param_5 + 0x10))(param_5);
        uVar7 = FUN_004d9830(uVar5);
        FUN_00412860(uVar7,uVar5,iVar4);
        FUN_004b82a0(1,param_7,"Failed to compile shader %s in file %s\nError: %s\n",param_2,param_1
                     ,uVar7);
      }
      (**(code **)(*param_5 + 8))(param_5);
    }
    FUN_004d98b0(uVar7);
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 8))(param_4);
      return 0;
    }
  }
  return 0;
}



// --- FUN_0056d240 @ 0056d240 (350 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_0056d240(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int *param_6,
            rsize_t *param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  rsize_t *prVar2;
  int iVar3;
  undefined4 uVar4;
  rsize_t rVar5;
  void *_Src;
  undefined4 uVar6;
  
  prVar2 = param_7;
  piVar1 = param_6;
  *param_6 = 0;
  *param_7 = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar3 = FUN_0053a4b0(param_2,param_3,0,0,param_4,param_5,*(uint *)(param_1 + 4) | _DAT_00d72364,
                         &param_6,&param_7,param_8);
    if (iVar3 < 0) {
      uVar6 = 0;
      if (param_7 == (rsize_t *)0x0) {
        FUN_004b82a0(1,param_9,"Failed to assemble shader %s from memory\nError: NONE REPORTED\n",
                     param_4);
      }
      else {
        iVar3 = (**(code **)(*param_7 + 0xc))(param_7);
        if (iVar3 != 0) {
          uVar4 = (**(code **)(*param_7 + 0x10))(param_7);
          uVar6 = FUN_004d9830(uVar4);
          FUN_00412860(uVar6,uVar4,iVar3);
          FUN_004b82a0(1,param_9,"Failed to assemble shader %s from memory\nError: %s\n",param_4,
                       uVar6);
        }
        (**(code **)(*param_7 + 8))(param_7);
      }
      FUN_004d98b0(uVar6);
      if (param_6 != (int *)0x0) {
        (**(code **)(*param_6 + 8))(param_6);
      }
      return 0;
    }
    rVar5 = (**(code **)(*param_6 + 0x10))(param_6);
    *prVar2 = rVar5;
    iVar3 = FUN_004d9830(rVar5);
    *piVar1 = iVar3;
    rVar5 = *prVar2;
    _Src = (void *)(**(code **)(*param_6 + 0xc))(param_6);
    _memcpy_s((void *)*piVar1,rVar5,_Src,rVar5);
    (**(code **)(*param_6 + 8))(param_6);
    if (param_7 != (rsize_t *)0x0) {
      (**(code **)(*param_7 + 8))(param_7);
    }
    return 1;
  }
  FUN_004b82a0(1,param_9,"Invalid shader buffer\n");
  return 0;
}



// --- FUN_0056d3a0 @ 0056d3a0 (380 bytes) ---

int * __thiscall
FUN_0056d3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x48);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,0);
    *(undefined1 *)(piVar2 + 0xb) = 0;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_00c747d0;
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    piVar2[0x11] = 0;
    local_10 = 0;
    local_8 = 0;
    local_c = (int *)0x0;
    if (param_4 == (undefined *)0x0) {
      param_4 = &DAT_00c74878;
    }
    if (param_5 == 0) {
      param_5 = FUN_005390a0(DAT_00d72368);
    }
    cVar1 = FUN_0056d080(param_2,param_4,param_5,&local_8,&local_10,&local_c,param_9);
    if (cVar1 != '\0') {
      iVar3 = FUN_005712c0(local_8,&param_6,param_7,0,0,param_8);
      if (iVar3 != 0) {
        (**(code **)(*piVar2 + 0x18))(param_3);
        (**(code **)(*piVar2 + 0x20))(param_2);
        (**(code **)(*piVar2 + 0x2c))(local_10,local_8);
        (**(code **)(*piVar2 + 0x34))(param_1);
        (**(code **)(*piVar2 + 0x4c))(iVar3);
        (**(code **)(*piVar2 + 0x44))(param_7);
        (**(code **)(*piVar2 + 0x5c))(param_8);
        (**(code **)(*piVar2 + 0x6c))(param_4);
        (**(code **)(*piVar2 + 0x74))(param_5);
        (**(code **)(*piVar2 + 0x7c))(local_c);
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
        }
        return piVar2;
      }
      FUN_004b82a0(1,param_9,"Failed CreateVertexShader call on %s\n");
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_0056d520 @ 0056d520 (386 bytes) ---

int * __thiscall
FUN_0056d520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined *param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x48);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,0);
    *(undefined1 *)(piVar2 + 0xb) = 0;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_00c747d0;
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    piVar2[0x11] = 0;
    local_10 = 0;
    local_8 = 0;
    local_c = (int *)0x0;
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_00c74878;
    }
    if (param_6 == 0) {
      param_6 = FUN_005390a0(DAT_00d72368);
    }
    cVar1 = FUN_0056d240(param_2,param_3,param_5,param_6,&local_8,&local_10,&local_c,param_10);
    if (cVar1 != '\0') {
      iVar3 = FUN_005712c0(local_8,&param_7,param_8,0,0,param_9);
      if (iVar3 != 0) {
        (**(code **)(*piVar2 + 0x18))(param_4);
        (**(code **)(*piVar2 + 0x20))(0);
        (**(code **)(*piVar2 + 0x2c))(local_10,local_8);
        (**(code **)(*piVar2 + 0x34))(param_1);
        (**(code **)(*piVar2 + 0x4c))(iVar3);
        (**(code **)(*piVar2 + 0x44))(param_8);
        (**(code **)(*piVar2 + 0x5c))(param_9);
        (**(code **)(*piVar2 + 0x6c))(param_5);
        (**(code **)(*piVar2 + 0x74))(param_6);
        (**(code **)(*piVar2 + 0x7c))(local_c);
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
        }
        return piVar2;
      }
      FUN_004b82a0(1,param_10,"Failed CreateVertexShader call on %s\n",param_4);
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_0056d6b0 @ 0056d6b0 (331 bytes) ---

int * __thiscall
FUN_0056d6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,int param_5
            ,undefined4 param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,1);
    piVar2[0xb] = 0;
    *piVar2 = (int)&PTR_FUN_00c74768;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    local_10 = 0;
    local_8 = 0;
    local_c = (int *)0x0;
    if (param_4 == (undefined *)0x0) {
      param_4 = &DAT_00c74878;
    }
    if (param_5 == 0) {
      param_5 = FUN_00538fc0(DAT_00d72368);
    }
    cVar1 = FUN_0056d080(param_2,param_4,param_5,&local_8,&local_10,&local_c,param_6);
    if (cVar1 != '\0') {
      iVar3 = FUN_00571300(local_8);
      if (iVar3 != 0) {
        (**(code **)(*piVar2 + 0x18))(param_3);
        (**(code **)(*piVar2 + 0x20))(param_2);
        (**(code **)(*piVar2 + 0x2c))(local_10,local_8);
        (**(code **)(*piVar2 + 0x34))(param_1);
        (**(code **)(*piVar2 + 0x44))(iVar3);
        (**(code **)(*piVar2 + 0x54))(param_4);
        (**(code **)(*piVar2 + 0x5c))(param_5);
        (**(code **)(*piVar2 + 100))(local_c);
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
        }
        return piVar2;
      }
      FUN_004b82a0(1,param_6,"Failed CreatePixelShader call on %s\n");
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_0056d800 @ 0056d800 (337 bytes) ---

int * __thiscall
FUN_0056d800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined *param_5,int param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004d95b0(0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_005713c0(DAT_00d7236c,1);
    piVar2[0xb] = 0;
    *piVar2 = (int)&PTR_FUN_00c74768;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    local_10 = 0;
    local_8 = 0;
    local_c = (int *)0x0;
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_00c74878;
    }
    if (param_6 == 0) {
      param_6 = FUN_00538fc0(DAT_00d72368);
    }
    cVar1 = FUN_0056d240(param_2,param_3,param_5,param_6,&local_8,&local_10,&local_c,param_7);
    if (cVar1 != '\0') {
      iVar3 = FUN_00571300(local_8);
      if (iVar3 != 0) {
        (**(code **)(*piVar2 + 0x18))(param_4);
        (**(code **)(*piVar2 + 0x20))(0);
        (**(code **)(*piVar2 + 0x2c))(local_10,local_8);
        (**(code **)(*piVar2 + 0x34))(param_1);
        (**(code **)(*piVar2 + 0x44))(iVar3);
        (**(code **)(*piVar2 + 0x54))(param_5);
        (**(code **)(*piVar2 + 0x5c))(param_6);
        (**(code **)(*piVar2 + 100))(local_c);
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
        }
        return piVar2;
      }
      FUN_004b82a0(1,param_7,"Failed CreatePixelShader call on %s\n",param_4);
    }
    (**(code **)*piVar2)(1);
  }
  return (int *)0x0;
}



// --- FUN_0056d960 @ 0056d960 (60 bytes) ---

void __fastcall FUN_0056d960(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00c74768;
  FUN_004d98b0(param_1[0xc]);
  FUN_004d98b0(param_1[0xd]);
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0xe] = 0;
  }
  FUN_005714e0();
  return;
}



// --- FUN_0056d9a0 @ 0056d9a0 (33 bytes) ---

void __fastcall FUN_0056d9a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  FUN_005714c0();
  return;
}



// --- FUN_0056d9e0 @ 0056d9e0 (52 bytes) ---

uint __fastcall FUN_0056d9e0(int param_1)

{
  int iVar1;
  undefined1 local_10 [8];
  uint local_8;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(*(int **)(param_1 + 0x38),local_10);
  return (iVar1 < 0) - 1 & local_8;
}



// --- FUN_0056da20 @ 0056da20 (86 bytes) ---

undefined4 __thiscall FUN_0056da20(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_34 [12];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x20))(*(int **)(param_1 + 0x38),0,param_2);
  if (iVar1 != 0) {
    param_2 = 1;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x18))
                      (*(int **)(param_1 + 0x38),iVar1,local_34,&param_2);
    if ((-1 < iVar1) && (param_2 != 0)) {
      return local_34[0];
    }
  }
  return 0;
}



// --- FUN_0056da80 @ 0056da80 (81 bytes) ---

undefined4 __thiscall FUN_0056da80(int param_1,uint param_2,void *param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + param_4;
  if (*(uint *)(param_1 + 0x7c) < uVar1) {
    return 0;
  }
  _memcpy_s((void *)(*(int *)(param_1 + 0x60) + param_2 * 4),param_4 * 4,param_3,param_4 * 4);
  if (param_2 < *(uint *)(param_1 + 0x70)) {
    *(uint *)(param_1 + 0x70) = param_2;
  }
  if (*(uint *)(param_1 + 0x74) < uVar1) {
    *(uint *)(param_1 + 0x74) = uVar1;
  }
  return 1;
}



// --- FUN_0056dae0 @ 0056dae0 (182 bytes) ---

uint __thiscall FUN_0056dae0(int param_1,uint param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_c;
  
  if (param_2 + param_4 <= *(uint *)(param_1 + 0x2c)) {
    piVar5 = (int *)(param_2 * 0x10 + *(int *)(param_1 + 0x10));
    uVar6 = 0;
    local_c = 0;
    if (param_4 != 0) {
      do {
        iVar2 = *param_3;
        iVar3 = param_3[1];
        piVar1 = param_3 + 2;
        iVar4 = param_3[3];
        param_3 = param_3 + 4;
        if ((((iVar2 != *piVar5) || (iVar3 != piVar5[1])) || (*piVar1 != piVar5[2])) ||
           (iVar4 != piVar5[3])) {
          piVar5[2] = *piVar1;
          piVar5[3] = iVar4;
          local_c = uVar6 + 1;
          *piVar5 = iVar2;
          piVar5[1] = iVar3;
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 4;
      } while (uVar6 < param_4);
      if (local_c != 0) {
        if (param_2 < *(uint *)(param_1 + 0x20)) {
          *(uint *)(param_1 + 0x20) = param_2;
        }
        piVar5 = (int *)(param_2 + local_c);
        if (*(int **)(param_1 + 0x24) < piVar5) {
          *(int **)(param_1 + 0x24) = piVar5;
        }
      }
    }
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0056dba0 @ 0056dba0 (82 bytes) ---

undefined4 __thiscall FUN_0056dba0(int param_1,uint param_2,void *param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + param_4;
  if (*(uint *)(param_1 + 0x54) < uVar1) {
    return 0;
  }
  _memcpy_s((void *)(param_2 * 0x10 + *(int *)(param_1 + 0x38)),param_4 << 4,param_3,param_4 << 4);
  if (param_2 < *(uint *)(param_1 + 0x48)) {
    *(uint *)(param_1 + 0x48) = param_2;
  }
  if (*(uint *)(param_1 + 0x4c) < uVar1) {
    *(uint *)(param_1 + 0x4c) = uVar1;
  }
  return 1;
}



// --- FUN_0056df80 @ 0056df80 (60 bytes) ---

void __fastcall FUN_0056df80(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00c747d0;
  FUN_004d98b0(param_1[0xf]);
  FUN_004d98b0(param_1[0x10]);
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x11] = 0;
  }
  FUN_00571610();
  return;
}



// --- FUN_0056dfc0 @ 0056dfc0 (33 bytes) ---

void __fastcall FUN_0056dfc0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  FUN_005715f0();
  return;
}



