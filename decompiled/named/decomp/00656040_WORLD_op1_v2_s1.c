// Address:   0x00656040
// Name:      FUN_00656040
// Size:      33 bytes
// Signature: undefined FUN_00656040()
// Callers:   0x00649b53


int FUN_00656040(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00649b70();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

