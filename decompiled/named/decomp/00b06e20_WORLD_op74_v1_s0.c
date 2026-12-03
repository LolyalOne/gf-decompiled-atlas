// Address:   0x00b06e20
// Name:      FUN_00b06e20
// Size:      33 bytes
// Signature: undefined FUN_00b06e20()
// Callers:   0x00b06d53


int FUN_00b06e20(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b06d80();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

