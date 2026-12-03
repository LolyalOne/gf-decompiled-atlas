// 00a44400 NetChannel_ctorB size=139

void FUN_00a44400(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_ESI = (int)&UNK_00cb6934;
  FUN_00a482d1(uVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined **)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) = &UNK_00cb68dc;
  *(int *)(*(int *)(*unaff_ESI + 4) + -4 + (int)unaff_ESI) = *(int *)(*unaff_ESI + 4) + -0xc;
  iVar2 = func_0x00401370(8);
  *(int *)(unaff_EBP + 0x18) = iVar2;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (iVar2 != 0) {
    func_0x00a4785c();
  }
  iVar2 = *(int *)(*unaff_ESI + 4);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  func_0x00a47860(iVar2 + (int)unaff_ESI,0xd7bd40);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


