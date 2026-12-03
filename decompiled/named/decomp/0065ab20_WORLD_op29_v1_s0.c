// Address:   0x0065ab20
// Name:      FUN_0065ab20
// Size:      33 bytes
// Signature: undefined FUN_0065ab20()
// Callers:   0x006532f3


int FUN_0065ab20(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00653310();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

