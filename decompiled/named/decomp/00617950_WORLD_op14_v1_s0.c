// Address:   0x00617950
// Name:      FUN_00617950
// Size:      33 bytes
// Signature: undefined FUN_00617950()
// Callers:   0x00617603


int FUN_00617950(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00617620();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

