// Address:   0x006580b0
// Name:      FUN_006580b0
// Size:      33 bytes
// Signature: undefined FUN_006580b0()
// Callers:   0x0064e0b3


int FUN_006580b0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_0064e0c0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

