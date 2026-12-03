// === GrandFantasia.exe FULL DECOMPILE batch_0029.c (funcs 1121..1160 / 52225) ===

// --- FUN_0042a5b0 @ 0042a5b0 (1230 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0042aa06) */
/* WARNING: Removing unreachable block (ram,0x0042aa10) */
/* WARNING: Removing unreachable block (ram,0x0042aa21) */
/* WARNING: Removing unreachable block (ram,0x0042aa25) */
/* WARNING: Removing unreachable block (ram,0x0042aa28) */
/* WARNING: Removing unreachable block (ram,0x0042aa2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042a5b0(int param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  ushort local_1a;
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  FUN_00a77a20(param_2);
  if (*(int *)(param_1 + 0x70) != 0) {
    uVar9 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        FUN_00428240(*(undefined4 *)(param_1 + 0x70),param_2);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 0x10));
    }
    piVar8 = *(int **)(param_1 + 0x70);
    if (piVar8 != (int *)0x0) {
      LOCK();
      iVar1 = piVar8[1] + -1;
      piVar8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar8 + 4))();
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  fVar3 = _DAT_00c48234;
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    uVar9 = 0;
    *(float *)(param_1 + 0x30) = _DAT_00c48234;
    fVar2 = _DAT_00c470bc;
    *(float *)(param_1 + 0x34) = _DAT_00c470bc;
    if (*(int *)(param_1 + 0x10) != 0) {
      piVar8 = (int *)(*(int *)(param_1 + 0x18) + 4);
      do {
        iVar1 = *piVar8;
        if (*(float *)(iVar1 + 0x14) < *(float *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x14);
        }
        if (*(float *)(param_1 + 0x34) < *(float *)(iVar1 + 0x18) !=
            (NAN(*(float *)(param_1 + 0x34)) || NAN(*(float *)(iVar1 + 0x18)))) {
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x18);
        }
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 4;
      } while (uVar9 < *(uint *)(param_1 + 0x10));
    }
    if (((NAN(fVar3) || NAN(*(float *)(param_1 + 0x30))) != (fVar3 == *(float *)(param_1 + 0x30)))
       && ((NAN(fVar2) || NAN(*(float *)(param_1 + 0x34))) != (fVar2 == *(float *)(param_1 + 0x34)))
       ) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    local_1a = 0;
    FUN_0045f970(*(undefined4 *)(param_1 + 0x10));
    FUN_004143a0(*(undefined4 *)(param_1 + 0x10));
    param_2 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_c = 0;
      local_8 = 0;
      do {
        uVar5 = FUN_004d9be0(*(undefined4 *)(local_8 + *(int *)(param_1 + 0x1c)));
        if (local_1a <= (ushort)param_2) {
          local_1a = (ushort)param_2 + 1;
        }
        *(undefined4 *)((param_2 & 0xffff) * 4) = uVar5;
        piVar8 = (int *)(*(int *)(param_1 + 0x1c) + local_8);
        iVar1 = *piVar8;
        if (iVar1 != 0) {
          iVar6 = FUN_00455150(0);
          *piVar8 = iVar6;
          if (iVar1 != 0) {
            local_14 = (int *)(uint)*(ushort *)(iVar1 + -2);
            piVar7 = (int *)(iVar1 + -8);
            LOCK();
            iVar6 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              local_10 = (int *)GetCurrentThreadId();
              do {
                piVar7 = (int *)0x0;
                LOCK();
                piVar4 = local_10;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar7 = DAT_00d5a270;
                  piVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar4;
                UNLOCK();
              } while (piVar7 != (int *)0x0);
              FUN_00455030(iVar1,local_14);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
        }
        iVar1 = piVar8[1];
        if (iVar1 != 0) {
          iVar6 = FUN_00455150(0);
          piVar8[1] = iVar6;
          if (iVar1 != 0) {
            local_10 = (int *)(uint)*(ushort *)(iVar1 + -2);
            piVar7 = (int *)(iVar1 + -8);
            LOCK();
            iVar6 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              local_14 = (int *)GetCurrentThreadId();
              do {
                piVar7 = (int *)0x0;
                LOCK();
                piVar4 = local_14;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar7 = DAT_00d5a270;
                  piVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar4;
                UNLOCK();
              } while (piVar7 != (int *)0x0);
              FUN_00455030(iVar1,local_10);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
        }
        iVar1 = piVar8[2];
        if (iVar1 != 0) {
          iVar6 = FUN_00455150(0);
          piVar8[2] = iVar6;
          if (iVar1 != 0) {
            local_10 = (int *)(uint)*(ushort *)(iVar1 + -2);
            piVar7 = (int *)(iVar1 + -8);
            LOCK();
            iVar6 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              local_14 = (int *)GetCurrentThreadId();
              do {
                piVar7 = (int *)0x0;
                LOCK();
                piVar4 = local_14;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar7 = DAT_00d5a270;
                  piVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar4;
                UNLOCK();
              } while (piVar7 != (int *)0x0);
              FUN_00455030(iVar1,local_10);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
        }
        iVar1 = piVar8[3];
        if (iVar1 != 0) {
          iVar6 = FUN_00455150(0);
          piVar8[3] = iVar6;
          if (iVar1 != 0) {
            local_10 = (int *)(uint)*(ushort *)(iVar1 + -2);
            piVar7 = (int *)(iVar1 + -8);
            LOCK();
            iVar6 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              local_14 = (int *)GetCurrentThreadId();
              do {
                piVar7 = (int *)0x0;
                LOCK();
                piVar4 = local_14;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar7 = DAT_00d5a270;
                  piVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar4;
                UNLOCK();
              } while (piVar7 != (int *)0x0);
              FUN_00455030(iVar1,local_10);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
        }
        iVar1 = piVar8[4];
        if (iVar1 != 0) {
          iVar6 = FUN_00455150(0);
          piVar8[4] = iVar6;
          if (iVar1 != 0) {
            local_14 = (int *)(uint)*(ushort *)(iVar1 + -2);
            piVar8 = (int *)(iVar1 + -8);
            LOCK();
            iVar6 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              piVar8 = (int *)GetCurrentThreadId();
              do {
                piVar7 = (int *)0x0;
                LOCK();
                piVar4 = piVar8;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar7 = DAT_00d5a270;
                  piVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar4;
                UNLOCK();
              } while (piVar7 != (int *)0x0);
              FUN_00455030(iVar1,local_14);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
        }
        piVar8 = *(int **)(*(int *)(param_1 + 0x18) + 4 + local_c);
        if (piVar8 != (int *)0x0) {
          LOCK();
          piVar8[1] = piVar8[1] + 1;
          UNLOCK();
        }
        local_14 = piVar8;
        FUN_004129e0(param_2,&local_14);
        if (piVar8 != (int *)0x0) {
          LOCK();
          iVar1 = piVar8[1] + -1;
          piVar8[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*piVar8 + 4))();
          }
        }
        piVar7 = (int *)(*(int *)(param_1 + 0x18) + local_c);
        piVar8 = (int *)*piVar7;
        if (piVar8 != (int *)0x0) {
          LOCK();
          iVar1 = piVar8[1] + -1;
          piVar8[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*piVar8 + 4))();
          }
          *piVar7 = 0;
        }
        piVar8 = (int *)piVar7[1];
        if (piVar8 != (int *)0x0) {
          LOCK();
          iVar1 = piVar8[1] + -1;
          piVar8[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*piVar8 + 4))();
          }
          piVar7[1] = 0;
        }
        local_8 = local_8 + 0x14;
        local_c = local_c + 0x10;
        piVar7[2] = 0;
        param_2 = param_2 + 1;
        *(undefined1 *)(piVar7 + 3) = DAT_00c49a04;
      } while (param_2 < *(uint *)(param_1 + 0x10));
    }
    uVar9 = 0;
    if (local_1a != 0) {
      do {
        FUN_004d98b0(*(undefined4 *)(uVar9 * 4));
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_1a);
    }
    FUN_004c0ed0(0);
    FUN_004d98b0(0);
  }
  return;
}



// --- FUN_0042aa80 @ 0042aa80 (46 bytes) ---

void FUN_0042aa80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004278d0(param_2,param_3,param_4,param_5,param_6);
  return;
}



// --- FUN_0042aac0 @ 0042aac0 (41 bytes) ---

undefined4 * __thiscall FUN_0042aac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48298;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,8);
  }
  return param_1;
}



// --- FUN_0042aaf0 @ 0042aaf0 (28 bytes) ---

void __thiscall FUN_0042aaf0(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_004d98b0(*(undefined4 *)(param_2 + 4));
  }
  return;
}



// --- FUN_0042ab10 @ 0042ab10 (104 bytes) ---

void __fastcall FUN_0042ab10(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00c4a380;
  if ((*(char *)(param_1 + 4) != '\0') && (uVar3 = 0, param_1[1] != 0)) {
    do {
      puVar2 = *(undefined4 **)(param_1[2] + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_004d98b0(*puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  *param_1 = &PTR_FUN_00c74624;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_0042ab80 @ 0042ab80 (89 bytes) ---

void __thiscall FUN_0042ab80(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_3 + 1)));
    *(char **)(param_2 + 4) = _Dst;
    _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_3 + 1))),param_3);
    *(undefined4 *)(param_2 + 8) = param_4;
    return;
  }
  *(char **)(param_2 + 4) = param_3;
  *(undefined4 *)(param_2 + 8) = param_4;
  return;
}



// --- FUN_0042abe0 @ 0042abe0 (35 bytes) ---

undefined4 __thiscall FUN_0042abe0(undefined4 param_1,byte param_2)

{
  FUN_0042ab10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_0042ac10 @ 0042ac10 (73 bytes) ---

void __thiscall FUN_0042ac10(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 8) >> 3 & 1) != 0) && (uVar1 = 0, *(short *)(param_1 + 0x3e) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + uVar1 * 4) != 0) {
        FUN_00428ef0(param_2,1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x3e));
  }
  return;
}



// --- FUN_0042ac60 @ 0042ac60 (85 bytes) ---

uint FUN_0042ac60(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  uint in_EAX;
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_2 + 0x48) == 0)) {
    FUN_00427740(param_3,1);
    uVar1 = FUN_00427660(param_4,param_5,param_6,param_3,param_7,1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0042acc0 @ 0042acc0 (88 bytes) ---

undefined1 __thiscall FUN_0042acc0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = FUN_0045e7a0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x38) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x3e));
  }
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x68) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0042ad20 @ 0042ad20 (66 bytes) ---

void __thiscall FUN_0042ad20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_00a77a20(param_2);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = 0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + uVar2 * 4) != 0) {
        FUN_00429cd0(uVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x3e));
  }
  return;
}



// --- FUN_0042ad70 @ 0042ad70 (186 bytes) ---

int * __thiscall FUN_0042ad70(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  
  if (*(ushort *)(param_1 + 10) <= param_3) {
    *param_2 = 0;
    return param_2;
  }
  iVar1 = param_3 * 4;
  piVar2 = *(int **)(iVar1 + *(int *)(param_1 + 4));
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  iVar3 = *(int *)(param_1 + 4);
  piVar4 = *(int **)(iVar3 + iVar1);
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar5 = piVar4[1] + -1;
    piVar4[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(undefined4 *)(iVar3 + iVar1) = 0;
  }
  if (piVar2 != (int *)0x0) {
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  }
  uVar6 = *(short *)(param_1 + 10) - 1;
  if (param_3 == uVar6) {
    *(ushort *)(param_1 + 10) = uVar6;
  }
  *param_2 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return param_2;
}



// --- FUN_0042ae30 @ 0042ae30 (297 bytes) ---

int * __thiscall FUN_0042ae30(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_c;
  uint local_8;
  
  uVar5 = 0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x38) + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
      }
      if (piVar1 == param_3) {
        FUN_0042ad70(&param_3,uVar5);
        if (param_3 != (int *)0x0) {
          LOCK();
          iVar2 = param_3[1] + -1;
          param_3[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*param_3 + 4))();
          }
        }
        uVar3 = 0;
        if (*(uint *)(param_1 + 0x48) == 0) goto LAB_0042aedf;
        piVar4 = *(int **)(param_1 + 0x4c);
        goto LAB_0042aed0;
      }
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0x3e));
  }
  *param_2 = 0;
  return param_2;
  while( true ) {
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
    if (*(uint *)(param_1 + 0x48) <= uVar3) break;
LAB_0042aed0:
    if (*piVar4 != 0) {
      param_3 = *(int **)(*(int *)(param_1 + 0x4c) + uVar3 * 4);
      goto joined_r0x0042aee6;
    }
  }
LAB_0042aedf:
  param_3 = (int *)0x0;
joined_r0x0042aee6:
  do {
    if (param_3 == (int *)0x0) goto LAB_0042af1b;
    FUN_005642b0(&param_3,&local_c,&local_8);
  } while (local_8 != uVar5);
  FUN_00564630(local_c);
LAB_0042af1b:
  FUN_00426810();
  piVar4 = piVar1 + 1;
  piVar1[0x11] = 0;
  *param_2 = (int)piVar1;
  LOCK();
  *piVar4 = *piVar4 + 1;
  UNLOCK();
  LOCK();
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_2;
}



// --- FUN_0042af60 @ 0042af60 (162 bytes) ---

void __thiscall FUN_0042af60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  uint local_8;
  
  piVar2 = param_2;
  FUN_0045ecb0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x58),param_2._0_3_);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_8 = (uint)*(ushort *)(param_1 + 0x3e);
  iVar1 = piVar2[99];
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (local_8 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4);
      if (iVar1 != 0) {
        (**(code **)(*piVar2 + 0x30))(iVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_8);
  }
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x68));
  return;
}



// --- FUN_0042b010 @ 0042b010 (148 bytes) ---

int * __thiscall FUN_0042b010(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_8;
  
  iVar4 = param_2;
  local_8 = param_1;
  FUN_0045ebb0(param_2);
  iVar2 = *(int *)(iVar4 + 0x188);
  local_8 = 1;
  iVar5 = (**(code **)(iVar2 + 8))(iVar2,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  *(bool *)(param_1 + 0x58) = param_2._3_1_ != '\0';
  piVar6 = (int *)FUN_004571e0();
  if (0xa010067 < *(uint *)(iVar4 + 0x14)) {
    piVar7 = (int *)FUN_00457190();
    piVar3 = *(int **)(param_1 + 0x68);
    piVar6 = piVar7;
    if (piVar3 != piVar7) {
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        iVar2 = *piVar1;
        piVar6 = (int *)*piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar6 = (int *)(**(code **)(*piVar3 + 4))();
        }
      }
      *(int **)(param_1 + 0x68) = piVar7;
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
    }
  }
  return piVar6;
}



// --- FUN_0042b0b0 @ 0042b0b0 (188 bytes) ---

undefined4 __thiscall FUN_0042b0b0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined4 local_c;
  int *local_8;
  
  cVar3 = FUN_0045e450(param_2);
  if ((cVar3 != '\0') && (*(short *)(param_1 + 0x3e) == *(short *)(param_2 + 0x3e))) {
    local_8 = (int *)FUN_00466600();
    do {
      if (local_8 == (int *)0x0) {
        uVar4 = 0;
        local_8 = (int *)0x0;
        if (*(short *)(param_1 + 0x3e) == 0) {
          return 1;
        }
        do {
          piVar1 = *(int **)(*(int *)(param_1 + 0x38) + uVar4 * 4);
          piVar2 = *(int **)(*(int *)(param_2 + 0x38) + uVar4 * 4);
          if ((piVar1 == (int *)0x0) || (piVar2 == (int *)0x0)) {
            if (piVar1 != piVar2) {
              return 0;
            }
          }
          else {
            cVar3 = (**(code **)(*piVar1 + 0x20))(piVar2);
            if (cVar3 == '\0') {
              return 0;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 0x3e));
        return 1;
      }
      FUN_005642b0(&local_8,&local_c,local_10);
      cVar3 = FUN_00564240(local_c,local_14);
    } while (cVar3 != '\0');
    return 0;
  }
  return 0;
}



// --- FUN_0042b170 @ 0042b170 (48 bytes) ---

undefined4 * __thiscall FUN_0042b170(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0042b1a0 @ 0042b1a0 (100 bytes) ---

void __fastcall FUN_0042b1a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c482f0;
  FUN_005519b0();
  param_1[0x19] = 0;
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004c0ed0(param_1[0x17]);
  FUN_0042ab10();
  param_1[0xd] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0xe]);
  FUN_0045e850();
  return;
}



// --- FUN_0042b220 @ 0042b220 (94 bytes) ---

undefined4 * __thiscall FUN_0042b220(undefined4 *param_1,undefined4 param_2)

{
  void *_Dst;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c48368;
  param_1[2] = &PTR_FUN_00c46f58;
  param_1[3] = 0x25;
  param_1[5] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[4] = _Dst;
  _memset(_Dst,0,param_1[3] * 4);
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_00c4a380;
  param_1[7] = param_2;
  return param_1;
}



// --- FUN_0042b290 @ 0042b290 (20 bytes) ---

void __thiscall FUN_0042b290(int *param_1,undefined4 *param_2)

{
  (**(code **)(*param_1 + 0x4c))(*param_2);
  return;
}



// --- FUN_0042b2b0 @ 0042b2b0 (24 bytes) ---

void __thiscall FUN_0042b2b0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x54))(*param_2,param_3);
  return;
}



// --- FUN_0042b2d0 @ 0042b2d0 (125 bytes) ---

int __thiscall FUN_0042b2d0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int local_8;
  
  uVar1 = param_2;
  local_8 = 0;
  cVar2 = FUN_00564240(param_2,&local_8);
  if (cVar2 != '\0') {
    return local_8;
  }
  if (param_1[7] != 0) {
    param_2 = FUN_00455150(uVar1);
    iVar3 = (**(code **)(*(int *)param_1[7] + 0x5c))(&param_2);
    FUN_00401710();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x54))(uVar1,iVar3);
    }
    return iVar3;
  }
  return 0;
}



// --- FUN_0042b350 @ 0042b350 (40 bytes) ---

void FUN_0042b350(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00564630(param_1);
    return;
  }
  FUN_00564580(param_1,param_2);
  return;
}



// --- FUN_0042b380 @ 0042b380 (57 bytes) ---

undefined4 * __thiscall FUN_0042b380(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48368;
  FUN_0042ab10();
  *param_1 = &PTR_FUN_00c48298;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_0042b3c0 @ 0042b3c0 (141 bytes) ---

undefined4 * __fastcall FUN_0042b3c0(undefined4 *param_1)

{
  void *_Dst;
  
  FUN_0045e7e0();
  *param_1 = &PTR_FUN_00c482f0;
  param_1[0xd] = &PTR_FUN_00c4a824;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 1;
  FUN_004143a0(0);
  param_1[0xd] = &PTR_FUN_00c4a824;
  param_1[0x11] = &PTR_FUN_00c46f58;
  param_1[0x12] = 0x25;
  param_1[0x14] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[0x13] = _Dst;
  _memset(_Dst,0,param_1[0x12] * 4);
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x11] = &PTR_FUN_00c4a380;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}



// --- FUN_0042b450 @ 0042b450 (35 bytes) ---

undefined4 __thiscall FUN_0042b450(undefined4 param_1,byte param_2)

{
  FUN_0042b1a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x6c);
  }
  return param_1;
}



// --- FUN_0042b480 @ 0042b480 (238 bytes) ---

undefined4 * __thiscall FUN_0042b480(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  FUN_0045e7e0();
  *param_1 = &PTR_FUN_00c482f0;
  param_1[0xd] = &PTR_FUN_00c4a824;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 1;
  FUN_004143a0(0);
  param_1[0xd] = &PTR_FUN_00c4a824;
  param_1[0x11] = &PTR_FUN_00c46f58;
  param_1[0x12] = 0x25;
  param_1[0x14] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[0x13] = _Dst;
  _memset(_Dst,0,param_1[0x12] * 4);
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x11] = &PTR_FUN_00c4a380;
  *(undefined1 *)(param_1 + 0x16) = param_3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  FUN_0045ea30(param_2);
  iVar2 = FUN_004d95b0(0x20);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0042b220(param_2);
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x1a] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_0042b570 @ 0042b570 (173 bytes) ---

undefined4 __thiscall FUN_0042b570(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  if ((param_1 != 0) && (param_2[0x11] != 0)) {
    return 0;
  }
  param_2[0x11] = param_1;
  if (param_2[0x1d] == 0) {
    FUN_00413100(*(int *)(param_1 + 0x2c) + 8);
  }
  if (((char)param_4 != '\0') &&
     (cVar3 = FUN_00429cd0(*(undefined4 *)(param_1 + 0x2c)), cVar3 == '\0')) {
    param_2[0x11] = 0;
    return 0;
  }
  if (*param_3 != 0) {
    FUN_00413100(param_3);
  }
  piVar1 = param_2 + 1;
  param_4 = param_2;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  iVar2 = param_2[2];
  uVar4 = FUN_0056a9a0(&param_4);
  FUN_00564580(iVar2,uVar4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    (**(code **)(*param_2 + 4))();
  }
  return 1;
}



// --- FUN_0042b620 @ 0042b620 (286 bytes) ---

int * __thiscall FUN_0042b620(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 uVar4;
  uint uVar5;
  DWORD DVar6;
  DWORD DVar7;
  int *piVar8;
  int *piVar9;
  uint local_c;
  int *local_8;
  
  FUN_0045ead0(param_2,param_3);
  *(undefined1 *)(param_2 + 0x58) = *(undefined1 *)(param_1 + 0x58);
  local_8 = (int *)0x0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0x38) + (int)local_8 * 4);
      if (piVar9 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar9 + 0xc))(param_3);
        uVar5 = FUN_00455150(0);
        local_c = uVar5;
        FUN_0042b570(uVar4,&local_c,0);
        if (uVar5 != 0) {
          local_c = (uint)*(ushort *)(uVar5 - 2);
          piVar9 = (int *)(uVar5 - 8);
          LOCK();
          iVar1 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            DVar6 = GetCurrentThreadId();
            do {
              DVar7 = 0;
              LOCK();
              DVar3 = DVar6;
              if (DAT_00d5a270 != 0) {
                DVar7 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar7 != 0);
            FUN_00455030(uVar5,local_c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
      }
      local_8 = (int *)((int)local_8 + 1);
    } while (local_8 < (int *)(uint)*(ushort *)(param_1 + 0x3e));
  }
  piVar9 = local_8;
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x68) + 0xc))(param_3);
    piVar2 = *(int **)(param_2 + 0x68);
    piVar9 = piVar8;
    if (piVar2 != piVar8) {
      if (piVar2 != (int *)0x0) {
        piVar9 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar9;
        *piVar9 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar9 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_2 + 0x68) = piVar8;
      if (piVar8 != (int *)0x0) {
        piVar8 = piVar8 + 1;
        LOCK();
        piVar9 = (int *)*piVar8;
        *piVar8 = *piVar8 + 1;
        UNLOCK();
      }
    }
  }
  return piVar9;
}



// --- FUN_0042b740 @ 0042b740 (395 bytes) ---

void __thiscall FUN_0042b740(uint param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_8;
  
  FUN_0045e710(param_2);
  uVar7 = 0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x38) + uVar7 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))(param_2);
        FUN_00429cd0(*(undefined4 *)(param_1 + 0x2c));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_1 + 0x3e));
  }
  iVar6 = 0;
  puVar3 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_0042b7b5:
      local_8 = 0;
      if (*(int *)(param_1 + 100) != 0) {
        do {
          uVar7 = *(uint *)(*(int *)(param_1 + 0x5c) + local_8 * 4);
          for (puVar3 = *(undefined4 **)
                         (*(int *)(*param_2 + 8) + (uVar7 % *(uint *)(*param_2 + 4)) * 4);
              puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
            if (uVar7 == puVar3[1]) {
              piVar2 = (int *)puVar3[2];
              if (piVar2 != (int *)0x0) {
                LOCK();
                piVar2[1] = piVar2[1] + 1;
                UNLOCK();
              }
              iVar5 = *(int *)(iVar6 + 0x60);
              if (*(int *)(iVar6 + 100) == iVar5) {
                if (iVar5 == 0) {
                  iVar5 = 1;
                }
                else {
                  iVar5 = iVar5 * 2;
                }
                FUN_004c0f30(iVar5);
              }
              piVar1 = (int *)(*(int *)(iVar6 + 0x5c) + *(int *)(iVar6 + 100) * 4);
              *(int *)(iVar6 + 100) = *(int *)(iVar6 + 100) + 1;
              piVar4 = (int *)*piVar1;
              if (piVar4 != piVar2) {
                if (piVar4 != (int *)0x0) {
                  LOCK();
                  iVar5 = piVar4[1] + -1;
                  piVar4[1] = iVar5;
                  UNLOCK();
                  if (iVar5 == 0) {
                    (**(code **)(*piVar4 + 4))();
                  }
                }
                *piVar1 = (int)piVar2;
                if (piVar2 == (int *)0x0) goto LAB_0042b806;
                LOCK();
                piVar2[1] = piVar2[1] + 1;
                UNLOCK();
              }
              if (piVar2 != (int *)0x0) {
                LOCK();
                iVar5 = piVar2[1] + -1;
                piVar2[1] = iVar5;
                UNLOCK();
                if (iVar5 == 0) {
                  (**(code **)(*piVar2 + 4))();
                }
              }
              goto LAB_0042b806;
            }
          }
          FUN_004c1a00(*(int *)(param_1 + 0x5c) + local_8 * 4);
LAB_0042b806:
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 100));
      }
      if (*(int **)(param_1 + 0x68) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x68) + 0x2c))(param_2);
      }
      return;
    }
    if (param_1 == puVar3[1]) {
      iVar6 = puVar3[2];
      goto LAB_0042b7b5;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}



// --- FUN_0042b900 @ 0042b900 (297 bytes) ---

void __thiscall FUN_0042b900(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  DWORD DVar7;
  DWORD DVar8;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_0045e740(param_2);
  iVar4 = FUN_00456460();
  FUN_004143a0(iVar4);
  for (local_10 = iVar4; local_10 != 0; local_10 = local_10 + -1) {
    piVar5 = (int *)FUN_00456430();
    iVar4 = FUN_00455150(0);
    local_c = iVar4;
    if ((param_1 == 0) || (piVar5[0x11] == 0)) {
      piVar5[0x11] = param_1;
      if (piVar5[0x1d] == 0) {
        FUN_00413100(*(int *)(param_1 + 0x2c) + 8);
      }
      if (iVar4 != 0) {
        FUN_00413100(&local_c);
      }
      piVar1 = piVar5 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar4 = piVar5[2];
      local_14 = piVar5;
      uVar6 = FUN_0056a9a0(&local_14);
      FUN_00564580(iVar4,uVar6);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      UNLOCK();
      param_1 = local_8;
      if (iVar4 + -1 == 0) {
        (**(code **)(*piVar5 + 4))();
        param_1 = local_8;
      }
    }
    iVar4 = local_c;
    if (local_c != 0) {
      local_14 = (int *)(uint)*(ushort *)(local_c + -2);
      piVar5 = (int *)(local_c + -8);
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        DVar7 = GetCurrentThreadId();
        do {
          DVar8 = 0;
          LOCK();
          DVar3 = DVar7;
          if (DAT_00d5a270 != 0) {
            DVar8 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar8 != 0);
        FUN_00455030(iVar4,local_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  return;
}



// --- FUN_0042ba30 @ 0042ba30 (72 bytes) ---

undefined4 FUN_0042ba30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x6c);
  if (iVar1 != 0) {
    uVar2 = FUN_0042b3c0();
    FUN_0042b620(uVar2,param_1);
    return uVar2;
  }
  FUN_0042b620(0,param_1);
  return 0;
}



// --- FUN_0042bb00 @ 0042bb00 (70 bytes) ---

void __thiscall FUN_0042bb00(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  *(undefined4 *)(param_1 + 0x18) = param_2[3];
  return;
}



// --- FUN_0042bb50 @ 0042bb50 (35 bytes) ---

void __thiscall FUN_0042bb50(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0042c5a0(param_2,param_3);
  }
  return;
}



// --- FUN_0042bb80 @ 0042bb80 (89 bytes) ---

int * __thiscall FUN_0042bb80(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_004379b0(param_2);
  FUN_00455ae0(param_2);
  piVar3 = (int *)FUN_00457190();
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar4 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_0042bbe0 @ 0042bbe0 (44 bytes) ---

void __thiscall FUN_0042bbe0(int param_1,int *param_2)

{
  FUN_004379c0(param_2);
  FUN_00455b80(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  return;
}



// --- FUN_0042bc10 @ 0042bc10 (89 bytes) ---

undefined4 __thiscall FUN_0042bc10(float *param_1,float *param_2)

{
  if (((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
       ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
      ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) &&
     ((NAN(param_2[3]) || NAN(param_1[3])) != (param_2[3] == param_1[3]))) {
    return 0;
  }
  return 1;
}



// --- FUN_0042bc70 @ 0042bc70 (85 bytes) ---

undefined8 __thiscall FUN_0042bc70(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_00437970();
  *param_1 = &PTR_FUN_00c483c8;
  param_1[3] = DAT_00d382d0;
  param_1[4] = DAT_00d382d4;
  iVar2 = DAT_00d382d8;
  param_1[5] = DAT_00d382d8;
  param_1[6] = DAT_00d382dc;
  param_1[7] = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 4);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[8] = 0;
  return CONCAT44(iVar2,param_1);
}



// --- FUN_0042bce0 @ 0042bce0 (58 bytes) ---

undefined4 * __thiscall FUN_0042bce0(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00437970();
  *param_1 = &PTR_FUN_00c483c8;
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  param_1[5] = param_2[2];
  param_1[6] = param_2[3];
  param_1[7] = 0;
  param_1[8] = 0;
  return param_1;
}



// --- FUN_0042bd20 @ 0042bd20 (288 bytes) ---

void __fastcall FUN_0042bd20(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_6;
  char local_5;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  local_c = piVar1[2];
  local_6 = (undefined1)piVar1[5];
  iVar2 = piVar1[3];
  if (local_c != 0) {
    local_1c = *(undefined4 *)(iVar2 + 4);
    local_18 = *(undefined4 *)(iVar2 + 8);
    local_14 = *(undefined4 *)(iVar2 + 0xc);
    local_10 = *(undefined4 *)(iVar2 + 0x10);
    if (local_c != 1) {
      if ((piVar1[4] != 1) && (piVar1[4] != 5)) {
        return;
      }
      local_5 = '\x01';
      uVar4 = 1;
      while (uVar4 < local_c) {
        cVar3 = FUN_0042bc10(&local_1c);
        if (cVar3 != '\0') {
          local_5 = '\0';
        }
        uVar4 = uVar4 + 1;
        if (local_5 == '\0') {
          return;
        }
      }
      if (local_5 == '\0') {
        return;
      }
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = local_1c;
    *(undefined4 *)(param_1 + 0x10) = local_18;
    *(undefined4 *)(param_1 + 0x14) = local_14;
    *(undefined4 *)(param_1 + 0x18) = local_10;
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = DAT_00d382d0;
  *(undefined4 *)(param_1 + 0x10) = DAT_00d382d4;
  *(undefined4 *)(param_1 + 0x14) = DAT_00d382d8;
  *(undefined4 *)(param_1 + 0x18) = DAT_00d382dc;
  return;
}



