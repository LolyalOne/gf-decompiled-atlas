// Address:   0x00a479e0
// Name:      FUN_00a479e0
// Size:      33 bytes
// Signature: undefined FUN_00a479e0()
// Callers:   0x00a47a01 (FUN_00a47a01)


int FUN_00a479e0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_009d2a70();
  if (uVar1 <= param_1) {
    FUN_004dd294();
  }
  return *(int *)(in_ECX + 4) + param_1 * 4;
}

