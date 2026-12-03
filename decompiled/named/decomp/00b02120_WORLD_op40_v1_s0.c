// Address:   0x00b02120
// Name:      FUN_00b02120
// Size:      33 bytes
// Signature: undefined FUN_00b02120()
// Callers:   0x00b02053


int FUN_00b02120(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b02080();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

