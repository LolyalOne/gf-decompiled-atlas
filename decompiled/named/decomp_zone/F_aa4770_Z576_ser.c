// 00aa4770 Z576_ser size=50

undefined4 * FUN_00aa4770(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9f570();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x21;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x21);
  return puVar1;
}


