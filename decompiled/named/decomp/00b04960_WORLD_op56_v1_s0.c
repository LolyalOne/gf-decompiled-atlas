// Address:   0x00b04960
// Name:      FUN_00b04960
// Size:      33 bytes
// Signature: undefined FUN_00b04960()
// Callers:   0x00b04883


int FUN_00b04960(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b048c0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

