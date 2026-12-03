// Address:   0x005f3600
// Name:      FUN_005f3600
// Size:      20 bytes
// Signature: undefined FUN_005f3600()
// Callers:   0x005eec30 (FUN_005eec30)


void FUN_005f3600(void)

{
  if (*(int **)(DAT_00d7b87c + 0x6c) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005f3611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 8))();
  return;
}

