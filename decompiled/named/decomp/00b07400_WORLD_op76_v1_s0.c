// Address:   0x00b07400
// Name:      FUN_00b07400
// Size:      33 bytes
// Signature: undefined FUN_00b07400()
// Callers:   0x00b072f3


int FUN_00b07400(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b07360();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}

