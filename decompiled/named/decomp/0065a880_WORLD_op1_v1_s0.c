// Address:   0x0065a880
// Name:      FUN_0065a880
// Size:      33 bytes
// Signature: undefined FUN_0065a880()
// Callers:   0x00652e63


int FUN_0065a880(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00652e90();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

