// Address:   0x00a33540
// Name:      FUN_00a33540
// Size:      45 bytes
// Signature: undefined FUN_00a33540()
// Callers:   0x005f1700 (FUN_005f1700), 0x00977aa0 (FUN_00977aa0), 0x0097c650 (FUN_0097c650)


void FUN_00a33540(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *in_ECX = 0;
  }
  KillTimer((HWND)in_ECX[6],0x65);
  return;
}

