// 00aa47b0 Z579_ser size=44

undefined4 * FUN_00aa47b0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9fb60();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -8);
  return puVar1;
}


