// === GrandFantasia.exe FULL DECOMPILE batch_1299.c (funcs 51921..51960 / 52225) ===

// --- FUN_00c3e470 @ 00c3e470 (12 bytes) ---

void FUN_00c3e470(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  return;
}



// --- FUN_00c3e480 @ 00c3e480 (11 bytes) ---

void FUN_00c3e480(void)

{
  DAT_00d6f9a0 = 0;
  return;
}



// --- FUN_00c3e490 @ 00c3e490 (31 bytes) ---

void FUN_00c3e490(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6f9c4;
  if (DAT_00d6f9c4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6f9c4[1] + -1;
    DAT_00d6f9c4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e4b0 @ 00c3e4b0 (115 bytes) ---

void FUN_00c3e4b0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  int local_8;
  
  puVar8 = &DAT_00d6f9f4;
  local_8 = 10;
  do {
    iVar4 = puVar8[-1];
    puVar8 = puVar8 + -1;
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
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  return;
}



// --- FUN_00c3e530 @ 00c3e530 (31 bytes) ---

void FUN_00c3e530(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fa28;
  if (DAT_00d6fa28 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fa28[1] + -1;
    DAT_00d6fa28[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e550 @ 00c3e550 (12 bytes) ---

void FUN_00c3e550(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  return;
}



// --- FUN_00c3e560 @ 00c3e560 (12 bytes) ---

void FUN_00c3e560(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  return;
}



// --- FUN_00c3e570 @ 00c3e570 (53 bytes) ---

void FUN_00c3e570(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = &DAT_00d6fb40;
  iVar4 = 10;
  do {
    piVar1 = (int *)puVar3[-1];
    puVar3 = puVar3 + -1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return;
}



// --- FUN_00c3e5b0 @ 00c3e5b0 (115 bytes) ---

void FUN_00c3e5b0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined *puVar8;
  int local_8;
  
  puVar8 = &DAT_00d6fbb0;
  local_8 = 2;
  do {
    iVar4 = *(int *)(puVar8 + -4);
    puVar8 = puVar8 + -4;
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
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  return;
}



// --- FUN_00c3e630 @ 00c3e630 (67 bytes) ---

void FUN_00c3e630(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = DAT_00d6fbb8;
  if (DAT_00d6fbb8 != 0) {
    uVar3 = *(undefined2 *)(DAT_00d6fbb8 + -2);
    piVar1 = (int *)(DAT_00d6fbb8 + -8);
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



// --- FUN_00c3e680 @ 00c3e680 (13 bytes) ---

void FUN_00c3e680(void)

{
  FUN_004d98b0(DAT_00d6fe00);
  return;
}



// --- FUN_00c3e690 @ 00c3e690 (31 bytes) ---

void FUN_00c3e690(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fe74;
  if (DAT_00d6fe74 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fe74[1] + -1;
    DAT_00d6fe74[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e6b0 @ 00c3e6b0 (31 bytes) ---

void FUN_00c3e6b0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fea8;
  if (DAT_00d6fea8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fea8[1] + -1;
    DAT_00d6fea8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e6cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e6d0 @ 00c3e6d0 (31 bytes) ---

void FUN_00c3e6d0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6feb4;
  if (DAT_00d6feb4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6feb4[1] + -1;
    DAT_00d6feb4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e6ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e6f0 @ 00c3e6f0 (31 bytes) ---

void FUN_00c3e6f0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fec0;
  if (DAT_00d6fec0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fec0[1] + -1;
    DAT_00d6fec0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e710 @ 00c3e710 (115 bytes) ---

void FUN_00c3e710(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  int local_8;
  
  puVar8 = &DAT_00d6feec;
  local_8 = 3;
  do {
    iVar4 = puVar8[-1];
    puVar8 = puVar8 + -1;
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
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  return;
}



// --- FUN_00c3e790 @ 00c3e790 (31 bytes) ---

void FUN_00c3e790(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff0c;
  if (DAT_00d6ff0c != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff0c[1] + -1;
    DAT_00d6ff0c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e7b0 @ 00c3e7b0 (31 bytes) ---

void FUN_00c3e7b0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff20;
  if (DAT_00d6ff20 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff20[1] + -1;
    DAT_00d6ff20[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e7d0 @ 00c3e7d0 (31 bytes) ---

void FUN_00c3e7d0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff44;
  if (DAT_00d6ff44 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff44[1] + -1;
    DAT_00d6ff44[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e7ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e7f0 @ 00c3e7f0 (31 bytes) ---

void FUN_00c3e7f0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff70;
  if (DAT_00d6ff70 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff70[1] + -1;
    DAT_00d6ff70[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e80c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e810 @ 00c3e810 (12 bytes) ---

void FUN_00c3e810(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d6ffa0);
  return;
}



// --- FUN_00c3e820 @ 00c3e820 (31 bytes) ---

void FUN_00c3e820(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fff0;
  if (DAT_00d6fff0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fff0[1] + -1;
    DAT_00d6fff0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e83c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e840 @ 00c3e840 (31 bytes) ---

void FUN_00c3e840(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d70004;
  if (DAT_00d70004 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d70004[1] + -1;
    DAT_00d70004[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e85c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e860 @ 00c3e860 (31 bytes) ---

void FUN_00c3e860(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d70058;
  if (DAT_00d70058 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d70058[1] + -1;
    DAT_00d70058[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e87c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3e880 @ 00c3e880 (115 bytes) ---

void FUN_00c3e880(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined *puVar8;
  int local_8;
  
  puVar8 = &DAT_00d700a4;
  local_8 = 0xd;
  do {
    iVar4 = *(int *)(puVar8 + -4);
    puVar8 = puVar8 + -4;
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
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  return;
}



// --- FUN_00c3e900 @ 00c3e900 (12 bytes) ---

void FUN_00c3e900(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d7035c);
  return;
}



// --- FUN_00c3e910 @ 00c3e910 (18 bytes) ---

void FUN_00c3e910(void)

{
  if (DAT_00d70618 != 0xffffffff) {
    TlsFree(DAT_00d70618);
  }
  return;
}



// --- FUN_00c3e930 @ 00c3e930 (46 bytes) ---

void FUN_00c3e930(void)

{
  undefined1 local_c [8];
  
  FUN_004fd830(local_c,&DAT_00d7159c,*DAT_00d715a0,&DAT_00d7159c,DAT_00d715a0);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d715a0);
}



// --- FUN_00c3e980 @ 00c3e980 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3e980(void)

{
  if (DAT_00d7200c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d7200c);
  }
  DAT_00d7200c = 0;
  DAT_00d72010 = 0;
  _DAT_00d72014 = 0;
  return;
}



// --- FUN_00c3e9c0 @ 00c3e9c0 (12 bytes) ---

void FUN_00c3e9c0(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  return;
}



// --- FUN_00c3e9d0 @ 00c3e9d0 (31 bytes) ---

void FUN_00c3e9d0(void)

{
  PTR_PTR_FUN_00d3b3f4 = (undefined *)&PTR_FUN_00c732b4;
  FUN_00578f70();
  PTR_PTR_FUN_00d3b3f4 = (undefined *)&PTR_FUN_00c4bb3c;
  return;
}



// --- FUN_00c3e9f0 @ 00c3e9f0 (12 bytes) ---

void FUN_00c3e9f0(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  return;
}



// --- FUN_00c3ea00 @ 00c3ea00 (12 bytes) ---

void FUN_00c3ea00(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  return;
}



// --- FUN_00c3ea10 @ 00c3ea10 (12 bytes) ---

void FUN_00c3ea10(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d722e0);
  return;
}



// --- FUN_00c3ea20 @ 00c3ea20 (31 bytes) ---

void FUN_00c3ea20(void)

{
  PTR_PTR_FUN_00d3be24 = (undefined *)&PTR_FUN_00c732b4;
  FUN_00578f70();
  PTR_PTR_FUN_00d3be24 = (undefined *)&PTR_FUN_00c4bb3c;
  return;
}



// --- FUN_00c3ea40 @ 00c3ea40 (10 bytes) ---

void FUN_00c3ea40(void)

{
  FUN_004fbb70();
  return;
}



// --- FUN_00c3ea50 @ 00c3ea50 (10 bytes) ---

void FUN_00c3ea50(void)

{
  FUN_005e7010();
  return;
}



// --- FUN_00c3ea60 @ 00c3ea60 (10 bytes) ---

void FUN_00c3ea60(void)

{
  FUN_005e2760();
  return;
}



// --- FUN_00c3ea70 @ 00c3ea70 (10 bytes) ---

void FUN_00c3ea70(void)

{
  FUN_005e4ed0();
  return;
}



// --- FUN_00c3ea80 @ 00c3ea80 (10 bytes) ---

void FUN_00c3ea80(void)

{
  FUN_009f2f10();
  return;
}



