// Address:   0x00a343b0
// Name:      FUN_00a343b0
// Size:      33 bytes
// Signature: undefined FUN_00a343b0()
// Callers:   0x00a34333


int FUN_00a343b0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a34350();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x20;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x20);
  return iVar1;
}

