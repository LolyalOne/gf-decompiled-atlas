// 00aa46e0 Z561_ser size=44

undefined4 * FUN_00aa46e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9ec00();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x1d;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x1d);
  return puVar1;
}


