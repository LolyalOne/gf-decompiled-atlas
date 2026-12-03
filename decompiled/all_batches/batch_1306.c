// === GrandFantasia.exe FULL DECOMPILE batch_1306.c (funcs 52201..52225 / 52225) ===

// --- FUN_00c42c70 @ 00c42c70 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c42c70(void)

{
  if (DAT_00d7c498 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d7c498);
  }
  DAT_00d7c498 = 0;
  DAT_00d7c49c = 0;
  _DAT_00d7c4a0 = 0;
  return;
}



// --- FUN_00c42cb0 @ 00c42cb0 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c42cb0(void)

{
  if (DAT_00d7c4b4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d7c4b4);
  }
  DAT_00d7c4b4 = 0;
  DAT_00d7c4b8 = 0;
  _DAT_00d7c4bc = 0;
  return;
}



// --- FUN_00c42cf0 @ 00c42cf0 (31 bytes) ---

void FUN_00c42cf0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d7c4e0;
  if (DAT_00d7c4e0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7c4e0[1] + -1;
    DAT_00d7c4e0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c42d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c42d40 @ 00c42d40 (46 bytes) ---

void FUN_00c42d40(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7c4e8,*DAT_00d7c4ec,&DAT_00d7c4e8,DAT_00d7c4ec);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7c4ec);
}



// --- FUN_00c42d90 @ 00c42d90 (46 bytes) ---

void FUN_00c42d90(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7cd68,*DAT_00d7cd6c,&DAT_00d7cd68,DAT_00d7cd6c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cd6c);
}



// --- FUN_00c42de0 @ 00c42de0 (46 bytes) ---

void FUN_00c42de0(void)

{
  undefined1 local_c [8];
  
  FUN_00b2a000(local_c,&DAT_00d7cdc4,*DAT_00d7cdc8,&DAT_00d7cdc4,DAT_00d7cdc8);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cdc8);
}



// --- FUN_00c42e30 @ 00c42e30 (46 bytes) ---

void FUN_00c42e30(void)

{
  undefined1 local_c [8];
  
  FUN_00b2a000(local_c,&DAT_00d7cdac,*DAT_00d7cdb0,&DAT_00d7cdac,DAT_00d7cdb0);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cdb0);
}



// --- FUN_00c42e80 @ 00c42e80 (46 bytes) ---

void FUN_00c42e80(void)

{
  undefined1 local_c [8];
  
  FUN_00b2a000(local_c,&DAT_00d7cdb8,*DAT_00d7cdbc,&DAT_00d7cdb8,DAT_00d7cdbc);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cdbc);
}



// --- FUN_00c42ed0 @ 00c42ed0 (46 bytes) ---

void FUN_00c42ed0(void)

{
  undefined1 local_c [8];
  
  FUN_0092c360(local_c,&DAT_00d7cdd0,*DAT_00d7cdd4,&DAT_00d7cdd0,DAT_00d7cdd4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cdd4);
}



// --- FUN_00c42f20 @ 00c42f20 (46 bytes) ---

void FUN_00c42f20(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7cde8,*DAT_00d7cdec,&DAT_00d7cde8,DAT_00d7cdec);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cdec);
}



// --- FUN_00c42f70 @ 00c42f70 (46 bytes) ---

void FUN_00c42f70(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7cdf4,*DAT_00d7cdf8,&DAT_00d7cdf4,DAT_00d7cdf8);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cdf8);
}



// --- FUN_00c42fc0 @ 00c42fc0 (46 bytes) ---

void FUN_00c42fc0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce00,*DAT_00d7ce04,&DAT_00d7ce00,DAT_00d7ce04);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce04);
}



// --- FUN_00c43010 @ 00c43010 (46 bytes) ---

void FUN_00c43010(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce0c,*DAT_00d7ce10,&DAT_00d7ce0c,DAT_00d7ce10);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce10);
}



// --- FUN_00c43060 @ 00c43060 (46 bytes) ---

void FUN_00c43060(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce18,*DAT_00d7ce1c,&DAT_00d7ce18,DAT_00d7ce1c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce1c);
}



// --- FUN_00c430b0 @ 00c430b0 (46 bytes) ---

void FUN_00c430b0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce24,*DAT_00d7ce28,&DAT_00d7ce24,DAT_00d7ce28);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce28);
}



// --- FUN_00c43100 @ 00c43100 (46 bytes) ---

void FUN_00c43100(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce30,*DAT_00d7ce34,&DAT_00d7ce30,DAT_00d7ce34);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce34);
}



// --- FUN_00c43150 @ 00c43150 (46 bytes) ---

void FUN_00c43150(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce3c,*DAT_00d7ce40,&DAT_00d7ce3c,DAT_00d7ce40);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce40);
}



// --- FUN_00c431a0 @ 00c431a0 (46 bytes) ---

void FUN_00c431a0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce48,*DAT_00d7ce4c,&DAT_00d7ce48,DAT_00d7ce4c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce4c);
}



// --- FUN_00c431f0 @ 00c431f0 (46 bytes) ---

void FUN_00c431f0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce54,*DAT_00d7ce58,&DAT_00d7ce54,DAT_00d7ce58);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce58);
}



// --- FUN_00c43240 @ 00c43240 (46 bytes) ---

void FUN_00c43240(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7ce60,*DAT_00d7ce64,&DAT_00d7ce60,DAT_00d7ce64);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7ce64);
}



// --- FUN_00c43290 @ 00c43290 (31 bytes) ---

void FUN_00c43290(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d7ce70;
  if (DAT_00d7ce70 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7ce70[1] + -1;
    DAT_00d7ce70[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c432ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00c432b0 @ 00c432b0 (46 bytes) ---

void FUN_00c432b0(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7cebc,*DAT_00d7cec0,&DAT_00d7cebc,DAT_00d7cec0);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cec0);
}



// --- FUN_00c43300 @ 00c43300 (46 bytes) ---

void FUN_00c43300(void)

{
  undefined1 local_c [8];
  
  FUN_006003e0(local_c,&DAT_00d7cec8,*DAT_00d7cecc,&DAT_00d7cec8,DAT_00d7cecc);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(DAT_00d7cecc);
}



// --- FUN_00c43350 @ 00c43350 (10 bytes) ---

void FUN_00c43350(void)

{
  FUN_00bb5ca0();
  return;
}



// --- FUN_00c4335a @ 00c4335a (10 bytes) ---

void FUN_00c4335a(void)

{
  FUN_00bb7737();
  return;
}



