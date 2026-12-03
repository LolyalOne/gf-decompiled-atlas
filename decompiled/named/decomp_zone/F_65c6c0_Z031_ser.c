// 0065c6c0 Z031_ser size=44

undefined4 * FUN_0065c6c0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_0065c650();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -10;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -10);
  return puVar1;
}


