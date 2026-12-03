// Address:   0x0065af00
// Name:      FUN_0065af00
// Size:      33 bytes
// Signature: undefined FUN_0065af00()
// Callers:   0x00653b53


int FUN_0065af00(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00653b70();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

