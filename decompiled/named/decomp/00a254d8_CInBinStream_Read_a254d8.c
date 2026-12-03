// Address:   0x00a254d8
// Name:      FUN_00a254d8
// Size:      93 bytes
// Signature: undefined FUN_00a254d8()
// Callers:   0x006500b0 (FUN_006500b0), 0x00a540b0 (FUN_00a540b0), 0x00a54780 (FUN_00a54780), 0x00a56da0 (FUN_00a56da0), 0x00a57080 (FUN_00a57080), 0x00a575d0 (FUN_00a575d0), 0x00a587d0 (FUN_00a587d0), 0x00a58bb0 (FUN_00a58bb0), 0x00a5aac0 (FUN_00a5aac0), 0x00a5c570 (FUN_00a5c570), 0x00a5cd10 (FUN_00a5cd10), 0x00a64cc0 (FUN_00a64cc0), 0x00a65f60 (FUN_00a65f60), 0x00a6ad40 (FUN_00a6ad40), 0x00a6d630 (FUN_00a6d630), 0x00a70b50 (FUN_00a70b50), 0x00a712e0 (FUN_00a712e0), 0x00a72940 (FUN_00a72940), 0x00a743c0 (FUN_00a743c0), 0x00a74870 (FUN_00a74870), 0x00a74df0 (FUN_00a74df0), 0x00a75150 (FUN_00a75150), 0x00a766c0 (FUN_00a766c0), 0x00a787a0 (FUN_00a787a0), 0x00aa30f0 (FUN_00aa30f0), 0x00aad850 (FUN_00aad850), 0x00b02010 (FUN_00b02010)


void FUN_00a254d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 8) - iVar2;
  }
  if ((uint)(iVar2 - *(int *)(in_ECX + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),*(int *)(in_ECX + 4));
  iVar2 = FUN_00754880();
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 4;
  *param_1 = uVar1;
  return;
}

