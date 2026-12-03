// Address:   0x0065a540
// Name:      FUN_0065a540
// Size:      33 bytes
// Signature: undefined FUN_0065a540()
// Callers:   0x006529b3


int FUN_0065a540(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_006529f0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x14);
  return iVar1;
}

