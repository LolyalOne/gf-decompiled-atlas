// Address:   0x00b01430
// Name:      FUN_00b01430
// Size:      33 bytes
// Signature: undefined FUN_00b01430()
// Callers:   0x00b01363


int FUN_00b01430(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b01390();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

