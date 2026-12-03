// Address:   0x0065ac70
// Name:      FUN_0065ac70
// Size:      33 bytes
// Signature: undefined FUN_0065ac70()
// Callers:   0x00653583


int FUN_0065ac70(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_006535e0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x14);
  return iVar1;
}

