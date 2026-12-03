// Address:   0x00b02a00
// Name:      FUN_00b02a00
// Size:      33 bytes
// Signature: undefined FUN_00b02a00()
// Callers:   0x00b02923


int FUN_00b02a00(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b02960();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

