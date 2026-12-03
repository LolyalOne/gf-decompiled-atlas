// 00a8bc60 Z519_ser size=50

undefined4 * FUN_00a8bc60(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8bb90();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x21;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x21);
  return puVar1;
}


