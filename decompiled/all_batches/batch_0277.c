// === GrandFantasia.exe FULL DECOMPILE batch_0277.c (funcs 11041..11080 / 52225) ===

// --- FUN_006700d0 @ 006700d0 (63 bytes) ---

undefined4 __fastcall FUN_006700d0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x1e4) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    fVar2 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99);
    if (fVar2 < (float10)iVar1 != (fVar2 == (float10)iVar1)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00670110 @ 00670110 (65 bytes) ---

void __thiscall FUN_00670110(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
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
    *(int **)(param_1 + 0x10) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00670160 @ 00670160 (83 bytes) ---

void __thiscall FUN_00670160(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_006701c0 @ 006701c0 (47 bytes) ---

void * FUN_006701c0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_006701f0 @ 006701f0 (215 bytes) ---

undefined8 __thiscall FUN_006701f0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc8c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00455150(&DAT_00c8e330);
  *param_1 = 0;
  param_1[1] = 0x3f800000;
  param_1[2] = 1;
  param_1[3] = 0xffffffff;
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
    UNLOCK();
  }
  param_1[4] = iVar4;
  param_1[5] = param_2;
  local_8 = 0;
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
      param_2 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
    param_1[3] = 0xfffffffc;
    ExceptionList = local_10;
    return CONCAT44(param_2,param_1);
  }
  param_1[3] = 0xfffffffc;
  ExceptionList = local_10;
  return CONCAT44(param_2,param_1);
}



// --- FUN_006702d0 @ 006702d0 (63 bytes) ---

void __fastcall FUN_006702d0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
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
  return;
}



// --- FUN_00670310 @ 00670310 (76 bytes) ---

void __thiscall FUN_00670310(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  
  *param_1 = 1;
  param_1[1] = param_4;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  if (*param_3 != 0) {
    piVar1 = (int *)(*param_3 + -8);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[4] = *param_3;
  param_1[5] = param_2;
  param_1[3] = 0xfffffffe;
  return;
}



// --- FUN_00670360 @ 00670360 (97 bytes) ---

bool FUN_00670360(int *param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_4 + ((int)param_2 - (int)param_1 >> 2) * 4;
  if ((*(uint *)(param_3 + 8) < uVar1) || (uVar1 < *(uint *)(param_3 + 4))) {
    FUN_004dd294();
  }
  if (param_1 != param_2) {
    param_4 = param_4 - (int)param_1;
    do {
      if (*param_1 != *(int *)(param_4 + (int)param_1)) break;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1 == param_2;
}



// --- FUN_006703d0 @ 006703d0 (35 bytes) ---

void __fastcall FUN_006703d0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00670400 @ 00670400 (107 bytes) ---

void __thiscall FUN_00670400(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (uint)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00670470 @ 00670470 (27 bytes) ---

void FUN_00670470(undefined4 param_1)

{
  FUN_0067d2f0(DAT_00d7c554 + 100,param_1);
  return;
}



// --- FUN_00670490 @ 00670490 (27 bytes) ---

void FUN_00670490(undefined4 param_1)

{
  FUN_0067d2f0(DAT_00d7c554 + 0x70,param_1);
  return;
}



// --- FUN_006704b0 @ 006704b0 (144 bytes) ---

undefined4 FUN_006704b0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)(*(int *)(param_2 + 8) - uVar1) >> 2;
  }
  if (iVar6 == iVar5) {
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    uVar3 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 8) < uVar3) {
      FUN_004dd294();
    }
    param_1 = param_1 & 0xffffff00;
    cVar4 = FUN_00670360(uVar3,uVar2,param_2,uVar1,param_1,param_1);
    if (cVar4 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00670540 @ 00670540 (30 bytes) ---

undefined4 __thiscall FUN_00670540(undefined4 param_1,byte param_2)

{
  FUN_006696b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00670570 @ 00670570 (58 bytes) ---

void FUN_00670570(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      param_1 = param_1 + 0x20;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_006705b0 @ 006705b0 (99 bytes) ---

void __thiscall FUN_006705b0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    if (0x3fffffff < param_2) {
      FUN_006a2a70();
    }
    puVar1 = (undefined4 *)FUN_00674370(param_2,0);
    *(undefined4 **)(param_1 + 0xc) = puVar1 + param_2;
    *(undefined4 **)(param_1 + 4) = puVar1;
    *(undefined4 **)(param_1 + 8) = puVar1;
    uVar2 = param_2;
    puVar3 = puVar1;
    if (param_2 != 0) {
      do {
        *puVar3 = *param_3;
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 1;
      } while (uVar2 != 0);
    }
    *(undefined4 **)(param_1 + 8) = puVar1 + param_2;
  }
  return;
}



// --- FUN_00670620 @ 00670620 (174 bytes) ---

void __thiscall FUN_00670620(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00670678;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00670678:
  piVar4 = (int *)FUN_006ae3b0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006706d0 @ 006706d0 (292 bytes) ---

int __thiscall FUN_006706d0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 2, uVar7 == 0)) {
      FUN_006b4ae0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      FUN_005f9820(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) * 4;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      iVar6 = iVar4 + iVar6 * 4;
      FUN_005f9820(iVar4,iVar6,iVar1);
      uVar3 = FUN_00b8df70(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
    }
    cVar2 = FUN_0060dcf0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_00b8df70(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_00670800 @ 00670800 (28 bytes) ---

void __thiscall FUN_00670800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00670570(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00670820 @ 00670820 (38 bytes) ---

undefined4 __thiscall FUN_00670820(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x1f0);
  return param_2;
}



// --- FUN_00670850 @ 00670850 (70 bytes) ---

void FUN_00670850(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_00670570(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar1,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 4));
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = iVar1 + 0x14;
    } while (iVar1 != param_2);
  }
  return;
}



// --- FUN_006708a0 @ 006708a0 (64 bytes) ---

void __fastcall FUN_006708a0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00670850(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_006708f0 @ 006708f0 (104 bytes) ---

void __fastcall FUN_006708f0(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00670570(*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),param_1 + 0x14,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00670850(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00670960 @ 00670960 (85 bytes) ---

void __thiscall FUN_00670960(int *param_1,char param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = param_1[0x25];
  if (iVar1 != 0) {
    FUN_006b53d0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = param_1[0x22];
  if (iVar1 != 0) {
    FUN_00b86180();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  pcVar2 = ".\\char\\BXA00.kfm";
  if (param_2 == '\0') {
    pcVar2 = ".\\char\\GXA00.kfm";
  }
  (**(code **)(*param_1 + 0xc))(pcVar2);
  return;
}



// --- FUN_006709d0 @ 006709d0 (15 bytes) ---

void FUN_006709d0(void)

{
  FUN_00b86af0();
  return;
}



// --- FUN_006709e0 @ 006709e0 (11 bytes) ---

void FUN_006709e0(void)

{
  FUN_00b86b80();
  return;
}



// --- FUN_006709f0 @ 006709f0 (15 bytes) ---

void FUN_006709f0(void)

{
  FUN_00b86bb0();
  return;
}



// --- FUN_00670a00 @ 00670a00 (15 bytes) ---

void FUN_00670a00(void)

{
  FUN_00b86760();
  return;
}



// --- FUN_00670a10 @ 00670a10 (15 bytes) ---

void FUN_00670a10(void)

{
  FUN_00b86a90();
  return;
}



// --- FUN_00670a20 @ 00670a20 (15 bytes) ---

void FUN_00670a20(void)

{
  FUN_00b87350();
  return;
}



// --- FUN_00670a30 @ 00670a30 (15 bytes) ---

void FUN_00670a30(void)

{
  FUN_00b87110();
  return;
}



// --- FUN_00670a40 @ 00670a40 (44 bytes) ---

void FUN_00670a40(int param_1)

{
  FUN_00b86370(param_1);
  if (param_1 == 0) {
    FUN_00b867d0(0);
  }
  return;
}



// --- FUN_00670a70 @ 00670a70 (55 bytes) ---

bool FUN_00670a70(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  
  if (param_3 != '\0') {
    FUN_00b86370(param_2);
  }
  cVar1 = FUN_00b86660(param_1,param_2);
  return cVar1 != '\0';
}



// --- FUN_00670ab0 @ 00670ab0 (15 bytes) ---

void FUN_00670ab0(void)

{
  FUN_00b868a0();
  return;
}



// --- FUN_00670ac0 @ 00670ac0 (30 bytes) ---

void FUN_00670ac0(undefined4 param_1)

{
  FUN_00b85770(9,param_1);
  return;
}



// --- FUN_00670ae0 @ 00670ae0 (44 bytes) ---

undefined4 * __fastcall FUN_00670ae0(undefined4 *param_1)

{
  FUN_00632320();
  param_1[0x22] = 0;
  *param_1 = &PTR_LAB_00c91944;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return param_1;
}



// --- FUN_00670b10 @ 00670b10 (187 bytes) ---

void __fastcall FUN_00670b10(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bfce64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c91944;
  iVar1 = param_1[0x25];
  local_8 = 2;
  if (iVar1 != 0) {
    FUN_006b53d0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = param_1[0x22];
  if (iVar1 != 0) {
    FUN_00b86180();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  piVar2 = (int *)param_1[0x24];
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = (int *)param_1[0x23];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_00632d50();
  ExceptionList = local_10;
  return;
}



// --- FUN_00670bf0 @ 00670bf0 (56 bytes) ---

void __thiscall FUN_00670bf0(int *param_1,undefined4 param_2)

{
  if (param_1[1] != 0) {
    FUN_0045b590(param_2);
    FUN_00416e00(param_2);
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



// --- FUN_00670c30 @ 00670c30 (91 bytes) ---

void __thiscall FUN_00670c30(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_0045b650(0);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x90) != 0) {
      iVar1 = FUN_009f3d50(*(undefined4 *)(param_1 + 8),1);
      if (iVar1 != 0) {
        FUN_009f4a00(iVar1,*(float *)(param_1 + 0x24) * param_2);
      }
    }
    FUN_00b86eb0(*(float *)(param_1 + 0x24) * param_2);
  }
  return;
}



// --- FUN_00670c90 @ 00670c90 (65 bytes) ---

void __thiscall FUN_00670c90(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    iVar1 = FUN_009f3d50(*(undefined4 *)(param_1 + 8),1);
    if (iVar1 != 0) {
      FUN_009f3a80(iVar1,param_2);
    }
  }
  FUN_00b86f90(param_2);
  return;
}



