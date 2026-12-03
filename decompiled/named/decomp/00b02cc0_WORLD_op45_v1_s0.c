// Address:   0x00b02cc0
// Name:      FUN_00b02cc0
// Size:      33 bytes
// Signature: undefined FUN_00b02cc0()
// Callers:   0x00b02bf3


int FUN_00b02cc0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b02c20();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x14);
  return iVar1;
}

