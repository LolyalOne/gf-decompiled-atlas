// Address:   0x00b006c0
// Name:      FUN_00b006c0
// Size:      33 bytes
// Signature: undefined FUN_00b006c0()
// Callers:   0x00b005d3


int FUN_00b006c0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b00620();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

