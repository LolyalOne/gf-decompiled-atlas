// Address:   0x00a253d9
// Name:      FUN_00a253d9
// Size:      85 bytes
// Signature: undefined FUN_00a253d9()
// Callers:   0x0064eed0 (FUN_0064eed0), 0x0064f660 (FUN_0064f660), 0x0065e900 (FUN_0065e900), 0x0090c610 (FUN_0090c610), 0x0090cbc0 (FUN_0090cbc0), 0x0090d150 (FUN_0090d150), 0x0090d720 (FUN_0090d720), 0x0090dca0 (FUN_0090dca0), 0x0090de80 (FUN_0090de80), 0x0090e100 (FUN_0090e100), 0x0090e2e0 (FUN_0090e2e0), 0x00a527a0 (FUN_00a527a0), 0x00a543e0 (FUN_00a543e0), 0x00a54b30 (FUN_00a54b30), 0x00a564a0 (FUN_00a564a0), 0x00a575d0 (FUN_00a575d0), 0x00a58bb0 (FUN_00a58bb0), 0x00a59a90 (FUN_00a59a90), 0x00a59e80 (FUN_00a59e80), 0x00a5a000 (FUN_00a5a000), 0x00a5c570 (FUN_00a5c570), 0x00a5db00 (FUN_00a5db00), 0x00a5ddf0 (FUN_00a5ddf0), 0x00a5e6c0 (FUN_00a5e6c0), 0x00a5f9e0 (FUN_00a5f9e0), 0x00a62c00 (FUN_00a62c00), 0x00a651d0 (FUN_00a651d0), 0x00a66db0 (FUN_00a66db0), 0x00a674a0 (FUN_00a674a0), 0x00a68560 (FUN_00a68560), 0x00a6fa70 (FUN_00a6fa70), 0x00a733c0 (FUN_00a733c0), 0x00a743c0 (FUN_00a743c0), 0x00a75150 (FUN_00a75150), 0x00a754a0 (FUN_00a754a0), 0x00a75e10 (FUN_00a75e10), 0x00a77db0 (FUN_00a77db0), 0x00a783b0 (FUN_00a783b0), 0x00a7a910 (FUN_00a7a910), 0x00a7b650 (FUN_00a7b650), 0x00a7c950 (FUN_00a7c950), 0x00a7e6d0 (FUN_00a7e6d0), 0x00a7e9b0 (FUN_00a7e9b0), 0x00a7ec90 (FUN_00a7ec90), 0x00a7ef20 (FUN_00a7ef20), 0x00a7f960 (FUN_00a7f960), 0x00a7fd40 (FUN_00a7fd40), 0x00a82610 (FUN_00a82610), 0x00a89c70 (FUN_00a89c70), 0x00a8bca0 (FUN_00a8bca0), 0x00a8f6b0 (FUN_00a8f6b0), 0x00a912c0 (FUN_00a912c0), 0x00a98880 (FUN_00a98880), 0x00a9a460 (FUN_00a9a460), 0x00a9b2c0 (FUN_00a9b2c0), 0x00a9be00 (FUN_00a9be00), 0x00a9bfd0 (FUN_00a9bfd0), 0x00a9c1b0 (FUN_00a9c1b0), 0x00a9c710 (FUN_00a9c710), 0x00a9d230 (FUN_00a9d230), 0x00a9f030 (FUN_00a9f030), 0x00aa30f0 (FUN_00aa30f0), 0x00aa4540 (FUN_00aa4540), 0x00aad850 (FUN_00aad850), 0x00aaf2f0 (FUN_00aaf2f0), 0x00ab0f90 (FUN_00ab0f90), 0x00ab13e0 (FUN_00ab13e0), 0x00ab2c00 (FUN_00ab2c00), 0x00ab32c0 (FUN_00ab32c0), 0x00ab3470 (FUN_00ab3470), 0x00ab3800 (FUN_00ab3800), 0x00ab4290 (FUN_00ab4290), 0x00ab6ae0 (FUN_00ab6ae0), 0x00ab92d0 (FUN_00ab92d0), 0x00abcd90 (FUN_00abcd90), 0x00ac0ef0 (FUN_00ac0ef0), 0x00ac4d40 (FUN_00ac4d40), 0x00ac8a50 (FUN_00ac8a50), 0x00acf020 (FUN_00acf020), 0x00b03b70 (FUN_00b03b70), 0x00b04b90 (FUN_00b04b90), 0x00b079d0 (FUN_00b079d0), 0x00b08a80 (FUN_00b08a80), 0x00b0a6c0 (FUN_00b0a6c0), 0x00b0d1e0 (FUN_00b0d1e0)


void FUN_00a253d9(undefined4 *param_1)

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

