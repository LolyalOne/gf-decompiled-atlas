// Address:   0x006179d0
// Name:      FUN_006179d0
// Size:      33 bytes
// Signature: undefined FUN_006179d0()
// Callers:   0x00617713


int FUN_006179d0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00617730();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}

