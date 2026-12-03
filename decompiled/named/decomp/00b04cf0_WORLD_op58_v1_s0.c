// Address:   0x00b04cf0
// Name:      FUN_00b04cf0
// Size:      33 bytes
// Signature: undefined FUN_00b04cf0()
// Callers:   0x00b04be3


int FUN_00b04cf0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b04c50();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

