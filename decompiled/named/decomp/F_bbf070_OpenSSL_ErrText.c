// 00bbf070 OpenSSL_ErrText size=119

undefined4 FUN_00bbf070(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = func_0x00bbf0f0();
  if (*(int *)(iVar3 + 0x18c) == *(int *)(iVar3 + 0x188)) {
    return 0;
  }
  uVar4 = *(int *)(iVar3 + 0x18c) + 1U & 0x8000000f;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x48 + uVar4 * 4);
  *(uint *)(iVar3 + 0x18c) = uVar4;
  iVar2 = *(int *)(iVar3 + 0x88 + uVar4 * 4);
  *(undefined4 *)(iVar3 + 0x48 + uVar4 * 4) = 0;
  if ((iVar2 != 0) && ((*(byte *)(iVar3 + 200 + uVar4 * 4) & 1) != 0)) {
    func_0x00bc1370(iVar2);
    *(undefined4 *)(iVar3 + 0x88 + uVar4 * 4) = 0;
  }
  *(undefined4 *)(iVar3 + 200 + uVar4 * 4) = 0;
  return uVar1;
}


