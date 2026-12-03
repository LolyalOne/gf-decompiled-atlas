// 0065cdf0 Z109_ser size=44

undefined4 * FUN_0065cdf0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_0065cd80();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xd;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xd);
  return puVar1;
}


