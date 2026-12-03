// Address:   0x00a45610
// Name:      FUN_00a45610
// Size:      33 bytes
// Signature: undefined FUN_00a45610()
// Callers:   0x00a45553


int FUN_00a45610(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a45570();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

