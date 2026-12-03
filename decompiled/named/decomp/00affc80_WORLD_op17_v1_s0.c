// Address:   0x00affc80
// Name:      FUN_00affc80
// Size:      33 bytes
// Signature: undefined FUN_00affc80()
// Callers:   0x00affc03


int FUN_00affc80(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00affc20();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

