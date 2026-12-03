// === GrandFantasia.exe FULL DECOMPILE batch_0304.c (funcs 12121..12160 / 52225) ===

// --- FUN_006b4470 @ 006b4470 (312 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b4470(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((((iVar1 != 0) && (*(float *)(iVar1 + 0x14) <= *(float *)(iVar1 + 0x30))) &&
      (*(float *)(iVar1 + 0x24) < _DAT_00c468a4 ==
       (NAN(*(float *)(iVar1 + 0x24)) || NAN(_DAT_00c468a4)))) &&
     (_DAT_00d7136c < *(float *)(param_1 + 0x50) ==
      (NAN(_DAT_00d7136c) || NAN(*(float *)(param_1 + 0x50))))) {
    *(undefined4 *)(param_1 + 0x14) = *param_3;
    *(undefined4 *)(param_1 + 0x18) = param_3[1];
    *(undefined4 *)(param_1 + 0x1c) = param_3[2];
    *(undefined1 *)(param_1 + 0x54) = 0;
    FUN_006b4280();
    FUN_00462940();
    FUN_0040b670();
    FUN_00620d10(param_1 + 0x10);
    (**(code **)(*param_2 + 0x9c))(0);
    return;
  }
  *(undefined1 *)(param_1 + 0x54) = 1;
  return;
}



// --- FUN_006b45b0 @ 006b45b0 (1 bytes) ---

void FUN_006b45b0(void)

{
  return;
}



// --- FUN_006b45c0 @ 006b45c0 (41 bytes) ---

void __thiscall FUN_006b45c0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_006b45f0 @ 006b45f0 (139 bytes) ---

void __thiscall FUN_006b45f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff68f;
  local_10 = ExceptionList;
  if (**(int **)(param_1 + 0x24) == 0) {
    ExceptionList = &local_10;
    local_14 = param_1;
    local_14 = FUN_004d95b0(0x10);
    local_8 = 0;
    if (local_14 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0045f780();
    }
    local_14 = iVar1;
    FUN_00865de0(0,&local_14);
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    ExceptionList = local_10;
    return;
  }
  *(undefined4 *)(**(int **)(param_1 + 0x24) + 0xc) = param_2;
  return;
}



// --- FUN_006b4680 @ 006b4680 (126 bytes) ---

int * __thiscall FUN_006b4680(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(**(code **)(*param_1 + 4))();
  piVar1 = (int *)piVar3[2];
  if (piVar1 != (int *)*param_3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_3;
    piVar3[2] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  *piVar3 = param_2;
  piVar3[1] = *(int *)(param_2 + 4);
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    **(int **)(param_2 + 4) = (int)piVar3;
    *(int **)(param_2 + 4) = piVar3;
    param_1[3] = param_1[3] + 1;
    return piVar3;
  }
  param_1[1] = (int)piVar3;
  *(int **)(param_2 + 4) = piVar3;
  param_1[3] = param_1[3] + 1;
  return piVar3;
}



// --- FUN_006b4700 @ 006b4700 (27 bytes) ---

void FUN_006b4700(void)

{
  if (DAT_00d3d85c != '\0') {
    *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) | 1;
    return;
  }
  *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
  return;
}



// --- FUN_006b4720 @ 006b4720 (11 bytes) ---

void __fastcall FUN_006b4720(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  return;
}



// --- FUN_006b4730 @ 006b4730 (36 bytes) ---

undefined4 * __thiscall FUN_006b4730(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c929a8;
  FUN_006afa30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4760 @ 006b4760 (30 bytes) ---

undefined4 __thiscall FUN_006b4760(undefined4 param_1,byte param_2)

{
  FUN_006afa30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4790 @ 006b4790 (30 bytes) ---

undefined4 __thiscall FUN_006b4790(undefined4 param_1,byte param_2)

{
  FUN_006afad0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b47c0 @ 006b47c0 (30 bytes) ---

undefined4 __thiscall FUN_006b47c0(undefined4 param_1,byte param_2)

{
  FUN_006afd00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4800 @ 006b4800 (41 bytes) ---

void __thiscall FUN_006b4800(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_006b4840 @ 006b4840 (26 bytes) ---

void FUN_006b4840(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// --- FUN_006b4870 @ 006b4870 (273 bytes) ---

void __thiscall FUN_006b4870(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  void **ppvVar5;
  int iVar6;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff6a8;
  local_10 = ExceptionList;
  if (*(int *)(param_2 + 0xc) != 0) {
    ppvVar5 = &local_10;
    puVar4 = *(undefined4 **)(param_2 + 4);
    local_18 = param_1;
    while (ExceptionList = ppvVar5, puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)puVar4[2];
      local_14 = (undefined4 *)*puVar4;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      local_1c = puVar4;
      iVar6 = (**(code **)(*piVar2 + 0x48))();
      piVar1 = (int *)(local_18 + 8 + iVar6 * 4);
      FUN_006b4680(puVar4,piVar1);
      FUN_00579920(&local_20,&local_1c);
      if (local_20 != (int *)0x0) {
        LOCK();
        iVar6 = local_20[1] + -1;
        local_20[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*local_20 + 4))();
        }
      }
      piVar3 = (int *)*piVar1;
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar6 = piVar3[1] + -1;
          piVar3[1] = iVar6;
          UNLOCK();
          if (iVar6 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
        *piVar1 = (int)piVar2;
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
      local_8 = 0xffffffff;
      LOCK();
      iVar6 = piVar2[1] + -1;
      piVar2[1] = iVar6;
      UNLOCK();
      ppvVar5 = (void **)ExceptionList;
      puVar4 = local_14;
      if (iVar6 == 0) {
        (**(code **)(*piVar2 + 4))();
        ppvVar5 = (void **)ExceptionList;
        puVar4 = local_14;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b4990 @ 006b4990 (35 bytes) ---

undefined4 __thiscall FUN_006b4990(undefined4 param_1,byte param_2)

{
  FUN_006b1bc0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_006b49c0 @ 006b49c0 (30 bytes) ---

undefined4 __thiscall FUN_006b49c0(undefined4 param_1,byte param_2)

{
  FUN_006b0560();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b49f0 @ 006b49f0 (30 bytes) ---

undefined4 __thiscall FUN_006b49f0(undefined4 param_1,byte param_2)

{
  FUN_006b0bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4a20 @ 006b4a20 (30 bytes) ---

undefined4 __thiscall FUN_006b4a20(undefined4 param_1,byte param_2)

{
  FUN_006b1040();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4a50 @ 006b4a50 (30 bytes) ---

undefined4 __thiscall FUN_006b4a50(undefined4 param_1,byte param_2)

{
  FUN_006b1290();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4a80 @ 006b4a80 (30 bytes) ---

undefined4 __thiscall FUN_006b4a80(undefined4 param_1,byte param_2)

{
  FUN_006b1670();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4ab0 @ 006b4ab0 (39 bytes) ---

void __fastcall FUN_006b4ab0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_006b4ae0 @ 006b4ae0 (59 bytes) ---

void __fastcall FUN_006b4ae0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_006b4b20 @ 006b4b20 (146 bytes) ---

undefined4 * __thiscall FUN_006b4b20(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x2d) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(param_2 + 0x14);
    puVar7 = (undefined4 *)local_8[1];
    do {
      puVar6 = (undefined4 *)(param_2 + 4);
      if (0xf < uVar1) {
        puVar6 = *(undefined4 **)(param_2 + 4);
      }
      uVar3 = puVar7[8];
      uVar5 = uVar3;
      if (uVar2 <= uVar3) {
        uVar5 = uVar2;
      }
      if ((uint)puVar7[9] < 0x10) {
        puVar4 = puVar7 + 4;
      }
      else {
        puVar4 = (undefined4 *)puVar7[4];
      }
      uVar5 = FUN_004fe2e0(puVar4,puVar6,uVar5);
      if (uVar5 == 0) {
        if (uVar2 <= uVar3) {
          uVar5 = (uint)(uVar3 != uVar2);
          goto LAB_006b4b98;
        }
LAB_006b4b9a:
        puVar6 = (undefined4 *)puVar7[2];
      }
      else {
LAB_006b4b98:
        if ((int)uVar5 < 0) goto LAB_006b4b9a;
        puVar6 = (undefined4 *)*puVar7;
        local_8 = puVar7;
      }
      puVar7 = puVar6;
    } while (*(char *)((int)puVar6 + 0x2d) == '\0');
  }
  return local_8;
}



// --- FUN_006b4bc0 @ 006b4bc0 (51 bytes) ---

void __thiscall FUN_006b4bc0(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x54) == '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_006b4c00 @ 006b4c00 (30 bytes) ---

undefined4 __thiscall FUN_006b4c00(undefined4 param_1,byte param_2)

{
  FUN_006b3700();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b4c30 @ 006b4c30 (117 bytes) ---

void __thiscall FUN_006b4c30(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_006b4b20(param_3);
  local_8 = iVar1;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  local_c = param_1;
  if (iVar1 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar1 + 0x24) < 0x10) {
      iVar3 = iVar1 + 0x10;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x10);
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_3 + 0x14),iVar3,*(undefined4 *)(iVar1 + 0x20));
    if (-1 < iVar1) {
      piVar2 = &local_c;
      goto LAB_006b4c8f;
    }
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_14 = param_1;
  piVar2 = &local_14;
LAB_006b4c8f:
  iVar1 = piVar2[1];
  *param_2 = *piVar2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006b4cb0 @ 006b4cb0 (32 bytes) ---

undefined4 * __fastcall FUN_006b4cb0(undefined4 *param_1)

{
  FUN_00665790();
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *param_1 = &PTR_LAB_00c92af8;
  return param_1;
}



// --- FUN_006b4ce0 @ 006b4ce0 (238 bytes) ---

void __thiscall FUN_006b4ce0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  
  cVar6 = (char)param_2;
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar3 = FUN_0045b650(0);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x1c);
      uVar2 = ((cVar6 != '\0') + 6) * 2;
      uVar5 = ((-(uint)(cVar6 != '\0') & 0xfffffffd) + 7) * 0x20;
      uVar4 = uVar2 | uVar1 & 0xfffffe01 | uVar5;
      *(uint *)(iVar3 + 0x1c) = uVar4;
      *(byte *)(iVar3 + 0x20) = (-(cVar6 != '\0') & 0x8dU) + 0x7d;
      if (cVar6 == '\0') {
        uVar4 = uVar2 | uVar1 & 0xfffffe00 | uVar5;
      }
      else {
        uVar4 = uVar4 | 1;
      }
      *(uint *)(iVar3 + 0x1c) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    iVar3 = FUN_0045b650(0);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x1c);
      uVar2 = ((cVar6 != '\0') + 6) * 2;
      uVar4 = ((-(uint)(cVar6 != '\0') & 0xfffffffd) + 7) * 0x20;
      uVar5 = uVar2 | uVar1 & 0xfffffe01 | uVar4;
      *(uint *)(iVar3 + 0x1c) = uVar5;
      *(byte *)(iVar3 + 0x20) = (-(cVar6 != '\0') & 0x8dU) + 0x7d;
      if (cVar6 != '\0') {
        *(uint *)(iVar3 + 0x1c) = uVar5 | 1;
        FUN_00665e60(param_2);
        return;
      }
      *(uint *)(iVar3 + 0x1c) = uVar2 | uVar1 & 0xfffffe00 | uVar4;
    }
  }
  FUN_00665e60(param_2);
  return;
}



// --- FUN_006b4dd0 @ 006b4dd0 (95 bytes) ---

void __thiscall FUN_006b4dd0(int *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = param_1[0x2e];
  param_1[0x2d] = param_2;
  (**(code **)(*param_1 + 0x58))(param_2);
  (**(code **)(*param_1 + 0x38))(*(undefined2 *)((int)param_1 + 0xba));
  (**(code **)(*param_1 + 0x3c))(*(undefined2 *)((int)param_1 + 0xba));
  if (param_1[0x31] != 0) {
    puVar1 = (ushort *)(param_1[0x31] + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  *(char *)(param_1 + 0x2e) = (char)iVar2;
  return;
}



// --- FUN_006b4e30 @ 006b4e30 (106 bytes) ---

uint __thiscall FUN_006b4e30(int param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar2 = (int *)FUN_00665ce0(param_2);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar1 = 0;
LAB_006b4e70:
      uVar4 = -(uint)bVar1 & (uint)piVar2;
      if ((uVar4 != 0) && (*(int *)(param_1 + 0xc0) != 0)) {
        FUN_009f3620(*(int *)(param_1 + 0xc0),uVar4);
      }
      return uVar4;
    }
    if (puVar3 == &DAT_00d6fb84) {
      bVar1 = 1;
      goto LAB_006b4e70;
    }
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}



// --- FUN_006b4ea0 @ 006b4ea0 (180 bytes) ---

int * __thiscall FUN_006b4ea0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff6e8;
  local_10 = ExceptionList;
  local_8 = 0;
  piVar3 = (int *)ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xc0) != 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(8);
    iVar2 = FUN_009e9af0(param_2);
    if (iVar2 != 0) {
      FUN_009f3690(*(undefined4 *)(param_1 + 0xc0),iVar2,0);
    }
    piVar3 = (int *)FUN_009ecf70(DAT_00d4499c);
  }
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar1 = *(undefined2 *)(param_2 + -2);
    piVar3 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_2,uVar1);
      piVar3 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_006b4f60 @ 006b4f60 (166 bytes) ---

void __thiscall FUN_006b4f60(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  
  FUN_00666730(param_2);
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9a4) {
        bVar2 = 1;
        goto LAB_006b4fa0;
      }
    }
    bVar2 = 0;
LAB_006b4fa0:
    if ((-(uint)bVar2 & (uint)piVar1) != 0) {
      FUN_009f4a00(-(uint)bVar2 & (uint)piVar1,param_2);
    }
  }
  piVar1 = *(int **)(param_1 + 0xc4);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9a4) {
        bVar2 = 1;
        goto LAB_006b4fe0;
      }
    }
    bVar2 = 0;
LAB_006b4fe0:
    if ((-(uint)bVar2 & (uint)piVar1) != 0) {
      FUN_009f4a00(-(uint)bVar2 & (uint)piVar1,param_2);
    }
  }
  return;
}



// --- FUN_006b5010 @ 006b5010 (211 bytes) ---

bool __thiscall FUN_006b5010(int param_1,undefined1 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_c;
  undefined1 local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    return true;
  }
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0xbc);
  local_c = CONCAT13(param_2,(int3)DAT_00c92b5c);
  local_8 = DAT_00c92b60;
joined_r0x006b5050:
  do {
    while( true ) {
      do {
        uVar4 = uVar4 - 1;
        if ((int)uVar4 < 0) {
          return *(int *)(param_1 + 0xc4) != 0;
        }
      } while (((*(ushort *)(*(int *)(param_1 + 8) + 0xba) <= uVar4) ||
               (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 0xb4) + uVar4 * 4),
               piVar1 == (int *)0x0)) || (*(char *)(piVar1[2] + 2) != '3'));
      cVar2 = FUN_0046d9f0(&local_c);
      if (cVar2 != '\0') break;
      *(ushort *)(piVar1 + 0x2b) = *(ushort *)(piVar1 + 0x2b) | 1;
    }
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fad4) {
        *(int **)(param_1 + 0xc4) = piVar1;
        goto joined_r0x006b5050;
      }
    }
    *(undefined4 *)(param_1 + 0xc4) = 0;
  } while( true );
}



// --- FUN_006b50f0 @ 006b50f0 (143 bytes) ---

void __thiscall FUN_006b50f0(int param_1,char param_2,int param_3)

{
  ushort *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  param_2 = param_2 + 'A';
  FUN_006b5010(param_2);
  if ((*(int *)(param_1 + 0xc4) == 0) && (cVar2 = FUN_006b5010(param_2), cVar2 == '\0')) {
    return;
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 0xc4) + 0xac);
  *puVar1 = *puVar1 & 0xfffe;
  if (param_3 != -1) {
    FUN_009ecf20(8);
    uVar3 = FUN_004fea80("23%c00S%02d.dds",(int)param_2,param_3);
    iVar4 = FUN_009e9af0(uVar3);
    if (iVar4 != 0) {
      FUN_009f3620(*(undefined4 *)(param_1 + 0xc4),iVar4);
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  return;
}



// --- FUN_006b5180 @ 006b5180 (506 bytes) ---

undefined4 __thiscall FUN_006b5180(int param_1,undefined3 param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  char cStack00000007;
  
  _param_2 = (int *)CONCAT13((char)param_2 + 'A',param_2);
  uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0xbc);
  do {
    do {
      uVar9 = uVar9 - 1;
      if ((int)uVar9 < 0) {
        if (*(int *)(param_1 + 0x9c) != 0) {
          puVar1 = (ushort *)(*(int *)(param_1 + 0x9c) + 0xac);
          *puVar1 = *puVar1 & 0xfffe;
        }
        if (*(int *)(param_1 + 0xc0) != 0) {
          puVar1 = (ushort *)(*(int *)(param_1 + 0xc0) + 0xac);
          *puVar1 = *puVar1 & 0xfffe;
        }
        if (*(int *)(param_1 + 0x94) != 0) {
          FUN_009f43a0(&param_2,*(int *)(param_1 + 0x94));
          if (_param_2 != (int *)0x0) {
            LOCK();
            iVar3 = _param_2[1] + -1;
            _param_2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*_param_2 + 4))();
            }
          }
          puVar1 = (ushort *)(*(int *)(param_1 + 0x94) + 0xac);
          *puVar1 = *puVar1 & 0xfffe;
        }
        if (*(int *)(param_1 + 0x98) != 0) {
          FUN_009f43a0(&param_2,*(int *)(param_1 + 0x98));
          if (_param_2 != (int *)0x0) {
            LOCK();
            iVar3 = _param_2[1] + -1;
            _param_2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*_param_2 + 4))();
            }
          }
          puVar1 = (ushort *)(*(int *)(param_1 + 0x98) + 0xac);
          *puVar1 = *puVar1 | 1;
        }
        iVar3 = *(int *)(param_1 + 8);
        FUN_00621130();
        if (*(short *)(iVar3 + 0xba) != 0) {
          do {
            if (*(int *)(*(int *)(iVar3 + 0xb4) + -4 + (uint)*(ushort *)(iVar3 + 0xba) * 4) != 0) {
              return 1;
            }
            sVar6 = *(ushort *)(iVar3 + 0xba) - 1;
            *(short *)(iVar3 + 0xba) = sVar6;
          } while (sVar6 != 0);
        }
        return 1;
      }
    } while ((*(ushort *)(*(int *)(param_1 + 8) + 0xba) <= uVar9) ||
            (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 0xb4) + uVar9 * 4),
            piVar2 == (int *)0x0));
    for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6fad4) {
        bVar4 = 1;
        goto LAB_006b51f0;
      }
    }
    bVar4 = 0;
LAB_006b51f0:
    uVar8 = -(uint)bVar4 & (uint)piVar2;
    if ((uVar8 != 0) && (*(int *)(uVar8 + 0xbc) != 0)) {
      iVar3 = *(int *)(uVar8 + 8);
      if ((*(char *)(iVar3 + 3) == cStack00000007) && (*(char *)(iVar3 + 2) == '1')) {
        *(uint *)(param_1 + 0x94) = uVar8;
      }
      else if ((*(char *)(iVar3 + 3) == 'Z') && (*(char *)(iVar3 + 2) == '1')) {
        *(uint *)(param_1 + 0x98) = uVar8;
      }
      else {
        cVar5 = FUN_0046d9f0("#EFACE");
        if (cVar5 == '\0') {
          cVar5 = FUN_0046d9f0(&DAT_00c92b74);
          if (cVar5 == '\0') {
            *(ushort *)(uVar8 + 0xac) = *(ushort *)(uVar8 + 0xac) | 1;
          }
          else {
            *(uint *)(param_1 + 0xc0) = uVar8;
          }
        }
        else {
          *(uint *)(param_1 + 0x9c) = uVar8;
        }
      }
    }
  } while( true );
}



// --- FUN_006b53a0 @ 006b53a0 (36 bytes) ---

undefined4 * __thiscall FUN_006b53a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00c92af8;
  FUN_00665800();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b53d0 @ 006b53d0 (26 bytes) ---

void __fastcall FUN_006b53d0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00401430(*param_1);
    *param_1 = 0;
  }
  return;
}



// --- FUN_006b5410 @ 006b5410 (41 bytes) ---

void FUN_006b5410(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    if (iVar1 != 5) {
      FUN_00b86370(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}



// --- FUN_006b5440 @ 006b5440 (23 bytes) ---

void __thiscall FUN_006b5440(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(*param_1 + (uint)*(byte *)(param_2 + 5) * 4) = param_2;
  }
  return;
}



// --- FUN_006b5460 @ 006b5460 (20 bytes) ---

void __thiscall FUN_006b5460(int *param_1,byte param_2)

{
  *(undefined4 *)(*param_1 + (uint)param_2 * 4) = 0;
  return;
}



