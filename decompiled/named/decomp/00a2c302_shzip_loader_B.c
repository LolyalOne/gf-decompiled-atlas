// Address:   0x00a2c302
// Name:      FUN_00a2c302
// Size:      96 bytes
// Signature: undefined FUN_00a2c302()
// Callers:   0x00a2c1d0 (FUN_00a2c1d0)


void FUN_00a2c302(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar1 = FUN_00a2d140();
  if ((iVar1 != 0) || (*(int *)(unaff_EBP + 8) == 0)) {
    FUN_00a2c577();
    return;
  }
  *(undefined1 *)(unaff_EBP + -4) = 4;
  if (DAT_00d7a25c != (code *)0x0) {
    (*DAT_00d7a25c)(&DAT_00d44b30,0x3ea);
  }
  if (DAT_00d7a258 != (code *)0x0) {
    uVar2 = FUN_00a2d140();
    (*DAT_00d7a258)(uVar2);
  }
  FUN_00a2c3b4();
  return;
}

