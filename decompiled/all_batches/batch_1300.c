// === GrandFantasia.exe FULL DECOMPILE batch_1300.c (funcs 51961..52000 / 52225) ===

// --- FUN_00c3eaa0 @ 00c3eaa0 (43 bytes) ---

void FUN_00c3eaa0(void)

{
  if (0xf < DAT_00d3d74c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d3d738);
  }
  DAT_00d3d74c = 0xf;
  DAT_00d3d748 = 0;
  DAT_00d3d738 = DAT_00d3d738 & 0xffffff00;
  return;
}



// --- FUN_00c3ead0 @ 00c3ead0 (46 bytes) ---

void FUN_00c3ead0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d75908,*DAT_00d7590c,&DAT_00d75908,DAT_00d7590c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7590c);
}



// --- FUN_00c3eb20 @ 00c3eb20 (46 bytes) ---

void FUN_00c3eb20(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d75918,*DAT_00d7591c,&DAT_00d75918,DAT_00d7591c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7591c);
}



// --- FUN_00c3eb80 @ 00c3eb80 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3eb80(void)

{
  if (DAT_00d75f98 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d75f98);
  }
  DAT_00d75f98 = 0;
  DAT_00d75f9c = 0;
  _DAT_00d75fa0 = 0;
  return;
}



// --- FUN_00c3ebc0 @ 00c3ebc0 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00c3ebc0(undefined4 param_1)

{
  if (DAT_00d75fa8 != 0) {
    FUN_0060db50(DAT_00d75fa8,DAT_00d75fac,&DAT_00d75fa4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d75fa8);
  }
  DAT_00d75fa8 = 0;
  DAT_00d75fac = 0;
  _DAT_00d75fb0 = 0;
  return;
}



// --- FUN_00c3ec20 @ 00c3ec20 (10 bytes) ---

void FUN_00c3ec20(void)

{
  FUN_0060ef20();
  return;
}



// --- FUN_00c3ec50 @ 00c3ec50 (31 bytes) ---

void FUN_00c3ec50(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d7615c;
  if (DAT_00d7615c != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7615c[1] + -1;
    DAT_00d7615c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ec6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ec70 @ 00c3ec70 (31 bytes) ---

void FUN_00c3ec70(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d761a8;
  if (DAT_00d761a8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d761a8[1] + -1;
    DAT_00d761a8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ec8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ec90 @ 00c3ec90 (31 bytes) ---

void FUN_00c3ec90(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d761ac;
  if (DAT_00d761ac != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d761ac[1] + -1;
    DAT_00d761ac[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ecac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ecb0 @ 00c3ecb0 (31 bytes) ---

void FUN_00c3ecb0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76574;
  if (DAT_00d76574 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76574[1] + -1;
    DAT_00d76574[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3eccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ecd0 @ 00c3ecd0 (31 bytes) ---

void FUN_00c3ecd0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76578;
  if (DAT_00d76578 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76578[1] + -1;
    DAT_00d76578[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ecec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ecf0 @ 00c3ecf0 (31 bytes) ---

void FUN_00c3ecf0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d7657c;
  if (DAT_00d7657c != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7657c[1] + -1;
    DAT_00d7657c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ed0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ed10 @ 00c3ed10 (31 bytes) ---

void FUN_00c3ed10(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76580;
  if (DAT_00d76580 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76580[1] + -1;
    DAT_00d76580[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ed2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ed30 @ 00c3ed30 (31 bytes) ---

void FUN_00c3ed30(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76584;
  if (DAT_00d76584 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76584[1] + -1;
    DAT_00d76584[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ed4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ed50 @ 00c3ed50 (20 bytes) ---

void FUN_00c3ed50(void)

{
  _eh_vector_destructor_iterator_(&DAT_00d76588,4,6,FUN_005380d0);
  return;
}



// --- FUN_00c3ed70 @ 00c3ed70 (31 bytes) ---

void FUN_00c3ed70(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d765a0;
  if (DAT_00d765a0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d765a0[1] + -1;
    DAT_00d765a0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ed8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ed90 @ 00c3ed90 (31 bytes) ---

void FUN_00c3ed90(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d765a4;
  if (DAT_00d765a4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d765a4[1] + -1;
    DAT_00d765a4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3edac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3edb0 @ 00c3edb0 (31 bytes) ---

void FUN_00c3edb0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d765a8;
  if (DAT_00d765a8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d765a8[1] + -1;
    DAT_00d765a8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3edcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3edd0 @ 00c3edd0 (31 bytes) ---

void FUN_00c3edd0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d765ac;
  if (DAT_00d765ac != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d765ac[1] + -1;
    DAT_00d765ac[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3edec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3edf0 @ 00c3edf0 (31 bytes) ---

void FUN_00c3edf0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d765b0;
  if (DAT_00d765b0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d765b0[1] + -1;
    DAT_00d765b0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ee0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ee10 @ 00c3ee10 (31 bytes) ---

void FUN_00c3ee10(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d765b4;
  if (DAT_00d765b4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d765b4[1] + -1;
    DAT_00d765b4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ee2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ee40 @ 00c3ee40 (10 bytes) ---

void FUN_00c3ee40(void)

{
  FUN_009f2f10();
  return;
}



// --- FUN_00c3ee50 @ 00c3ee50 (27 bytes) ---

void FUN_00c3ee50(void)

{
  FUN_00401430(DAT_00d3d8c8);
  FUN_00401430(DAT_00d3d8cc);
  return;
}



// --- FUN_00c3ee70 @ 00c3ee70 (46 bytes) ---

void FUN_00c3ee70(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d76a6c,*DAT_00d76a70,&DAT_00d76a6c,DAT_00d76a70);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d76a70);
}



// --- FUN_00c3eec0 @ 00c3eec0 (31 bytes) ---

void FUN_00c3eec0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76aa0;
  if (DAT_00d76aa0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aa0[1] + -1;
    DAT_00d76aa0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3eedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3eee0 @ 00c3eee0 (75 bytes) ---

void FUN_00c3eee0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff6ca;
  local_10 = ExceptionList;
  PTR_PTR_FUN_00d3daf4 = (undefined *)&PTR_FUN_00c56264;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00578f70();
  PTR_PTR_FUN_00d3daf4 = (undefined *)&PTR_FUN_00c4bb3c;
  ExceptionList = local_10;
  return;
}



// --- FUN_00c3ef30 @ 00c3ef30 (31 bytes) ---

void FUN_00c3ef30(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76aa4;
  if (DAT_00d76aa4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aa4[1] + -1;
    DAT_00d76aa4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ef4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ef50 @ 00c3ef50 (31 bytes) ---

void FUN_00c3ef50(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76aa8;
  if (DAT_00d76aa8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aa8[1] + -1;
    DAT_00d76aa8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ef6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ef70 @ 00c3ef70 (31 bytes) ---

void FUN_00c3ef70(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76aac;
  if (DAT_00d76aac != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aac[1] + -1;
    DAT_00d76aac[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3ef8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3ef90 @ 00c3ef90 (31 bytes) ---

void FUN_00c3ef90(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76abc;
  if (DAT_00d76abc != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76abc[1] + -1;
    DAT_00d76abc[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3efac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3efb0 @ 00c3efb0 (31 bytes) ---

void FUN_00c3efb0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76ac0;
  if (DAT_00d76ac0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76ac0[1] + -1;
    DAT_00d76ac0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3efcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3f2b0 @ 00c3f2b0 (31 bytes) ---

void FUN_00c3f2b0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76bf8;
  if (DAT_00d76bf8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76bf8[1] + -1;
    DAT_00d76bf8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c3f2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c3f2d0 @ 00c3f2d0 (46 bytes) ---

void FUN_00c3f2d0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d76c04,*DAT_00d76c08,&DAT_00d76c04,DAT_00d76c08);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d76c08);
}



// --- FUN_00c3f320 @ 00c3f320 (46 bytes) ---

void FUN_00c3f320(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d76c5c,*DAT_00d76c60,&DAT_00d76c5c,DAT_00d76c60);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d76c60);
}



// --- FUN_00c3f370 @ 00c3f370 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00c3f370(undefined4 param_1)

{
  if (DAT_00d76c84 != 0) {
    FUN_004fd590(DAT_00d76c84,DAT_00d76c88,&DAT_00d76c80,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d76c84);
  }
  DAT_00d76c84 = 0;
  DAT_00d76c88 = 0;
  _DAT_00d76c8c = 0;
  return;
}



// --- FUN_00c3f3d0 @ 00c3f3d0 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00c3f3d0(undefined4 param_1)

{
  if (DAT_00d76c94 != 0) {
    FUN_004fd590(DAT_00d76c94,DAT_00d76c98,&DAT_00d76c90,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d76c94);
  }
  DAT_00d76c94 = 0;
  DAT_00d76c98 = 0;
  _DAT_00d76c9c = 0;
  return;
}



// --- FUN_00c3f430 @ 00c3f430 (43 bytes) ---

void FUN_00c3f430(void)

{
  if (0xf < DAT_00d3ee04) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d3edf0);
  }
  DAT_00d3ee04 = 0xf;
  DAT_00d3ee00 = 0;
  DAT_00d3edf0 = DAT_00d3edf0 & 0xffffff00;
  return;
}



// --- FUN_00c3f460 @ 00c3f460 (46 bytes) ---

void FUN_00c3f460(void)

{
  if (DAT_00d76db0 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d76db0);
  }
  DAT_00d76db0 = 0;
  DAT_00d76db4 = 0;
  DAT_00d76db8 = 0;
  return;
}



// --- FUN_00c3f4a0 @ 00c3f4a0 (46 bytes) ---

void FUN_00c3f4a0(void)

{
  if (DAT_00d76dc0 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d76dc0);
  }
  DAT_00d76dc0 = 0;
  DAT_00d76dc4 = 0;
  DAT_00d76dc8 = 0;
  return;
}



// --- FUN_00c3f4e0 @ 00c3f4e0 (46 bytes) ---

void FUN_00c3f4e0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d76dd4,*DAT_00d76dd8,&DAT_00d76dd4,DAT_00d76dd8);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d76dd8);
}



