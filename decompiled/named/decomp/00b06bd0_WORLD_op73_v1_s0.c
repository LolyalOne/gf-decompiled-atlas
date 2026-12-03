// Address:   0x00b06bd0
// Name:      FUN_00b06bd0
// Size:      33 bytes
// Signature: undefined FUN_00b06bd0()
// Callers:   0x00b06af3


int FUN_00b06bd0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b06b30();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

