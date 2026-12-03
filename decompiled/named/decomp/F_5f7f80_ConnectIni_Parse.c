// 005f7f80 ConnectIni_Parse size=593

void FUN_005f7f80(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_4 [4];
  
  *unaff_FS_OFFSET = auStack_4;
  iVar1 = *(int *)(unaff_EBP + 8);
  func_0x005f4c50(iVar1);
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 != 0) {
    func_0x00600160();
    func_0x004013b0(iVar2);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  iVar2 = func_0x00401370(0x100);
  *(int *)(unaff_EBP + 8) = iVar2;
  uVar5 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x005ff6e0();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c) = uVar3;
  *(undefined4 *)(unaff_EBP + 8) = 0;
  while ((*(int *)(iVar1 + 0x118) != 0 &&
         (uVar5 < (uint)(*(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2)))) {
    iVar2 = func_0x00401370(0x78);
    *(int *)(unaff_EBP + -0x10) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      if ((*(int *)(iVar1 + 0x118) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2) <= uVar5)) {
        func_0x004dd294();
      }
      iVar2 = func_0x005fe080(*(undefined4 *)(*(int *)(iVar1 + 0x118) + uVar5 * 4));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (iVar2 != 0) {
      piVar4 = (int *)func_0x005fce00(iVar2);
      *piVar4 = iVar2;
    }
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    uVar5 = *(uint *)(unaff_EBP + 8);
  }
  func_0x005fb9e0(iVar1 + 0xa0);
  func_0x005fb9e0(iVar1 + 0x90);
  func_0x005fb9e0(iVar1 + 0x60);
  func_0x005fcce0(iVar1 + 0x80);
  func_0x005fcbb0(iVar1 + 0x30);
  func_0x005fcbb0(iVar1 + 0x70);
  func_0x006706d0(iVar1 + 0x10);
  func_0x005fcbb0(iVar1 + 0xb0);
  func_0x005fcbb0(iVar1 + 0x50);
  func_0x005fcbb0(iVar1 + 0x40);
  func_0x005fe5e0(iVar1 + 0x20);
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0xb0) = *(undefined4 *)(iVar1 + 0xc0);
  func_0x006706d0(iVar1 + 0xc4);
  func_0x005fee90(iVar1 + 0xe4);
  func_0x005ffbc0(iVar1 + 0xf4);
  func_0x005fcbb0(iVar1 + 0x104);
  *(undefined2 *)(in_ECX + 0x10c) = *(undefined2 *)(iVar1 + 0x126);
  *(ushort *)(in_ECX + 0x24) = *(ushort *)(iVar1 + 0x124) / 3 - 1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


