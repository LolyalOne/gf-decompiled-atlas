// Address:   0x00a379d0
// Name:      FUN_00a379d0
// Size:      33 bytes
// Signature: undefined FUN_00a379d0()
// Callers:   0x00a37963


int FUN_00a379d0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a37970();
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -8);
  return iVar1;
}

