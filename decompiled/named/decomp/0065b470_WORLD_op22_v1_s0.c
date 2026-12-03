// Address:   0x0065b470
// Name:      FUN_0065b470
// Size:      33 bytes
// Signature: undefined FUN_0065b470()
// Callers:   0x0065b3b3


int FUN_0065b470(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_0065b410();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

