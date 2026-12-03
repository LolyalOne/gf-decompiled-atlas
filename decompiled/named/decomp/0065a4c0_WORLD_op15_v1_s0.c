// Address:   0x0065a4c0
// Name:      FUN_0065a4c0
// Size:      33 bytes
// Signature: undefined FUN_0065a4c0()
// Callers:   0x006527e3


int FUN_0065a4c0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00652830();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

