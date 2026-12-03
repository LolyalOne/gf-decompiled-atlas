// === GrandFantasia.exe FULL DECOMPILE batch_0550.c (funcs 21961..22000 / 52225) ===

// --- FUN_009fd430 @ 009fd430 (426 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_009fd430(int param_1,undefined4 param_2)

{
  short sVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 ***pppuVar8;
  char *pcVar9;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d36b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x5c) != 0) {
    ExceptionList = &local_10;
    uVar4 = FUN_004fe8f0(0,"Unload first, please!","error.log","..\\SMPManager.cpp",0x46);
    ExceptionList = local_10;
    return uVar4 & 0xffffff00;
  }
  ExceptionList = &local_10;
  pcVar5 = (char *)FUN_009ed0a0(param_2);
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  pcVar9 = pcVar5;
  do {
    cVar3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
  local_8 = 0;
  iVar6 = FUN_00401370(0x50);
  local_8._0_1_ = 1;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00a0cd40();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined4 *)(param_1 + 0x5c) = uVar7;
  pppuVar8 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar8 = local_28;
  }
  cVar3 = FUN_00a0ce10(pppuVar8);
  if (cVar3 == '\0') {
    pppuVar8 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar8 = local_28;
    }
    uVar4 = FUN_004fe930(0,"error.log","..\\SMPManager.cpp",0x4e,"Cannot found %s",pppuVar8);
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      uVar4 = (**(code **)**(undefined4 **)(param_1 + 0x5c))(1);
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    ExceptionList = local_10;
    return uVar4 & 0xffffff00;
  }
  iVar6 = *(int *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x60) = (float)(int)*(short *)(iVar6 + 8);
  *(float *)(param_1 + 100) = (float)(int)*(short *)(iVar6 + 10);
  fVar2 = (float)(int)*(short *)(iVar6 + 0xc);
  if (*(short *)(iVar6 + 0xc) < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  *(float *)(param_1 + 0x68) = fVar2 + *(float *)(param_1 + 0x60);
  sVar1 = *(short *)(iVar6 + 0xe);
  fVar2 = (float)(int)sVar1;
  if (sVar1 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  *(float *)(param_1 + 0x6c) = fVar2 + *(float *)(param_1 + 100);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
}



// --- FUN_009fd5e0 @ 009fd5e0 (112 bytes) ---

void __fastcall FUN_009fd5e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1d26b;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x24);
  local_8 = 0;
  ExceptionList = &local_10;
  iVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(iVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fd650 @ 009fd650 (17 bytes) ---

void __fastcall FUN_009fd650(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[1]);
  return;
}



// --- FUN_009fd670 @ 009fd670 (30 bytes) ---

undefined4 __thiscall FUN_009fd670(undefined4 param_1,byte param_2)

{
  FUN_009fd0c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009fd6a0 @ 009fd6a0 (31 bytes) ---

int __thiscall FUN_009fd6a0(int param_1,uint param_2)

{
  if (param_2 < 0xc) {
    return param_2 * 0x10 + 0x414 + param_1;
  }
  return 0;
}



// --- FUN_009fd6c0 @ 009fd6c0 (31 bytes) ---

void __thiscall FUN_009fd6c0(int param_1,char *param_2)

{
  _strcpy_s((char *)(param_1 + 0x301),0x104,param_2);
  return;
}



// --- FUN_009fd6e0 @ 009fd6e0 (71 bytes) ---

void __thiscall FUN_009fd6e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x408);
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
    *(int **)(param_1 + 0x408) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_009fd730 @ 009fd730 (59 bytes) ---

void __fastcall FUN_009fd730(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (ushort *)(param_1 + 0x41e);
  iVar3 = 0xc;
  do {
    uVar2 = 0;
    if (*puVar1 != 0) {
      do {
        uVar4 = (uint)uVar2;
        uVar2 = uVar2 + 1;
        *(undefined4 *)(*(int *)(puVar1 + -3) + uVar4 * 4) = 0;
      } while (uVar2 < *puVar1);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_009fd770 @ 009fd770 (31 bytes) ---

void __thiscall FUN_009fd770(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x40c) != 0) {
    FUN_0045b550(param_2,1);
  }
  return;
}



// --- FUN_009fd790 @ 009fd790 (78 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fd790(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x410);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xe8) = *param_2;
    *(undefined4 *)(iVar1 + 0xec) = param_2[1];
    uVar2 = param_2[2];
    *(int *)(iVar1 + 0xbc) = *(int *)(iVar1 + 0xbc) + 1;
    *(undefined4 *)(iVar1 + 0xf0) = uVar2;
    FUN_0045b550(_DAT_00d71370,1);
  }
  return;
}



// --- FUN_009fd7e0 @ 009fd7e0 (96 bytes) ---

void __fastcall FUN_009fd7e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x40c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x40c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x410);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  *(undefined1 *)(param_1 + 0x300) = 0;
  FUN_009fd730();
  return;
}



// --- FUN_009fd840 @ 009fd840 (147 bytes) ---

void FUN_009fd840(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    if ((char)param_2 == '\0') {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffe;
    }
    else {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 1;
    }
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        if ((uVar4 < *(ushort *)(param_1 + 0xba)) &&
           (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4), piVar2 != (int *)0x0)) {
          for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            if (puVar3 == &DAT_00d6f9ac) {
              FUN_009fd840(piVar2,param_2);
              break;
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return;
}



// --- FUN_009fd8e0 @ 009fd8e0 (179 bytes) ---

void __thiscall FUN_009fd8e0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d3b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_2 = FUN_00455150(param_2);
  local_8 = 0;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x40c) + 0x5c))(&param_2);
  iVar4 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + -8);
    uVar3 = *(undefined2 *)(param_2 + -2);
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
  if (iVar5 != 0) {
    FUN_009fd840(iVar5,param_3);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fd9a0 @ 009fd9a0 (372 bytes) ---

void * FUN_009fd9a0(int param_1,char *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  int *piVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d3ca;
  local_10 = ExceptionList;
  pvVar5 = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    if ((*(char **)(param_1 + 8) != (char *)0x0) &&
       (ExceptionList = &local_10, pcVar4 = _strstr(*(char **)(param_1 + 8),param_2),
       pcVar4 != (char *)0x0)) {
      if ((char)param_3 == '\0') {
        *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffe;
      }
      else {
        *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 1;
      }
    }
    pvVar5 = (void *)(uint)*(ushort *)(param_1 + 0xba);
    pvVar8 = (void *)0x0;
    pvVar7 = pvVar5;
    if (pvVar5 != (void *)0x0) {
LAB_009fda11:
      if (pvVar8 < (void *)(uint)*(ushort *)(param_1 + 0xba)) {
        pvVar7 = *(void **)(param_1 + 0xb4);
        piVar9 = *(int **)((int)pvVar7 + (int)pvVar8 * 4);
      }
      else {
        piVar9 = (int *)0x0;
      }
      if (piVar9 != (int *)0x0) {
        LOCK();
        piVar9[1] = piVar9[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      if (piVar9 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar9 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6f9ac) {
            puVar6 = (undefined4 *)(**(code **)(*piVar9 + 8))();
            goto joined_r0x009fdaa1;
          }
        }
        if (((char *)piVar9[2] != (char *)0x0) &&
           (pcVar4 = _strstr((char *)piVar9[2],param_2), pcVar4 != (char *)0x0)) {
          if ((char)param_3 == '\0') {
            *(ushort *)(piVar9 + 0x2b) = *(ushort *)(piVar9 + 0x2b) & 0xfffe;
          }
          else {
            *(ushort *)(piVar9 + 0x2b) = *(ushort *)(piVar9 + 0x2b) | 1;
          }
        }
        goto LAB_009fdad9;
      }
      goto LAB_009fdaf5;
    }
  }
  ExceptionList = local_10;
  return pvVar5;
joined_r0x009fdaa1:
  if (puVar6 == (undefined4 *)0x0) goto LAB_009fdab1;
  if (puVar6 == &DAT_00d6f9ac) {
    bVar3 = 1;
    goto LAB_009fdab3;
  }
  puVar6 = (undefined4 *)puVar6[1];
  goto joined_r0x009fdaa1;
LAB_009fdab1:
  bVar3 = 0;
LAB_009fdab3:
  FUN_009fd9a0(-(uint)bVar3 & (uint)piVar9,param_2,param_3);
LAB_009fdad9:
  local_8 = 0xffffffff;
  piVar1 = piVar9 + 1;
  LOCK();
  iVar2 = *piVar1;
  pvVar7 = (void *)*piVar1;
  *piVar1 = iVar2 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    pvVar7 = (void *)(**(code **)(*piVar9 + 4))();
  }
LAB_009fdaf5:
  pvVar8 = (void *)((int)pvVar8 + 1);
  if (pvVar5 <= pvVar8) {
    ExceptionList = local_10;
    return pvVar7;
  }
  goto LAB_009fda11;
}



// --- FUN_009fdb20 @ 009fdb20 (956 bytes) ---

void __thiscall FUN_009fdb20(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  byte bVar2;
  void **ppvVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1d3e4;
  local_10 = ExceptionList;
  piVar7 = (int *)0x0;
  local_14 = (int *)0x0;
  piVar9 = (int *)0x0;
  local_8 = 1;
  ppvVar3 = &local_10;
  if ((param_1 != -0x454) &&
     (local_1c = 0, piVar8 = piVar7, ExceptionList = &local_10, ppvVar3 = &local_10,
     *(short *)(param_1 + 0x45e) != 0)) {
    do {
      piVar5 = *(int **)(*(int *)(param_1 + 0x458) + local_1c * 4);
      if (piVar5 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_009fdba4;
          }
        }
        bVar2 = 0;
LAB_009fdba4:
        piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
      }
      piVar7 = piVar8;
      if (local_14 == piVar5) {
LAB_009fdbe2:
        if (local_14 != (int *)0x0) {
          piVar7 = (int *)FUN_009fed50(local_14,param_2);
          if (piVar8 != piVar7) {
            if (piVar8 != (int *)0x0) {
              LOCK();
              iVar1 = piVar8[1] + -1;
              piVar8[1] = iVar1;
              UNLOCK();
              if (iVar1 == 0) {
                (**(code **)(*piVar8 + 4))();
              }
            }
            piVar9 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_009fdc4e;
            LOCK();
            piVar7[1] = piVar7[1] + 1;
            UNLOCK();
            piVar8 = piVar7;
          }
          piVar7 = piVar8;
          if (piVar7 != (int *)0x0) {
            if (param_3 == '\0') {
              *(ushort *)(piVar7 + 0x2b) = *(ushort *)(piVar7 + 0x2b) & 0xfffe;
            }
            else {
              *(ushort *)(piVar7 + 0x2b) = *(ushort *)(piVar7 + 0x2b) | 1;
            }
          }
        }
      }
      else {
        if (local_14 != (int *)0x0) {
          LOCK();
          iVar1 = local_14[1] + -1;
          local_14[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*local_14 + 4))();
          }
        }
        local_14 = piVar5;
        if (piVar5 != (int *)0x0) {
          LOCK();
          piVar5[1] = piVar5[1] + 1;
          UNLOCK();
          goto LAB_009fdbe2;
        }
      }
LAB_009fdc4e:
      local_1c = local_1c + 1;
      piVar8 = piVar7;
      ppvVar3 = (void **)ExceptionList;
    } while (local_1c < *(ushort *)(param_1 + 0x45e));
  }
  ExceptionList = ppvVar3;
  if ((param_1 != -0x474) && (uVar6 = 0, piVar8 = piVar7, *(short *)(param_1 + 0x47e) != 0)) {
    do {
      piVar5 = *(int **)(*(int *)(param_1 + 0x478) + uVar6 * 4);
      if (piVar5 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_009fdcc4;
          }
        }
        bVar2 = 0;
LAB_009fdcc4:
        piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
      }
      piVar7 = piVar8;
      if (local_14 == piVar5) {
LAB_009fdd02:
        if (local_14 != (int *)0x0) {
          piVar7 = (int *)FUN_009fed50(local_14,param_2);
          if (piVar8 != piVar7) {
            if (piVar8 != (int *)0x0) {
              LOCK();
              iVar1 = piVar8[1] + -1;
              piVar8[1] = iVar1;
              UNLOCK();
              if (iVar1 == 0) {
                (**(code **)(*piVar8 + 4))();
              }
            }
            piVar9 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_009fdd6e;
            LOCK();
            piVar7[1] = piVar7[1] + 1;
            UNLOCK();
            piVar8 = piVar7;
          }
          piVar7 = piVar8;
          if (piVar7 != (int *)0x0) {
            if (param_3 == '\0') {
              *(ushort *)(piVar7 + 0x2b) = *(ushort *)(piVar7 + 0x2b) & 0xfffe;
            }
            else {
              *(ushort *)(piVar7 + 0x2b) = *(ushort *)(piVar7 + 0x2b) | 1;
            }
          }
        }
      }
      else {
        if (local_14 != (int *)0x0) {
          LOCK();
          iVar1 = local_14[1] + -1;
          local_14[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*local_14 + 4))();
          }
        }
        local_14 = piVar5;
        if (piVar5 != (int *)0x0) {
          LOCK();
          piVar5[1] = piVar5[1] + 1;
          UNLOCK();
          goto LAB_009fdd02;
        }
      }
LAB_009fdd6e:
      uVar6 = uVar6 + 1;
      piVar8 = piVar7;
    } while (uVar6 < *(ushort *)(param_1 + 0x47e));
  }
  if ((param_1 != -0x4a4) && (uVar6 = 0, piVar8 = piVar7, *(short *)(param_1 + 0x4ae) != 0)) {
    do {
      piVar5 = *(int **)(*(int *)(param_1 + 0x4a8) + uVar6 * 4);
      if (piVar5 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_009fddd4;
          }
        }
        bVar2 = 0;
LAB_009fddd4:
        piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
      }
      piVar7 = piVar8;
      if (local_14 == piVar5) {
LAB_009fde12:
        if (local_14 != (int *)0x0) {
          piVar7 = (int *)FUN_009fed50(local_14,param_2);
          if (piVar8 != piVar7) {
            if (piVar8 != (int *)0x0) {
              LOCK();
              iVar1 = piVar8[1] + -1;
              piVar8[1] = iVar1;
              UNLOCK();
              if (iVar1 == 0) {
                (**(code **)(*piVar8 + 4))();
              }
            }
            piVar9 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_009fde7e;
            LOCK();
            piVar7[1] = piVar7[1] + 1;
            UNLOCK();
            piVar8 = piVar7;
          }
          piVar7 = piVar8;
          if (piVar7 != (int *)0x0) {
            if (param_3 == '\0') {
              *(ushort *)(piVar7 + 0x2b) = *(ushort *)(piVar7 + 0x2b) & 0xfffe;
            }
            else {
              *(ushort *)(piVar7 + 0x2b) = *(ushort *)(piVar7 + 0x2b) | 1;
            }
          }
        }
      }
      else {
        if (local_14 != (int *)0x0) {
          LOCK();
          iVar1 = local_14[1] + -1;
          local_14[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*local_14 + 4))();
          }
        }
        local_14 = piVar5;
        if (piVar5 != (int *)0x0) {
          LOCK();
          piVar5[1] = piVar5[1] + 1;
          UNLOCK();
          goto LAB_009fde12;
        }
      }
LAB_009fde7e:
      uVar6 = uVar6 + 1;
      piVar8 = piVar7;
    } while (uVar6 < *(ushort *)(param_1 + 0x4ae));
  }
  local_8 = local_8 & 0xffffff00;
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar1 = piVar7[1] + -1;
    piVar7[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar1 = local_14[1] + -1;
    local_14[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_14 + 4))(piVar9);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fdef0 @ 009fdef0 (301 bytes) ---

void __thiscall FUN_009fdef0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d3f6;
  local_10 = ExceptionList;
  if ((((param_2 < 0xc) && ((int)param_2 < 0xc)) &&
      (param_1 = param_2 * 0x10 + 0x414 + param_1, param_1 != 0)) &&
     (uVar5 = 0, ExceptionList = &local_10, *(short *)(param_1 + 10) != 0)) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + uVar5 * 4);
      if (piVar4 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_009fdf70;
          }
        }
        bVar2 = 0;
LAB_009fdf70:
        piVar4 = (int *)(-(uint)bVar2 & (uint)piVar4);
      }
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      if (piVar4 == (int *)0x0) {
        local_8 = 0xffffffff;
      }
      else {
        FUN_00bb3c50(piVar4,param_3,DAT_00d38388,DAT_00d3838c,DAT_00d38390);
        FUN_009fd840(piVar4,(byte)param_3 ^ 1);
        local_8 = 0xffffffff;
        LOCK();
        iVar1 = piVar4[1] + -1;
        piVar4[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 10));
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fe020 @ 009fe020 (215 bytes) ---

void __thiscall FUN_009fe020(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *local_8;
  
  local_8 = "";
  if (param_2 == 7) {
    local_8 = "block";
  }
  else if (param_2 == 8) {
    local_8 = "floor";
  }
  iVar3 = *(int *)(param_1 + 0x40c);
  uVar6 = 0;
  if (*(short *)(iVar3 + 0xba) == 0) {
    return;
  }
LAB_009fe062:
  if ((uVar6 < *(ushort *)(iVar3 + 0xba)) &&
     (piVar1 = *(int **)(*(int *)(iVar3 + 0xb4) + uVar6 * 4), piVar1 != (int *)0x0)) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))();
        goto joined_r0x009fe0a2;
      }
    }
  }
  goto LAB_009fe0d2;
joined_r0x009fe0a2:
  if (puVar4 == (undefined4 *)0x0) goto LAB_009fe0b2;
  if (puVar4 == &DAT_00d6f9ac) {
    bVar2 = 1;
    goto LAB_009fe0b4;
  }
  puVar4 = (undefined4 *)puVar4[1];
  goto joined_r0x009fe0a2;
LAB_009fe0b2:
  bVar2 = 0;
LAB_009fe0b4:
  uVar7 = param_3;
  uVar5 = FUN_009fed50(-(uint)bVar2 & (uint)piVar1,local_8);
  FUN_009fd840(uVar5,uVar7);
LAB_009fe0d2:
  iVar3 = *(int *)(param_1 + 0x40c);
  uVar6 = uVar6 + 1;
  if (*(ushort *)(iVar3 + 0xba) <= uVar6) {
    return;
  }
  goto LAB_009fe062;
}



// --- FUN_009fe100 @ 009fe100 (150 bytes) ---

void FUN_009fe100(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d408;
  local_10 = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    piVar2 = (int *)FUN_0045b650(2);
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    local_8 = 0;
    if (piVar2 != (int *)0x0) {
      FUN_0060d7b0(piVar2);
    }
    FUN_0045c070(param_2);
    FUN_0045b9f0();
    local_8 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar1 = piVar2[1] + -1;
      piVar2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fe1a0 @ 009fe1a0 (309 bytes) ---

void __thiscall FUN_009fe1a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_2;
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x40c);
    if ((iVar2 != 0) && (param_2 = 0, *(short *)(iVar2 + 0xba) != 0)) {
      do {
        if ((param_2 < *(ushort *)(iVar2 + 0xba)) &&
           (iVar2 = *(int *)(*(int *)(iVar2 + 0xb4) + param_2 * 4), iVar2 != 0)) {
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"terrain");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"terrain_1");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"terrain_2");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"terrain_3");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"noalphanoblock");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"noblock");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"enhide");
          FUN_009fe100(uVar3,iVar4);
          iVar4 = iVar1;
          uVar3 = FUN_009fed50(iVar2,"special");
          FUN_009fe100(uVar3,iVar4);
        }
        iVar2 = *(int *)(param_1 + 0x40c);
        param_2 = param_2 + 1;
      } while (param_2 < *(ushort *)(iVar2 + 0xba));
    }
    FUN_0045b9f0();
  }
  return;
}



// --- FUN_009fe2e0 @ 009fe2e0 (689 bytes) ---

void __fastcall FUN_009fe2e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte bVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  DWORD DVar10;
  DWORD DVar11;
  uint uVar12;
  ushort *puVar13;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d42a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x40c) != 0) {
    ExceptionList = &local_10;
    local_18 = param_1;
    FUN_009fd730();
    iVar6 = *(int *)(param_1 + 0x40c);
    local_1c = 0;
    if (*(short *)(iVar6 + 0xba) != 0) {
LAB_009fe330:
      uVar12 = local_1c;
      if ((local_1c < *(ushort *)(iVar6 + 0xba)) &&
         (piVar8 = *(int **)(*(int *)(iVar6 + 0xb4) + local_1c * 4), piVar8 != (int *)0x0)) {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00d6f9ac) {
            puVar7 = (undefined4 *)(**(code **)(*piVar8 + 8))();
            goto joined_r0x009fe37f;
          }
        }
      }
      goto LAB_009fe564;
    }
  }
  ExceptionList = local_10;
  return;
joined_r0x009fe37f:
  if (puVar7 == (undefined4 *)0x0) goto LAB_009fe393;
  if (puVar7 == &DAT_00d6f9ac) {
    bVar4 = 1;
    goto LAB_009fe395;
  }
  puVar7 = (undefined4 *)puVar7[1];
  goto joined_r0x009fe37f;
LAB_009fe393:
  bVar4 = 0;
LAB_009fe395:
  piVar8 = (int *)(-(uint)bVar4 & (uint)piVar8);
  if (piVar8 != (int *)0x0) {
    LOCK();
    piVar8[1] = piVar8[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  puVar13 = (ushort *)(param_1 + 0x41c);
  local_28 = 0xc;
  local_14 = param_1;
  do {
    local_20 = FUN_00455150(local_14);
    local_8._0_1_ = 1;
    local_24 = (**(code **)(*piVar8 + 0x5c))(&local_20);
    iVar6 = local_20;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_20 != 0) {
      uVar2 = *(undefined2 *)(local_20 + -2);
      piVar9 = (int *)(local_20 + -8);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        DVar10 = GetCurrentThreadId();
        do {
          DVar11 = 0;
          LOCK();
          DVar5 = DVar10;
          if (DAT_00d5a270 != 0) {
            DVar11 = DAT_00d5a270;
            DVar5 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar5;
          UNLOCK();
        } while (DVar11 != 0);
        FUN_00455030(iVar6,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (local_24 != 0) {
      uVar3 = puVar13[1];
      if (*puVar13 <= uVar3) {
        FUN_00602e90((uint)puVar13[3] + (uint)uVar3);
      }
      FUN_005ef4d0(uVar3,&local_24);
    }
    local_14 = local_14 + 0x40;
    puVar13 = puVar13 + 8;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  local_2c = FUN_00455150("camerablock");
  local_8._0_1_ = 2;
  local_28 = (**(code **)(*piVar8 + 0x5c))(&local_2c);
  iVar6 = local_2c;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_2c != 0) {
    uVar2 = *(undefined2 *)(local_2c + -2);
    piVar9 = (int *)(local_2c + -8);
    LOCK();
    iVar1 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      DVar10 = GetCurrentThreadId();
      do {
        DVar11 = 0;
        LOCK();
        DVar5 = DVar10;
        if (DAT_00d5a270 != 0) {
          DVar11 = DAT_00d5a270;
          DVar5 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar5;
        UNLOCK();
      } while (DVar11 != 0);
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_28 != 0) {
    uVar3 = *(ushort *)(local_18 + 0x48e);
    if (*(ushort *)(local_18 + 0x48c) <= uVar3) {
      FUN_00602e90((uint)*(ushort *)(local_18 + 0x492) + (uint)uVar3);
    }
    FUN_005ef4d0(uVar3,&local_28);
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar6 = piVar8[1] + -1;
  piVar8[1] = iVar6;
  UNLOCK();
  uVar12 = local_1c;
  param_1 = local_18;
  if (iVar6 == 0) {
    (**(code **)(*piVar8 + 4))();
    uVar12 = local_1c;
    param_1 = local_18;
  }
LAB_009fe564:
  iVar6 = *(int *)(param_1 + 0x40c);
  local_1c = uVar12 + 1;
  if (*(ushort *)(iVar6 + 0xba) <= local_1c) {
    ExceptionList = local_10;
    return;
  }
  goto LAB_009fe330;
}



// --- FUN_009fe5a0 @ 009fe5a0 (449 bytes) ---

char * __fastcall FUN_009fe5a0(char *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1d476;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x408] = '\0';
  param_1[0x409] = '\0';
  param_1[0x40a] = '\0';
  param_1[0x40b] = '\0';
  param_1[0x40c] = '\0';
  param_1[0x40d] = '\0';
  param_1[0x40e] = '\0';
  param_1[0x40f] = '\0';
  param_1[0x410] = '\0';
  param_1[0x411] = '\0';
  param_1[0x412] = '\0';
  param_1[0x413] = '\0';
  local_8 = 2;
  uStack_7 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x414,0x10,0xc,(_func_void_void_ptr *)&LAB_009fee00,FUN_00602e70);
  _local_8 = CONCAT31(uStack_7,3);
  _strcpy_s(param_1,0x40,"terrain");
  _strcpy_s(param_1 + 0x40,0x40,"terrain_1");
  _strcpy_s(param_1 + 0x80,0x40,"terrain_2");
  _strcpy_s(param_1 + 0xc0,0x40,"terrain_3");
  _strcpy_s(param_1 + 0x100,0x40,"noblock");
  _strcpy_s(param_1 + 0x140,0x40,"enhide");
  _strcpy_s(param_1 + 0x180,0x40,"nofog");
  _strcpy_s(param_1 + 0x1c0,0x40,"block");
  _strcpy_s(param_1 + 0x200,0x40,"floor");
  _strcpy_s(param_1 + 0x240,0x40,"noalphanoblock");
  _strcpy_s(param_1 + 0x280,0x40,"noalphanoblock3");
  _strcpy_s(param_1 + 0x2c0,0x40,"special");
  param_1[0x300] = '\0';
  param_1[0x301] = '\0';
  piVar1 = *(int **)(param_1 + 0x408);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x408] = '\0';
    param_1[0x409] = '\0';
    param_1[0x40a] = '\0';
    param_1[0x40b] = '\0';
  }
  piVar1 = *(int **)(param_1 + 0x410);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x410] = '\0';
    param_1[0x411] = '\0';
    param_1[0x412] = '\0';
    param_1[0x413] = '\0';
  }
  piVar1 = *(int **)(param_1 + 0x40c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x40c] = '\0';
    param_1[0x40d] = '\0';
    param_1[0x40e] = '\0';
    param_1[0x40f] = '\0';
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009fe770 @ 009fe770 (279 bytes) ---

void __fastcall FUN_009fe770(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1d4ca;
  local_10 = ExceptionList;
  local_8 = 3;
  ExceptionList = &local_10;
  FUN_004096a0("portal_light",0xc);
  local_8._0_1_ = 4;
  FUN_00600820();
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_009e4f00();
  piVar1 = *(int **)(param_1 + 0x410);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  local_8._0_1_ = 2;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x414),0x10,0xc,FUN_00602e70);
  piVar1 = *(int **)(param_1 + 0x410);
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x40c);
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x408);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fe890 @ 009fe890 (312 bytes) ---

void __fastcall FUN_009fe890(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d4f6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x410) == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_004d95b0();
    local_8 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_004816f0();
    }
    piVar1 = *(int **)(param_1 + 0x410);
    local_8 = 0xffffffff;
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
      *(int **)(param_1 + 0x410) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    if (*(int *)(param_1 + 0x410) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x410) + 4);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    local_8 = 1;
    FUN_004096a0("portal_light",0xc);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00600820();
    local_8 = 0xffffffff;
    FUN_009e5560();
    FUN_0046c2b0();
  }
  FUN_0046c5a0();
  FUN_0045b550();
  ExceptionList = local_10;
  return;
}



// --- FUN_009fe9d0 @ 009fe9d0 (885 bytes) ---

undefined4 __thiscall FUN_009fe9d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *local_2c4;
  int local_2bc;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar10 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d50b;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  FUN_004fe9a0((int)&param_2 + 3,"Log - Load CZone: %s",param_2);
  FUN_004599e0();
  uVar11 = 0;
  local_8 = 0;
  if (*(char *)(param_1 + 0x300) != '\0') {
    FUN_009fd7e0();
  }
  FUN_009ecf20(1);
  uVar6 = FUN_009ed070(uVar10);
  cVar5 = FUN_004564c0(uVar6);
  if (cVar5 == '\0') {
    FUN_004fe930(0,"error.log","..\\Portal.cpp",0x72,"ERROR : loading CZone : %s",uVar10);
    FUN_009ecf70(DAT_00d4499c);
  }
  else {
    FUN_009ecf70(DAT_00d4499c);
    if ((local_2bc != 0) && (piVar1 = (int *)*local_2c4, piVar1 != (int *)0x0)) {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        if (puVar7 == &DAT_00d6f9ac) {
          piVar2 = *(int **)(param_1 + 0x40c);
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *(undefined4 *)(param_1 + 0x40c) = 0;
          }
          puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))();
          goto joined_r0x009feb0e;
        }
      }
    }
  }
  goto LAB_009fea78;
joined_r0x009feb0e:
  if (puVar7 == (undefined4 *)0x0) goto LAB_009feb1e;
  if (puVar7 == &DAT_00d6f9ac) {
    bVar4 = 1;
    goto LAB_009feb20;
  }
  puVar7 = (undefined4 *)puVar7[1];
  goto joined_r0x009feb0e;
LAB_009feb1e:
  bVar4 = 0;
LAB_009feb20:
  uVar8 = -(uint)bVar4 & (uint)piVar1;
  if (*(short *)(uVar8 + 0xba) != 0) {
    if (*(short *)(uVar8 + 0xba) == 0) goto LAB_009feb69;
    do {
      piVar1 = *(int **)(*(int *)(uVar8 + 0xb4) + uVar11 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar9 = (undefined *)(**(code **)(*piVar1 + 8))(); puVar9 != (undefined *)0x0;
            puVar9 = *(undefined **)(puVar9 + 4)) {
          if (puVar9 == &DAT_00d79340) {
            puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))();
            if (puVar7 == (undefined4 *)0x0) goto LAB_009feba2;
            goto LAB_009feb90;
          }
        }
      }
LAB_009feb69:
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(uVar8 + 0xba));
  }
  goto LAB_009febb6;
  while (puVar7 = (undefined4 *)puVar7[1], puVar7 != (undefined4 *)0x0) {
LAB_009fec40:
    if (puVar7 == &DAT_00d6f9ac) {
      bVar4 = 1;
      goto LAB_009fec54;
    }
  }
LAB_009fec52:
  bVar4 = 0;
LAB_009fec54:
  uVar6 = 1;
  uVar8 = -(uint)bVar4 & (uint)piVar1;
  uVar10 = FUN_009fed50(uVar8,"block");
  FUN_009fd840(uVar10,uVar6);
  uVar6 = 1;
  uVar10 = FUN_009fed50(uVar8,"camerablock");
  FUN_009fd840(uVar10,uVar6);
  uVar6 = 1;
  uVar10 = FUN_009fed50(uVar8,"floor");
  FUN_009fd840(uVar10,uVar6);
  FUN_009fd9a0(uVar8,"_NDLWL",1);
LAB_009fecb0:
  uVar11 = uVar11 + 1;
  if (*(ushort *)(*(int *)(param_1 + 0x40c) + 0xba) <= uVar11) goto LAB_009fecc8;
  goto LAB_009febe0;
  while (puVar7 = (undefined4 *)puVar7[1], puVar7 != (undefined4 *)0x0) {
LAB_009feb90:
    if (puVar7 == &DAT_00d6f9ac) {
      bVar4 = 1;
      goto LAB_009feba4;
    }
  }
LAB_009feba2:
  bVar4 = 0;
LAB_009feba4:
  FUN_0045c950(-(uint)bVar4 & (uint)piVar1);
LAB_009febb6:
  if (*(int *)(param_1 + 0x40c) != 0) {
    uVar11 = 0;
    if (*(short *)(*(int *)(param_1 + 0x40c) + 0xba) == 0) {
LAB_009fecc8:
      FUN_009fe890();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045b550(0,1);
      (**(code **)(**(int **)(param_1 + 0x40c) + 0x4c))();
      FUN_0045e880(*(undefined4 *)(param_1 + 0x40c));
      FUN_009fe2e0();
      *(undefined1 *)(param_1 + 0x300) = 1;
      local_8 = 0xffffffff;
      FUN_00458b00();
      ExceptionList = local_10;
      return 1;
    }
LAB_009febe0:
    if ((uVar11 < *(ushort *)(*(int *)(param_1 + 0x40c) + 0xba)) &&
       (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x40c) + 0xb4) + uVar11 * 4),
       piVar1 != (int *)0x0)) {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        if (puVar7 == &DAT_00d6f9ac) {
          puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))();
          if (puVar7 == (undefined4 *)0x0) goto LAB_009fec52;
          goto LAB_009fec40;
        }
      }
    }
    goto LAB_009fecb0;
  }
LAB_009fea78:
  local_8 = 0xffffffff;
  FUN_00458b00();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009fed50 @ 009fed50 (176 bytes) ---

undefined4 FUN_009fed50(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d399;
  local_10 = ExceptionList;
  uVar5 = 0;
  bVar6 = param_1 != (int *)0x0;
  ExceptionList = &local_10;
  if (bVar6) {
    ExceptionList = &local_10;
    param_1 = (int *)FUN_00455150(param_2);
    local_8 = 0;
    uVar5 = (**(code **)(*piVar4 + 0x5c))(&param_1);
  }
  piVar4 = param_1;
  local_8 = 0xffffffff;
  if ((bVar6) && (param_1 != (int *)0x0)) {
    uVar3 = *(undefined2 *)((int)param_1 + -2);
    piVar1 = param_1 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return uVar5;
}



// --- FUN_009fee30 @ 009fee30 (25 bytes) ---

void __thiscall FUN_009fee30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined4 *)(param_1 + 0x70) = param_4;
  return;
}



// --- FUN_009fee50 @ 009fee50 (48 bytes) ---

void __thiscall FUN_009fee50(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = 1.0;
  if ((param_2 <= 1.0) && (fVar1 = param_2, param_2 < 0.0)) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    return;
  }
  *(float *)(param_1 + 0x78) = fVar1;
  return;
}



// --- FUN_009fee80 @ 009fee80 (29 bytes) ---

void __thiscall FUN_009fee80(int param_1,float param_2)

{
  *(float *)(param_1 + 0x74) = param_2;
  if (param_2 <= 0.0) {
    *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  }
  return;
}



// --- FUN_009feea0 @ 009feea0 (30 bytes) ---

void __thiscall FUN_009feea0(int param_1,byte param_2,undefined4 param_3)

{
  if (param_2 < *(byte *)(param_1 + 1)) {
    *(undefined4 *)((uint)param_2 * 0x20 + *(int *)(param_1 + 0xc)) = param_3;
  }
  return;
}



// --- FUN_009feec0 @ 009feec0 (31 bytes) ---

void __thiscall FUN_009feec0(int param_1,byte param_2,undefined4 param_3)

{
  if (param_2 < *(byte *)(param_1 + 1)) {
    *(undefined4 *)((uint)param_2 * 0x20 + 0x14 + *(int *)(param_1 + 0xc)) = param_3;
  }
  return;
}



// --- FUN_009feee0 @ 009feee0 (54 bytes) ---

void __thiscall FUN_009feee0(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((param_2 < 0.0 == NAN(param_2)) && (fVar1 = param_2, 1.0 < param_2 != NAN(param_2))) {
    *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x8c) = fVar1;
  return;
}



// --- FUN_009fef20 @ 009fef20 (385 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_009fef20(int param_1,int *param_2)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  cVar6 = FUN_00481d80(param_1 + 0x68,&local_14,&local_10,_DAT_00c49edc);
  *(char *)(param_1 + 0xa0) = cVar6;
  if (cVar6 == '\0') {
    iVar7 = 0;
    if (*(char *)(param_1 + 1) != '\0') {
      do {
        puVar2 = (ushort *)(*(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4) + 0xac);
        *puVar2 = *puVar2 | 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 1));
    }
    *(undefined4 *)(param_1 + 0x7c) = 0x1010101;
    *(undefined4 *)(param_1 + 0x80) = 0x1010101;
    *(undefined1 *)(param_1 + 0x84) = 1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18) = local_14;
    iVar7 = 0;
    *(float *)(*(int *)(param_1 + 0xc) + 0x1c) = 1.0 - local_10;
    if (*(char *)(param_1 + 1) != '\0') {
      do {
        puVar2 = (ushort *)(*(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4) + 0xac);
        *puVar2 = *puVar2 & 0xfffe;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 1));
    }
  }
  local_c = _DAT_00c468a4 - *(float *)(*(int *)(param_1 + 0xc) + 0x18);
  local_8 = _DAT_00c468a4 - *(float *)(*(int *)(param_1 + 0xc) + 0x1c);
  *(float *)(param_1 + 0x94) = local_c;
  *(float *)(param_1 + 0x98) = local_8;
  fVar5 = SQRT(*(float *)(param_1 + 0x94) * *(float *)(param_1 + 0x94) +
               *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x98));
  iVar7 = CONCAT22((short)((uint)local_8 >> 0x10),
                   (ushort)(_DAT_00c46890 < fVar5) << 8 |
                   (ushort)(NAN(_DAT_00c46890) || NAN(fVar5)) << 10 |
                   (ushort)(_DAT_00c46890 == fVar5) << 0xe);
  if (_DAT_00c46890 < fVar5 == (NAN(_DAT_00c46890) || NAN(fVar5))) {
    fVar5 = 0.0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  else {
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x94) * (1.0 / fVar5);
    *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) * (1.0 / fVar5);
  }
  *(float *)(param_1 + 0x9c) = fVar5;
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != param_2) {
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      iVar3 = *piVar1;
      iVar7 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        iVar7 = (**(code **)(*piVar4 + 4))();
      }
    }
    *(int **)(param_1 + 4) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  *(undefined1 *)(param_1 + 0xa1) = 0;
  return iVar7;
}



// --- FUN_009ff0b0 @ 009ff0b0 (136 bytes) ---

undefined4 __thiscall FUN_009ff0b0(byte *param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d52f;
  local_10 = ExceptionList;
  if (param_2 < *param_1) {
    ExceptionList = &local_10;
    iVar1 = FUN_004d95b0(0x38);
    local_8 = 0;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004609f0(param_3);
    }
    local_8 = 0xffffffff;
    FUN_0045c950(uVar2);
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



// --- FUN_009ff140 @ 009ff140 (229 bytes) ---

undefined4 __thiscall FUN_009ff140(byte *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d557;
  local_10 = ExceptionList;
  if ((byte)param_2 < *param_1) {
    ExceptionList = &local_10;
    iVar2 = FUN_004d95b0(0x10);
    puVar5 = (undefined4 *)0x0;
    local_8 = 0;
    if (iVar2 != 0) {
      puVar5 = (undefined4 *)FUN_0045f7b0(param_3,0,3,1,0);
    }
    local_8 = 0xffffffff;
    param_3 = FUN_004d95b0(0x38);
    local_8 = 1;
    if (param_3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004608b0();
    }
    local_8 = 0xffffffff;
    uVar4 = (uint)param_2 & 0xff;
    FUN_0045c950(uVar3);
    puVar1 = (undefined4 *)**(int **)(*(int *)(uVar4 * 4 + *(int *)(param_1 + 8)) + 0x24);
    if (puVar5 != puVar1) {
      param_2 = puVar5;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      FUN_00865de0(0,&param_2);
    }
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



// --- FUN_009ff230 @ 009ff230 (674 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009ff230(int param_1)

{
  ushort *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  
  if (*(char *)(param_1 + 0xa0) == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = 0;
  }
  else {
    iVar10 = 0;
    fVar2 = 0.0;
    do {
      fVar6 = 1.0;
      if (*(char *)(param_1 + 0x7c + iVar10) != '\0') {
        fVar6 = 0.0;
      }
      iVar10 = iVar10 + 1;
      fVar2 = fVar6 + fVar2;
    } while (iVar10 < 9);
    *(float *)(*(int *)(param_1 + 0xc) + 0x10) =
         _DAT_00c9c690 - (*(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x9c));
    pfVar7 = *(float **)(param_1 + 0xc);
    pfVar7[4] = (pfVar7[1] / *pfVar7) * pfVar7[4];
    (*(float **)(param_1 + 0xc))[2] = fVar2 * _DAT_00cb41fc * **(float **)(param_1 + 0xc);
    iVar10 = *(int *)(param_1 + 0xc);
    *(float *)(iVar10 + 4) =
         (*(float *)(iVar10 + 8) - *(float *)(iVar10 + 4)) * *(float *)(param_1 + 0x8c) +
         *(float *)(iVar10 + 4);
    fVar2 = _DAT_00c48178;
    if (*(float *)(*(int *)(param_1 + 0xc) + 4) < _DAT_00c48178) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
    }
    iVar10 = *(int *)(param_1 + 0xc);
    *(float *)(iVar10 + 0xc) =
         (*(float *)(iVar10 + 0x10) - *(float *)(iVar10 + 0xc)) * *(float *)(param_1 + 0x8c) +
         *(float *)(iVar10 + 0xc);
    *(float *)(*(int *)(param_1 + 0xc) + 0xc) =
         *(float *)(param_1 + 0x78) * *(float *)(*(int *)(param_1 + 0xc) + 0xc);
    if (*(float *)(*(int *)(param_1 + 0xc) + 0xc) < fVar2) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = 0;
    }
    iVar10 = 1;
    puVar1 = (ushort *)(**(int **)(param_1 + 0x10) + 0xac);
    *puVar1 = *puVar1 | 1;
    fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 4);
    if ((0.0 < fVar2 != NAN(fVar2)) &&
       (fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 0xc), 0.0 < fVar2 != NAN(fVar2))) {
      puVar1 = (ushort *)(**(int **)(param_1 + 0x10) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c);
      iVar11 = **(int **)(param_1 + 0x10);
      *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
      *(undefined4 *)(iVar11 + 0x58) = uVar3;
      *(undefined4 *)(iVar11 + 0x5c) = 0;
      *(float *)(**(int **)(param_1 + 0x10) + 0x60) = ABS(*(float *)(*(int *)(param_1 + 0xc) + 4));
      FUN_00462570(*(float *)(*(int *)(param_1 + 0xc) + 0x18) * _DAT_00c46898,0,0,0x3f800000);
      iVar11 = *(int *)(param_1 + 0xc);
      uVar3 = *(undefined4 *)(iVar11 + 0xc);
      uVar4 = *(undefined4 *)(iVar11 + 0xc);
      uVar5 = *(undefined4 *)(iVar11 + 0xc);
      iVar11 = *(int *)(param_1 + 0x1c);
      *(int *)(iVar11 + 0x58) = *(int *)(iVar11 + 0x58) + 1;
      *(undefined4 *)(iVar11 + 0x44) = uVar3;
      *(undefined4 *)(iVar11 + 0x48) = uVar4;
      *(undefined4 *)(iVar11 + 0x4c) = uVar5;
    }
    FUN_0045b550(0,1);
    if (1 < *(byte *)(param_1 + 1)) {
      iVar11 = 0x20;
      do {
        fVar2 = _DAT_00c468a4;
        iVar8 = (*(int **)(param_1 + 0x10))[iVar10];
        if ((*(byte *)(**(int **)(param_1 + 0x10) + 0xac) & 1) == 0) {
          puVar1 = (ushort *)(iVar8 + 0xac);
          *puVar1 = *puVar1 & 0xfffe;
          fVar9 = *(float *)(iVar11 + 0x14 + *(int *)(param_1 + 0xc)) * *(float *)(param_1 + 0x9c);
          iVar8 = *(int *)(*(int *)(param_1 + 0x10) + iVar10 * 4);
          fVar6 = *(float *)(param_1 + 0x98);
          *(float *)(iVar8 + 0x54) = *(float *)(param_1 + 0x94) * fVar9 + fVar2;
          *(float *)(iVar8 + 0x58) = fVar6 * fVar9 + fVar2;
          *(undefined4 *)(iVar8 + 0x5c) = 0;
          *(float *)(*(int *)(*(int *)(param_1 + 0x10) + iVar10 * 4) + 0x60) =
               ABS(*(float *)(iVar11 + *(int *)(param_1 + 0xc)));
        }
        else {
          puVar1 = (ushort *)(iVar8 + 0xac);
          *puVar1 = *puVar1 | 1;
        }
        FUN_0045b550(0,1);
        iVar10 = iVar10 + 1;
        iVar11 = iVar11 + 0x20;
      } while (iVar10 < (int)(uint)*(byte *)(param_1 + 1));
    }
    *(char *)(param_1 + 0x85) = *(char *)(param_1 + 0x85) + '\x01';
    if (8 < *(byte *)(param_1 + 0x85)) {
      *(undefined1 *)(param_1 + 0x85) = 0;
      return;
    }
  }
  return;
}



// --- FUN_009ff570 @ 009ff570 (648 bytes) ---

undefined1 __thiscall FUN_009ff570(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((8 < param_3) || (*(int *)(param_1 + 4) == 0)) {
    return 0;
  }
  FUN_00a003a0(param_2);
  iVar2 = *(int *)(param_1 + 4);
  local_10 = *(float *)(param_1 + 0x68);
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x38) = 1;
  local_c = *(float *)(param_1 + 0x6c);
  fVar1 = *(float *)(param_1 + 0x74);
  local_8 = *(float *)(param_1 + 0x70);
  fVar4 = *(float *)(iVar2 + 0x68) * fVar1;
  fVar5 = *(float *)(iVar2 + 0x74) * fVar1;
  fVar1 = fVar1 * *(float *)(iVar2 + 0x80);
  local_14 = *(float *)(param_1 + 0x74);
  local_1c = *(float *)(iVar2 + 0x6c) * local_14;
  local_18 = *(float *)(iVar2 + 0x78) * local_14;
  local_14 = *(float *)(iVar2 + 0x84) * local_14;
  if (param_3 == 1) {
    local_1c = -local_1c;
    local_18 = -local_18;
    local_14 = -local_14;
LAB_009ff668:
    local_1c = local_10 + local_1c + fVar4;
    local_18 = local_c + local_18 + fVar5;
  }
  else {
    if (param_3 == 2) {
      local_10 = local_10 + fVar4;
      local_c = fVar5 + local_c;
      local_8 = fVar1 + local_8;
      goto LAB_009ff793;
    }
    if (param_3 == 3) goto LAB_009ff668;
    if (param_3 == 4) {
      local_1c = -local_1c;
      local_18 = -local_18;
      local_14 = -local_14;
      FUN_0041fa20(&local_1c);
      goto LAB_009ff793;
    }
    if (param_3 == 5) {
      FUN_0041fa20(&local_1c);
      goto LAB_009ff793;
    }
    if (param_3 == 6) {
      local_1c = -local_1c + local_10 + -fVar4;
      local_18 = -local_18 + local_c + -fVar5;
      local_14 = -fVar1 + -local_14 + local_8;
      local_10 = local_1c;
      local_c = local_18;
      local_8 = local_14;
      goto LAB_009ff793;
    }
    if (param_3 == 7) {
      local_1c = -fVar4;
      local_18 = -fVar5;
      local_14 = -fVar1;
      FUN_0041fa20(&local_1c);
      goto LAB_009ff793;
    }
    if (param_3 != 8) goto LAB_009ff793;
    fVar1 = -fVar1;
    local_1c = local_10 + local_1c + -fVar4;
    local_18 = local_c + local_18 + -fVar5;
  }
  local_14 = fVar1 + local_14 + local_8;
  local_10 = local_1c;
  local_c = local_18;
  local_8 = local_14;
LAB_009ff793:
  local_24 = local_c - *(float *)(iVar2 + 0x8c);
  local_20 = local_8 - *(float *)(iVar2 + 0x90);
  local_28 = local_10 - *(float *)(iVar2 + 0x88);
  uVar6 = FUN_00a1cfb0((float *)(iVar2 + 0x88),&local_28,0);
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return uVar6;
}



// --- FUN_009ff800 @ 009ff800 (737 bytes) ---

void __fastcall FUN_009ff800(byte *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1d5b1;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x14);
  local_8 = 6;
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  local_14 = 0;
  if (param_1[1] != 0) {
    do {
      iVar5 = local_14 * 4;
      (**(code **)(**(int **)(param_1 + 0x90) + 0x8c))
                (&local_18,*(undefined4 *)(iVar5 + *(int *)(param_1 + 0x10)));
      if (local_18 != (int *)0x0) {
        LOCK();
        iVar3 = local_18[1] + -1;
        local_18[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*local_18 + 4))();
        }
      }
      iVar3 = *(int *)(param_1 + 0x10);
      piVar1 = *(int **)(iVar3 + iVar5);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(iVar3 + iVar5) = 0;
      }
      local_14 = local_14 + 1;
    } while (local_14 < (int)(uint)param_1[1]);
  }
  iVar5 = 0;
  pvVar2 = *(void **)(param_1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar2 + -4,4);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (*param_1 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 8);
      piVar1 = *(int **)(iVar3 + iVar5 * 4);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(iVar3 + iVar5 * 4) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*param_1);
  }
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar2 + -4,4);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  FUN_00401430(*(undefined4 *)(param_1 + 0xc));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x90] = 0;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x90);
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8._0_1_ = 4;
  FUN_00a1d140();
  piVar1 = *(int **)(param_1 + 0x20);
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x18);
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009ffaf0 @ 009ffaf0 (106 bytes) ---

void __thiscall FUN_009ffaf0(int param_1,int *param_2,byte param_3)

{
  int iVar1;
  
  if ((byte)param_2 < *(byte *)(param_1 + 1)) {
    FUN_0045c1a0(&param_2,8);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    FUN_0045c070(*(undefined4 *)(*(int *)(param_1 + 8) + (uint)param_3 * 4));
    FUN_0045b9f0();
  }
  return;
}



// --- FUN_009ffb60 @ 009ffb60 (1436 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009ffb60(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d639;
  local_10 = ExceptionList;
  uVar12 = (uint)*param_1;
  ExceptionList = &local_10;
  puVar6 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar12 * 4) | uVar12 * 4 + 4);
  local_8 = 0;
  if (puVar6 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    puVar9 = puVar6 + 1;
    *puVar6 = uVar12;
    _eh_vector_constructor_iterator_(puVar9,4,uVar12,FUN_00a0b290,FUN_005380d0);
  }
  bVar1 = param_1[1];
  *(uint **)(param_1 + 8) = puVar9;
  local_8 = 0xffffffff;
  iVar7 = FUN_004013f0((uint)bVar1 * 0x20);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar13 = bVar1 - 1;
    if (-1 < iVar13) {
      puVar11 = (undefined4 *)(iVar7 + 0x10);
      do {
        puVar11[1] = 0;
        iVar13 = iVar13 + -1;
        *puVar11 = 0;
        puVar11[-1] = 0;
        puVar11[-2] = 0;
        puVar11[-3] = 0;
        puVar11[-4] = 0;
        puVar11 = puVar11 + 8;
      } while (-1 < iVar13);
    }
  }
  *(int *)(param_1 + 0xc) = iVar7;
  fVar5 = _DAT_00c46894;
  local_18 = 0;
  fVar4 = _DAT_00c46894 / (float)(int)(param_1[1] - 1);
  if (param_1[1] != 0) {
    do {
      iVar7 = local_18 * 0x20;
      *(undefined4 *)(iVar7 + *(int *)(param_1 + 0xc)) = 0x3f800000;
      *(undefined4 *)(iVar7 + 4 + *(int *)(param_1 + 0xc)) = 0;
      *(undefined4 *)(iVar7 + 8 + *(int *)(param_1 + 0xc)) = 0;
      if (local_18 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = 0x3f800000;
      }
      else {
        *(float *)(iVar7 + 0x14 + *(int *)(param_1 + 0xc)) = 1.0 - (float)(local_18 + -1) * fVar4;
        *(float *)(iVar7 + *(int *)(param_1 + 0xc)) = fVar5 / (float)local_18;
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)(uint)param_1[1]);
  }
  piVar8 = (int *)FUN_004d95b0(0x24);
  local_8 = 1;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar8 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar8 + 8) = 0;
    piVar8[7] = 0x10000ec;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  local_8 = 0xffffffff;
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar7 = piVar2[1] + -1;
      piVar2[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x14) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  *(uint *)(*(int *)(param_1 + 0x14) + 0x1c) = *(uint *)(*(int *)(param_1 + 0x14) + 0x1c) | 1;
  *(uint *)(*(int *)(param_1 + 0x14) + 0x1c) =
       *(uint *)(*(int *)(param_1 + 0x14) + 0x1c) & 0xffffffe1;
  *(uint *)(*(int *)(param_1 + 0x14) + 0x1c) =
       *(uint *)(*(int *)(param_1 + 0x14) + 0x1c) & 0xfffffe1f;
  piVar8 = (int *)FUN_004d95b0(0x20);
  local_8 = 2;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar8 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar8 + 7) = 8;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  local_8 = 0xffffffff;
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar7 = piVar2[1] + -1;
      piVar2[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(*(int *)(param_1 + 0x18) + 0x1c) =
       *(ushort *)(*(int *)(param_1 + 0x18) + 0x1c) & 0xffcf;
  *(ushort *)(*(int *)(param_1 + 0x18) + 0x1c) =
       *(ushort *)(*(int *)(param_1 + 0x18) + 0x1c) & 0xfff7;
  iVar7 = FUN_004d95b0(0x60);
  local_8 = 3;
  if (iVar7 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_00463650();
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  local_8 = 0xffffffff;
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar7 = piVar2[1] + -1;
      piVar2[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x1c) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  uVar10 = _DAT_00c468a4;
  iVar7 = *(int *)(param_1 + 0x1c);
  *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
  *(undefined4 *)(iVar7 + 0x44) = uVar10;
  *(undefined4 *)(iVar7 + 0x48) = uVar10;
  *(undefined4 *)(iVar7 + 0x4c) = uVar10;
  piVar8 = (int *)FUN_004d95b0(0x20);
  local_8 = 4;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar8 = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(piVar8 + 7) = 0xf;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  local_8 = 0xffffffff;
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar7 = piVar2[1] + -1;
      piVar2[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x20) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(*(int *)(param_1 + 0x20) + 0x1c) =
       *(ushort *)(*(int *)(param_1 + 0x20) + 0x1c) & 0xfffe;
  *(ushort *)(*(int *)(param_1 + 0x20) + 0x1c) =
       *(ushort *)(*(int *)(param_1 + 0x20) + 0x1c) & 0xfffd;
  uVar12 = (uint)param_1[1];
  puVar6 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar12 * 4) | uVar12 * 4 + 4);
  local_8 = 5;
  if (puVar6 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    puVar9 = puVar6 + 1;
    *puVar6 = uVar12;
    _eh_vector_constructor_iterator_(puVar9,4,uVar12,FUN_00a0b290,FUN_005380d0);
  }
  local_8 = 0xffffffff;
  *(uint **)(param_1 + 0x10) = puVar9;
  local_18 = 0;
  if (param_1[1] != 0) {
    do {
      iVar7 = FUN_004d95b0(0xf0);
      local_8 = 6;
      if (iVar7 == 0) {
        local_14 = (int *)0x0;
      }
      else {
        iVar7 = FUN_004d95b0(0xc4);
        local_8._0_1_ = 7;
        if (iVar7 == 0) {
          local_8 = CONCAT31(local_8._1_3_,6);
          local_14 = (int *)FUN_0047d530(0);
        }
        else {
          uVar10 = FUN_0047cc50(0,0,1,1,1,4,1,2,1);
          local_8 = CONCAT31(local_8._1_3_,6);
          local_14 = (int *)FUN_0047d530(uVar10);
        }
      }
      local_8 = 0xffffffff;
      iVar7 = *(int *)(param_1 + 0x10);
      iVar13 = local_18 * 4;
      piVar8 = *(int **)(iVar7 + iVar13);
      if (piVar8 != local_14) {
        if (piVar8 != (int *)0x0) {
          LOCK();
          iVar3 = piVar8[1] + -1;
          piVar8[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar8 + 4))();
          }
        }
        *(int **)(iVar7 + iVar13) = local_14;
        if (local_14 != (int *)0x0) {
          LOCK();
          local_14[1] = local_14[1] + 1;
          UNLOCK();
        }
      }
      FUN_0047c180(4,0,0);
      FUN_0047c760(0,_DAT_00c8dd68,*(float *)(param_1 + 0x88) * _DAT_00c8dd68,_DAT_00c8bde8,
                   *(float *)(param_1 + 0x88) * _DAT_00c8bde8);
      FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
      FUN_0045c070(*(undefined4 *)(param_1 + 0x14));
      FUN_0045c070(*(undefined4 *)(param_1 + 0x18));
      FUN_0045c070(*(undefined4 *)(param_1 + 0x1c));
      FUN_0045c070(*(undefined4 *)(param_1 + 0x20));
      FUN_0045b9f0();
      FUN_0045bbf0();
      (**(code **)(**(int **)(param_1 + 0x90) + 0x88))
                (*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar13),1);
      local_18 = local_18 + 1;
    } while (local_18 < (int)(uint)param_1[1]);
  }
  FUN_0045b550(0,1);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00a00100 @ 00a00100 (228 bytes) ---

void __thiscall FUN_00a00100(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d64b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_1[1] == 0) {
    ExceptionList = &local_10;
    piVar4 = (int *)FUN_00602e40(&local_14);
    piVar1 = (int *)param_1[1];
    local_8 = 0;
    if (piVar1 != (int *)*piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar2 = *piVar4;
      param_1[1] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
  }
  if ((*(char *)((int)param_1 + 0xa1) == '\0') && ((char)param_1[0x28] != '\0')) {
    uVar3 = FUN_009ff570(param_2,*(undefined1 *)((int)param_1 + 0x85));
    *(undefined1 *)(*(byte *)((int)param_1 + 0x85) + 0x7c + (int)param_1) = uVar3;
    *(undefined1 *)((int)param_1 + 0xa1) =
         *(undefined1 *)(*(byte *)((int)param_1 + 0x85) + 0x7c + (int)param_1);
  }
  ExceptionList = local_10;
  return;
}



