// 00a48af1 CTCPSecureConnection_dtor size=409

void FUN_00a48af1(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  func_0x004ef3bc(0x1c);
  *(undefined4 **)(unaff_EBP + -0x18) = extraout_ECX;
  *extraout_ECX = &UNK_00cb6e88;
  *(undefined4 *)(unaff_EBP + -4) = 4;
  func_0x00bbef80();
  if (extraout_ECX[0x12] != 0) {
    func_0x00bbe2c0(extraout_ECX[0x12]);
    extraout_ECX[0x12] = 0;
  }
  if (extraout_ECX[0x13] != 0) {
    func_0x00401430(extraout_ECX[0x13]);
    extraout_ECX[0x13] = 0;
  }
  func_0x00a24722(*(undefined4 *)extraout_ECX[0xa1e],extraout_ECX + 0xa1d);
  while( true ) {
    func_0x00a24722(extraout_ECX[0xa1e],extraout_ECX + 0xa1d);
    cVar2 = func_0x00a48f4b(unaff_EBP + -0x20);
    if (cVar2 != '\0') break;
    piVar3 = (int *)func_0x00a491a4();
    if (*piVar3 != 0) {
      piVar3 = (int *)func_0x00a491a4();
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        func_0x006b4ab0();
        func_0x004013b0(iVar1);
      }
      puVar4 = (undefined4 *)func_0x00a491a4();
      *puVar4 = 0;
    }
    func_0x00a48f72();
  }
  func_0x00a492a0();
  func_0x00a24722(*(undefined4 *)extraout_ECX[0xa21],extraout_ECX + 0xa20);
  while( true ) {
    func_0x00a24722(extraout_ECX[0xa21],extraout_ECX + 0xa20);
    cVar2 = func_0x00a48f4b(unaff_EBP + -0x28);
    if (cVar2 != '\0') break;
    piVar3 = (int *)func_0x00a491a4();
    if (*piVar3 != 0) {
      piVar3 = (int *)func_0x00a491a4();
      iVar1 = *piVar3;
      *(int *)(unaff_EBP + -0x10) = iVar1;
      if (iVar1 != 0) {
        func_0x006b4ab0();
        func_0x004013b0(*(undefined4 *)(unaff_EBP + -0x10));
      }
      puVar4 = (undefined4 *)func_0x00a491a4();
      *puVar4 = 0;
    }
    func_0x00a48f72();
  }
  func_0x00a492a0();
  FUN_00a48632();
  DestroyWindow(extraout_ECX[4]);
  *(undefined1 *)(extraout_ECX + 2) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  func_0x00a49e7d(unaff_EBP + -0x10);
  func_0x00403ea0(1,0);
  func_0x00a49334();
  func_0x00a49334();
  func_0x00403ea0(1,0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  func_0x00a49f5b();
  func_0x004ef45b();
  return;
}


