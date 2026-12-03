// Address:   0x00b00920
// Name:      FUN_00b00920
// Size:      33 bytes
// Signature: undefined FUN_00b00920()
// Callers:   0x00b00853


int FUN_00b00920(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b00880();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

