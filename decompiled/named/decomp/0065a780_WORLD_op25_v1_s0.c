// Address:   0x0065a780
// Name:      FUN_0065a780
// Size:      33 bytes
// Signature: undefined FUN_0065a780()
// Callers:   0x00652c03


int FUN_0065a780(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00652c60();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

