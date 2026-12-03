// Address:   0x00a255cd
// Name:      FUN_00a255cd
// Size:      93 bytes
// Signature: undefined FUN_00a255cd()
// Callers:   0x00a543e0 (FUN_00a543e0), 0x00a58bb0 (FUN_00a58bb0), 0x00a59630 (FUN_00a59630), 0x00a59e80 (FUN_00a59e80), 0x00a5c570 (FUN_00a5c570), 0x00a5d060 (FUN_00a5d060), 0x00a5ddf0 (FUN_00a5ddf0), 0x00a733c0 (FUN_00a733c0), 0x00a75150 (FUN_00a75150), 0x00a783b0 (FUN_00a783b0), 0x00a7c950 (FUN_00a7c950), 0x00a91a00 (FUN_00a91a00), 0x00a91f70 (FUN_00a91f70), 0x00a9cae0 (FUN_00a9cae0), 0x00a9ccf0 (FUN_00a9ccf0), 0x00aa30f0 (FUN_00aa30f0), 0x00aad850 (FUN_00aad850), 0x00aaf2f0 (FUN_00aaf2f0), 0x00ab13e0 (FUN_00ab13e0), 0x00ab92d0 (FUN_00ab92d0), 0x00abcd90 (FUN_00abcd90), 0x00ac0ef0 (FUN_00ac0ef0), 0x00ac4d40 (FUN_00ac4d40), 0x00ac8a50 (FUN_00ac8a50), 0x00b03400 (FUN_00b03400), 0x00b03810 (FUN_00b03810), 0x00b06210 (FUN_00b06210), 0x00b07570 (FUN_00b07570), 0x00b12010 (FUN_00b12010)


void FUN_00a255cd(void *param_1,uint param_2)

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
  if ((uint)(iVar1 - *(int *)(in_ECX + 0xc)) < param_2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),*(int *)(in_ECX + 4));
  iVar1 = FUN_00754880();
  _memcpy(param_1,(void *)(*(int *)(in_ECX + 0xc) + iVar1),param_2);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return;
}

