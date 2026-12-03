// Address:   0x00a2522e
// Name:      FUN_00a2522e
// Size:      84 bytes
// Signature: undefined FUN_00a2522e()
// Callers:   0x0064f510 (FUN_0064f510), 0x00653710 (FUN_00653710), 0x006538d0 (FUN_006538d0), 0x0065e900 (FUN_0065e900), 0x0090c610 (FUN_0090c610), 0x0090cbc0 (FUN_0090cbc0), 0x0090d150 (FUN_0090d150), 0x0090d720 (FUN_0090d720), 0x00a53020 (FUN_00a53020), 0x00a540b0 (FUN_00a540b0), 0x00a555c0 (FUN_00a555c0), 0x00a55b90 (FUN_00a55b90), 0x00a56ae0 (FUN_00a56ae0), 0x00a58bb0 (FUN_00a58bb0), 0x00a58e40 (FUN_00a58e40), 0x00a59120 (FUN_00a59120), 0x00a59630 (FUN_00a59630), 0x00a59a90 (FUN_00a59a90), 0x00a59e80 (FUN_00a59e80), 0x00a5aac0 (FUN_00a5aac0), 0x00a5b550 (FUN_00a5b550), 0x00a5c570 (FUN_00a5c570), 0x00a5fe10 (FUN_00a5fe10), 0x00a62c00 (FUN_00a62c00), 0x00a63f50 (FUN_00a63f50), 0x00a65c50 (FUN_00a65c50), 0x00a66860 (FUN_00a66860), 0x00a66db0 (FUN_00a66db0), 0x00a674a0 (FUN_00a674a0), 0x00a68ff0 (FUN_00a68ff0), 0x00a6ad40 (FUN_00a6ad40), 0x00a6d360 (FUN_00a6d360), 0x00a6f410 (FUN_00a6f410), 0x00a704f0 (FUN_00a704f0), 0x00a743c0 (FUN_00a743c0), 0x00a74870 (FUN_00a74870), 0x00a75150 (FUN_00a75150), 0x00a757a0 (FUN_00a757a0), 0x00a75e10 (FUN_00a75e10), 0x00a772f0 (FUN_00a772f0), 0x00a79920 (FUN_00a79920), 0x00a7a100 (FUN_00a7a100), 0x00a7c070 (FUN_00a7c070), 0x00a7f3a0 (FUN_00a7f3a0), 0x00a7fd40 (FUN_00a7fd40), 0x00a808e0 (FUN_00a808e0), 0x00a81440 (FUN_00a81440), 0x00a81740 (FUN_00a81740), 0x00a896e0 (FUN_00a896e0), 0x00a8bca0 (FUN_00a8bca0), 0x00a912c0 (FUN_00a912c0), 0x00a91a00 (FUN_00a91a00), 0x00a91f70 (FUN_00a91f70), 0x00a92be0 (FUN_00a92be0), 0x00a93140 (FUN_00a93140), 0x00a98880 (FUN_00a98880), 0x00a98c40 (FUN_00a98c40), 0x00a999a0 (FUN_00a999a0), 0x00a9a460 (FUN_00a9a460), 0x00a9a5e0 (FUN_00a9a5e0), 0x00a9a680 (FUN_00a9a680), 0x00a9c710 (FUN_00a9c710), 0x00a9ed70 (FUN_00a9ed70), 0x00a9f030 (FUN_00a9f030), 0x00aa1ab0 (FUN_00aa1ab0), 0x00aa30f0 (FUN_00aa30f0), 0x00aad850 (FUN_00aad850), 0x00aae4d0 (FUN_00aae4d0), 0x00aaf1c0 (FUN_00aaf1c0), 0x00aaf2f0 (FUN_00aaf2f0), 0x00ab0f90 (FUN_00ab0f90), 0x00ab1220 (FUN_00ab1220), 0x00ab2c00 (FUN_00ab2c00), 0x00ab4740 (FUN_00ab4740), 0x00ab5070 (FUN_00ab5070), 0x00ab54e0 (FUN_00ab54e0), 0x00ab6ae0 (FUN_00ab6ae0), 0x00acf020 (FUN_00acf020), 0x00b03b70 (FUN_00b03b70), 0x00b06210 (FUN_00b06210), 0x00b07570 (FUN_00b07570), 0x00b079d0 (FUN_00b079d0), 0x00b08a80 (FUN_00b08a80), 0x00b0a6c0 (FUN_00b0a6c0), 0x00b0d1e0 (FUN_00b0d1e0), 0x00b0da70 (FUN_00b0da70), 0x00b0dcb0 (FUN_00b0dcb0), 0x00b0ece0 (FUN_00b0ece0), 0x00b12010 (FUN_00b12010)


void FUN_00a2522e(undefined1 *param_1)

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
  if (iVar1 == *(int *)(in_ECX + 0xc)) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),*(int *)(in_ECX + 4));
  iVar1 = FUN_00754880();
  *param_1 = *(undefined1 *)(iVar1 + *(int *)(in_ECX + 0xc));
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}

