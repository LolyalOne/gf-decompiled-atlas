// Address:   0x0065acf0
// Name:      FUN_0065acf0
// Size:      33 bytes
// Signature: undefined FUN_0065acf0()
// Callers:   0x006537b3


int FUN_0065acf0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_006537c0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x14);
  return iVar1;
}

