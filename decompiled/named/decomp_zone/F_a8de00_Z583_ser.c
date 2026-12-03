// 00a8de00 Z583_ser size=44

undefined4 * FUN_00a8de00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8dd20();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xf;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xf);
  return puVar1;
}


