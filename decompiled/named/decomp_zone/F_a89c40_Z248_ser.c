// 00a89c40 Z248_ser size=44

undefined4 * FUN_00a89c40(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a89b80();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x18;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x18);
  return puVar1;
}


