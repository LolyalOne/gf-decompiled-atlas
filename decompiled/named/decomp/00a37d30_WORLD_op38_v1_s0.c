// Address:   0x00a37d30
// Name:      FUN_00a37d30
// Size:      33 bytes
// Signature: undefined FUN_00a37d30()
// Callers:   0x00a37ca3


int FUN_00a37d30(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a37cd0();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

