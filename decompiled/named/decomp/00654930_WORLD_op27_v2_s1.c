// Address:   0x00654930
// Name:      FUN_00654930
// Size:      33 bytes
// Signature: undefined FUN_00654930()
// Callers:   0x006466b3


int FUN_00654930(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_006466d0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

