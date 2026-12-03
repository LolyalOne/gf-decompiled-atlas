// Address:   0x0065a9d0
// Name:      FUN_0065a9d0
// Size:      33 bytes
// Signature: undefined FUN_0065a9d0()
// Callers:   0x006530d3


int FUN_0065a9d0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_006530e0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

