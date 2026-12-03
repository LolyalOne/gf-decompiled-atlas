// Address:   0x00b04440
// Name:      FUN_00b04440
// Size:      33 bytes
// Signature: undefined FUN_00b04440()
// Callers:   0x00b04393


int FUN_00b04440(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b043a0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

