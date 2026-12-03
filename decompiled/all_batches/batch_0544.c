// === GrandFantasia.exe FULL DECOMPILE batch_0544.c (funcs 21721..21760 / 52225) ===

// --- FUN_009ef620 @ 009ef620 (55 bytes) ---

void FUN_009ef620(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined1 *)((int)puVar1 + 0x19) = 0;
  return;
}



// --- FUN_009ef660 @ 009ef660 (50 bytes) ---

int __thiscall FUN_009ef660(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 * 2 + 1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 0x14) + uVar1 * 8;
}



// --- FUN_009ef6a0 @ 009ef6a0 (26 bytes) ---

void FUN_009ef6a0(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_009ef6c0 @ 009ef6c0 (97 bytes) ---

void FUN_009ef6c0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (cVar2 = FUN_009ed500(param_1), cVar2 != '\0')) &&
     ((*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar4 < *(ushort *)(param_1 + 0xba)) {
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
        }
        else {
          uVar3 = 0;
        }
        FUN_009ef6c0(uVar3,param_2);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return;
}



// --- FUN_009ef730 @ 009ef730 (39 bytes) ---

void FUN_009ef730(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00413100(param_3);
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_009ef760 @ 009ef760 (58 bytes) ---

int FUN_009ef760(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_00413100(param_1);
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 2) * 4;
}



// --- FUN_009ef7a0 @ 009ef7a0 (58 bytes) ---

void FUN_009ef7a0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (int *)0x0) {
        if (*param_1 != 0) {
          piVar1 = (int *)(*param_1 + -8);
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        *param_3 = *param_1;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_009ef7e0 @ 009ef7e0 (107 bytes) ---

void __thiscall FUN_009ef7e0(int param_1,int *param_2,uint *param_3)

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
  if (*(char *)((int)local_8[1] + 0x19) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x19) == '\0');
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



// --- FUN_009ef850 @ 009ef850 (415 bytes) ---

void __thiscall
FUN_009ef850(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar5 = param_6 * 2;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar5)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + param_6 * 0x10);
  if ((iVar3 == 0) || (iVar3 != param_1 + 4)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + param_6 * 0x10 + 4) == iVar1) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar3 >> 3) <= uVar5)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(iVar1 + param_6 * 0x10) = param_2;
    *(int *)(iVar1 + 4 + param_6 * 0x10) = param_3;
    uVar5 = uVar5 + 1;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar5)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(iVar1 + uVar5 * 8) = param_2;
    *(int *)(iVar1 + 4 + uVar5 * 8) = param_3;
    return;
  }
  if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar3 >> 3) <= uVar5)) {
    FUN_004dd294();
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x14) + param_6 * 0x10);
  iVar1 = *piVar4;
  if ((iVar1 == 0) || (iVar1 != param_4)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (piVar4[1] == param_5) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar1 >> 3) <= uVar5)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(iVar1 + param_6 * 0x10) = param_2;
    *(int *)(iVar1 + 4 + param_6 * 0x10) = param_3;
    return;
  }
  uVar5 = uVar5 + 1;
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar1 >> 3) <= uVar5)) {
    FUN_004dd294();
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x14) + uVar5 * 8);
  if (*(int *)(*(int *)(param_1 + 0x14) + uVar5 * 8) == 0) {
    FUN_004dd294();
  }
  if (piVar4[1] == *(int *)(*piVar4 + 4)) {
    FUN_004dd294();
  }
  piVar4[1] = *(int *)piVar4[1];
  if ((*piVar4 == 0) || (*piVar4 != param_2)) {
    FUN_004dd294();
  }
  if (piVar4[1] != param_3) {
    piVar4 = (int *)FUN_009ef660(param_6);
    if (*piVar4 == 0) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(piVar4[1] + 4);
    piVar4[1] = iVar1;
    if (iVar1 == *(int *)(*piVar4 + 4)) {
      FUN_004dd294();
    }
  }
  return;
}



// --- FUN_009ef9f0 @ 009ef9f0 (96 bytes) ---

void FUN_009ef9f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)FUN_00401370(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  if (puVar2 + 1 != (undefined4 *)0x0) {
    puVar2[1] = param_2;
  }
  if (puVar2 + 2 != (int *)0x0) {
    if (*param_3 != 0) {
      piVar3 = (int *)(*param_3 + -8);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    puVar2[2] = *param_3;
    iVar1 = param_3[1];
    puVar2[3] = iVar1;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_009efa50 @ 009efa50 (69 bytes) ---

int FUN_009efa50(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_009ef410(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + (param_2 - param_1 >> 2) * -4;
}



// --- FUN_009efaa0 @ 009efaa0 (58 bytes) ---

void FUN_009efaa0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        if (*param_3 != 0) {
          piVar1 = (int *)(*param_3 + -8);
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_009efae0 @ 009efae0 (104 bytes) ---

void FUN_009efae0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  
  if (param_1 != param_2) {
    do {
      iVar4 = *param_1;
      if (iVar4 != 0) {
        uVar3 = *(undefined2 *)(iVar4 + -2);
        piVar1 = (int *)(iVar4 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar5 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(iVar4,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_009efb50 @ 009efb50 (298 bytes) ---

void __thiscall FUN_009efb50(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_20 [8];
  int local_18;
  undefined4 *local_14;
  int *local_c;
  uint local_8;
  
  uVar2 = *param_3 * 0x41 + -0x61c88647 + (*param_3 >> 2) & *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar2) {
    uVar2 = uVar2 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  local_8 = uVar2;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar2 * 2)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar2 * 0x10);
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4 + uVar2 * 0x10);
  local_18 = iVar1;
  local_14 = puVar3;
  while( true ) {
    local_c = (int *)FUN_009ef560(local_20,local_8);
    if ((iVar1 == 0) || (iVar1 != *local_c)) {
      FUN_004dd294();
    }
    if (puVar3 == (undefined4 *)local_c[1]) {
      param_2[1] = *(int *)(param_1 + 8);
      *param_2 = param_1 + 4;
      return;
    }
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    if (puVar3[2] == *param_3) break;
    if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    puVar3 = (undefined4 *)*puVar3;
  }
  local_14 = puVar3;
  if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
    FUN_004dd294();
  }
  if (*param_3 != puVar3[2]) {
    iVar1 = *(int *)(param_1 + 8);
    *param_2 = param_1 + 4;
    param_2[1] = iVar1;
    return;
  }
  *param_2 = local_18;
  param_2[1] = (int)local_14;
  return;
}



// --- FUN_009efc80 @ 009efc80 (339 bytes) ---

void __thiscall FUN_009efc80(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  undefined4 *local_10;
  int *local_c;
  uint local_8;
  
  uVar2 = *param_3 * 0x41 + -0x61c88647 + (*param_3 >> 2) & *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar2) {
    uVar2 = uVar2 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  local_8 = uVar2;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar2 * 2)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar2 * 0x10);
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4 + uVar2 * 0x10);
  while( true ) {
    local_c = (int *)FUN_009ef560(local_14,local_8);
    if ((iVar1 == 0) || (iVar1 != *local_c)) {
      FUN_004dd294();
    }
    if (puVar3 == (undefined4 *)local_c[1]) goto LAB_009efdb4;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    local_10 = puVar3;
    if (puVar3[2] == *param_3) break;
    if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    puVar3 = (undefined4 *)*puVar3;
  }
  while( true ) {
    local_c = (int *)FUN_009ef560(local_1c,local_8);
    if (iVar1 != *local_c) {
      FUN_004dd294();
    }
    if (puVar3 == (undefined4 *)local_c[1]) break;
    if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    if (*param_3 != puVar3[2]) break;
    if (puVar3 == *(undefined4 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    puVar3 = (undefined4 *)*puVar3;
  }
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (local_10 != puVar3) {
    param_2[3] = (int)puVar3;
    param_2[2] = iVar1;
    param_2[1] = (int)local_10;
    *param_2 = iVar1;
    return;
  }
LAB_009efdb4:
  iVar1 = *(int *)(param_1 + 8);
  param_2[1] = iVar1;
  param_2[2] = param_1 + 4;
  param_2[3] = iVar1;
  *param_2 = param_1 + 4;
  return;
}



// --- FUN_009efde0 @ 009efde0 (104 bytes) ---

void __thiscall FUN_009efde0(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int **)(param_3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *param_4;
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = *param_4;
    *(int *)(*param_4 + 4) = param_4[1];
    FUN_009eb200();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_009efe50 @ 009efe50 (136 bytes) ---

void FUN_009efe50(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    return;
  }
  FUN_009efe50(*(undefined4 *)(param_1 + 8));
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      DVar6 = GetCurrentThreadId();
      do {
        DVar7 = 0;
        LOCK();
        DVar5 = DVar6;
        if (DAT_00d5a270 != 0) {
          DVar7 = DAT_00d5a270;
          DVar5 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar5;
        UNLOCK();
      } while (DVar7 != 0);
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_009efef0 @ 009efef0 (43 bytes) ---

void __thiscall FUN_009efef0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009ef4c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_009eff20 @ 009eff20 (50 bytes) ---

int __thiscall FUN_009eff20(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009efaa0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 4;
}



// --- FUN_009eff60 @ 009eff60 (28 bytes) ---

void __thiscall FUN_009eff60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009efae0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_009eff80 @ 009eff80 (87 bytes) ---

void __thiscall
FUN_009eff80(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_009ef760(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_009efae0(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_009effe0 @ 009effe0 (635 bytes) ---

void FUN_009effe0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x25) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_00a42600();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x25) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x25) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x25) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[9];
      *(char *)(param_3 + 9) = (char)piVar2[9];
      *(char *)(piVar2 + 9) = (char)iVar6;
      goto LAB_009f014a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x25) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x25) == '\0') {
      piVar3 = (int *)FUN_009ef180(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x25) == '\0') {
      uVar4 = FUN_009ef160(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_009f014a:
  if ((char)local_18[9] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[9] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[9] == '\0') {
            *(undefined1 *)(piVar5 + 9) = 1;
            *(undefined1 *)(piVar2 + 9) = 0;
            FUN_009ef100(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x25) == '\0') {
            if ((*(char *)(*piVar5 + 0x24) != '\x01') || (*(char *)(piVar5[2] + 0x24) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x24) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x24) = 1;
                *(undefined1 *)(piVar5 + 9) = 0;
                FUN_00a427f0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 9) = (char)piVar2[9];
              *(undefined1 *)(piVar2 + 9) = 1;
              *(undefined1 *)(piVar5[2] + 0x24) = 1;
              FUN_009ef100(piVar2);
              break;
            }
LAB_009f0208:
            *(undefined1 *)(piVar5 + 9) = 0;
          }
        }
        else {
          if ((char)piVar5[9] == '\0') {
            *(undefined1 *)(piVar5 + 9) = 1;
            *(undefined1 *)(piVar2 + 9) = 0;
            FUN_00a427f0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x25) == '\0') {
            if ((*(char *)(piVar5[2] + 0x24) == '\x01') && (*(char *)(*piVar5 + 0x24) == '\x01'))
            goto LAB_009f0208;
            if (*(char *)(*piVar5 + 0x24) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x24) = 1;
              *(undefined1 *)(piVar5 + 9) = 0;
              FUN_009ef100(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 9) = (char)piVar2[9];
            *(undefined1 *)(piVar2 + 9) = 1;
            *(undefined1 *)(*piVar5 + 0x24) = 1;
            FUN_00a427f0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 9) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_009f0290 @ 009f0290 (716 bytes) ---

void FUN_009f0290(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  DWORD DVar9;
  DWORD DVar10;
  int iVar11;
  int *piVar12;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar5 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x11) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar5 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar5;
  FUN_006293d0();
  piVar8 = (int *)*piVar5;
  if (*(char *)((int)piVar8 + 0x11) == '\0') {
    piVar12 = piVar8;
    if ((*(char *)(piVar5[2] + 0x11) == '\0') && (piVar12 = (int *)param_3[2], param_3 != piVar5)) {
      piVar8[1] = (int)param_3;
      *param_3 = *piVar5;
      piVar8 = param_3;
      if (param_3 != (int *)piVar5[2]) {
        piVar8 = (int *)param_3[1];
        if (*(char *)((int)piVar12 + 0x11) == '\0') {
          piVar12[1] = (int)piVar8;
        }
        *piVar8 = (int)piVar12;
        param_3[2] = piVar5[2];
        *(int **)(piVar5[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar5) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar3 = (undefined4 *)piVar5[1];
        if ((int *)*puVar3 == piVar5) {
          *puVar3 = param_3;
        }
        else {
          puVar3[2] = param_3;
        }
      }
      param_3[1] = piVar5[1];
      iVar11 = param_3[4];
      *(char *)(param_3 + 4) = (char)piVar5[4];
      *(char *)(piVar5 + 4) = (char)iVar11;
      goto LAB_009f03fa;
    }
  }
  else {
    piVar12 = (int *)piVar5[2];
  }
  piVar8 = (int *)piVar5[1];
  if (*(char *)((int)piVar12 + 0x11) == '\0') {
    piVar12[1] = (int)piVar8;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar5) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar12;
  }
  else if ((int *)*piVar8 == piVar5) {
    *piVar8 = (int)piVar12;
  }
  else {
    piVar8[2] = (int)piVar12;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar5) {
    piVar6 = piVar8;
    if (*(char *)((int)piVar12 + 0x11) == '\0') {
      piVar6 = (int *)FUN_009e56f0(piVar12);
    }
    **(undefined4 **)(local_14 + 4) = piVar6;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar5) {
    if (*(char *)((int)piVar12 + 0x11) == '\0') {
      uVar7 = FUN_00872a40(piVar12);
      *(undefined4 *)(local_1c + 8) = uVar7;
    }
    else {
      *(int **)(local_1c + 8) = piVar8;
    }
  }
LAB_009f03fa:
  if ((char)local_18[4] == '\x01') {
    iVar11 = local_14;
    if (piVar12 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar5 = piVar8;
        if ((char)piVar12[4] != '\x01') break;
        piVar8 = (int *)*piVar5;
        if (piVar12 == piVar8) {
          piVar8 = (int *)piVar5[2];
          if ((char)piVar8[4] == '\0') {
            *(undefined1 *)(piVar8 + 4) = 1;
            *(undefined1 *)(piVar5 + 4) = 0;
            FUN_009e5780(piVar5);
            piVar8 = (int *)piVar5[2];
            iVar11 = local_14;
          }
          if (*(char *)((int)piVar8 + 0x11) == '\0') {
            if ((*(char *)(*piVar8 + 0x10) != '\x01') || (*(char *)(piVar8[2] + 0x10) != '\x01')) {
              if (*(char *)(piVar8[2] + 0x10) == '\x01') {
                *(undefined1 *)(*piVar8 + 0x10) = 1;
                *(undefined1 *)(piVar8 + 4) = 0;
                FUN_009b3720(piVar8);
                piVar8 = (int *)piVar5[2];
              }
              *(char *)(piVar8 + 4) = (char)piVar5[4];
              *(undefined1 *)(piVar5 + 4) = 1;
              *(undefined1 *)(piVar8[2] + 0x10) = 1;
              FUN_009e5780(piVar5);
              break;
            }
LAB_009f04c1:
            *(undefined1 *)(piVar8 + 4) = 0;
          }
        }
        else {
          if ((char)piVar8[4] == '\0') {
            *(undefined1 *)(piVar8 + 4) = 1;
            *(undefined1 *)(piVar5 + 4) = 0;
            FUN_009b3720(piVar5);
            piVar8 = (int *)*piVar5;
            iVar11 = local_14;
          }
          if (*(char *)((int)piVar8 + 0x11) == '\0') {
            if ((*(char *)(piVar8[2] + 0x10) == '\x01') && (*(char *)(*piVar8 + 0x10) == '\x01'))
            goto LAB_009f04c1;
            if (*(char *)(*piVar8 + 0x10) == '\x01') {
              *(undefined1 *)(piVar8[2] + 0x10) = 1;
              *(undefined1 *)(piVar8 + 4) = 0;
              FUN_009e5780(piVar8);
              piVar8 = (int *)*piVar5;
            }
            *(char *)(piVar8 + 4) = (char)piVar5[4];
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(*piVar8 + 0x10) = 1;
            FUN_009b3720(piVar5);
            break;
          }
        }
        piVar8 = (int *)piVar5[1];
        piVar12 = piVar5;
      } while (piVar5 != *(int **)(*(int *)(iVar11 + 4) + 4));
    }
    *(undefined1 *)(piVar12 + 4) = 1;
  }
  iVar11 = local_18[3];
  if (iVar11 != 0) {
    uVar2 = *(undefined2 *)(iVar11 + -2);
    piVar5 = (int *)(iVar11 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      DVar9 = GetCurrentThreadId();
      do {
        DVar10 = 0;
        LOCK();
        DVar4 = DVar9;
        if (DAT_00d5a270 != 0) {
          DVar10 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar10 != 0);
      FUN_00455030(iVar11,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_009f0590 @ 009f0590 (140 bytes) ---

void __thiscall FUN_009f0590(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  if (0x1fffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_009f0620 @ 009f0620 (561 bytes) ---

void __thiscall
FUN_009f0620(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ca10;
  local_10 = ExceptionList;
  local_1c = param_5[1];
  local_20 = *param_5;
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd4;
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar5 >> 3;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    uVar6 = param_4;
    ExceptionList = &local_10;
    puVar1 = &stack0xffffffd4;
    if (0x1fffffffU - iVar4 < param_4) {
      ExceptionList = &local_10;
      uVar8 = FUN_00538270();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = local_14;
    }
    local_14 = puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = FUN_00b1fdc0(uVar7,0);
      uVar6 = (uint)param_5 >> 8;
      param_5 = (undefined4 *)(uVar6 << 8);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_009ef4c0(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,param_4,param_5);
      uVar2 = FUN_009eba30(uVar2,param_4,&local_20);
      param_5 = (undefined4 *)(uVar6 << 8);
      FUN_009ef4c0(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,param_4,param_5);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(param_1 + 8) = iVar4 + (param_4 + iVar3) * 8;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)(iVar5 - param_3 >> 3) < uVar6) {
      FUN_009efef0(param_3,iVar5,uVar6 * 8 + param_3);
      local_8 = 2;
      FUN_009eba30(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 3),&local_20)
      ;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 8;
      FUN_00a87490(param_3,*(int *)(param_1 + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_009efef0(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00a8c710(param_3,iVar4,iVar5);
    FUN_00a87490(param_3,uVar6 * 8 + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@009f078f @ 009f078f (9 bytes) ---

void Catch_All_009f078f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_009f0870 @ 009f0870 (144 bytes) ---

undefined4 FUN_009f0870(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint in_stack_00000020;
  undefined1 local_20 [12];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00bb6eb0(local_20,&param_2);
  iVar1 = *piVar3;
  local_14 = *(int *)(param_1 + 4);
  iVar2 = piVar3[1];
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 == local_14) {
    uVar4 = 0;
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    uVar4 = *(undefined4 *)(iVar2 + 0x28);
  }
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_009f0910 @ 009f0910 (43 bytes) ---

void __thiscall FUN_009f0910(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009ef7a0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_009f0940 @ 009f0940 (64 bytes) ---

void __fastcall FUN_009f0940(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_009efae0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_009f0990 @ 009f0990 (174 bytes) ---

void __thiscall FUN_009f0990(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < (uint)puVar4[3];
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_009f09e8;
    }
    FUN_0092eb20();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_009f09e8:
  piVar3 = (int *)FUN_00b745f0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_009f0a40 @ 009f0a40 (198 bytes) ---

void __thiscall
FUN_009f0a40(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00a42850(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_00a42600();
    FUN_009effe0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_009f0b10 @ 009f0b10 (198 bytes) ---

void __thiscall
FUN_009f0b10(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_009efe50(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006293d0();
    FUN_009f0290(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_009f0be0 @ 009f0be0 (517 bytes) ---

void __thiscall FUN_009f0be0(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint local_24;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_3;
  puStack_c = &LAB_00c1ca28;
  pvStack_10 = ExceptionList;
  uVar10 = 0;
  local_14 = &stack0xffffffcc;
  ExceptionList = &pvStack_10;
  if (*param_5 != 0) {
    piVar4 = (int *)(*param_5 + -8);
    LOCK();
    ExceptionList = &pvStack_10;
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  local_18 = *param_5;
  iVar8 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar8 != 0) {
    uVar10 = *(int *)(param_1 + 0xc) - iVar8 >> 2;
  }
  puVar3 = &stack0xffffffcc;
  if (param_4 != 0) {
    if (iVar8 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar8 >> 2;
    }
    uVar9 = param_4;
    puVar3 = &stack0xffffffcc;
    if (0x3fffffffU - iVar7 < param_4) {
      uVar11 = FUN_00538270();
      uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
      iVar8 = (int)uVar11;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    if (iVar8 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar8 >> 2;
    }
    if (uVar10 < iVar7 + uVar9) {
      if (0x3fffffff - (uVar10 >> 1) < uVar10) {
        param_5 = (int *)0x0;
      }
      else {
        param_5 = (int *)(uVar10 + (uVar10 >> 1));
      }
      if (iVar8 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - iVar8 >> 2;
      }
      if (param_5 < iVar7 + uVar9) {
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(param_1 + 8) - iVar8 >> 2;
        }
        param_5 = (int *)(iVar8 + uVar9);
      }
      iVar7 = FUN_005364a0(param_5,0);
      local_24 = local_24 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar5 = FUN_009ef7a0(*(undefined4 *)(param_1 + 4),param_3,iVar7,param_1,param_4,local_24);
      uVar5 = FUN_009eff20(uVar5,param_4,&local_18);
      param_3 = param_3 & 0xffffff00;
      FUN_009ef7a0(uVar2,*(undefined4 *)(param_1 + 8),uVar5,param_1,param_4,param_3);
      iVar8 = *(int *)(param_1 + 4);
      local_8 = 0;
      if (iVar8 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar8 >> 2;
      }
      if (iVar8 != 0) {
        FUN_009efae0(iVar8,*(undefined4 *)(param_1 + 8),param_1,param_4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(int *)(param_1 + 0xc) = iVar7 + (int)param_5 * 4;
      *(uint *)(param_1 + 8) = iVar7 + (param_4 + iVar6) * 4;
      *(int *)(param_1 + 4) = iVar7;
      puVar3 = local_14;
    }
    else {
      iVar8 = *(int *)(param_1 + 8);
      if ((uint)((int)(iVar8 - param_3) >> 2) < uVar9) {
        FUN_009f0910(param_3,iVar8,uVar9 * 4 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_009eff20(*(int *)(param_1 + 8),param_4 - ((int)(*(int *)(param_1 + 8) - param_3) >> 2),
                     &local_18);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar9 * 4;
        local_8 = 0;
        FUN_009ef730(param_3,*(int *)(param_1 + 8) + uVar9 * -4,&local_18);
        puVar3 = local_14;
      }
      else {
        iVar7 = iVar8 + uVar9 * -4;
        uVar5 = FUN_009f0910(iVar7,iVar8,iVar8);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_009efa50(param_3,iVar7,iVar8);
        FUN_009ef730(param_3,uVar9 * 4 + param_3,&local_18);
        puVar3 = local_14;
      }
    }
  }
  local_14 = puVar3;
  iVar8 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar1 = *(undefined2 *)(local_18 + -2);
    piVar4 = (int *)(local_18 + -8);
    LOCK();
    iVar7 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar7 == 2) {
      FUN_00401000();
      FUN_00455030(iVar8,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@009f0d7f @ 009f0d7f (22 bytes) ---

void Catch_All_009f0d7f(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x24);
  FUN_009eff60(uVar1,*(undefined4 *)(unaff_EBP + -0x18));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@009f0e0a @ 009f0e0a (180 bytes) ---

void Catch_All_009f0e0a(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar4 = *(int *)(unaff_EBP + 0x10) * 4;
  FUN_009eff60(iVar4 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + iVar4);
  __CxxThrowException_8(0,0);
  iVar4 = unaff_EBX + extraout_EDX * -4;
  *(int *)(unaff_EBP + 0x14) = extraout_EDX * 4;
  *(int *)(unaff_EBP + 0x10) = iVar4;
  uVar5 = FUN_009f0910(iVar4,unaff_EBX,unaff_EBX);
  *(undefined4 *)(unaff_ESI + 8) = uVar5;
  FUN_009efa50();
  FUN_009ef730();
  iVar4 = *(int *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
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
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009f0ec0 @ 009f0ec0 (166 bytes) ---

void FUN_009f0ec0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca40;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    iVar1 = FUN_009ef9f0(param_2,*(undefined4 *)(param_2 + 4),param_4 + 2);
    FUN_009f0590(1);
    *(int *)(param_2 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    param_4 = (undefined4 *)*param_4;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@009f0f66 @ 009f0f66 (110 bytes) ---

void Catch_All_009f0f66(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  cVar3 = FUN_009ef250(unaff_EBP + 0x10);
  if (cVar3 != '\0') {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    do {
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined4 *)(unaff_EBP + 0xc) = uVar1;
      puVar4 = (undefined4 *)FUN_006fb970();
      FUN_009efde0(unaff_EBP + 0x18,*puVar4,puVar4[1]);
      FUN_009eb1d0();
      cVar3 = FUN_009ef250(unaff_EBP + 0x10);
    } while (cVar3 != '\0');
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009f0fe0 @ 009f0fe0 (47 bytes) ---

void __fastcall FUN_009f0fe0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_009ebe50();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_009f1020 @ 009f1020 (79 bytes) ---

void __fastcall FUN_009f1020(int param_1)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca58;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    ExceptionList = &pvStack_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x18));
  }
  ExceptionList = &pvStack_10;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_009ebe50();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
}



// --- FUN_009f10d0 @ 009f10d0 (429 bytes) ---

undefined4 * __thiscall
FUN_009f10d0(int param_1,undefined4 *param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00b745f0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(uint *)(param_4 + 0xc)) {
      FUN_00b745f0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(uint *)(iVar1 + 0xc) < *param_5) {
        FUN_00b745f0(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(uint *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(uint *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_0092eb20();
        if (*(uint *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x19) != '\0') {
            FUN_00b745f0(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_00b745f0(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(uint *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00629860();
        cVar3 = FUN_00893b70(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(uint *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x19) != '\0') {
            FUN_00b745f0(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_00b745f0(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_009f0990(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



