// Address:   0x00b03970
// Name:      FUN_00b03970
// Size:      33 bytes
// Signature: undefined FUN_00b03970()
// Callers:   0x00b03873


int FUN_00b03970(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b038d0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

