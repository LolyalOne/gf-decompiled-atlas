// 00aa46a0 Z560_ser size=50

undefined4 * FUN_00aa46a0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9e500();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x28;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x28);
  return puVar1;
}


