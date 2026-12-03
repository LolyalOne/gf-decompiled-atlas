// Address:   0x00a2532d
// Name:      FUN_00a2532d
// Size:      87 bytes
// Signature: undefined FUN_00a2532d()
// Callers:   0x0064fc00 (FUN_0064fc00), 0x00650890 (FUN_00650890), 0x00a25c5a (FUN_00a25c5a), 0x0090dca0 (FUN_0090dca0), 0x0090de80 (FUN_0090de80), 0x0090e100 (FUN_0090e100), 0x0090e2e0 (FUN_0090e2e0), 0x00a25592 (FUN_00a25592), 0x00a47a01 (FUN_00a47a01), 0x00a52200 (FUN_00a52200), 0x00a52550 (FUN_00a52550), 0x00a52d90 (FUN_00a52d90), 0x00a555c0 (FUN_00a555c0), 0x00a58bb0 (FUN_00a58bb0), 0x00a597b0 (FUN_00a597b0), 0x00a5c570 (FUN_00a5c570), 0x00a5c9e0 (FUN_00a5c9e0), 0x00a5ddf0 (FUN_00a5ddf0), 0x00a5e430 (FUN_00a5e430), 0x00a61f80 (FUN_00a61f80), 0x00a62240 (FUN_00a62240), 0x00a62c00 (FUN_00a62c00), 0x00a651d0 (FUN_00a651d0), 0x00a65c50 (FUN_00a65c50), 0x00a674a0 (FUN_00a674a0), 0x00a733c0 (FUN_00a733c0), 0x00a743c0 (FUN_00a743c0), 0x00a75e10 (FUN_00a75e10), 0x00a77db0 (FUN_00a77db0), 0x00a783b0 (FUN_00a783b0), 0x00a787a0 (FUN_00a787a0), 0x00a7c950 (FUN_00a7c950), 0x00a7ef20 (FUN_00a7ef20), 0x00a7f960 (FUN_00a7f960), 0x00a84b30 (FUN_00a84b30), 0x00a86c00 (FUN_00a86c00), 0x00a89920 (FUN_00a89920), 0x00a89c70 (FUN_00a89c70), 0x00a8aaf0 (FUN_00a8aaf0), 0x00a8ae90 (FUN_00a8ae90), 0x00a8b7f0 (FUN_00a8b7f0), 0x00a8bca0 (FUN_00a8bca0), 0x00a92be0 (FUN_00a92be0), 0x00a93140 (FUN_00a93140), 0x00a95340 (FUN_00a95340), 0x00a95f20 (FUN_00a95f20), 0x00a96d30 (FUN_00a96d30), 0x00a987d0 (FUN_00a987d0), 0x00a9a460 (FUN_00a9a460), 0x00a9a5e0 (FUN_00a9a5e0), 0x00a9a680 (FUN_00a9a680), 0x00a9b2c0 (FUN_00a9b2c0), 0x00a9c710 (FUN_00a9c710), 0x00a9d230 (FUN_00a9d230), 0x00a9ed70 (FUN_00a9ed70), 0x00a9fae0 (FUN_00a9fae0), 0x00a9fcd0 (FUN_00a9fcd0), 0x00aa30f0 (FUN_00aa30f0), 0x00aa3b90 (FUN_00aa3b90), 0x00aad850 (FUN_00aad850), 0x00aae4d0 (FUN_00aae4d0), 0x00aaf2f0 (FUN_00aaf2f0), 0x00aafb60 (FUN_00aafb60), 0x00ab07b0 (FUN_00ab07b0), 0x00ab0a70 (FUN_00ab0a70), 0x00ab0c30 (FUN_00ab0c30), 0x00ab1220 (FUN_00ab1220), 0x00ab13e0 (FUN_00ab13e0), 0x00ab2080 (FUN_00ab2080), 0x00ab2520 (FUN_00ab2520), 0x00ab5c20 (FUN_00ab5c20), 0x00ab6ae0 (FUN_00ab6ae0), 0x00ab7050 (FUN_00ab7050), 0x00ab7860 (FUN_00ab7860), 0x00ab7bb0 (FUN_00ab7bb0), 0x00ab8170 (FUN_00ab8170), 0x00ab92d0 (FUN_00ab92d0), 0x00abcd90 (FUN_00abcd90), 0x00ac0ef0 (FUN_00ac0ef0), 0x00ac4d40 (FUN_00ac4d40), 0x00ac8a50 (FUN_00ac8a50), 0x00acdc40 (FUN_00acdc40), 0x00b03b70 (FUN_00b03b70), 0x00b05df0 (FUN_00b05df0), 0x00b079d0 (FUN_00b079d0), 0x00b08a80 (FUN_00b08a80), 0x00b0d1e0 (FUN_00b0d1e0), 0x00b0da70 (FUN_00b0da70), 0x00b0dcb0 (FUN_00b0dcb0), 0x00b0e390 (FUN_00b0e390), 0x00b0ece0 (FUN_00b0ece0), 0x00b12010 (FUN_00b12010), 0x00a8d6f0 (FUN_00a8d6f0)


void FUN_00a2532d(undefined2 *param_1)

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
  if ((uint)(iVar1 - *(int *)(in_ECX + 0xc)) < 2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),*(int *)(in_ECX + 4));
  iVar1 = FUN_00754880();
  *param_1 = *(undefined2 *)(iVar1 + *(int *)(in_ECX + 0xc));
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  return;
}

