// Address:   0x00a2542e
// Name:      FUN_00a2542e
// Size:      85 bytes
// Signature: undefined FUN_00a2542e()
// Callers:   0x006503b0 (FUN_006503b0), 0x00650890 (FUN_00650890), 0x0090dca0 (FUN_0090dca0), 0x0090de80 (FUN_0090de80), 0x0090e100 (FUN_0090e100), 0x0090e2e0 (FUN_0090e2e0), 0x00a539d0 (FUN_00a539d0), 0x00a575d0 (FUN_00a575d0), 0x00a58e40 (FUN_00a58e40), 0x00a59120 (FUN_00a59120), 0x00a5aff0 (FUN_00a5aff0), 0x00a62c00 (FUN_00a62c00), 0x00a674a0 (FUN_00a674a0), 0x00a700d0 (FUN_00a700d0), 0x00a733c0 (FUN_00a733c0), 0x00a75e10 (FUN_00a75e10), 0x00a7c950 (FUN_00a7c950), 0x00a89650 (FUN_00a89650), 0x00a8b7f0 (FUN_00a8b7f0), 0x00a8f6b0 (FUN_00a8f6b0), 0x00a912c0 (FUN_00a912c0), 0x00a91e70 (FUN_00a91e70), 0x00a91f70 (FUN_00a91f70), 0x00a93460 (FUN_00a93460), 0x00a95340 (FUN_00a95340), 0x00a95f20 (FUN_00a95f20), 0x00a986d0 (FUN_00a986d0), 0x00a9a680 (FUN_00a9a680), 0x00a9fc20 (FUN_00a9fc20), 0x00aa1ab0 (FUN_00aa1ab0), 0x00aa1b40 (FUN_00aa1b40), 0x00aa2500 (FUN_00aa2500), 0x00aa30f0 (FUN_00aa30f0), 0x00aaf060 (FUN_00aaf060), 0x00aafb60 (FUN_00aafb60), 0x00ab0f90 (FUN_00ab0f90), 0x00ab13e0 (FUN_00ab13e0), 0x00ab8170 (FUN_00ab8170), 0x00ab92d0 (FUN_00ab92d0), 0x00abcd90 (FUN_00abcd90), 0x00ac0ef0 (FUN_00ac0ef0), 0x00ac4d40 (FUN_00ac4d40), 0x00ac8a50 (FUN_00ac8a50), 0x00acda60 (FUN_00acda60), 0x00b05b30 (FUN_00b05b30), 0x00b07570 (FUN_00b07570), 0x00b079d0 (FUN_00b079d0), 0x00b0b870 (FUN_00b0b870), 0x00b0d1e0 (FUN_00b0d1e0), 0x00b0ece0 (FUN_00b0ece0), 0x00b101c0 (FUN_00b101c0), 0x00b134a0 (FUN_00b134a0)


void FUN_00a2542e(undefined4 *param_1)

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

