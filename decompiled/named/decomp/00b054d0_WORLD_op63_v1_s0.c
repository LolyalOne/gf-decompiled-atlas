// Address:   0x00b054d0
// Name:      FUN_00b054d0
// Size:      33 bytes
// Signature: undefined FUN_00b054d0()
// Callers:   0x00b05403


int FUN_00b054d0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b05430();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x14);
  return iVar1;
}

