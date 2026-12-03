// Address:   0x00b02f30
// Name:      FUN_00b02f30
// Size:      33 bytes
// Signature: undefined FUN_00b02f30()
// Callers:   0x00b02e83


int FUN_00b02f30(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b02e90();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

