// 00a48a80 ConnState_Reset size=113

void FUN_00a48a80(void)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int in_ECX;
  int unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 8);
  func_0x005f9530();
  uVar2 = func_0x00754880();
  uVar2 = FUN_00bbfc10(uVar2,iVar1 - in_ECX,*(undefined4 *)(*(int *)(unaff_ESI + 0x48) + 0x18));
  *(undefined4 *)(*(int *)(unaff_ESI + 0x48) + 0x14) = uVar2;
  iVar1 = *(int *)(unaff_ESI + 0x28ac);
  if (iVar1 != 0) {
    func_0x006b4ab0();
    func_0x004013b0(iVar1);
  }
  iVar1 = *(int *)(unaff_ESI + 0x28b0);
  if (iVar1 != 0) {
    func_0x006b4ab0();
    func_0x004013b0(iVar1);
  }
  *(undefined4 *)(unaff_ESI + 0x40) = 3;
  FUN_00a47b66();
  func_0x004ef45b();
  return;
}


