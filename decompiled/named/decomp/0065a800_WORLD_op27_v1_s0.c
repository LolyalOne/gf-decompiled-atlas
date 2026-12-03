// Address:   0x0065a800
// Name:      FUN_0065a800
// Size:      33 bytes
// Signature: undefined FUN_0065a800()
// Callers:   0x00652d73


int FUN_0065a800(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00652d80();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

