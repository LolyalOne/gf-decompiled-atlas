// Address:   0x00a25282
// Name:      FUN_00a25282
// Size:      84 bytes
// Signature: undefined FUN_00a25282()
// Callers:   0x00a53f50 (FUN_00a53f50), 0x00a555c0 (FUN_00a555c0), 0x00a55910 (FUN_00a55910), 0x00a575d0 (FUN_00a575d0), 0x00a57c30 (FUN_00a57c30), 0x00a58390 (FUN_00a58390), 0x00a58bb0 (FUN_00a58bb0), 0x00a5a000 (FUN_00a5a000), 0x00a5c570 (FUN_00a5c570), 0x00a5d060 (FUN_00a5d060), 0x00a5f570 (FUN_00a5f570), 0x00a5f9e0 (FUN_00a5f9e0), 0x00a62c00 (FUN_00a62c00), 0x00a63f50 (FUN_00a63f50), 0x00a642d0 (FUN_00a642d0), 0x00a674a0 (FUN_00a674a0), 0x00a75e10 (FUN_00a75e10), 0x00a912c0 (FUN_00a912c0), 0x00a91a00 (FUN_00a91a00), 0x00a91f70 (FUN_00a91f70), 0x00a93460 (FUN_00a93460), 0x00a95340 (FUN_00a95340), 0x00a95f20 (FUN_00a95f20), 0x00a96d30 (FUN_00a96d30), 0x00a9a680 (FUN_00a9a680), 0x00aad850 (FUN_00aad850), 0x00aae4d0 (FUN_00aae4d0), 0x00aafb60 (FUN_00aafb60), 0x00ab7bb0 (FUN_00ab7bb0), 0x00ab92d0 (FUN_00ab92d0), 0x00abcd90 (FUN_00abcd90), 0x00ac0ef0 (FUN_00ac0ef0), 0x00ac4d40 (FUN_00ac4d40), 0x00ac8a50 (FUN_00ac8a50), 0x00b022f0 (FUN_00b022f0), 0x00b02580 (FUN_00b02580), 0x00b03400 (FUN_00b03400), 0x00b03b70 (FUN_00b03b70), 0x00b04330 (FUN_00b04330), 0x00b079d0 (FUN_00b079d0), 0x00b0ece0 (FUN_00b0ece0)


void FUN_00a25282(undefined1 *param_1)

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

