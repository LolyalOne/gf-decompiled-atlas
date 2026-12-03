// Address:   0x0065abf0
// Name:      FUN_0065abf0
// Size:      33 bytes
// Signature: undefined FUN_0065abf0()
// Callers:   0x006533f3


int FUN_0065abf0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00653440();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

