// 00a8d360 Z557_ser size=44

undefined4 * FUN_00a8d360(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8d2e0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xb;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xb);
  return puVar1;
}


