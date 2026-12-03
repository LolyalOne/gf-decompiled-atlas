// Address:   0x00a45c20
// Name:      FUN_00a45c20
// Size:      33 bytes
// Signature: undefined FUN_00a45c20()
// Callers:   0x00a45b33


int FUN_00a45c20(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a45b80();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x20;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x20);
  return iVar1;
}

