// 00a4793c CNetEvent_Process size=143

void FUN_00a4793c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  func_0x004ef3ef(0x18);
  iVar1 = (**(code **)(*(int *)*extraout_ECX + 4))();
  if (iVar1 != 0) {
    func_0x00a25656(iVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 1;
    piVar2 = (int *)FUN_00a47a01(unaff_EBP + -0x24);
    func_0x006b4ab0();
    func_0x004013b0(iVar1);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0xc))();
      if (iVar1 != 0) {
        *(undefined4 **)(iVar1 + 0xc) = extraout_ECX;
        func_0x00a24e71(iVar1);
      }
      (**(code **)*piVar2)(1);
      (**(code **)(*(int *)*extraout_ECX + 0xc))(0x9c41,100,0);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    func_0x00a25670();
  }
  func_0x004ef45b();
  return;
}


