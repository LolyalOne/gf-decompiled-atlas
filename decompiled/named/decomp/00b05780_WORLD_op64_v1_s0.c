// Address:   0x00b05780
// Name:      FUN_00b05780
// Size:      33 bytes
// Signature: undefined FUN_00b05780()
// Callers:   0x00b05693


int FUN_00b05780(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b056e0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

