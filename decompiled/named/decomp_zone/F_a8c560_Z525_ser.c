// 00a8c560 Z525_ser size=44

undefined4 * FUN_00a8c560(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8c4a0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x15;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x15);
  return puVar1;
}


