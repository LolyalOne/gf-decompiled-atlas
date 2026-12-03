// Address:   0x00b026c0
// Name:      FUN_00b026c0
// Size:      33 bytes
// Signature: undefined FUN_00b026c0()
// Callers:   0x00b025f3


int FUN_00b026c0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b02620();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x20;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x20);
  return iVar1;
}

