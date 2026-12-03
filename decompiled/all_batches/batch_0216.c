// === GrandFantasia.exe FULL DECOMPILE batch_0216.c (funcs 8601..8640 / 52225) ===

// --- FUN_0061be70 @ 0061be70 (339 bytes) ---

void __thiscall FUN_0061be70(int param_1,int *param_2,uint *param_3)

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
    local_c = (int *)FUN_0061bdb0(local_14,local_8);
    if ((iVar1 == 0) || (iVar1 != *local_c)) {
      FUN_004dd294();
    }
    if (puVar3 == (undefined4 *)local_c[1]) goto LAB_0061bfa4;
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
    local_c = (int *)FUN_0061bdb0(local_1c,local_8);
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
LAB_0061bfa4:
  iVar1 = *(int *)(param_1 + 8);
  param_2[1] = iVar1;
  param_2[2] = param_1 + 4;
  param_2[3] = iVar1;
  *param_2 = param_1 + 4;
  return;
}



// --- FUN_0061bfd0 @ 0061bfd0 (452 bytes) ---

void __thiscall FUN_0061bfd0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = param_4 * 2;
  uVar1 = uVar6 + 1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
    FUN_004dd294();
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + uVar1 * 8);
  iVar3 = *piVar2;
  if ((iVar3 == 0) || (iVar3 != param_2)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if ((undefined4 *)piVar2[1] != param_3) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar3 >> 3) <= uVar6)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(iVar3 + param_4 * 0x10);
    if ((iVar4 == 0) || (iVar4 != param_2)) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(iVar3 + param_4 * 0x10 + 4) == param_3) {
      if (param_2 == 0) {
        FUN_004dd294();
      }
      if (param_3 == *(undefined4 **)(param_2 + 4)) {
        FUN_004dd294();
      }
      uVar5 = *param_3;
      if ((*(int *)(param_1 + 0x14) == 0) ||
         ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar6)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(param_1 + 0x14);
      *(int *)(iVar3 + param_4 * 0x10) = param_2;
      *(undefined4 *)(iVar3 + 4 + param_4 * 0x10) = uVar5;
    }
    return;
  }
  if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar3 >> 3) <= uVar6)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(iVar3 + param_4 * 0x10);
  if ((iVar4 == 0) || (iVar4 != param_2)) {
    FUN_004dd294();
  }
  if (*(undefined4 **)(iVar3 + param_4 * 0x10 + 4) == param_3) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar6)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(iVar3 + param_4 * 0x10) = param_1 + 4;
    *(undefined4 *)(iVar3 + 4 + param_4 * 0x10) = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 8);
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(iVar3 + uVar1 * 8) = param_1 + 4;
    *(undefined4 *)(iVar3 + 4 + uVar1 * 8) = uVar5;
    return;
  }
  if (param_2 == 0) {
    FUN_004dd294();
  }
  iVar3 = param_3[1];
  if (iVar3 == *(int *)(param_2 + 4)) {
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(param_1 + 0x14);
  *(int *)(iVar4 + uVar1 * 8) = param_2;
  *(int *)(iVar4 + 4 + uVar1 * 8) = iVar3;
  return;
}



// --- FUN_0061c1a0 @ 0061c1a0 (415 bytes) ---

void __thiscall
FUN_0061c1a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
    piVar4 = (int *)FUN_0061bb50(param_6);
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



// --- FUN_0061c340 @ 0061c340 (60 bytes) ---

undefined4 * FUN_0061c340(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 != (undefined4 *)0xfffffff8) {
    FUN_0061aef0(param_3);
  }
  return puVar1;
}



// --- FUN_0061c380 @ 0061c380 (86 bytes) ---

void FUN_0061c380(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (int *)0x0) {
    if (*param_3 != 0) {
      piVar2 = (int *)(*param_3 + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
    puVar1[4] = param_3[2];
  }
  return;
}



// --- FUN_0061c3e0 @ 0061c3e0 (105 bytes) ---

undefined4 __thiscall FUN_0061c3e0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int *)(param_3 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_4 + 8) * 0x41 + -0x61c88647 + (*(uint *)(param_4 + 8) >> 2) &
          *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar1) {
    uVar1 = uVar1 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  FUN_0061bfd0(param_3,param_4,uVar1);
  FUN_006c3240(param_2,param_3,param_4);
  return param_2;
}



// --- FUN_0061c450 @ 0061c450 (298 bytes) ---

void __thiscall FUN_0061c450(int param_1,int *param_2,uint *param_3)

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
    local_c = (int *)FUN_0061bdb0(local_20,local_8);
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



// --- FUN_0061c580 @ 0061c580 (72 bytes) ---

void FUN_0061c580(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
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



// --- FUN_0061c5d0 @ 0061c5d0 (104 bytes) ---

void __thiscall FUN_0061c5d0(int param_1,int *param_2,int param_3,int *param_4)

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
    FUN_0061ae60();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0061c640 @ 0061c640 (51 bytes) ---

void __fastcall FUN_0061c640(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
    FUN_0061ae60();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  return;
}



// --- FUN_0061c680 @ 0061c680 (135 bytes) ---

void __fastcall FUN_0061c680(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  
  piVar3 = *(int **)(param_1 + 4);
  iVar4 = *piVar3;
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar4 == *(int *)(param_1 + 4)) {
    return;
  }
  iVar5 = *(int *)(iVar4 + 8);
  if (iVar5 != 0) {
    uVar2 = *(undefined2 *)(iVar5 + -2);
    piVar3 = (int *)(iVar5 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      DVar7 = GetCurrentThreadId();
      do {
        DVar8 = 0;
        LOCK();
        DVar6 = DVar7;
        if (DAT_00d5a270 != 0) {
          DVar8 = DAT_00d5a270;
          DVar6 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar6;
        UNLOCK();
      } while (DVar8 != 0);
      FUN_00455030(iVar5,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar4);
}



// --- FUN_0061c720 @ 0061c720 (104 bytes) ---

void __thiscall FUN_0061c720(int param_1,int *param_2,int param_3,int *param_4)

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
    FUN_0061c580(param_4);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0061c790 @ 0061c790 (128 bytes) ---

void __thiscall FUN_0061c790(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0061c450(&local_c,param_3);
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 8);
  if ((local_c == 0) || (local_c != *(int *)(param_1 + 0x30) + 4)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    param_2[1] = *(int *)(param_1 + 0xc);
    *param_2 = param_1 + 8;
    return;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(local_8 + 0xc);
  param_2[1] = *(int *)(local_8 + 0x10);
  *param_2 = iVar1;
  return;
}



// --- FUN_0061c810 @ 0061c810 (128 bytes) ---

void __thiscall FUN_0061c810(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0061c450(&local_c,param_3);
  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  if ((local_c == 0) || (local_c != *(int *)(param_1 + 0x34) + 4)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    param_2[1] = *(int *)(param_1 + 0xc);
    *param_2 = param_1 + 8;
    return;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(local_8 + 0xc);
  param_2[1] = *(int *)(local_8 + 0x10);
  *param_2 = iVar1;
  return;
}



// --- FUN_0061c890 @ 0061c890 (105 bytes) ---

undefined4 __thiscall FUN_0061c890(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int *)(param_3 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_4 + 8) * 0x41 + -0x61c88647 + (*(uint *)(param_4 + 8) >> 2) &
          *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar1) {
    uVar1 = uVar1 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  FUN_0061bfd0(param_3,param_4,uVar1);
  FUN_0061c720(param_2,param_3,param_4);
  return param_2;
}



// --- FUN_0061c900 @ 0061c900 (17 bytes) ---

void __fastcall FUN_0061c900(int param_1)

{
  FUN_0061c640();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0061c920 @ 0061c920 (17 bytes) ---

void __fastcall FUN_0061c920(int param_1)

{
  FUN_0061c680();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0061c940 @ 0061c940 (140 bytes) ---

void __thiscall FUN_0061c940(int param_1,uint param_2)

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
  if (0x15555555U - iVar1 < param_2) {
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



// --- FUN_0061c9d0 @ 0061c9d0 (47 bytes) ---

void __fastcall FUN_0061c9d0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0061c640();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_0061ca10 @ 0061ca10 (111 bytes) ---

void __thiscall FUN_0061ca10(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_3[1];
  local_c = *param_3;
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    uVar3 = FUN_0061bd20(uVar1,*(undefined4 *)(param_1 + 8),uVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_006a3520(param_1,uVar1,param_2,&local_c);
  return;
}



// --- FUN_0061ca80 @ 0061ca80 (105 bytes) ---

void __thiscall FUN_0061ca80(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00c927c4;
  param_1[1] = NiRefObject::vftable;
  param_1[2] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR__scalar_deleting_destructor__00c8de28;
  param_1[1] = &PTR_LAB_00c8de20;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[3] = param_2;
  return;
}



// --- FUN_0061cb10 @ 0061cb10 (77 bytes) ---

void __fastcall FUN_0061cb10(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c8de28;
  param_1[1] = &PTR_LAB_00c8de20;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[1] = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c927c4;
  return;
}



// --- `scalar_deleting_destructor' @ 0061cb60 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_0061cb10();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_0061cb90 @ 0061cb90 (123 bytes) ---

undefined4 * __thiscall FUN_0061cb90(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9afe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c927c4;
  param_1[1] = NiRefObject::vftable;
  param_1[2] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR__scalar_deleting_destructor__00c8de28;
  param_1[1] = &PTR_LAB_00c8de20;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 2;
  FUN_006706d0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061cc10 @ 0061cc10 (269 bytes) ---

void __fastcall FUN_0061cc10(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9b37;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c8de3c;
  iVar1 = param_1[0xc];
  local_8 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar1 + 0x14));
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_0061c680();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar1 + 8));
  }
  iVar1 = param_1[0xd];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar1 + 0x14));
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_006c32b0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = param_1[0xe];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar1 + 0x14));
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_006c32b0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = param_1[0xf];
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_1[6]);
    }
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    FUN_0061c640();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar1 + 0x14));
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  FUN_006c32b0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_0061cd60 @ 0061cd60 (30 bytes) ---

undefined4 __thiscall FUN_0061cd60(undefined4 param_1,byte param_2)

{
  FUN_0061cc10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0061cd90 @ 0061cd90 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0061cd90(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  undefined4 local_8;
  
  fVar1 = (float)*(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0xc) < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  if (*(float *)(param_1 + 0x28) < fVar1 / fVar2) {
    iVar3 = 0;
    do {
      if (0xffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_8 = *(undefined4 *)(param_1 + 8);
    local_c = param_1 + 4;
    FUN_0061ca10(uVar4 * 2,&local_c);
    *(uint *)(param_1 + 0x20) = uVar4 - 1;
    *(uint *)(param_1 + 0x24) = uVar4;
    FUN_0061d3c0(param_1 + 4,*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_0061ce20 @ 0061ce20 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0061ce20(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  undefined4 local_8;
  
  fVar1 = (float)*(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0xc) < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  if (*(float *)(param_1 + 0x28) < fVar1 / fVar2) {
    iVar3 = 0;
    do {
      if (0xffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_8 = *(undefined4 *)(param_1 + 8);
    local_c = param_1 + 4;
    FUN_0061ca10(uVar4 * 2,&local_c);
    *(uint *)(param_1 + 0x20) = uVar4 - 1;
    *(uint *)(param_1 + 0x24) = uVar4;
    FUN_0061d450(param_1 + 4,*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_0061ceb0 @ 0061ceb0 (139 bytes) ---

undefined2 * __thiscall FUN_0061ceb0(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9b66;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  local_14 = param_1;
  uVar1 = FUN_0061bb90();
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_8 = 1;
  local_1c = param_1 + 2;
  FUN_0061ca10(0x10,&local_1c);
  *(undefined4 *)(param_1 + 0x10) = 7;
  *(undefined4 *)(param_1 + 0x12) = 8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061cf40 @ 0061cf40 (139 bytes) ---

undefined2 * __thiscall FUN_0061cf40(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9b86;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  local_14 = param_1;
  uVar1 = FUN_0061bb90();
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_8 = 1;
  local_1c = param_1 + 2;
  FUN_0061ca10(0x10,&local_1c);
  *(undefined4 *)(param_1 + 0x10) = 7;
  *(undefined4 *)(param_1 + 0x12) = 8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061cfd0 @ 0061cfd0 (139 bytes) ---

undefined2 * __thiscall FUN_0061cfd0(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9ba6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  local_14 = param_1;
  uVar1 = FUN_0061bb90();
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_8 = 1;
  local_1c = param_1 + 2;
  FUN_0061ca10(0x10,&local_1c);
  *(undefined4 *)(param_1 + 0x10) = 7;
  *(undefined4 *)(param_1 + 0x12) = 8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061d060 @ 0061d060 (63 bytes) ---

void __fastcall FUN_0061d060(int param_1)

{
  int local_c;
  undefined4 local_8;
  
  FUN_0061c640();
  local_8 = *(undefined4 *)(param_1 + 8);
  local_c = param_1 + 4;
  FUN_0061ca10(0x10,&local_c);
  *(undefined4 *)(param_1 + 0x20) = 7;
  *(undefined4 *)(param_1 + 0x24) = 8;
  return;
}



// --- FUN_0061d0a0 @ 0061d0a0 (431 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0061d1c3) */

void __thiscall FUN_0061d0a0(int param_1,int *param_2,uint *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  uint local_8;
  
  uVar5 = *param_3 * 0x41 + -0x61c88647 + (*param_3 >> 2) & *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar5) {
    uVar5 = uVar5 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  local_8 = uVar5;
  FUN_0061bdb0(&local_18,uVar5);
  local_c = (undefined4 *)(uVar5 * 2);
  puVar6 = local_14;
  do {
    puVar3 = local_c;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= local_c)) {
      FUN_004dd294();
    }
    iVar4 = local_18;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4 + (int)puVar3 * 8);
    if ((local_18 == 0) || (local_18 != *(int *)(*(int *)(param_1 + 0x14) + (int)puVar3 * 8))) {
      FUN_004dd294();
    }
    if (puVar6 == puVar1) goto LAB_0061d17f;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    puVar6 = (undefined4 *)puVar6[1];
    if ((puVar6 == *(undefined4 **)(iVar4 + 4)) &&
       (FUN_004dd294(), puVar6 == *(undefined4 **)(iVar4 + 4))) {
      FUN_004dd294();
    }
    iVar4 = local_18;
  } while (*param_3 != puVar6[2]);
  if (puVar6 == *(undefined4 **)(local_18 + 4)) {
    FUN_004dd294();
  }
  if (puVar6[2] == *param_3) {
    FUN_0061c5d0(&param_4,param_4,param_5);
    param_2[1] = (int)puVar6;
    *param_2 = iVar4;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
  if (puVar6 == *(undefined4 **)(iVar4 + 4)) {
    FUN_004dd294();
  }
  puVar6 = (undefined4 *)*puVar6;
LAB_0061d17f:
  puVar3 = param_5;
  local_c = param_5;
  if (param_4 == 0) {
    FUN_004dd294();
  }
  if (puVar3 == *(undefined4 **)(param_4 + 4)) {
    FUN_004dd294();
  }
  local_c = (undefined4 *)*puVar3;
  if ((local_18 == 0) || (local_18 != param_4)) {
    FUN_004dd294();
  }
  if (puVar6 != local_c) {
    *(undefined4 **)puVar3[1] = local_c;
    *(undefined4 **)local_c[1] = puVar6;
    *(undefined4 **)puVar6[1] = puVar3;
    uVar2 = puVar6[1];
    puVar6[1] = local_c[1];
    local_c[1] = puVar3[1];
    puVar3[1] = uVar2;
  }
  FUN_0061c1a0(param_4,puVar3,local_18,puVar6,local_8);
  FUN_0061cd90();
  param_2[1] = (int)puVar3;
  *param_2 = param_4;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0061d250 @ 0061d250 (365 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0061d35a) */

void __thiscall FUN_0061d250(int param_1,int *param_2,uint *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  uint local_8;
  
  uVar6 = *param_3 * 0x41 + -0x61c88647 + (*param_3 >> 2) & *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar6) {
    uVar6 = uVar6 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  local_8 = uVar6;
  FUN_0061bdb0(&local_18,uVar6);
  local_c = (undefined4 *)(uVar6 * 2);
  puVar5 = local_14;
  do {
    puVar4 = local_c;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= local_c)) {
      FUN_004dd294();
    }
    iVar3 = local_18;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4 + (int)puVar4 * 8);
    if ((local_18 == 0) || (local_18 != *(int *)(*(int *)(param_1 + 0x14) + (int)puVar4 * 8))) {
      FUN_004dd294();
    }
    if (puVar5 == puVar1) goto LAB_0061d316;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    puVar5 = (undefined4 *)puVar5[1];
    if ((puVar5 == *(undefined4 **)(iVar3 + 4)) &&
       (FUN_004dd294(), puVar5 == *(undefined4 **)(iVar3 + 4))) {
      FUN_004dd294();
    }
  } while (*param_3 != puVar5[2]);
  if (puVar5 == *(undefined4 **)(local_18 + 4)) {
    FUN_004dd294();
  }
  puVar5 = (undefined4 *)*puVar5;
LAB_0061d316:
  local_c = param_5;
  if (param_4 == 0) {
    FUN_004dd294();
  }
  if (param_5 == *(undefined4 **)(param_4 + 4)) {
    FUN_004dd294();
  }
  local_c = (undefined4 *)*param_5;
  if ((local_18 == 0) || (local_18 != param_4)) {
    FUN_004dd294();
  }
  if (puVar5 != local_c) {
    *(undefined4 **)param_5[1] = local_c;
    *(undefined4 **)local_c[1] = puVar5;
    *(undefined4 **)puVar5[1] = param_5;
    uVar2 = puVar5[1];
    puVar5[1] = local_c[1];
    local_c[1] = param_5[1];
    param_5[1] = uVar2;
  }
  FUN_0061c1a0(param_4,param_5,local_18,puVar5,local_8);
  FUN_0061ce20();
  param_2[1] = (int)param_5;
  *param_2 = param_4;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0061d3c0 @ 0061d3c0 (131 bytes) ---

void __thiscall FUN_0061d3c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [12];
  int local_8;
  
  iVar2 = **(int **)(param_1 + 8);
  iVar1 = param_1 + 4;
  local_8 = param_1;
  if (iVar1 != param_2) {
    FUN_004dd294();
  }
  if (iVar2 != param_3) {
    if (param_2 == 0) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_3 + 4);
    if (iVar2 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    do {
      iVar3 = **(int **)(param_1 + 8);
      if (iVar1 != param_2) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      FUN_0061d0a0(local_14,iVar3 + 8,iVar1,iVar3);
    } while (iVar3 != iVar2);
  }
  return;
}



// --- FUN_0061d450 @ 0061d450 (131 bytes) ---

void __thiscall FUN_0061d450(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [12];
  int local_8;
  
  iVar2 = **(int **)(param_1 + 8);
  iVar1 = param_1 + 4;
  local_8 = param_1;
  if (iVar1 != param_2) {
    FUN_004dd294();
  }
  if (iVar2 != param_3) {
    if (param_2 == 0) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_3 + 4);
    if (iVar2 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    do {
      iVar3 = **(int **)(param_1 + 8);
      if (iVar1 != param_2) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      FUN_0061d250(local_14,iVar3 + 8,iVar1,iVar3);
    } while (iVar3 != iVar2);
  }
  return;
}



// --- FUN_0061d4e0 @ 0061d4e0 (87 bytes) ---

undefined4 __thiscall FUN_0061d4e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = FUN_0061c340(iVar1,*(undefined4 *)(iVar1 + 4),param_3);
  FUN_0061c940(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  FUN_0061d0a0(param_2,param_3,param_1 + 4,**(undefined4 **)(param_1 + 8));
  return param_2;
}



// --- FUN_0061d540 @ 0061d540 (313 bytes) ---

void __thiscall
FUN_0061d540(int param_1,int *param_2,int param_3,int *param_4,int param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = param_1 + 4;
  piVar2 = (int *)**(int **)(param_1 + 8);
  if ((param_3 == 0) || (param_3 != iVar1)) {
    FUN_004dd294();
  }
  piVar4 = param_4;
  if (param_4 == piVar2) {
    piVar2 = *(int **)(param_1 + 8);
    if ((param_5 == 0) || (param_5 != iVar1)) {
      FUN_004dd294();
    }
    if (param_6 == piVar2) {
      FUN_0061d060();
      iVar3 = **(int **)(param_1 + 8);
      *param_2 = iVar1;
      param_2[1] = iVar3;
      return;
    }
  }
  while( true ) {
    param_4 = piVar4;
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(int **)(param_3 + 4)) {
      FUN_004dd294();
    }
    piVar4 = (int *)*param_4;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(int **)(param_3 + 4)) {
      FUN_004dd294();
    }
    uVar5 = param_4[2] * 0x41 + -0x61c88647 + ((uint)param_4[2] >> 2) & *(uint *)(param_1 + 0x20);
    if (*(uint *)(param_1 + 0x24) <= uVar5) {
      uVar5 = uVar5 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
    }
    FUN_0061bfd0(param_3,param_4,uVar5);
    if (param_4 == *(int **)(param_3 + 4)) {
      FUN_004dd294();
    }
    if (param_4 != *(int **)(param_1 + 8)) {
      *(int *)param_4[1] = *param_4;
      *(int *)(*param_4 + 4) = param_4[1];
      FUN_0061ae60();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4);
    }
  }
  *param_2 = param_3;
  param_2[1] = (int)param_4;
  return;
}



// --- FUN_0061d690 @ 0061d690 (87 bytes) ---

undefined4 __thiscall FUN_0061d690(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = FUN_0061c380(iVar1,*(undefined4 *)(iVar1 + 4),param_3);
  FUN_0061c940(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  FUN_0061d250(param_2,param_3,param_1 + 4,**(undefined4 **)(param_1 + 8));
  return param_2;
}



// --- FUN_0061d6f0 @ 0061d6f0 (87 bytes) ---

undefined4 __thiscall FUN_0061d6f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = FUN_0061bbb0(iVar1,*(undefined4 *)(iVar1 + 4),param_3);
  FUN_0061c940(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  FUN_0061d250(param_2,param_3,param_1 + 4,**(undefined4 **)(param_1 + 8));
  return param_2;
}



