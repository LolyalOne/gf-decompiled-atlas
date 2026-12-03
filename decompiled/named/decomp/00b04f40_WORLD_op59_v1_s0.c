// Address:   0x00b04f40
// Name:      FUN_00b04f40
// Size:      33 bytes
// Signature: undefined FUN_00b04f40()
// Callers:   0x00b04e63


int FUN_00b04f40(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b04ea0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

