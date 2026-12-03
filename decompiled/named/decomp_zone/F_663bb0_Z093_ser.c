// 00663bb0 Z093_ser size=44

undefined4 * FUN_00663bb0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_006637c0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -7;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -7);
  return puVar1;
}


