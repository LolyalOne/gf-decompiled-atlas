// Address:   0x00a25483
// Name:      FUN_00a25483
// Size:      85 bytes
// Signature: undefined FUN_00a25483()
// Callers:   0x0090dca0 (FUN_0090dca0), 0x0090de80 (FUN_0090de80), 0x0090e100 (FUN_0090e100), 0x0090e2e0 (FUN_0090e2e0), 0x00a543e0 (FUN_00a543e0), 0x00a5d060 (FUN_00a5d060), 0x00a62c00 (FUN_00a62c00), 0x00a674a0 (FUN_00a674a0), 0x00a733c0 (FUN_00a733c0), 0x00a75e10 (FUN_00a75e10), 0x00a7c950 (FUN_00a7c950), 0x00a89c70 (FUN_00a89c70), 0x00a8bca0 (FUN_00a8bca0), 0x00a95340 (FUN_00a95340), 0x00a95f20 (FUN_00a95f20), 0x00a98880 (FUN_00a98880), 0x00a98c40 (FUN_00a98c40), 0x00a999a0 (FUN_00a999a0), 0x00a9a680 (FUN_00a9a680), 0x00a9b2c0 (FUN_00a9b2c0), 0x00a9be00 (FUN_00a9be00), 0x00a9bfd0 (FUN_00a9bfd0), 0x00a9c1b0 (FUN_00a9c1b0), 0x00a9c710 (FUN_00a9c710), 0x00a9f030 (FUN_00a9f030), 0x00a9fcd0 (FUN_00a9fcd0), 0x00a9fe30 (FUN_00a9fe30), 0x00aa2500 (FUN_00aa2500), 0x00aaf1c0 (FUN_00aaf1c0), 0x00aafb60 (FUN_00aafb60), 0x00ab0f90 (FUN_00ab0f90), 0x00ab13e0 (FUN_00ab13e0), 0x00ab21c0 (FUN_00ab21c0), 0x00ab2c00 (FUN_00ab2c00), 0x00ab3800 (FUN_00ab3800), 0x00ab4290 (FUN_00ab4290), 0x00ab4740 (FUN_00ab4740), 0x00ab5070 (FUN_00ab5070), 0x00ab6ae0 (FUN_00ab6ae0), 0x00ab92d0 (FUN_00ab92d0), 0x00abcd90 (FUN_00abcd90), 0x00ac0ef0 (FUN_00ac0ef0), 0x00ac4d40 (FUN_00ac4d40), 0x00ac8a50 (FUN_00ac8a50), 0x00acf020 (FUN_00acf020), 0x00b03400 (FUN_00b03400), 0x00b06210 (FUN_00b06210), 0x00b079d0 (FUN_00b079d0), 0x00b0a6c0 (FUN_00b0a6c0), 0x00b0b870 (FUN_00b0b870), 0x00b0ece0 (FUN_00b0ece0), 0x00b10250 (FUN_00b10250)


void FUN_00a25483(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(in_ECX + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),*(int *)(in_ECX + 4));
  iVar1 = FUN_00754880();
  *param_1 = *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0xc));
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 4;
  return;
}

