// Address:   0x00a47d06
// Name:      FUN_00a47d06
// Size:      41 bytes
// Signature: undefined FUN_00a47d06()
// Callers:   (none / indirect)


undefined4 FUN_00a47d06(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x287c) == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_00a494b0();
  uVar1 = *puVar2;
  FUN_00a494cd();
  return uVar1;
}

