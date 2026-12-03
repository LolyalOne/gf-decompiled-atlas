// Address:   0x00b05f40
// Name:      FUN_00b05f40
// Size:      33 bytes
// Signature: undefined FUN_00b05f40()
// Callers:   0x00b05e33


int FUN_00b05f40(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b05ea0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x14);
  return iVar1;
}

