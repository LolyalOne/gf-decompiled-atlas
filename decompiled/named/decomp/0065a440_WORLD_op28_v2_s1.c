// Address:   0x0065a440
// Name:      FUN_0065a440
// Size:      33 bytes
// Signature: undefined FUN_0065a440()
// Callers:   0x006526f3


int FUN_0065a440(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00652700();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

