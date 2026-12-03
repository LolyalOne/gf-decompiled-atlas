// Address:   0x00b06630
// Name:      FUN_00b06630
// Size:      33 bytes
// Signature: undefined FUN_00b06630()
// Callers:   0x00b06583


int FUN_00b06630(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b06590();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

