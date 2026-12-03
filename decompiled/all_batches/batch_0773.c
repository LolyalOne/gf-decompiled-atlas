// === GrandFantasia.exe FULL DECOMPILE batch_0773.c (funcs 30881..30920 / 52225) ===

// --- FUN_00bcd510 @ 00bcd510 (97 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bcd510(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = 0xbcd51a;
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    iVar2 = (**(code **)(param_1 + 0x30))(param_1,0,&param_1,0);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = (**(code **)(iVar1 + 0x30))(iVar1,&uStack_4,0,*(undefined4 *)(param_1 + iVar4 * 4));
        if (iVar3 != 0) {
          FUN_00bd0610(uStack_4);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}



// --- FUN_00bcd580 @ 00bcd580 (166 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bcd580(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  char *_Str1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_4;
  if (param_4[1] == 0) {
    iVar6 = 0;
    iVar3 = FUN_00bc7400(param_2);
    if (0 < iVar3) {
      while( true ) {
        iVar3 = FUN_00bc7520(param_2,iVar6);
        (**(code **)(iVar3 + 0x30))(iVar3,&param_4,0,param_1);
        _Str1 = (char *)param_4[3];
        pcVar4 = _Str1;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        if (((int)pcVar4 - (int)(_Str1 + 1) == piVar2[3]) &&
           (iVar5 = __strnicmp(_Str1,(char *)piVar2[2],piVar2[3]), iVar5 == 0)) break;
        iVar6 = iVar6 + 1;
        iVar3 = FUN_00bc7400(param_2);
        if (iVar3 <= iVar6) {
          return;
        }
      }
      *piVar2 = iVar3;
      piVar2[1] = (int)param_4;
    }
  }
  return;
}



// --- FUN_00bcd630 @ 00bcd630 (207 bytes) ---

int FUN_00bcd630(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) &&
     ((code *)piVar1[0x19] != (code *)0x0)) {
    if ((param_2 == -1) || (*piVar1 == param_2)) {
      if (param_1[4] != 0) {
        if ((param_3 != 0xffffffff) && ((param_3 & param_1[4]) == 0)) {
          FUN_00bbf3d0(6,0x89,0x94,0,0);
          return -1;
        }
        iVar2 = (*(code *)piVar1[0x19])(param_1,param_4,param_5,param_6);
        if (iVar2 == -2) {
          FUN_00bbf3d0(6,0x89,0x93,0,0);
        }
        return iVar2;
      }
      FUN_00bbf3d0(6,0x89,0x95,0,0);
    }
    return -1;
  }
  FUN_00bbf3d0(6,0x89,0x93,0,0);
  return -2;
}



// --- FUN_00bcd700 @ 00bcd700 (234 bytes) ---

int * FUN_00bcd700(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0xc) == 0)) {
    return (int *)0x0;
  }
  if ((param_1[1] != 0) && (iVar1 = FUN_00bc2cf0(param_1[1]), iVar1 == 0)) {
    FUN_00bbf3d0(6,0x9c,0x26,0,0);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00bc13f0(0x28,".\\crypto\\evp\\pmeth_lib.c",0x140);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_1;
    piVar2[1] = param_1[1];
    if (param_1[2] != 0) {
      FUN_00bc0e10(param_1[2] + 8,1,10,".\\crypto\\evp\\pmeth_lib.c",0x14a);
    }
    piVar2[2] = param_1[2];
    if (param_1[3] != 0) {
      FUN_00bc0e10(param_1[3] + 8,1,10,".\\crypto\\evp\\pmeth_lib.c",0x14f);
    }
    piVar2[3] = param_1[3];
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[4] = param_1[4];
    iVar1 = (**(code **)(*param_1 + 0xc))(piVar2,param_1);
    if (0 < iVar1) {
      return piVar2;
    }
    FUN_00bcd7f0(piVar2);
  }
  return (int *)0x0;
}



// --- FUN_00bcd7f0 @ 00bcd7f0 (87 bytes) ---

void FUN_00bcd7f0(int *param_1)

{
  code *pcVar1;
  
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x10), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
    }
    if (param_1[2] != 0) {
      FUN_00bd1fd0(param_1[2]);
    }
    if (param_1[3] != 0) {
      FUN_00bd1fd0(param_1[3]);
    }
    if (param_1[1] != 0) {
      FUN_00bc2c20(param_1[1]);
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bcd850 @ 00bcd850 (19 bytes) ---

void FUN_00bcd850(undefined4 param_1,undefined4 param_2)

{
  FUN_00bcd910(param_1,param_2,0xffffffff);
  return;
}



// --- FUN_00bcd870 @ 00bcd870 (114 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcd870(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_70;
  undefined4 local_6c [26];
  undefined4 uStack_4;
  
  uStack_4 = 0xbcd87a;
  local_70 = local_6c;
  local_6c[0] = param_1;
  if (DAT_00d7ded8 != 0) {
    iVar1 = FUN_00bc7250(DAT_00d7ded8,local_6c);
    if (-1 < iVar1) {
      iVar1 = FUN_00bc7520(DAT_00d7ded8,iVar1);
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_00bcc0a0(&local_70,&PTR_DAT_00d576d4,4,4,&LAB_00bcda50);
  if ((piVar2 == (int *)0x0) || (iVar1 = *piVar2, iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_00bcd8f0 @ 00bcd8f0 (24 bytes) ---

void FUN_00bcd8f0(int param_1)

{
  if ((param_1 != 0) && ((*(byte *)(param_1 + 4) & 1) != 0)) {
    FUN_00bc1370();
    return;
  }
  return;
}



// --- FUN_00bcd910 @ 00bcd910 (316 bytes) ---

int * FUN_00bcd910(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_3 == -1) {
    if ((param_1 == 0) || (*(int **)(param_1 + 0xc) == (int *)0x0)) {
      return (int *)0x0;
    }
    param_3 = **(int **)(param_1 + 0xc);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    param_2 = *(int *)(param_1 + 0x10);
  }
  if (param_2 == 0) {
    param_2 = FUN_00bcd390(param_3);
  }
  else {
    iVar1 = FUN_00bc2cf0(param_2);
    if (iVar1 == 0) {
      FUN_00bbf3d0(6,0x9d,0x26,0,0);
      return (int *)0x0;
    }
  }
  if (param_2 == 0) {
    iVar1 = FUN_00bcd870(param_3);
  }
  else {
    iVar1 = FUN_00bcd350(param_2);
  }
  if (iVar1 == 0) {
    uVar3 = 0x9c;
  }
  else {
    piVar2 = (int *)FUN_00bc13f0(0x28,".\\crypto\\evp\\pmeth_lib.c",0xa8);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = param_2;
      *piVar2 = iVar1;
      piVar2[4] = 0;
      piVar2[2] = param_1;
      piVar2[3] = 0;
      piVar2[7] = 0;
      if (param_1 != 0) {
        FUN_00bc0e10(param_1 + 8,1,10,".\\crypto\\evp\\pmeth_lib.c",0xb9);
      }
      piVar2[5] = 0;
      if (*(code **)(iVar1 + 8) != (code *)0x0) {
        iVar1 = (**(code **)(iVar1 + 8))(piVar2);
        if (iVar1 < 1) {
          FUN_00bcd7f0(piVar2);
          return (int *)0x0;
        }
      }
      return piVar2;
    }
    if (param_2 != 0) {
      FUN_00bc2c20(param_2);
    }
    uVar3 = 0x41;
  }
  FUN_00bbf3d0(6,0x9d,uVar3,0,0);
  return (int *)0x0;
}



// --- FUN_00bcda70 @ 00bcda70 (64 bytes) ---

int FUN_00bcda70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x28))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00bbf3d0(0x26,0xba,0x93,0,0);
  return 0;
}



// --- FUN_00bcdab0 @ 00bcdab0 (18 bytes) ---

void FUN_00bcdab0(undefined4 param_1)

{
  FUN_00bca350(&DAT_00d7dedc,param_1);
  return;
}



// --- FUN_00bcdad0 @ 00bcdad0 (502 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bcdad0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [2];
  int local_10 [2];
  int local_8;
  undefined4 uStack_4;
  
  iVar4 = param_6;
  uStack_4 = 0xbcdada;
  iVar5 = 0;
  local_30 = 0;
  if (((*(byte *)(param_6 + 0x3c) & 0x40) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 8) + 0x2c), pcVar1 != (code *)0x0)) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  if (param_1 == 0x72) {
    if (param_3 != 0x24) {
      FUN_00bbf3d0(4,0x75,0x83,0,0);
      return 0;
    }
    param_6 = 0x24;
    local_30 = param_2;
  }
  else {
    local_28 = local_18;
    iVar3 = FUN_00bcc230(param_1);
    *local_28 = iVar3;
    if (*local_28 == 0) {
      FUN_00bbf3d0(4,0x75,0x75,0,0);
      return 0;
    }
    if (*(int *)(*local_28 + 0xc) == 0) {
      FUN_00bbf3d0(4,0x75,0x74,0,0);
      return 0;
    }
    local_20 = 5;
    local_1c = 0;
    local_28[1] = (int)&local_20;
    local_24 = local_10;
    local_8 = param_2;
    local_10[0] = param_3;
    param_6 = FUN_00bd2330(&local_28);
  }
  iVar3 = FUN_00bbf7c0(iVar4);
  if (iVar3 + -0xb < param_6) {
    FUN_00bbf3d0(4,0x75,0x70,0,0);
    return 0;
  }
  if (param_1 != 0x72) {
    local_30 = FUN_00bc13f0(iVar3 + 1,".\\crypto\\rsa\\rsa_sign.c",0x83);
    if (local_30 == 0) {
      FUN_00bbf3d0(4,0x75,0x41,0,0);
      return 0;
    }
    local_2c = local_30;
    FUN_00bd2330(&local_28,&local_2c);
    iVar5 = local_30;
  }
  iVar4 = FUN_00bbf600(param_6,local_30,param_4,iVar4,1);
  if (0 < iVar4) {
    *param_5 = iVar4;
  }
  if (param_1 != 0x72) {
    FUN_00bb9450(iVar5,iVar3 + 1);
    FUN_00bc1370(iVar5);
  }
  return (uint)(0 < iVar4);
}



// --- FUN_00bcdd10 @ 00bcdd10 (952 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bcdd10(int param_1,int *param_2,uint param_3,undefined4 *param_4,int *param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  char *_Format;
  undefined4 local_10;
  int *piStack_4;
  
  piStack_4 = (int *)0xbcdd1a;
  local_10 = 0;
  iVar3 = FUN_00bbf7c0(param_8);
  if (param_7 != iVar3) {
    FUN_00bbf3d0(4,0x91,0x77,0,0);
    return 0;
  }
  if ((param_1 == 0x72) && (param_4 != (undefined4 *)0x0)) {
    iVar3 = FUN_00bbf610(param_7,param_6,param_4,param_8,1);
    if (0 < iVar3) {
      *param_5 = iVar3;
      return 1;
    }
    return 0;
  }
  piVar4 = (int *)FUN_00bc13f0(param_7,".\\crypto\\rsa\\rsa_sign.c",0xbd);
  if (piVar4 == (int *)0x0) {
    FUN_00bbf3d0(4,0x91,0x41,0,0);
    return 0;
  }
  if ((param_1 == 0x72) && (param_3 != 0x24)) {
    uVar9 = 0x83;
LAB_00bcdde8:
    FUN_00bbf3d0(4,0x91,uVar9,0,0);
  }
  else {
    iVar3 = FUN_00bbf610(param_7,param_6,piVar4,param_8,1);
    if (0 < iVar3) {
      if (param_1 == 0x5f) {
        if (((iVar3 == 0x12) && ((char)*piVar4 == '\x04')) && (*(char *)((int)piVar4 + 1) == '\x10')
           ) {
          if (param_4 == (undefined4 *)0x0) {
            piVar5 = (int *)((int)piVar4 + 2);
            uVar7 = 0xc;
            piVar6 = param_2;
            do {
              if (*piVar6 != *piVar5) {
                FUN_00bbf3d0(4,0x91,0x68,0,0);
                goto LAB_00bcde88;
              }
              piVar6 = piVar6 + 1;
              piVar5 = piVar5 + 1;
              bVar8 = 3 < uVar7;
              uVar7 = uVar7 - 4;
            } while (bVar8);
            local_10 = 1;
          }
          else {
            uVar9 = *(undefined4 *)((int)piVar4 + 6);
            uVar1 = *(undefined4 *)((int)piVar4 + 10);
            uVar2 = *(undefined4 *)((int)piVar4 + 0xe);
            local_10 = 1;
            *param_4 = *(undefined4 *)((int)piVar4 + 2);
            param_4[1] = uVar9;
            param_4[2] = uVar1;
            param_4[3] = uVar2;
            *param_5 = 0x10;
          }
        }
      }
      else if (param_1 == 0x72) {
        if (iVar3 == 0x24) {
          uVar7 = 0x20;
          piVar5 = piVar4;
          do {
            if (*piVar5 != *param_2) goto LAB_00bcdf2b;
            piVar5 = piVar5 + 1;
            param_2 = param_2 + 1;
            bVar8 = 3 < uVar7;
            uVar7 = uVar7 - 4;
          } while (bVar8);
          local_10 = 1;
          goto LAB_00bce0ab;
        }
LAB_00bcdf2b:
        uVar9 = 0x68;
        goto LAB_00bcdde8;
      }
LAB_00bcde88:
      piStack_4 = piVar4;
      piVar5 = (int *)FUN_00bd2310(0,&piStack_4,iVar3);
      if (piVar5 == (int *)0x0) goto LAB_00bce0ab;
      if ((piStack_4 != (int *)(iVar3 + (int)piVar4)) ||
         ((*(int *)(*piVar5 + 4) != 0 && (iVar3 = FUN_00bd2280(*(int *)(*piVar5 + 4)), iVar3 != 5)))
         ) {
        FUN_00bbf3d0(4,0x91,0x68,0,0);
        FUN_00bd22e0(piVar5);
        goto LAB_00bce0ab;
      }
      iVar3 = FUN_00bcc2f0(*(undefined4 *)*piVar5);
      if (iVar3 != param_1) {
        if (param_1 == 4) {
          if (iVar3 == 8) {
LAB_00bcdfa4:
            _Format = "signature has problems, re-make with post SSLeay045\n";
            iVar3 = FUN_004dd98b();
            _fprintf((FILE *)(iVar3 + 0x40),_Format);
            goto LAB_00bcdfba;
          }
        }
        else if ((param_1 == 3) && (iVar3 == 7)) goto LAB_00bcdfa4;
        FUN_00bbf3d0(4,0x91,100,0,0);
        FUN_00bd22e0(piVar5);
        goto LAB_00bce0ab;
      }
LAB_00bcdfba:
      if (param_4 == (undefined4 *)0x0) {
        if (*(uint *)piVar5[1] == param_3) {
          piVar6 = (int *)((uint *)piVar5[1])[2];
          uVar7 = param_3 - 4;
          if (3 < param_3) {
            do {
              if (*param_2 != *piVar6) goto LAB_00bce056;
              param_2 = param_2 + 1;
              piVar6 = piVar6 + 1;
              bVar8 = 3 < uVar7;
              uVar7 = uVar7 - 4;
            } while (bVar8);
          }
          if (uVar7 != 0xfffffffc) {
LAB_00bce056:
            if (((char)*param_2 != (char)*piVar6) ||
               ((uVar7 != 0xfffffffd &&
                ((*(char *)((int)param_2 + 1) != *(char *)((int)piVar6 + 1) ||
                 ((uVar7 != 0xfffffffe &&
                  ((*(char *)((int)param_2 + 2) != *(char *)((int)piVar6 + 2) ||
                   ((uVar7 != 0xffffffff &&
                    (*(char *)((int)param_2 + 3) != *(char *)((int)piVar6 + 3)))))))))))))
            goto LAB_00bce083;
          }
LAB_00bce019:
          local_10 = 1;
          FUN_00bd22e0(piVar5);
          goto LAB_00bce0ab;
        }
LAB_00bce083:
        uVar9 = 0x68;
      }
      else {
        uVar9 = FUN_00bcc290(param_1);
        iVar3 = FUN_00bd1f00(uVar9);
        if ((iVar3 == 0) || (iVar3 = FUN_00bcd310(iVar3), iVar3 == *(int *)piVar5[1])) {
          _memcpy(param_4,(void *)((size_t *)piVar5[1])[2],*(size_t *)piVar5[1]);
          *param_5 = *(int *)piVar5[1];
          goto LAB_00bce019;
        }
        uVar9 = 0x8f;
      }
      FUN_00bbf3d0(4,0x91,uVar9,0,0);
      FUN_00bd22e0(piVar5);
      goto LAB_00bce0ab;
    }
  }
  local_10 = 0;
LAB_00bce0ab:
  FUN_00bb9450(piVar4,param_7);
  FUN_00bc1370(piVar4);
  return local_10;
}



// --- FUN_00bce3a0 @ 00bce3a0 (733 bytes) ---

undefined4 FUN_00bce3a0(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  _Dst = param_2 + 10;
  iVar1 = param_2[0x1a];
  *(undefined1 *)(iVar1 + (int)_Dst) = 0x80;
  uVar3 = iVar1 + 1;
  if (0x38 < uVar3) {
    _memset((void *)(uVar3 + (int)_Dst),0,0x40 - uVar3);
    uVar3 = 0;
    FUN_00bbd140(param_2,_Dst,1);
  }
  _memset((void *)(uVar3 + (int)_Dst),0,0x38 - uVar3);
  *(undefined1 *)(param_2 + 0x18) = *(undefined1 *)((int)param_2 + 0x27);
  *(undefined1 *)((int)param_2 + 0x61) = *(undefined1 *)((int)param_2 + 0x26);
  *(undefined1 *)((int)param_2 + 0x62) = *(undefined1 *)((int)param_2 + 0x25);
  *(undefined1 *)((int)param_2 + 99) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)(param_2 + 0x19) = *(undefined1 *)((int)param_2 + 0x23);
  *(undefined1 *)((int)param_2 + 0x65) = *(undefined1 *)((int)param_2 + 0x22);
  *(undefined1 *)((int)param_2 + 0x66) = *(undefined1 *)((int)param_2 + 0x21);
  *(undefined1 *)((int)param_2 + 0x67) = *(undefined1 *)(param_2 + 8);
  FUN_00bbd140(param_2,_Dst,1);
  param_2[0x1a] = 0;
  _memset(_Dst,0,0x40);
  uVar3 = param_2[0x1b];
  if (uVar3 == 0x1c) {
    uVar2 = *param_2;
    *param_1 = (char)((uint)uVar2 >> 0x18);
    param_1[1] = (char)((uint)uVar2 >> 0x10);
    param_1[2] = (char)((uint)uVar2 >> 8);
    param_1[3] = (char)uVar2;
    uVar2 = param_2[1];
    param_1[4] = (char)((uint)uVar2 >> 0x18);
    param_1[5] = (char)((uint)uVar2 >> 0x10);
    param_1[6] = (char)((uint)uVar2 >> 8);
    param_1[7] = (char)uVar2;
    uVar2 = param_2[2];
    param_1[8] = (char)((uint)uVar2 >> 0x18);
    param_1[9] = (char)((uint)uVar2 >> 0x10);
    param_1[10] = (char)((uint)uVar2 >> 8);
    param_1[0xb] = (char)uVar2;
    uVar2 = param_2[3];
    param_1[0xc] = (char)((uint)uVar2 >> 0x18);
    param_1[0xd] = (char)((uint)uVar2 >> 0x10);
    param_1[0xe] = (char)((uint)uVar2 >> 8);
    param_1[0xf] = (char)uVar2;
    uVar2 = param_2[4];
    param_1[0x10] = (char)((uint)uVar2 >> 0x18);
    param_1[0x11] = (char)((uint)uVar2 >> 0x10);
    param_1[0x12] = (char)((uint)uVar2 >> 8);
    param_1[0x13] = (char)uVar2;
    uVar2 = param_2[5];
    param_1[0x14] = (char)((uint)uVar2 >> 0x18);
    param_1[0x15] = (char)((uint)uVar2 >> 0x10);
    param_1[0x16] = (char)((uint)uVar2 >> 8);
    param_1[0x17] = (char)uVar2;
    uVar2 = param_2[6];
    param_1[0x18] = (char)((uint)uVar2 >> 0x18);
    param_1[0x19] = (char)((uint)uVar2 >> 0x10);
    param_1[0x1a] = (char)((uint)uVar2 >> 8);
    param_1[0x1b] = (char)uVar2;
  }
  else {
    if (uVar3 == 0x20) {
      uVar2 = *param_2;
      *param_1 = (char)((uint)uVar2 >> 0x18);
      param_1[1] = (char)((uint)uVar2 >> 0x10);
      param_1[2] = (char)((uint)uVar2 >> 8);
      param_1[3] = (char)uVar2;
      uVar2 = param_2[1];
      param_1[4] = (char)((uint)uVar2 >> 0x18);
      param_1[5] = (char)((uint)uVar2 >> 0x10);
      param_1[6] = (char)((uint)uVar2 >> 8);
      param_1[7] = (char)uVar2;
      uVar2 = param_2[2];
      param_1[8] = (char)((uint)uVar2 >> 0x18);
      param_1[9] = (char)((uint)uVar2 >> 0x10);
      param_1[10] = (char)((uint)uVar2 >> 8);
      param_1[0xb] = (char)uVar2;
      uVar2 = param_2[3];
      param_1[0xc] = (char)((uint)uVar2 >> 0x18);
      param_1[0xd] = (char)((uint)uVar2 >> 0x10);
      param_1[0xe] = (char)((uint)uVar2 >> 8);
      param_1[0xf] = (char)uVar2;
      uVar2 = param_2[4];
      param_1[0x10] = (char)((uint)uVar2 >> 0x18);
      param_1[0x11] = (char)((uint)uVar2 >> 0x10);
      param_1[0x12] = (char)((uint)uVar2 >> 8);
      param_1[0x13] = (char)uVar2;
      uVar2 = param_2[5];
      param_1[0x14] = (char)((uint)uVar2 >> 0x18);
      param_1[0x15] = (char)((uint)uVar2 >> 0x10);
      param_1[0x16] = (char)((uint)uVar2 >> 8);
      param_1[0x17] = (char)uVar2;
      uVar2 = param_2[6];
      param_1[0x18] = (char)((uint)uVar2 >> 0x18);
      param_1[0x19] = (char)((uint)uVar2 >> 0x10);
      param_1[0x1a] = (char)((uint)uVar2 >> 8);
      param_1[0x1b] = (char)uVar2;
      uVar2 = param_2[7];
      param_1[0x1c] = (char)((uint)uVar2 >> 0x18);
      param_1[0x1d] = (char)((uint)uVar2 >> 0x10);
      param_1[0x1e] = (char)((uint)uVar2 >> 8);
      param_1[0x1f] = (char)uVar2;
      return 1;
    }
    if (0x20 < uVar3) {
      return 0;
    }
    uVar4 = 0;
    if ((uVar3 & 0xfffffffc) != 0) {
      do {
        uVar2 = param_2[uVar4];
        uVar4 = uVar4 + 1;
        *param_1 = (char)((uint)uVar2 >> 0x18);
        param_1[1] = (char)((uint)uVar2 >> 0x10);
        param_1[2] = (char)((uint)uVar2 >> 8);
        param_1[3] = (char)uVar2;
        param_1 = param_1 + 4;
      } while (uVar4 < (uint)param_2[0x1b] >> 2);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00bce870 @ 00bce870 (1407 bytes) ---

undefined4 FUN_00bce870(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  
  puVar1 = param_2 + 0x14;
  iVar2 = param_2[0x34];
  *(undefined1 *)(iVar2 + (int)puVar1) = 0x80;
  uVar6 = iVar2 + 1;
  if (0x70 < uVar6) {
    _memset((void *)(uVar6 + (int)puVar1),0,0x80 - uVar6);
    uVar6 = 0;
    FUN_00bbd4c0(param_2,puVar1,1);
  }
  _memset((void *)(uVar6 + (int)puVar1),0,0x70 - uVar6);
  *(undefined1 *)((int)param_2 + 0xcf) = *(undefined1 *)(param_2 + 0x10);
  *(char *)((int)param_2 + 0xce) = (char)((uint)param_2[0x10] >> 8);
  *(char *)((int)param_2 + 0xcd) = (char)((uint)param_2[0x10] >> 0x10);
  *(char *)(param_2 + 0x33) = (char)((uint)param_2[0x10] >> 0x18);
  uVar5 = __aullshr();
  *(undefined1 *)((int)param_2 + 0xcb) = uVar5;
  uVar5 = __aullshr();
  *(undefined1 *)((int)param_2 + 0xca) = uVar5;
  *(undefined1 *)((int)param_2 + 0xc9) = *(undefined1 *)((int)param_2 + 0x46);
  *(undefined1 *)(param_2 + 0x32) = *(undefined1 *)((int)param_2 + 0x47);
  *(undefined1 *)((int)param_2 + 199) = *(undefined1 *)(param_2 + 0x12);
  *(char *)((int)param_2 + 0xc6) = (char)((uint)param_2[0x12] >> 8);
  *(char *)((int)param_2 + 0xc5) = (char)((uint)param_2[0x12] >> 0x10);
  *(char *)(param_2 + 0x31) = (char)((uint)param_2[0x12] >> 0x18);
  uVar5 = __aullshr();
  *(undefined1 *)((int)param_2 + 0xc3) = uVar5;
  uVar5 = __aullshr();
  *(undefined1 *)((int)param_2 + 0xc2) = uVar5;
  *(undefined1 *)((int)param_2 + 0xc1) = *(undefined1 *)((int)param_2 + 0x4e);
  *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)((int)param_2 + 0x4f);
  FUN_00bbd4c0(param_2,puVar1,1);
  if (param_1 != (undefined1 *)0x0) {
    if (param_2[0x35] == 0x30) {
      uVar3 = param_2[1];
      uVar4 = *param_2;
      *param_1 = (char)((uint)uVar3 >> 0x18);
      param_1[1] = (char)((uint)uVar3 >> 0x10);
      param_1[2] = (char)((uint)uVar3 >> 8);
      param_1[3] = (char)uVar3;
      param_1[4] = (char)((uint)uVar4 >> 0x18);
      param_1[5] = (char)((uint)uVar4 >> 0x10);
      param_1[6] = (char)((uint)uVar4 >> 8);
      param_1[7] = (char)uVar4;
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      param_1[8] = (char)((uint)uVar4 >> 0x18);
      param_1[9] = (char)((uint)uVar4 >> 0x10);
      param_1[10] = (char)((uint)uVar4 >> 8);
      param_1[0xb] = (char)uVar4;
      param_1[0xc] = (char)((uint)uVar3 >> 0x18);
      param_1[0xd] = (char)((uint)uVar3 >> 0x10);
      param_1[0xe] = (char)((uint)uVar3 >> 8);
      param_1[0xf] = (char)uVar3;
      uVar3 = param_2[4];
      uVar4 = param_2[5];
      param_1[0x10] = (char)((uint)uVar4 >> 0x18);
      param_1[0x11] = (char)((uint)uVar4 >> 0x10);
      param_1[0x12] = (char)((uint)uVar4 >> 8);
      param_1[0x13] = (char)uVar4;
      param_1[0x14] = (char)((uint)uVar3 >> 0x18);
      param_1[0x15] = (char)((uint)uVar3 >> 0x10);
      param_1[0x16] = (char)((uint)uVar3 >> 8);
      param_1[0x17] = (char)uVar3;
      uVar3 = param_2[7];
      uVar4 = param_2[6];
      param_1[0x18] = (char)((uint)uVar3 >> 0x18);
      param_1[0x19] = (char)((uint)uVar3 >> 0x10);
      param_1[0x1a] = (char)((uint)uVar3 >> 8);
      param_1[0x1b] = (char)uVar3;
      param_1[0x1c] = (char)((uint)uVar4 >> 0x18);
      param_1[0x1d] = (char)((uint)uVar4 >> 0x10);
      param_1[0x1e] = (char)((uint)uVar4 >> 8);
      param_1[0x1f] = (char)uVar4;
      uVar3 = param_2[8];
      uVar4 = param_2[9];
      param_1[0x20] = (char)((uint)uVar4 >> 0x18);
      param_1[0x21] = (char)((uint)uVar4 >> 0x10);
      param_1[0x22] = (char)((uint)uVar4 >> 8);
      param_1[0x23] = (char)uVar4;
      param_1[0x24] = (char)((uint)uVar3 >> 0x18);
      param_1[0x25] = (char)((uint)uVar3 >> 0x10);
      param_1[0x26] = (char)((uint)uVar3 >> 8);
      param_1[0x27] = (char)uVar3;
      uVar3 = param_2[10];
      uVar4 = param_2[0xb];
      param_1[0x28] = (char)((uint)uVar4 >> 0x18);
      param_1[0x29] = (char)((uint)uVar4 >> 0x10);
      param_1[0x2a] = (char)((uint)uVar4 >> 8);
      param_1[0x2b] = (char)uVar4;
      param_1[0x2c] = (char)((uint)uVar3 >> 0x18);
      param_1[0x2d] = (char)((uint)uVar3 >> 0x10);
      param_1[0x2e] = (char)((uint)uVar3 >> 8);
      param_1[0x2f] = (char)uVar3;
      return 1;
    }
    if (param_2[0x35] == 0x40) {
      uVar3 = param_2[1];
      uVar4 = *param_2;
      *param_1 = (char)((uint)uVar3 >> 0x18);
      param_1[1] = (char)((uint)uVar3 >> 0x10);
      param_1[2] = (char)((uint)uVar3 >> 8);
      param_1[3] = (char)uVar3;
      param_1[4] = (char)((uint)uVar4 >> 0x18);
      param_1[5] = (char)((uint)uVar4 >> 0x10);
      param_1[6] = (char)((uint)uVar4 >> 8);
      param_1[7] = (char)uVar4;
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      param_1[8] = (char)((uint)uVar4 >> 0x18);
      param_1[9] = (char)((uint)uVar4 >> 0x10);
      param_1[10] = (char)((uint)uVar4 >> 8);
      param_1[0xb] = (char)uVar4;
      param_1[0xc] = (char)((uint)uVar3 >> 0x18);
      param_1[0xd] = (char)((uint)uVar3 >> 0x10);
      param_1[0xe] = (char)((uint)uVar3 >> 8);
      param_1[0xf] = (char)uVar3;
      uVar3 = param_2[4];
      uVar4 = param_2[5];
      param_1[0x10] = (char)((uint)uVar4 >> 0x18);
      param_1[0x11] = (char)((uint)uVar4 >> 0x10);
      param_1[0x12] = (char)((uint)uVar4 >> 8);
      param_1[0x13] = (char)uVar4;
      param_1[0x14] = (char)((uint)uVar3 >> 0x18);
      param_1[0x15] = (char)((uint)uVar3 >> 0x10);
      param_1[0x16] = (char)((uint)uVar3 >> 8);
      param_1[0x17] = (char)uVar3;
      uVar3 = param_2[7];
      uVar4 = param_2[6];
      param_1[0x18] = (char)((uint)uVar3 >> 0x18);
      param_1[0x19] = (char)((uint)uVar3 >> 0x10);
      param_1[0x1a] = (char)((uint)uVar3 >> 8);
      param_1[0x1b] = (char)uVar3;
      param_1[0x1c] = (char)((uint)uVar4 >> 0x18);
      param_1[0x1d] = (char)((uint)uVar4 >> 0x10);
      param_1[0x1e] = (char)((uint)uVar4 >> 8);
      param_1[0x1f] = (char)uVar4;
      uVar3 = param_2[8];
      uVar4 = param_2[9];
      param_1[0x20] = (char)((uint)uVar4 >> 0x18);
      param_1[0x21] = (char)((uint)uVar4 >> 0x10);
      param_1[0x22] = (char)((uint)uVar4 >> 8);
      param_1[0x23] = (char)uVar4;
      param_1[0x24] = (char)((uint)uVar3 >> 0x18);
      param_1[0x25] = (char)((uint)uVar3 >> 0x10);
      param_1[0x26] = (char)((uint)uVar3 >> 8);
      param_1[0x27] = (char)uVar3;
      uVar3 = param_2[10];
      uVar4 = param_2[0xb];
      param_1[0x28] = (char)((uint)uVar4 >> 0x18);
      param_1[0x29] = (char)((uint)uVar4 >> 0x10);
      param_1[0x2a] = (char)((uint)uVar4 >> 8);
      param_1[0x2b] = (char)uVar4;
      param_1[0x2c] = (char)((uint)uVar3 >> 0x18);
      param_1[0x2d] = (char)((uint)uVar3 >> 0x10);
      param_1[0x2e] = (char)((uint)uVar3 >> 8);
      param_1[0x2f] = (char)uVar3;
      uVar3 = param_2[0xd];
      uVar4 = param_2[0xc];
      param_1[0x30] = (char)((uint)uVar3 >> 0x18);
      param_1[0x31] = (char)((uint)uVar3 >> 0x10);
      param_1[0x32] = (char)((uint)uVar3 >> 8);
      param_1[0x33] = (char)uVar3;
      param_1[0x34] = (char)((uint)uVar4 >> 0x18);
      param_1[0x35] = (char)((uint)uVar4 >> 0x10);
      param_1[0x36] = (char)((uint)uVar4 >> 8);
      param_1[0x37] = (char)uVar4;
      uVar3 = param_2[0xe];
      uVar4 = param_2[0xf];
      param_1[0x38] = (char)((uint)uVar4 >> 0x18);
      param_1[0x39] = (char)((uint)uVar4 >> 0x10);
      param_1[0x3a] = (char)((uint)uVar4 >> 8);
      param_1[0x3b] = (char)uVar4;
      param_1[0x3c] = (char)((uint)uVar3 >> 0x18);
      param_1[0x3d] = (char)((uint)uVar3 >> 0x10);
      param_1[0x3e] = (char)((uint)uVar3 >> 8);
      param_1[0x3f] = (char)uVar3;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bceff0 @ 00bceff0 (446 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

char * FUN_00bceff0(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  
  iVar7 = 0;
  iVar3 = FUN_00bc00d0(param_1);
  iVar3 = (iVar3 * 3) / 1000 + (iVar3 * 3) / 10;
  iVar8 = iVar3 + 2;
  puVar4 = (undefined4 *)FUN_00bc13f0((iVar8 / 9) * 4 + 4,".\\crypto\\bn\\bn_print.c",0x76);
  pcVar5 = (char *)FUN_00bc13f0(iVar3 + 5,".\\crypto\\bn\\bn_print.c",0x77);
  if ((pcVar5 == (char *)0x0) || (puVar4 == (undefined4 *)0x0)) {
    FUN_00bbf3d0(3,0x68,0x41,0,0);
  }
  else {
    iVar7 = FUN_00bbff20(param_1);
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 4) == 0) {
        pcVar5[0] = '0';
        pcVar5[1] = '\0';
        bVar2 = true;
      }
      else {
        pcVar9 = pcVar5;
        if (*(int *)(iVar7 + 0xc) != 0) {
          *pcVar5 = '-';
          pcVar9 = pcVar5 + 1;
        }
        iVar3 = *(int *)(iVar7 + 4);
        puVar10 = puVar4;
        while (iVar3 != 0) {
          uVar6 = FUN_00bcb410(iVar7,1000000000);
          *puVar10 = uVar6;
          puVar10 = puVar10 + 1;
          iVar3 = *(int *)(iVar7 + 4);
        }
        FUN_00bc3540(pcVar9,pcVar5 + (iVar8 - (int)pcVar9) + 3,&DAT_00c76c40,puVar10[-1]);
        cVar1 = *pcVar9;
        while (cVar1 != '\0') {
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
        }
        while (puVar10 = puVar10 + -1, puVar10 != puVar4) {
          FUN_00bc3540(pcVar9,pcVar5 + (iVar8 - (int)pcVar9) + 3,&DAT_00cc60dc,puVar10[-1]);
          cVar1 = *pcVar9;
          while (cVar1 != '\0') {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
          }
        }
        bVar2 = true;
      }
      goto LAB_00bcf172;
    }
  }
  bVar2 = false;
LAB_00bcf172:
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00bc1370(puVar4);
  }
  if (iVar7 != 0) {
    FUN_00bbff60(iVar7);
  }
  if ((!bVar2) && (pcVar5 != (char *)0x0)) {
    FUN_00bc1370(pcVar5);
    return (char *)0x0;
  }
  return pcVar5;
}



// --- FUN_00bcf1c0 @ 00bcf1c0 (369 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcf1c0(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint local_4;
  
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return 0;
  }
  bVar7 = *param_2 == 0x2d;
  if (bVar7) {
    param_2 = param_2 + 1;
  }
  local_4 = (uint)bVar7;
  iVar5 = 0;
  for (iVar2 = _isdigit((uint)*param_2); iVar2 != 0; iVar2 = _isdigit((uint)param_2[iVar2])) {
    iVar2 = iVar5 + 1;
    iVar5 = iVar5 + 1;
  }
  if (param_1 == (int *)0x0) {
    return iVar5 + (uint)bVar7;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_00bc0080();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  }
  else {
    FUN_00bc0250(piVar3,0);
  }
  iVar2 = iVar5 * 4 + 0x1f;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
  piVar4 = piVar3;
  if (piVar3[2] < iVar2) {
    piVar4 = (int *)FUN_00bc03f0(piVar3,iVar2);
  }
  if (piVar4 == (int *)0x0) {
    if (*param_1 != 0) {
      return 0;
    }
    FUN_00bbff60(piVar3);
    return 0;
  }
  iVar2 = (iVar5 / 9 + 1) * 9 - iVar5;
  if (iVar2 == 9) {
    iVar2 = 0;
  }
  iVar6 = 0;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 1;
    iVar6 = (int)(char)bVar1 + (iVar6 * 5 + -0x18) * 2;
    if (iVar2 == 9) {
      FUN_00bcb540(piVar3,1000000000);
      FUN_00bcb360(piVar3,iVar6);
      iVar6 = 0;
      iVar2 = 0;
    }
    bVar1 = *param_2;
  }
  iVar2 = piVar3[1];
  piVar3[3] = local_4;
  if (0 < iVar2) {
    piVar4 = (int *)(*piVar3 + (iVar2 + -1) * 4);
    do {
      iVar6 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar6 != 0) break;
      iVar2 = iVar2 + -1;
    } while (0 < iVar2);
    piVar3[1] = iVar2;
  }
  *param_1 = (int)piVar3;
  return iVar5 + (uint)bVar7;
}



// --- FUN_00bcf340 @ 00bcf340 (398 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcf340(int *param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  uint local_8;
  
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return 0;
  }
  bVar11 = *param_2 == 0x2d;
  if (bVar11) {
    param_2 = param_2 + 1;
  }
  local_8 = (uint)bVar11;
  iVar10 = 0;
  for (iVar1 = _isxdigit((uint)*param_2); iVar1 != 0; iVar1 = _isxdigit((uint)param_2[iVar1])) {
    iVar1 = iVar10 + 1;
    iVar10 = iVar10 + 1;
  }
  iVar1 = iVar10 + (uint)bVar11;
  if (param_1 == (int *)0x0) {
    return iVar1;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00bc0080();
    if (piVar2 == (int *)0x0) {
      return 0;
    }
  }
  else {
    FUN_00bc0250(piVar2,0);
  }
  iVar3 = iVar10 * 4 + 0x1f;
  iVar3 = (int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5;
  piVar4 = piVar2;
  if (piVar2[2] < iVar3) {
    piVar4 = (int *)FUN_00bc03f0(piVar2,iVar3);
  }
  if (piVar4 == (int *)0x0) {
    if (*param_1 != 0) {
      return 0;
    }
    FUN_00bbff60(piVar2);
    return 0;
  }
  iVar3 = 0;
  for (; 0 < iVar10; iVar10 = iVar10 + -8) {
    iVar8 = iVar10;
    if (7 < iVar10) {
      iVar8 = 8;
    }
    uVar7 = 0;
    pbVar9 = param_2 + (iVar10 - iVar8);
    do {
      iVar6 = (int)(char)*pbVar9;
      uVar5 = iVar6 - 0x30;
      if (9 < uVar5) {
        if (iVar6 - 0x61U < 6) {
          uVar5 = iVar6 - 0x57;
        }
        else if (iVar6 - 0x41U < 6) {
          uVar5 = iVar6 - 0x37;
        }
        else {
          uVar5 = 0;
        }
      }
      iVar8 = iVar8 + -1;
      uVar7 = uVar7 << 4 | uVar5;
      pbVar9 = pbVar9 + 1;
    } while (0 < iVar8);
    *(uint *)(*piVar2 + iVar3 * 4) = uVar7;
    iVar3 = iVar3 + 1;
  }
  piVar2[1] = iVar3;
  if (0 < iVar3) {
    piVar4 = (int *)(*piVar2 + (iVar3 + -1) * 4);
    do {
      iVar10 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar10 != 0) break;
      iVar3 = iVar3 + -1;
    } while (0 < iVar3);
    piVar2[1] = iVar3;
  }
  piVar2[3] = local_8;
  *param_1 = (int)piVar2;
  return iVar1;
}



// --- FUN_00bcf4d0 @ 00bcf4d0 (112 bytes) ---

void FUN_00bcf4d0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      if (*param_1 != 0) {
        FUN_00bc1370(*param_1);
      }
      if (param_1[1] != 0) {
        FUN_00bc1370(param_1[1]);
      }
      param_1[1] = 0;
      *param_1 = 0;
    }
    if ((*(byte *)(param_1 + 5) & 8) != 0) {
      if (param_1[4] != 0) {
        FUN_00bc1370(param_1[4]);
      }
      param_1[4] = 0;
      param_1[3] = 0;
    }
    if ((*(byte *)(param_1 + 5) & 1) != 0) {
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bcf540 @ 00bcf540 (85 bytes) ---

undefined4 * FUN_00bcf540(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x18,".\\crypto\\asn1\\a_object.c",0x15f);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(0xd,0x7b,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[5] = 1;
  return puVar1;
}



// --- FUN_00bcf5a0 @ 00bcf5a0 (832 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcf5a0(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *local_34;
  int local_30;
  char *local_28;
  int local_24;
  int local_20;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  uStack_4 = 0xbcf5aa;
  local_34 = local_18;
  iVar11 = 0;
  local_30 = 0;
  local_24 = 0x18;
  if (param_4 == 0) {
    return 0;
  }
  if (param_4 == -1) {
    pcVar10 = param_3;
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    param_4 = (int)pcVar10 - (int)(param_3 + 1);
  }
  uVar4 = (int)*param_3 - 0x30;
  if (uVar4 < 3) {
    if (0 < param_4 + -1) {
      iVar9 = (int)param_3[1];
      param_4 = param_4 + -2;
      local_28 = param_3 + 2;
      local_20 = iVar9;
      if (param_4 < 1) {
        return 0;
      }
      while ((iVar9 == 0x2e || (iVar9 == 0x20))) {
        uVar7 = 0;
        bVar2 = false;
        while (0 < param_4) {
          iVar9 = (int)*local_28;
          param_4 = param_4 + -1;
          local_28 = local_28 + 1;
          local_20 = iVar9;
          if ((iVar9 == 0x20) || (iVar9 == 0x2e)) break;
          if ((iVar9 < 0x30) || (0x39 < iVar9)) {
            uVar12 = 0x82;
            goto LAB_00bcf860;
          }
          if (bVar2) {
LAB_00bcf6c2:
            iVar5 = FUN_00bcb540(iVar11,10);
            if ((iVar5 == 0) || (iVar5 = FUN_00bcb360(iVar11,iVar9 + -0x30), iVar5 == 0))
            goto LAB_00bcf870;
          }
          else {
            if (0x19999990 < uVar7) {
              bVar2 = true;
              if (((iVar11 != 0) || (iVar11 = FUN_00bc0080(), iVar11 != 0)) &&
                 (iVar5 = FUN_00bc0250(iVar11,uVar7), iVar5 != 0)) goto LAB_00bcf6c2;
              goto LAB_00bcf870;
            }
            uVar7 = uVar7 * 10 + -0x30 + iVar9;
          }
        }
        if (local_30 == 0) {
          if (((int)uVar4 < 2) && (0x27 < uVar7)) {
            uVar12 = 0x93;
            goto LAB_00bcf860;
          }
          if (bVar2) {
            iVar5 = FUN_00bcb360(iVar11,uVar4 * 0x28);
            if (iVar5 == 0) goto LAB_00bcf870;
          }
          else {
            uVar7 = uVar7 + uVar4 * 0x28;
          }
        }
        iVar5 = 0;
        if (bVar2) {
          iVar6 = FUN_00bc00d0(iVar11);
          iVar6 = (iVar6 + 6) / 7;
          if (local_24 < iVar6) {
            if (local_34 != local_18) {
              FUN_00bc1370(local_34);
            }
            local_24 = iVar6 + 0x20;
            local_34 = (undefined1 *)FUN_00bc13f0(local_24,".\\crypto\\asn1\\a_object.c",0xb9);
            if (local_34 == (undefined1 *)0x0) goto LAB_00bcf870;
          }
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            uVar3 = FUN_00bcb410(iVar11,0x80);
            local_34[iVar5] = uVar3;
            iVar5 = iVar5 + 1;
            iVar9 = local_20;
          }
        }
        else {
          do {
            uVar8 = uVar7 >> 7;
            local_34[iVar5] = (byte)uVar7 & 0x7f;
            iVar5 = iVar5 + 1;
            uVar7 = uVar8;
          } while (uVar8 != 0);
        }
        if (param_1 == 0) {
          local_30 = local_30 + iVar5;
        }
        else {
          if (param_2 < iVar5 + local_30) {
            uVar12 = 0x6b;
            goto LAB_00bcf860;
          }
          while (iVar5 = iVar5 + -1, 0 < iVar5) {
            *(byte *)(local_30 + param_1) = local_34[iVar5] | 0x80;
            local_30 = local_30 + 1;
          }
          *(undefined1 *)(local_30 + param_1) = *local_34;
          local_30 = local_30 + 1;
        }
        if (param_4 < 1) {
          if (local_34 != local_18) {
            FUN_00bc1370(local_34);
          }
          if (iVar11 != 0) {
            FUN_00bbff60(iVar11);
          }
          return local_30;
        }
      }
      uVar12 = 0x83;
LAB_00bcf860:
      FUN_00bbf3d0(0xd,100,uVar12,0,0);
LAB_00bcf870:
      if (local_34 != local_18) {
        FUN_00bc1370(local_34);
      }
      if (iVar11 == 0) {
        return 0;
      }
      FUN_00bbff60(iVar11);
      return 0;
    }
    uVar12 = 0x8a;
  }
  else {
    uVar12 = 0x7a;
  }
  FUN_00bbf3d0(0xd,100,uVar12,0,0);
  return 0;
}



// --- FUN_00bcf8e0 @ 00bcf8e0 (371 bytes) ---

undefined4 * FUN_00bcf8e0(undefined4 *param_1,int *param_2,size_t param_3)

{
  void *_Src;
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  void *_Dst;
  byte *pbVar4;
  
  iVar1 = 0;
  if (0 < (int)param_3) {
    pbVar4 = (byte *)(*param_2 + -1);
    do {
      if ((*(char *)(*param_2 + iVar1) == -0x80) && ((iVar1 == 0 || ((*pbVar4 & 0x80) == 0)))) {
        FUN_00bbf3d0(0xd,0xc4,0xd8,0,0);
        return (undefined4 *)0x0;
      }
      iVar1 = iVar1 + 1;
      pbVar4 = pbVar4 + 1;
    } while (iVar1 < (int)param_3);
  }
  if (((param_1 == (undefined4 *)0x0) ||
      (puVar2 = (undefined4 *)*param_1, puVar2 == (undefined4 *)0x0)) ||
     ((*(byte *)(puVar2 + 5) & 1) == 0)) {
    puVar2 = (undefined4 *)FUN_00bc13f0(0x18,".\\crypto\\asn1\\a_object.c",0x15f);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00bbf3d0(0xd,0x7b,0x41,0,0);
      return (undefined4 *)0x0;
    }
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[5] = 1;
  }
  _Src = (void *)*param_2;
  _Dst = (void *)puVar2[4];
  puVar2[4] = 0;
  if ((_Dst == (void *)0x0) || ((int)puVar2[3] < (int)param_3)) {
    puVar2[3] = 0;
    if (_Dst != (void *)0x0) {
      FUN_00bc1370(_Dst);
    }
    sVar3 = 1;
    if (param_3 != 0) {
      sVar3 = param_3;
    }
    _Dst = (void *)FUN_00bc13f0(sVar3,".\\crypto\\asn1\\a_object.c",0x143);
    if (_Dst == (void *)0x0) {
      FUN_00bbf3d0(0xd,0xc4,0x41,0,0);
      if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 != puVar2)) {
        FUN_00bcf4d0(puVar2);
      }
      return (undefined4 *)0x0;
    }
    puVar2[5] = puVar2[5] | 8;
  }
  _memcpy(_Dst,_Src,param_3);
  puVar2[4] = _Dst;
  puVar2[3] = param_3;
  *puVar2 = 0;
  puVar2[1] = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = puVar2;
  }
  *param_2 = (int)_Src + param_3;
  return puVar2;
}



// --- FUN_00bcfa60 @ 00bcfa60 (139 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcfa60(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = param_2;
  local_4 = 0xbcfa6a;
  param_2 = (undefined4 *)*param_2;
  cVar2 = FUN_00bcfed0(&param_2,&local_8,&local_c,&local_4,param_3);
  if (cVar2 < '\0') {
    uVar3 = 0x66;
  }
  else {
    if (local_c == 6) {
      iVar4 = FUN_00bcf8e0(param_1,&param_2,local_8);
      if (iVar4 != 0) {
        *puVar1 = param_2;
      }
      return iVar4;
    }
    uVar3 = 0x74;
  }
  FUN_00bbf3d0(0xd,0x93,uVar3,0,0);
  return 0;
}



// --- FUN_00bcfaf0 @ 00bcfaf0 (212 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bcfaf0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_50 [76];
  undefined4 uStack_4;
  
  uStack_4 = 0xbcfafa;
  puVar2 = local_50;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    iVar1 = FUN_00bcb2b0(param_1,&DAT_00c494bc,4);
    return iVar1;
  }
  iVar1 = FUN_00bcc350(local_50,0x50,param_2,0);
  if (0x4f < iVar1) {
    puVar2 = (undefined1 *)FUN_00bc13f0(iVar1 + 1,".\\crypto\\asn1\\a_object.c",0xf5);
    if (puVar2 == (undefined1 *)0x0) {
      return -1;
    }
    FUN_00bcc350(puVar2,iVar1 + 1,param_2,0);
  }
  if (iVar1 < 1) {
    iVar1 = FUN_00bcb2b0(param_1,"<INVALID>",9);
    return iVar1;
  }
  FUN_00bcb2b0(param_1,puVar2,iVar1);
  if (puVar2 != local_50) {
    FUN_00bc1370(puVar2);
  }
  return iVar1;
}



// --- FUN_00bcfbd0 @ 00bcfbd0 (23 bytes) ---

void FUN_00bcfbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bcc350(param_1,param_2,param_3,0);
  return;
}



// --- FUN_00bcfbf0 @ 00bcfbf0 (122 bytes) ---

uint FUN_00bcfbf0(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  uVar2 = *param_1 - *param_2;
  if (uVar2 != 0) {
    return uVar2;
  }
  pbVar3 = (byte *)param_1[2];
  pbVar4 = (byte *)param_2[2];
  uVar2 = *param_1;
  while (uVar1 = uVar2 - 4, 3 < uVar2) {
    if (*(int *)pbVar3 != *(int *)pbVar4) goto LAB_00bcfc26;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
    uVar2 = uVar1;
  }
  if (uVar1 != 0xfffffffc) {
LAB_00bcfc26:
    bVar5 = *pbVar3 < *pbVar4;
    if ((*pbVar3 != *pbVar4) ||
       ((uVar1 != 0xfffffffd &&
        ((bVar5 = pbVar3[1] < pbVar4[1], pbVar3[1] != pbVar4[1] ||
         ((uVar1 != 0xfffffffe &&
          ((bVar5 = pbVar3[2] < pbVar4[2], pbVar3[2] != pbVar4[2] ||
           ((uVar1 != 0xffffffff && (bVar5 = pbVar3[3] < pbVar4[3], pbVar3[3] != pbVar4[3]))))))))))
       )) {
      uVar2 = -(uint)bVar5 | 1;
      goto LAB_00bcfc5c;
    }
  }
  uVar2 = 0;
LAB_00bcfc5c:
  if (uVar2 == 0) {
    uVar2 = param_1[1] - param_2[1];
  }
  return uVar2;
}



// --- FUN_00bcfc70 @ 00bcfc70 (59 bytes) ---

undefined4 FUN_00bcfc70(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 4) = param_2[1];
  iVar1 = FUN_00bcfd90(param_1,param_2[2],*param_2);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2[3];
  return 1;
}



// --- FUN_00bcfcb0 @ 00bcfcb0 (96 bytes) ---

int FUN_00bcfcb0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_00bcfd40();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_1[1];
    iVar2 = FUN_00bcfd90(iVar1,param_1[2],*param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = param_1[3];
      return iVar1;
    }
    if ((*(int *)(iVar1 + 8) != 0) && ((*(byte *)(iVar1 + 0xc) & 0x10) == 0)) {
      FUN_00bc1370(*(int *)(iVar1 + 8));
    }
    FUN_00bc1370(iVar1);
  }
  return 0;
}



// --- FUN_00bcfd10 @ 00bcfd10 (42 bytes) ---

void FUN_00bcfd10(int param_1)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) && ((*(byte *)(param_1 + 0xc) & 0x10) == 0)) {
      FUN_00bc1370(*(int *)(param_1 + 8));
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bcfd40 @ 00bcfd40 (74 bytes) ---

undefined4 * FUN_00bcfd40(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x10,".\\crypto\\asn1\\asn1_lib.c",0x1a9);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(0xd,0x82,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 4;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}



// --- FUN_00bcfd90 @ 00bcfd90 (179 bytes) ---

undefined4 FUN_00bcfd90(size_t *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  size_t sVar2;
  void *_Dst;
  char *pcVar3;
  
  if ((int)param_3 < 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar3 - (int)(param_2 + 1);
  }
  if (((int)*param_1 < (int)param_3) || (_Dst = (void *)param_1[2], _Dst == (void *)0x0)) {
    sVar2 = param_1[2];
    if (sVar2 == 0) {
      _Dst = (void *)FUN_00bc13f0(param_3 + 1,".\\crypto\\asn1\\asn1_lib.c",0x182);
    }
    else {
      _Dst = (void *)FUN_00bc1460(sVar2,param_3 + 1,".\\crypto\\asn1\\asn1_lib.c",0x184);
    }
    param_1[2] = (size_t)_Dst;
    if (_Dst == (void *)0x0) {
      FUN_00bbf3d0(0xd,0xba,0x41,0,0);
      param_1[2] = sVar2;
      return 0;
    }
  }
  *param_1 = param_3;
  if (param_2 != (char *)0x0) {
    _memcpy(_Dst,param_2,param_3);
    *(undefined1 *)(param_3 + param_1[2]) = 0;
  }
  return 1;
}



// --- FUN_00bcfe50 @ 00bcfe50 (36 bytes) ---

void FUN_00bcfe50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1[2] != 0) {
    FUN_00bc1370(param_1[2]);
  }
  param_1[2] = param_2;
  *param_1 = param_3;
  return;
}



// --- FUN_00bcfe80 @ 00bcfe80 (78 bytes) ---

undefined4 * FUN_00bcfe80(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x10,".\\crypto\\asn1\\asn1_lib.c",0x1a9);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(0xd,0x82,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[1] = param_1;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}



// --- FUN_00bcfed0 @ 00bcfed0 (275 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bcfed0(int *param_1,int *param_2,uint *param_3,uint *param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint local_4;
  
  pbVar2 = param_5;
  local_4 = 0xbcfeda;
  if (param_5 != (byte *)0x0) {
    uVar6 = (uint)*(byte *)*param_1;
    pbVar5 = param_5 + -1;
    local_4 = uVar6 & 0xc0;
    uVar7 = uVar6 & 0x1f;
    uVar6 = uVar6 & 0x20;
    pbVar4 = (byte *)*param_1 + 1;
    if (uVar7 == 0x1f) {
      if (pbVar5 == (byte *)0x0) goto LAB_00bcffc6;
      uVar7 = 0;
      bVar1 = *pbVar4;
      while ((char)bVar1 < '\0') {
        pbVar4 = pbVar4 + 1;
        uVar7 = uVar7 << 7 | bVar1 & 0x7f;
        pbVar5 = pbVar5 + -1;
        if ((pbVar5 == (byte *)0x0) || (0xffffff < (int)uVar7)) goto LAB_00bcffc6;
        bVar1 = *pbVar4;
      }
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      uVar7 = bVar1 & 0x7f | uVar7 << 7;
      pbVar5 = pbVar5 + -1;
    }
    param_5 = pbVar4;
    if (pbVar5 != (byte *)0x0) {
      *param_3 = uVar7;
      *param_4 = local_4;
      iVar3 = FUN_00bd0120(&param_5,&local_4,param_2,pbVar5);
      pbVar5 = param_5;
      if (iVar3 != 0) {
        if ((int)(pbVar2 + (*param_1 - (int)param_5)) < *param_2) {
          FUN_00bbf3d0(0xd,0x72,0x9b,0,0);
          uVar6 = uVar6 | 0x80;
        }
        *param_1 = (int)pbVar5;
        return local_4 | uVar6;
      }
    }
  }
LAB_00bcffc6:
  FUN_00bbf3d0(0xd,0x72,0x7b,0,0);
  return 0x80;
}



// --- FUN_00bcfff0 @ 00bcfff0 (57 bytes) ---

int FUN_00bcfff0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 + 1;
  if (0x1e < param_3) {
    do {
      param_3 = param_3 >> 7;
      iVar1 = iVar1 + 1;
    } while (0 < param_3);
  }
  if (param_1 != 2) {
    iVar1 = iVar1 + 1;
    if (0x7f < param_2) {
      do {
        param_2 = param_2 >> 8;
        iVar1 = iVar1 + 1;
      } while (0 < param_2);
    }
    return iVar1;
  }
  return iVar1 + 3;
}



// --- FUN_00bd0030 @ 00bd0030 (22 bytes) ---

undefined4 FUN_00bd0030(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = 0;
  *param_1 = puVar1 + 1;
  return 2;
}



// --- FUN_00bd0050 @ 00bd0050 (200 bytes) ---

void FUN_00bd0050(int *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_1;
  bVar4 = -(param_2 != 0) & 0x20U | param_5 & 0xc0;
  if (param_4 < 0x1f) {
    *pbVar5 = (byte)param_4 & 0x1f | bVar4;
    pbVar5 = pbVar5 + 1;
  }
  else {
    iVar3 = 0;
    *pbVar5 = bVar4 | 0x1f;
    iVar2 = param_4;
    if (0 < param_4) {
      do {
        iVar2 = iVar2 >> 7;
        iVar3 = iVar3 + 1;
      } while (0 < iVar2);
    }
    if (0 < iVar3) {
      iVar2 = iVar3;
      do {
        iVar1 = iVar2 + -1;
        bVar4 = (byte)param_4 & 0x7f;
        pbVar5[iVar2] = bVar4;
        if (iVar1 != iVar3 + -1) {
          pbVar5[iVar2] = bVar4 | 0x80;
        }
        param_4 = param_4 >> 7;
        iVar2 = iVar1;
      } while (0 < iVar1);
    }
    pbVar5 = pbVar5 + iVar3 + 1;
  }
  if (param_2 == 2) {
    *pbVar5 = 0x80;
    *param_1 = (int)(pbVar5 + 1);
    return;
  }
  if (param_3 < 0x80) {
    *pbVar5 = (byte)param_3;
    *param_1 = (int)(pbVar5 + 1);
    return;
  }
  iVar3 = 0;
  iVar2 = param_3;
  if (0 < param_3) {
    do {
      iVar2 = iVar2 >> 8;
      iVar3 = iVar3 + 1;
    } while (0 < iVar2);
  }
  *pbVar5 = (byte)iVar3 | 0x80;
  for (iVar2 = iVar3; 0 < iVar2; iVar2 = iVar2 + -1) {
    pbVar5[iVar2] = (byte)param_3;
    param_3 = param_3 >> 8;
  }
  *param_1 = (int)(pbVar5 + iVar3 + 1);
  return;
}



// --- FUN_00bd0120 @ 00bd0120 (146 bytes) ---

undefined4 FUN_00bd0120(undefined4 *param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar4 = (byte *)*param_1;
  if (0 < param_4) {
    if (*pbVar4 == 0x80) {
      *param_2 = 1;
      *param_1 = pbVar4 + 1;
      *param_3 = 0;
      return 1;
    }
    *param_2 = 0;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    uVar3 = bVar1 & 0x7f;
    uVar2 = uVar3;
    if ((bVar1 & 0x80) != 0) {
      if (4 < uVar3) {
        return 0;
      }
      if (param_4 == 1) {
        return 0;
      }
      uVar2 = 0;
      if ((bVar1 & 0x7f) == 0) goto LAB_00bd01a1;
      uVar2 = 0;
      iVar5 = param_4 + -2;
      do {
        bVar1 = *pbVar4;
        uVar3 = uVar3 - 1;
        pbVar4 = pbVar4 + 1;
        uVar2 = uVar2 << 8 | (uint)bVar1;
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = iVar5 + -1;
      } while (uVar3 != 0);
    }
    if (uVar2 < 0x80000000) {
LAB_00bd01a1:
      *param_1 = pbVar4;
      *param_3 = uVar2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bd01c0 @ 00bd01c0 (110 bytes) ---

uint FUN_00bd01c0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  uVar2 = *(uint *)(param_1 + 0xc) - *(int *)(param_2 + 0xc);
  if (uVar2 == 0) {
    pbVar3 = *(byte **)(param_1 + 0x10);
    pbVar4 = *(byte **)(param_2 + 0x10);
    uVar2 = *(uint *)(param_1 + 0xc);
    while (uVar1 = uVar2 - 4, 3 < uVar2) {
      if (*(int *)pbVar3 != *(int *)pbVar4) goto LAB_00bd01f6;
      pbVar3 = pbVar3 + 4;
      pbVar4 = pbVar4 + 4;
      uVar2 = uVar1;
    }
    if (uVar1 != 0xfffffffc) {
LAB_00bd01f6:
      bVar5 = *pbVar3 < *pbVar4;
      if ((*pbVar3 != *pbVar4) ||
         ((uVar1 != 0xfffffffd &&
          ((bVar5 = pbVar3[1] < pbVar4[1], pbVar3[1] != pbVar4[1] ||
           ((uVar1 != 0xfffffffe &&
            ((bVar5 = pbVar3[2] < pbVar4[2], pbVar3[2] != pbVar4[2] ||
             ((uVar1 != 0xffffffff && (bVar5 = pbVar3[3] < pbVar4[3], pbVar3[3] != pbVar4[3]))))))))
          )))) {
        return -(uint)bVar5 | 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_00bd0230 @ 00bd0230 (381 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 * FUN_00bd0230(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  void *_Dst;
  char *pcVar4;
  void *_Dst_00;
  void *_Dst_01;
  
  _Dst_01 = (void *)0x0;
  _Dst_00 = (void *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    return param_1;
  }
  puVar3 = (undefined4 *)FUN_00bcf540();
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00bbf3d0(8,0x65,0xd,0,0);
    return (undefined4 *)0x0;
  }
  _Dst = (void *)FUN_00bc13f0(param_1[3],".\\crypto\\objects\\obj_lib.c",0x53);
  if (_Dst != (void *)0x0) {
    if ((void *)param_1[4] != (void *)0x0) {
      _memcpy(_Dst,(void *)param_1[4],param_1[3]);
    }
    puVar3[4] = _Dst;
    puVar3[3] = param_1[3];
    puVar3[2] = param_1[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    pcVar4 = (char *)param_1[1];
    if (pcVar4 != (char *)0x0) {
      pcVar1 = pcVar4 + 1;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      _Dst_01 = (void *)FUN_00bc13f0(pcVar4 + (1 - (int)pcVar1),".\\crypto\\objects\\obj_lib.c",0x60
                                    );
      if (_Dst_01 == (void *)0x0) goto LAB_00bd035f;
      _memcpy(_Dst_01,(void *)param_1[1],(size_t)(pcVar4 + (1 - (int)pcVar1)));
      puVar3[1] = _Dst_01;
    }
    pcVar4 = (char *)*param_1;
    if (pcVar4 != (char *)0x0) {
      pcVar1 = pcVar4 + 1;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      _Dst_00 = (void *)FUN_00bc13f0(pcVar4 + (1 - (int)pcVar1),".\\crypto\\objects\\obj_lib.c",0x69
                                    );
      if (_Dst_00 == (void *)0x0) goto LAB_00bd035f;
      _memcpy(_Dst_00,(void *)*param_1,(size_t)(pcVar4 + (1 - (int)pcVar1)));
      *puVar3 = _Dst_00;
    }
    puVar3[5] = param_1[5] | 0xd;
    return puVar3;
  }
LAB_00bd035f:
  FUN_00bbf3d0(8,0x65,0x41,0,0);
  if (_Dst_01 != (void *)0x0) {
    FUN_00bc1370(_Dst_01);
  }
  if (_Dst_00 != (void *)0x0) {
    FUN_00bc1370(_Dst_00);
  }
  if (_Dst != (void *)0x0) {
    FUN_00bc1370(_Dst);
  }
  FUN_00bc1370(puVar3);
  return (undefined4 *)0x0;
}



