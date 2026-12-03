// 0065b550 Z215_ser size=44

undefined4 * FUN_0065b550(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_0065b220();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x11;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x11);
  return puVar1;
}


