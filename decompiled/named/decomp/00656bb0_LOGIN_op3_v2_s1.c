// Address:   0x00656bb0
// Name:      FUN_00656bb0
// Size:      33 bytes
// Signature: undefined FUN_00656bb0()
// Callers:   0x0064b283


int FUN_00656bb0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_0064b290();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

